// flags: o1
// Type 1 fonts: read the encoding and the character strings of a font.
// Names inferred. The static helpers take register arguments in the original.
#include <string.h>

struct Memory;              // allocator of the font scaler
void *AllocMem(Memory *mem, long size);                       // 0x0089A670
void *ReAllocMem(Memory *mem, void *block, long size);        // 0x0089A714
void Fail(Memory *mem, int error);                            // 0x0089A578

struct UnencodedGlyph       // a glyph without a code of its own, found by name
{
	const char *name;       // +0x00
	unsigned short key;     // +0x04
	unsigned short glyph;   // +0x06
};

struct GlyphNames           // 0x008A1F0E
{
	char pad_0x0[0x24];
	UnencodedGlyph *unencoded;   // +0x24
	long firstFreeCode;          // +0x28
	long unencodedCount;         // +0x2C
};

struct T1Font
{
	Memory *mem;                 // +0x000
	unsigned char *file;         // +0x004
	unsigned char *data;         // +0x008
	long length;                 // +0x00C
	long privateStart;           // +0x010 (start of the encrypted part)
	long charStringsStart;       // +0x014
	char pad_0x18[0x28 - 0x18];
	short lenIV;                 // +0x028
	char pad_0x2a[2];
	unsigned char *encoding;     // +0x02C
	short glyphCount;            // +0x030
	char pad_0x32[2];
	unsigned short *codes;       // +0x034
	unsigned short *standardCodes;   // +0x038
	unsigned char **charStrings; // +0x03C
	char pad_0x40[0x214 - 0x40];
	long field_0x214;
	unsigned short field_0x218;  // first and last code
	unsigned short lastCode;     // +0x21A
	GlyphNames *names;           // +0x21C
	long field_0x220;
};

struct StandardEncoding { unsigned short code, standard, iso; char pad_0x6[6]; const char *name; };
extern StandardEncoding g_standardEncoding[0x120];            // 0x00AC56F8

GlyphNames *NewGlyphNames(Memory *mem, long count, int (*matches)(T1Font *, const char *, unsigned short), T1Font *font);   // 0x008A1F0E
void AddGlyphName(GlyphNames *names, long key, long code, const char *name);   // 0x008A20FB
int GlyphNameMatches(T1Font *font, const char *name, unsigned short glyph);    // 0x008A138C

#pragma code_seg(".text$0089F6B3")
static __declspec(noinline) short ParseInt(const unsigned char *text)
{
	unsigned short value = 0;
	unsigned char c;
	for (;;)
	{
		c = *text;
		if (c >= '0' && c <= '9')
			break;
		if (c == '-')
			break;
		text++;
	}
	if (c == '-')
		text++;
	while (*text >= '0' && *text <= '9')
	{
		value = value * 10 + *text - '0';
		text++;
	}
	return c == '-' ? -(short)value : (short)value;
}

#pragma code_seg(".text$0089F861")
static __declspec(noinline) short ParseIntBefore(const unsigned char *text)
{
	short value = 0;
	text++;
	while (*text == ' ')
		text--;
	while (*text >= '0' && *text <= '9')
		text--;
	text++;
	while (*text >= '0')
	{
		if (*text > '9')
			break;
		value = value * 10 + *text - '0';
		text++;
	}
	return value;
}

#pragma code_seg(".text$0089FAA5")
static __declspec(noinline) unsigned char *FindText(T1Font *font, const unsigned char *text, long start, long end)
{
	unsigned char *found = 0;
	unsigned char *data = font->data;
	unsigned int length = strlen((const char *)text);
	unsigned int j;
	long i;
	for (i = start; i < end; i++)
	{
		if (text[0] == data[i])
		{
			int matches = 1;
			for (j = 1; j < length; j++)
			{
				if (data[i + j] != text[j])
				{
					matches = 0;
					break;
				}
			}
			if (matches)
			{
				found = &data[i + j];
				break;
			}
		}
	}
	return found;
}

#pragma code_seg(".text$0089FB5A")
static __declspec(noinline) unsigned short FindStandardCode(unsigned short *standard, const char *name, unsigned short *iso, unsigned short *index)
{
	unsigned int i;
	*standard = 0xffff;
	for (i = 0; i < 0x120; i++)
	{
		if (strcmp(g_standardEncoding[i].name, name) == 0)
		{
			*standard = g_standardEncoding[i].standard;
			*iso = g_standardEncoding[i].iso;
			*index = (unsigned short)i;
			return g_standardEncoding[i].code;
		}
	}
	return 0xffff;
}

#pragma code_seg(".text$0089FBB5")
static __declspec(noinline) unsigned short FindEncodedCode(T1Font *font, const char *name, unsigned short *index)
{
	unsigned char *position = font->encoding;
	int count = ParseInt(position);
	int length = strlen(name);
	int i;
	for (i = 0; i < count; i++)
	{
		int code, k;
		position = FindText(font, (const unsigned char *)"dup ", position - font->data, font->length);
		if (position == 0)
			break;
		code = ParseInt(position);
		while (*position != '/')
			position++;
		position++;
		for (k = 0; position[k] >= '!'; k++)
			;
		if (k == length && strncmp((const char *)position, name, length) == 0)
		{
			*index = (unsigned short)i;
			return (unsigned short)code;
		}
	}
	return 0xffff;
}

