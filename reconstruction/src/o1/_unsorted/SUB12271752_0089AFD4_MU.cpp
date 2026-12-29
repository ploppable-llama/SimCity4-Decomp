// flags: o1
// Origin: Type Solutions T2K font scaler, t2ksfnt.c cmap loader and lookup (names inferred from the public T2K source).
// Cmap loader and character to glyph lookup.
// The loader and the lookups are file-static in the original and take arguments in registers.
#include <setjmp.h>
typedef unsigned long uint32_0089AFD4;
struct tsiMemObject_0089AFD4 {
	uint32_0089AFD4 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32_0089AFD4 stamp2; uint32_0089AFD4 stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream_0089AFD4 {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad20D[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned char flag;             // +0x228
	tsiMemObject_0089AFD4 *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert_0089AFD4(tsiMemObject_0089AFD4 *t, int err);
void *tsi_AllocMem_0089AFD4(tsiMemObject_0089AFD4 *t, size_t size);
long ReadInt32_0089AFD4(InputStream_0089AFD4 *in);
short ReadInt16_0089AFD4(InputStream_0089AFD4 *in);

InputStream_0089AFD4 *New_InputStream3a_0089AFD4(tsiMemObject_0089AFD4 *mem, InputStream_0089AFD4 *src, long offset, long size, int zero, int *errCode);   // 0x0089ABAD
void Delete_InputStream_0089AFD4(InputStream_0089AFD4 *in, int *errCode);   // 0x0089AE0C
long Size_InputStream_0089AFD4(InputStream_0089AFD4 *in);   // 0x0089AB40
void Rewind_InputStream_0089AFD4(InputStream_0089AFD4 *in);   // 0x0089ADAB
void ReadBytes_InputStream_0089AFD4(InputStream_0089AFD4 *in, void *buf, long n);   // 0x0089AA77
struct DirEntry_0089AFD4 { tsiMemObject_0089AFD4 *mem; long tag; long checkSum; long offset; long length; };
struct sfntClass_0089AFD4;
DirEntry_0089AFD4 *FindTable_0089AFD4(sfntClass_0089AFD4 *t, long tag);   // 0x0089C233
struct CmapRec_0089AFD4 { unsigned short platformID, specificID; long offset; };
struct cmapClass_0089AFD4 {
	tsiMemObject_0089AFD4 *mem;          // +0
	short version;              // +4
	short numTables;            // +6
	long numGlyphs;             // +8
	CmapRec_0089AFD4 **recs;             // +0xC
	unsigned char *data;        // +0x10
	long size;                  // +0x14
	short chosen;               // +0x18
	unsigned short format;      // +0x1A
	unsigned short platformID;  // +0x1C
	unsigned short specificID;  // +0x1E
	short status;               // +0x20
	unsigned short digits[10];  // +0x22
};
struct sfntClass_0089AFD4 {
	char pad00[0x5c];
	cmapClass_0089AFD4 *cmap;                // +0x5C
	char pad60[0x74 - 0x60];
	unsigned short platformID;      // +0x74
	unsigned short specificID;      // +0x76
	char pad78[0xbc - 0x78];
	InputStream_0089AFD4 *in;                // +0xBC
	char padc0[8];
	tsiMemObject_0089AFD4 *mem;              // +0xC8
	char padcc[4];
	long numGlyphs;                 // +0xD0
};
#define BE16(p) ((unsigned short)(((p)[0] << 8) | (p)[1]))


#define RD16(p) (hi8 = *p++, (unsigned short)((hi8 << 8) | *p++))

// cmap format 4 (segment mapping to delta values)
#pragma code_seg(".text$0089AFD4")
static __declspec(noinline) unsigned short cmapFormat4_0089AFD4(unsigned short ch, cmapClass_0089AFD4 *c)
{
    unsigned char *p = c->recs[c->chosen]->offset + c->data + 6;
    unsigned short hi8;
    unsigned short segCountX2 = RD16(p);
    unsigned short endCode;
    unsigned short idx;
    unsigned short lo, hi, mid;
    p += 6;
    if (segCountX2 > 14)
    {
        lo = 0;
        hi = segCountX2 - 2;
        do
        {
            mid = (unsigned short)((hi + lo) >> 1) & 0xFFFE;
            if (ch > BE16(p + mid))
            {
                lo = mid + 2;
            }
            else
            {
                hi = mid;
            }
        }
        while (hi - lo > 12);
        p += lo;
    }
    do
    {
        endCode = RD16(p);
    }
    while (ch > endCode);
    p += segCountX2;
    {
        unsigned short start = BE16(p);
        idx = 0;
        if (ch >= start)
        {
            unsigned short idDelta;
            unsigned short rangeOff;
            unsigned short segStep = segCountX2;
            idx = ch - start;
            p += segStep;
            idDelta = BE16(p);
            p += segStep;
            rangeOff = BE16(p);
            if (rangeOff == 0)
            {
                idx = idDelta + ch;
            }
            else
            {
                unsigned char *q = p + rangeOff + idx * 2;
                if (q >= c->data + c->size)
                {
                    return 0;
                }
                idx = BE16(q) + idDelta;
            }
        }
    }
    if ((unsigned short)idx < c->numGlyphs)
    {
        return (unsigned short)idx;
    }
    return 0;
}

// cmap format 6 (trimmed table)
#pragma code_seg(".text$0089B0CE")
static __declspec(noinline) unsigned short cmapFormat6_0089AFD4(unsigned short code, cmapClass_0089AFD4 *cm)
{
	unsigned char *p = cm->data + cm->recs[cm->chosen]->offset + 6;
	unsigned short first, count, glyph;
	first = *p++;
	first = (unsigned short)((first << 8) | *p++);
	glyph = 0;
	code -= first;
	count = *p++;
	count = (unsigned short)((count << 8) | *p++);
	if (code < count) {
		unsigned char *g = p + code * 2;
		glyph = (unsigned short)((g[0] << 8) | g[1]);
	}
	if (glyph < cm->numGlyphs)
		return glyph;
	return 0;
}

// Big-endian 16-bit read
__forceinline unsigned short ReadBE16_0089AFD4(const unsigned char *p)
{
	unsigned short hi = p[0];
	unsigned short lo = p[1];
	return (unsigned short)((hi << 8) + lo);
}
// cmap format 2 (mixed 8/16-bit) lookup: returns the glyph index of a character code, 0 if there is none.
// status: 2 at once (glyph 0) when the low byte is below the subheader's first code. Otherwise a key of 0
// sets it to 1, and it stays 1 if the code is above 0xFF or the low byte's own key is not 0 (glyph 0).
// After that, a low byte inside the subheader's range sets it to 2, even if the glyph is then missing.
#pragma code_seg(".text$0089CBC4")
static unsigned short cmapFormat2_0089AFD4(unsigned short code, cmapClass_0089AFD4 *cm)
{
	unsigned short hi = (unsigned char)(code >> 8);
	unsigned short lo = code & 0xFF;
	unsigned char *subHeaderKeys = cm->data + cm->recs[cm->chosen]->offset + 6;
	unsigned char *subHeader = subHeaderKeys + 0x200 + (short)ReadBE16_0089AFD4(subHeaderKeys + hi * 2);
	unsigned short glyph = 0;
	if (lo < (short)ReadBE16_0089AFD4(subHeader))
	{
		cm->status = 2;
		return 0;
	}
	unsigned char *key = subHeaderKeys + hi * 2;
	if (*reinterpret_cast<unsigned short *>(key) == 0)
	{
		cm->status = 1;
		if (code > 0xFF)
			return 0;
		if (reinterpret_cast<unsigned short *>(subHeaderKeys)[lo] != 0)
			return 0;
	}
	unsigned short index = (unsigned char)(lo - subHeader[1]);
	unsigned char *entryCountField = subHeader + 2;
	if (index < (short)ReadBE16_0089AFD4(entryCountField))
	{
		unsigned char *rangeOffset = subHeader + 6;
		cm->status = 2;
		unsigned char *entry = rangeOffset + (short)ReadBE16_0089AFD4(rangeOffset) + index * 2;
		if (*reinterpret_cast<unsigned short *>(entry) != 0)
			glyph = ReadBE16_0089AFD4(subHeader + 4) + ReadBE16_0089AFD4(entry);
	}
	if (glyph >= cm->numGlyphs)
		return 0;
	return glyph;
}

#pragma code_seg(".text$0089CCD0")
static unsigned short cmapLookup_0089AFD4(unsigned short code, cmapClass_0089AFD4 *cm)
{
	unsigned short glyph = 0;
	cm->status = 2;
	if (cm->format == 0)
	{
		if (code < 256)
			glyph = cm->data[cm->recs[cm->chosen]->offset + code + 6];
		if (glyph >= cm->numGlyphs)
			glyph = 0;
	}
	else if (cm->format == 2)
		glyph = cmapFormat2_0089AFD4(code, cm);
	else if (cm->format == 4)
		glyph = cmapFormat4_0089AFD4(code, cm);
	else if (cm->format == 6)
		glyph = cmapFormat6_0089AFD4(code, cm);
	else if (cm->format == 0x270F)
		glyph = 0;
	return glyph;
}

// Reads the cmap table from the stream and chooses a subtable: first one of the wanted platform and encoding
// (0xFFFF for one of the two matches any), then the first of format 0, 2, 4, 6 or 0x270F, in that order. The glyphs of the digits
// 0 to 9 are looked up in advance (0xFFFF: missing).
#pragma code_seg(".text$0089CD4B")
static cmapClass_0089AFD4 *New_cmap_0089AFD4(InputStream_0089AFD4 *in, tsiMemObject_0089AFD4 *mem, unsigned short platformID, unsigned short specificID)
{
	cmapClass_0089AFD4 *cm = (cmapClass_0089AFD4 *)tsi_AllocMem_0089AFD4(mem, 0x38);
	int i, pass;
	unsigned char *table;
	unsigned char digit;
	unsigned short *glyph;
	cm->mem = mem;
	cm->version = ReadInt16_0089AFD4(in);
	cm->numTables = ReadInt16_0089AFD4(in);
	cm->numGlyphs = 0xFFFFFF;
	cm->recs = (CmapRec_0089AFD4 **)tsi_AllocMem_0089AFD4(mem, cm->numTables * 4);
	for (i = 0; i < cm->numTables; i++) {
		cm->recs[i] = (CmapRec_0089AFD4 *)tsi_AllocMem_0089AFD4(mem, 8);
		cm->recs[i]->platformID = ReadInt16_0089AFD4(in);
		cm->recs[i]->specificID = ReadInt16_0089AFD4(in);
		cm->recs[i]->offset = ReadInt32_0089AFD4(in);
	}
	Rewind_InputStream_0089AFD4(in);
	cm->size = Size_InputStream_0089AFD4(in);
	cm->data = (unsigned char *)tsi_AllocMem_0089AFD4(mem, cm->size);
	ReadBytes_InputStream_0089AFD4(in, cm->data, cm->size);
	cm->chosen = 0;
	for (pass = 0; pass <= 4; pass++) {
		for (i = 0; i < cm->numTables; i++) {
			table = cm->data + cm->recs[i]->offset;
			unsigned short format = BE16(table);
			if (pass == 0) {
				if (format == 0 || format == 2 || format == 4 || format == 6 || format == 0x270F) {
					int samePlatform = cm->recs[i]->platformID == platformID;
					int sameSpecific = cm->recs[i]->specificID == specificID;
					if (samePlatform && (sameSpecific || specificID == 0xFFFF))
						goto found;
					if (sameSpecific && (samePlatform || platformID == 0xFFFF))
						goto found;
				}
			}
			if (pass == 1 && format == 0) goto found;
			if (pass == 2 && format == 2) goto found;
			if (pass == 3 && format == 4) goto found;
			if (pass == 4 && (format == 6 || format == 0x270F)) goto found;
			continue;
found:
			pass = 999;
			cm->chosen = i;
			break;
		}
	}
	table = cm->data + cm->recs[cm->chosen]->offset;
	cm->format = BE16(table);
	cm->platformID = cm->recs[cm->chosen]->platformID;
	cm->specificID = cm->recs[cm->chosen]->specificID;
	if (cm->format != 0 && cm->format != 2 && cm->format != 4 && cm->format != 6 && cm->format != 0x270F)
		tsi_Assert_0089AFD4(mem, 0x2725);
	for (digit = '0', glyph = cm->digits; digit <= '9'; digit++) {
		*glyph = cmapLookup_0089AFD4(digit, cm);
		if (*glyph == 0)
			*glyph = 0xFFFF;
		glyph++;
	}
	return cm;
}

// Loads the cmap of a font on first use
#pragma code_seg(".text$0089D56A")
void sfnt_LoadCmap_0089AFD4(sfntClass_0089AFD4 *t)
{
	if (t->cmap == 0) {
		DirEntry_0089AFD4 *e = FindTable_0089AFD4(t, 0x636D6170);
		if (e) {
			InputStream_0089AFD4 *in = New_InputStream3a_0089AFD4(t->mem, t->in, e->offset, e->length, 0, 0);
			t->cmap = New_cmap_0089AFD4(in, t->mem, t->platformID, t->specificID);
			t->cmap->numGlyphs = t->numGlyphs;
			Delete_InputStream_0089AFD4(in, 0);
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