#pragma code_seg(".text$008A145A")
static __declspec(noinline) void ReadCharStrings(T1Font *font)
{
	unsigned char *data = font->data;
	long end = font->length;
	unsigned char isISOLatin = 0;
	unsigned char ownEncoding;
	unsigned char *text;
	long nextCode;
	long i;

	font->encoding = FindText(font, (const unsigned char *)"/Encoding ", 0, end);
	if (*font->encoding >= '0' && *font->encoding <= '9')
		ownEncoding = 1;
	else
	{
		ownEncoding = 0;
		if (*font->encoding == 'S')         // StandardEncoding
			isISOLatin = 0;
		else if (*font->encoding == 'I')    // ISOLatin1Encoding
			isISOLatin = 1;
	}

	text = FindText(font, (const unsigned char *)"/CharStrings ", font->privateStart, font->length);
	if (text == 0)
		Fail(font->mem, 0x2729);
	font->charStringsStart = text - font->data;
	font->glyphCount = ParseInt(text);
	if (ownEncoding)
		nextCode = ParseInt(font->encoding);
	else
		nextCode = 256;
	font->codes = (unsigned short *)AllocMem(font->mem, font->glyphCount * sizeof(unsigned short));
	font->standardCodes = (unsigned short *)AllocMem(font->mem, font->glyphCount * sizeof(unsigned short));
	font->charStrings = (unsigned char **)AllocMem(font->mem, font->glyphCount * sizeof(unsigned char *));
	font->names = NewGlyphNames(font->mem, font->glyphCount, GlyphNameMatches, font);
	for (i = 0; i < font->glyphCount; i++)
	{
		font->codes[i] = 0xffff;
		font->standardCodes[i] = 0xffff;
		font->charStrings[i] = 0;
	}
	font->field_0x218 = 0;
	font->lastCode = 0xff;
	font->field_0x214 = 0;
	font->names->firstFreeCode = (unsigned short)nextCode;

	// each entry reads "/name length RD data ND"
	unsigned char c0, c1, c2, c3;   // the last four characters
	c1 = c2 = c3 = 0;
	long skip = 0;
	long glyph = 0;
	char *name = 0;
	long position;
	for (position = text - font->data; position < end; position++)
	{
		c0 = c1;
		c1 = c2;
		c2 = c3;
		c3 = data[position];
		if (skip != 0)
			skip--;
		else if (c3 == '/')
			name = (char *)&data[position + 1];
		else if (c0 == ' ' && c3 == c0 && ((c1 == 'R' && c2 == 'D') || (c1 == '-' && c2 == '|')))
		{
			unsigned char *nameEnd = (unsigned char *)name;
			long unencoded = 0;
			long key;
			long index;
			unsigned short isoCode;

			skip = ParseIntBefore(&data[position - 4]);
			for (i = 0; *nameEnd >= '!' && i < 63; i++)
				nameEnd++;
			*nameEnd = 0;
			font->charStrings[glyph] = &data[position + 1];
			if (ownEncoding)
			{
				FindStandardCode(&font->standardCodes[glyph], name, &isoCode, (unsigned short *)&index);
				long encoded = 0xfffe;
				font->codes[glyph] = FindEncodedCode(font, name, (unsigned short *)&encoded);
				key = encoded;
				if (font->codes[glyph] == 0xffff || font->codes[glyph] == 0xfff5)
				{
					key = nextCode;
					font->codes[glyph] = (unsigned short)key;
					nextCode++;
					unencoded = 1;
				}
			}
			else
			{
				index = 0xfffe;
				font->codes[glyph] = FindStandardCode(&font->standardCodes[glyph], name, &isoCode, (unsigned short *)&index);
				if (!isISOLatin)
					font->codes[glyph] = font->standardCodes[glyph];
				if (isISOLatin == 1)
					font->codes[glyph] = isoCode;
				if (font->codes[glyph] == 0xffff || font->codes[glyph] == 0xfff5)
				{
					index = nextCode;
					font->codes[glyph] = (unsigned short)nextCode;
					nextCode++;
					unencoded = 1;
				}
				font->standardCodes[glyph] = font->codes[glyph];
				key = index;
			}
			if (unencoded)
			{
				if (font->names->unencoded == 0)
					font->names->unencoded = (UnencodedGlyph *)AllocMem(font->mem, font->glyphCount * sizeof(UnencodedGlyph));
				font->names->unencoded[font->names->unencodedCount].name = name;
				font->names->unencoded[font->names->unencodedCount].key = (unsigned short)key;
				font->names->unencoded[font->names->unencodedCount].glyph = (unsigned short)glyph;
				font->names->unencodedCount++;
			}
			else
				AddGlyphName(font->names, key, font->codes[glyph], name);
			glyph++;
			if (glyph >= font->glyphCount)
				break;
		}
	}

	if (font->names->unencoded)
		font->names->unencoded = (UnencodedGlyph *)ReAllocMem(font->mem, font->names->unencoded, font->names->unencodedCount * sizeof(UnencodedGlyph));
	if ((unsigned short)nextCode > font->lastCode + 1)
		font->lastCode = (unsigned short)(nextCode - 1);
}

#pragma code_seg(".text$anchor")
void ReadFont(T1Font *font) { ReadCharStrings(font); FindText(font, (const unsigned char *)"ntfile eexec", 0, font->length); }
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// fixes-bug: At 0x008A16C1 the recorded draft increments the next free code before it uses it (the original uses the old value and then increments); for a glyph found in the font's own encoding it skips AddGlyphName 0x008A20FB, which the original calls at 0x008A17C9; and it sets the index to 0xfffe after the standard table lookup 0x0089FB5A instead of before it (0x008A16CF), so a glyph found in that table is added with key 0xfffe instead of its table index.
// improves: 008A145A
// needs-merge-with: src/o1/_unsorted/D2_t1ok.cpp src/o1/_unsorted/SUB12271752_0089F6F3_MU.cpp
