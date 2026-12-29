// flags: o1
// Type 1 font parser (names inferred). The file-static functions take register arguments in the
// original, so they sit in this file with their callers. All functions are in address order.
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
struct InputStream { uchar *privateBase; int (*ReadToRamFunc)(void *, uchar *, unsigned long, unsigned long); char pad_0x8[0x230]; uchar f238; };
struct GlyphClass
{
	char pad_0x0[0x34];
	short curveType;        // +0x34
	short contourCount;     // +0x36
	short pointCount;       // +0x38
	char pad_0x3a[0x44 - 0x3a];
	short *oox;             // +0x44
	short *ooy;             // +0x48
	char pad_0x4c[0x58 - 0x4c];
	ushort *componentData;  // +0x58
	int componentSize;      // +0x5c
	int componentSizeMax;   // +0x60
};
struct UnencodedGlyph	// a glyph without a code of its own, found by name
{
	const char *name;
	ushort key;
	ushort glyph;
};
struct GlyphNames
{
	char pad_0x0[0x24];
	UnencodedGlyph *unencoded;   // +0x24
	long firstFreeCode;          // +0x28
	long unencodedCount;         // +0x2c
};
struct T1Font {
	tsiMemObject *mem;      // 0
	uchar *file;            // +4
	uchar *data;            // +8
	long length;            // +0xc
	long privateStart;      // +0x10, start of the encrypted part
	long charStringsStart;  // +0x14
	int x, y;               // +0x18, current point between subroutine calls
	int flexOn;             // +0x20
	int flexCount;          // +0x24
	short lenIV;            // +0x28
	char pad_0x2a[2];
	uchar *encoding;        // +0x2c
	short glyphCount;       // +0x30
	char pad_0x32[2];
	ushort *codes;          // +0x34
	ushort *standardCodes;  // +0x38
	uchar **charStrings;    // +0x3c
	short numSubrs;         // +0x40
	char pad_0x42[2];
	uchar **subrs;          // +0x44
	short gNumStackValues;  // +0x48
	char pad_0x4a[2];
	int gStackValues[32];   // +0x4c
	long weightCount;       // +0xcc
	long fd0;
	long weightVector[16];  // +0xd4
	long blueValues[14];    // +0x114
	long blueValueCount;    // +0x14c
	long blueFuzz, blueShift, blueScale;   // +0x150
	long stemSnapH[12];     // +0x15c
	long stemSnapHCount;    // +0x18c
	long stemSnapV[12];     // +0x190
	long stemSnapVCount;    // +0x1c0
	long stdHW, stdVW;      // +0x1c4
	GlyphClass *glyph;      // +0x1cc
	int lsbx, lsby;         // +0x1d0
	int advanceWidth, advanceHeight;   // +0x1d8
	long em;                // +0x1e0
	long f1e4;
	long ascent, descent;   // +0x1e8
	long f1f0, f1f4;
	long italicAngle;       // +0x1f8
	long underlinePosition, underlineThickness;   // +0x1fc
	long m204, m208, m20c, m210;
	long isFixedPitch;      // +0x214
	ushort f218;
	ushort lastCode;        // +0x21a
	GlyphNames *names;      // +0x21c
	long f220;
};
struct ShortArr
{
	short *p;
	short cap;
	short count;
};

struct T1HintRec       // the hint cache (T1Cache)
{
	tsiMemObject *mem;      // +0x0
	char pad_0x4[0x2c0 - 0x4];
	ShortArr xPoint;        // +0x2c0  point index at which each vstem edge was given
	ShortArr yPoint;        // +0x2c8
	char pad_0x2d0[0x2e0 - 0x2d0];
	ShortArr xEdge;         // +0x2e0  vstem edges
	ShortArr yEdge;         // +0x2e8  hstem edges
};

struct EncEntry { ushort code, standard, iso; char pad_0x6[6]; const char *name; };
extern EncEntry g_encTable[0x120];   // 0x00AC56F8

void *tsi_AllocMem(tsiMemObject *t, size_t size);   // 0x0089A670
void *tsi_ReAllocMem(tsiMemObject *t, void *p, size_t size);   // 0x0089A714
void tsi_Assert(tsiMemObject *t, int code);   // 0x0089A578
uchar *ReadAllBytes(InputStream *in);   // 0x0089AB51
extern "C" void DeleteGlyph(GlyphClass *g);   // 0x008A2C7D
ushort T1_CharToGlyph(T1Font *t, ushort code);   // 0x008A0A72
extern "C" GlyphClass *NewEmptyGlyph(tsiMemObject *mem, int a, short b, short c, short d);   // 0x008A2E14
extern "C" void GlyphPostA(GlyphClass *g);   // 0x008A2806
void GlyphFinish(GlyphClass *g);   // 0x0089F5C3
extern "C" void Zone_Add(GlyphClass *g, int x, int y);        // 0x008A2DDA
void AddPt(GlyphClass *g, short x, short y, uchar onCurve);   // 0x008A2CFB
extern "C" int FixMul16(int a, int b);                     // 0x008A1C52
GlyphClass *T1_GetGlyph(T1Font *t, ushort index, ushort *aWidth, ushort *aHeight, T1HintRec *hints, int flexLimit);
int T1NameMatch(void *font, const char *name, ushort idx);

#pragma code_seg(".text$0089F6B3")
static __declspec(noinline) short ParseInt(const uchar *s)
{
	ushort v = 0;
	uchar c;
	for (;;) {
		c = *s;
		if (c >= 0x30 && c <= 0x39) break;
		if (c == 0x2D) break;
		s++;
	}
	if (c == 0x2D)
		s++;
	while (*s >= 0x30 && *s <= 0x39) {
		v = v * 10 + *s - 0x30;
		s++;
	}
	return c == 0x2D ? -(short)v : (short)v;
}

#pragma code_seg(".text$0089F6F3")
extern "C" int FixDiv16(int a, int b);   // 0x008A1D6C
static __declspec(noinline) long ParseFixed(const uchar *s, int expAdj)
{
	uchar sign;
	unsigned long whole = 0;
	for (;;) {
		sign = *s;
		if ((sign >= 0x30 && sign <= 0x39) || sign == 0x2D || sign == 0x2E)
			break;
		s++;
	}
	if (sign == 0x2D)
		s++;
	uchar c;
	while ((c = *s) >= 0x30 && c <= 0x39) {
		whole = whole * 10 + c - 0x30;
		s++;
	}
	long result = whole << 16;
	if (*s == 0x2E) {
		s++;
		long frac = 0;
		long scale = 1;
		uchar d;
		while ((d = *s) >= 0x30 && d <= 0x39) {
			if (scale < 100000000) {
				scale *= 10;
				frac = frac * 10 + d - 0x30;
			}
			s++;
		}
		int e;
		uchar x = *s;
		if (x == 0x45 || x == 0x65)
			e = ParseInt(s + 1);
		else
			e = 0;
		e += expAdj;
		while (e > 0) {
			frac *= 10;
			e--;
		}
		if (e < 0) {
			e = -e;
			do {
				scale *= 10;
			} while (--e);
		}
		result += FixDiv16(frac, scale);
	}
	return sign == 0x2D ? -result : result;
}

#pragma code_seg(".text$0089F83B")
static uchar T1Decrypt(ushort *r, uchar c)
{
	uchar p = c ^ (*r >> 8);
	*r = (ushort)((c + *r) * 52845 + 22719);
	return p;
}

#pragma code_seg(".text$0089F861")
static __declspec(noinline) short T1ParseBack(const uchar *p)
{
	short n = 0;
	p++;
	while (*p == 0x20)
		p--;
	while (*p >= 0x30 && *p <= 0x39)
		p--;
	p++;
	while (*p >= 0x30) {
		if (*p > 0x39)
			break;
		n = n * 10 + *p - 0x30;
		p++;
	}
	return n;
}

#pragma code_seg(".text$0089F896")
static int T1IsHex(uchar c)
{
	if (c >= 0x30 && c <= 0x39) return 1;
	if (c >= 0x41 && c <= 0x46) return 1;
	if (c >= 0x61 && c <= 0x66) return 1;
	return 0;
}

#pragma code_seg(".text$0089F8B5")
__forceinline uchar HexDigit(uchar c)
{
	if (c <= '9')
		return c - '0';
	if (c <= 'F')
		return c - 'A' + 10;
	return c - 'a' + 10;
}

// Decrypts the eexec part of the font (binary, or written as hex digits) in place, and the bytes behind
// each " RD " or " -| ", whose count stands in front, a second time. Returns the length of the text read.
static __declspec(noinline) int T1Decode(uchar *buf, int len)
{
	ushort k1 = 0xD971;
	ushort k2;
	ushort cnt = 0;	// bytes left that are encrypted twice
	uchar h3 = 0;	// the last three plain bytes, h3 the latest
	uchar h2 = 0;
	uchar h1 = 0;
	int i = 0;
	int pos;
	if (T1IsHex(buf[0]) && T1IsHex(buf[1]) && T1IsHex(buf[2]) && T1IsHex(buf[3])) {
		pos = 0;
		if (len > 0) {
			for (;;) {
				uchar a, b, v;
				do { a = buf[pos++]; } while (a == ' ' || a == '\n' || a == '\r' || a == '\t');
				do { b = buf[pos++]; } while (b == ' ' || b == '\n' || b == '\r' || b == '\t');
				v = HexDigit(a);
				v <<= 4;
				v |= HexDigit(b);
				uchar c;
				uchar oldh = h1;
				h1 = h2;
				h2 = h3;
				if (cnt) {
					c = T1Decrypt(&k2, T1Decrypt(&k1, v));
					cnt--;
					h3 = c;
					buf[i] = c;
				} else {
					c = T1Decrypt(&k1, v);
					h3 = c;
					buf[i] = c;
					if (oldh == ' ' && c == ' ') {
						if ((h1 == 'R' && h2 == 'D') || (h1 == '-' && h2 == '|')) {
							cnt = T1ParseBack(buf + i - 4);
							k2 = 0x10ea;
						}
					}
				}
				i++;
				if (pos >= len)
					break;
			}
		}
		len = pos;
	} else {
		for (; i < len; i++) {
			uchar c;
			uchar oldh = h1;
			h1 = h2;
			h2 = h3;
			if (cnt) {
				c = T1Decrypt(&k2, T1Decrypt(&k1, buf[i]));
				cnt--;
				h3 = c;
				buf[i] = c;
			} else {
				c = T1Decrypt(&k1, buf[i]);
				h3 = c;
				buf[i] = c;
				if (oldh == ' ' && c == ' ') {
					if ((h1 == 'R' && h2 == 'D') || (h1 == '-' && h2 == '|')) {
						cnt = T1ParseBack(buf + i - 4);
						k2 = 0x10ea;
					}
				}
			}
		}
	}
	return len;
}

#pragma code_seg(".text$0089FAA5")
// Searches the font text from start to end for the key; returns the position behind it, or 0.
static __declspec(noinline) uchar *T1Find(T1Font *t, const uchar *key, int start, int end)
{
	uchar *found = 0;
	uchar *text = t->data;
	unsigned int length = strlen((const char *)key);
	uchar first = key[0];
	for (int i = start; i < end; i++) {
		if (first == text[i]) {
			bool same = true;
			unsigned int j;
			for (j = 1; j < length; j++) {
				if (text[i + j] != key[j]) {
					same = false;
					break;
				}
			}
			if (same) {
				found = &text[i + j];
				break;
			}
		}
	}
	return found;
}

#pragma code_seg(".text$0089FAF7")
static void T1Init(T1Font *t, uchar *data, int size, int flags)
{
	uchar *p;
	t->file = data;
	t->data = data;
	t->length = size;
	t->privateStart = size;
	p = T1Find(t, (const uchar *)"ntfile eexec", 0, size);
	t->privateStart = 0;
	if (p) {
		while (*p == 0xd || *p == 0xa)
			p++;
		t->privateStart = p - t->data;
	}
	if (flags == 0x14 && t->privateStart > 0)
		t->length = T1Decode(t->data + t->privateStart, size - t->privateStart) + t->privateStart;
}

#pragma code_seg(".text$0089FB5A")
// Finds a glyph name in the table of standard names. Returns its code, with the standard code in outA, the
// ISO Latin 1 code in outB and its place in outIdx. If it is not there: 0xffff, also in outA; the others stay unset.
static ushort T1LookupEnc(ushort *outA, const char *name, ushort *outB, ushort *outIdx)
{
	unsigned int i;
	const EncEntry *table = g_encTable;
	*outA = 0xffff;
	for (i = 0; i < 0x120; i++) {
		if (strcmp(table[i].name, name) == 0) {
			*outA = table[i].standard;
			*outB = table[i].iso;
			*outIdx = (ushort)i;
			return table[i].code;
		}
	}
	return 0xffff;
}

#pragma code_seg(".text$0089FBB5")
static ushort T1FindGlyphName(T1Font *t, const char *name, ushort *outIdx)
{
	uchar *p = t->encoding;
	int cnt = ParseInt(p);
	int i;
	short v;
	int nlen = strlen(name);
	i = 0;
	if (cnt > 0) {
		do {
			uchar *q = T1Find(t, (const uchar *)"dup ", p - t->data, t->length);
			int k;
			if (!q)
				break;
			v = ParseInt(q);
			while (*q != 0x2f)
				q++;
			q++;
			k = 0;
			while (q[k] >= 0x21)
				k++;
			if (k == nlen && strncmp((const char *)q, name, nlen) == 0) {
				*outIdx = (ushort)i;
				return (ushort)v;
			}
			p = q;
			i++;
		} while (i < cnt);
	}
	return 0xffff;
}

#pragma code_seg(".text$0089FC52")
static uchar *T1NthName(T1Font *t, int idx)
{
	uchar *p = t->encoding;
	int cnt = ParseInt(p);
	int i = 0;
	if (cnt > 0) {
		do {
			p = T1Find(t, (const uchar *)"dup ", p - t->data, t->length);
			if (!p)
				return 0;
			while (*p != 0x2f)
				p++;
			p++;
			if (i == idx)
				return p;
			i++;
		} while (i < cnt);
	}
	return 0;
}

#pragma code_seg(".text$0089FCAB")
static __declspec(noinline) short T1FindCode(T1Font *t, ushort code)
{
	int n = t->glyphCount;
	ushort *codes = t->standardCodes;
	int i;
	for (i = 0; i < n; i++)
		if (codes[i] == code)
			break;
	return (short)i;
}

// grow the edge and point arrays of one direction
#define HINT_GROW(E, P) \
	{ \
		hr->E.cap = (short)((ushort)hr->E.cap + 20); \
		hr->E.p = (short *)tsi_ReAllocMem(hr->mem, hr->E.p, hr->E.cap * sizeof(short)); \
		hr->P.cap += 20; \
		hr->P.p = (short *)tsi_ReAllocMem(hr->mem, hr->P.p, hr->P.cap * sizeof(short)); \
	}

// one stem: two sorted edges, each tagged with the current point count
#define HINT_STEM(E, P, pos, width, lsb) \
	hr->E.p[hr->E.count] = (short)(pos); \
	hr->E.p[hr->E.count] += (short)(lsb); \
	hr->P.p[hr->E.count] = t->glyph->pointCount; \
	hr->E.count++; \
	hr->E.p[hr->E.count] = (short)(hr->E.p[hr->E.count - 1] + (short)(width)); \
	hr->P.p[hr->E.count] = t->glyph->pointCount; \
	if (hr->E.p[hr->E.count] < hr->E.p[hr->E.count - 1]) \
	{ \
		short tmp = hr->E.p[hr->E.count - 1]; \
		hr->E.p[hr->E.count - 1] = hr->E.p[hr->E.count]; \
		hr->E.p[hr->E.count] = tmp; \
	} \
	hr->E.count++

#define HINT_STEM3(E, P, lsb) \
	if (hr) \
	{ \
		int k; \
		int *v; \
		if (hr->E.count + 6 >= hr->E.cap) \
			HINT_GROW(E, P) \
		v = &t->gStackValues[1]; \
		for (k = 3; k > 0; k--) \
		{ \
			HINT_STEM(E, P, v[-1], v[0], lsb); \
			v += 2; \
		} \
	}

#pragma code_seg(".text$0089FCCE")
// Charstring interpreter. Numbers are pushed on the operand stack; operators build the outline
// (Zone_Add adds the current point where a line or curve starts, AddPt adds the others, GlyphPostA ends
// the contour), record the stem hints (hstem/vstem, hstem3/vstem3) in the hint cache, call subroutines
// recursively, and handle the OtherSubrs (flex, hint replacement, multiple-master blends) and seac.
void T1Interp(T1Font *t, uchar *data, int length, int depth, T1HintRec *hr, int flexLimit)
{
	int pos = 0;
	int x = t->x;
	int y = t->y;
	int b;

	while (pos < length)
	{
		b = data[pos++];
		if (b < 32)
		{
			switch (b)
			{
			case 1:     // hstem
				if (hr)
				{
					if (hr->yEdge.count + 2 >= hr->yEdge.cap)
						HINT_GROW(yEdge, yPoint)
					HINT_STEM(yEdge, yPoint, t->gStackValues[0], t->gStackValues[1], t->lsby);
				}
				t->gNumStackValues = 0;
				break;
			case 3:     // vstem
				if (hr)
				{
					if (hr->xEdge.count + 2 >= hr->xEdge.cap)
						HINT_GROW(xEdge, xPoint)
					HINT_STEM(xEdge, xPoint, t->gStackValues[0], t->gStackValues[1], t->lsbx);
				}
				t->gNumStackValues = 0;
				break;
			case 4:     // vmoveto
				y += t->gStackValues[0];
				t->gNumStackValues = 0;
				if (t->flexOn == 0)
					GlyphPostA(t->glyph);
				break;
			case 5:     // rlineto
				Zone_Add(t->glyph, x, y);
				x += t->gStackValues[0];
				y += t->gStackValues[1];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 6:     // hlineto
				Zone_Add(t->glyph, x, y);
				x += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 7:     // vlineto
				Zone_Add(t->glyph, x, y);
				y += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 8:     // rrcurveto
				Zone_Add(t->glyph, x, y);
				y += t->gStackValues[1];
				x += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 0);
				y += t->gStackValues[3];
				x += t->gStackValues[2];
				AddPt(t->glyph, (short)x, (short)y, 0);
				x += t->gStackValues[4];
				y += t->gStackValues[5];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 9:     // closepath
				GlyphPostA(t->glyph);
				t->gNumStackValues = 0;
				break;
			case 10:    // callsubr
			{
				int idx = t->gStackValues[--t->gNumStackValues];
				if (idx >= 0 && idx < t->numSubrs)
				{
					uchar **subr = &t->subrs[idx];
					int len = T1ParseBack(*subr - 5);
					len -= t->lenIV;
					if (len > 0 && depth < 10)
					{
						t->y = y;
						t->x = x;
						T1Interp(t, *subr + t->lenIV, len, depth + 1, hr, flexLimit);
						x = t->x;
						y = t->y;
					}
				}
				break;
			}
			case 11:    // return
				t->x = x;
				t->y = y;
				return;
			case 12:    // escape
				b = data[pos++];
				switch (b)
				{
				case 0:     // dotsection
					t->gNumStackValues = 0;
					break;
				case 1:     // vstem3
					HINT_STEM3(xEdge, xPoint, t->lsbx);
					t->gNumStackValues = 0;
					break;
				case 2:     // hstem3
					HINT_STEM3(yEdge, yPoint, t->lsby);
					t->gNumStackValues = 0;
					break;
				case 6:     // seac
				{
					GlyphClass *glyph = t->glyph;
					int adx = t->gStackValues[1];
					int ady = t->gStackValues[2];
					short accent = T1FindCode(t, (ushort)t->gStackValues[4]);
					short base = T1FindCode(t, (ushort)t->gStackValues[3]);
					int lsbDiff = 0;
					ushort advanceWidth, advanceHeight;
					GlyphClass *g;
					if ((ushort)accent < t->glyphCount)
					{
						g = T1_GetGlyph(t, accent, &advanceWidth, &advanceHeight, 0, -1);
						if (g)
						{
							lsbDiff = t->lsbx;
							DeleteGlyph(g);
						}
					}
					if ((ushort)base < t->glyphCount)
					{
						g = T1_GetGlyph(t, base, &advanceWidth, &advanceHeight, 0, -1);
						if (g)
						{
							lsbDiff -= t->lsbx;
							DeleteGlyph(g);
						}
					}
					t->glyph = glyph;
					glyph->componentSizeMax = 64;
					glyph->componentData = (ushort *)tsi_AllocMem(t->mem, 64 * sizeof(ushort));
					glyph->componentSize = 0;
					glyph->componentData[glyph->componentSize++] = 0x27;
					glyph->componentData[glyph->componentSize++] = base;
					glyph->componentData[glyph->componentSize++] = 0;
					glyph->componentData[glyph->componentSize++] = 0;
					glyph->componentData[glyph->componentSize++] = 7;
					glyph->componentData[glyph->componentSize++] = accent;
					glyph->componentData[glyph->componentSize++] = (ushort)(adx - lsbDiff);
					glyph->componentData[glyph->componentSize++] = (ushort)ady;
					glyph->contourCount = -1;
					t->gNumStackValues = 0;
					break;
				}
				case 7:     // sbw
					x = t->gStackValues[0];
					y = t->gStackValues[1];
					t->lsby = y;
					t->advanceWidth = t->gStackValues[2];
					t->lsbx = x;
					t->advanceHeight = t->gStackValues[3];
					t->gNumStackValues = 0;
					break;
				case 12:    // div
				{
					int *p = &t->gStackValues[t->gNumStackValues - 2];
					*p = *p / t->gStackValues[t->gNumStackValues - 1];
					t->gNumStackValues--;
					break;
				}
				case 16:    // callothersubr
				{
					int othersubr = t->gStackValues[--t->gNumStackValues];
					int nargs = t->gStackValues[--t->gNumStackValues];
					switch (othersubr)
					{
					case 0:     // end flex
						t->flexOn = 0;
						t->gNumStackValues -= 2;
						if (flexLimit < t->gStackValues[0] && hr)
						{
							GlyphClass *g = t->glyph;
							int px = g->oox[g->pointCount - 1];
							int py = g->ooy[g->pointCount - 1];
							g->pointCount = (short)((ushort)g->pointCount - 6);
							AddPt(t->glyph, (short)px, (short)py, 1);
						}
						break;
					case 1:     // start flex
						t->flexCount = 0;
						t->flexOn = 1;
						Zone_Add(t->glyph, x, y);
						break;
					case 2:     // flex point
						if (t->flexOn)
						{
							switch (t->flexCount)
							{
							case 1:
								AddPt(t->glyph, (short)x, (short)y, 0);
								break;
							case 2:
								AddPt(t->glyph, (short)x, (short)y, 0);
								break;
							case 3:
								AddPt(t->glyph, (short)x, (short)y, 1);
								break;
							case 4:
								AddPt(t->glyph, (short)x, (short)y, 0);
								break;
							case 5:
								AddPt(t->glyph, (short)x, (short)y, 0);
								break;
							case 6:
								AddPt(t->glyph, (short)x, (short)y, 1);
								break;
							}
							t->flexCount++;
						}
						break;
					case 3:     // hint replacement
						if (hr)
						{
							if (t->glyph->pointCount == hr->yPoint.p[hr->yEdge.count - 1] ||
								t->glyph->pointCount == hr->xPoint.p[hr->xEdge.count - 1])
							{
								int i = hr->xEdge.count - 1;
								while (hr->xPoint.p[i] == t->glyph->pointCount && i > 0)
									i--;
								if (i > 0)
									hr->xEdge.count = (short)(i + 1);
								else
									hr->xEdge.count = 0;
								i = hr->yEdge.count - 1;
								while (hr->yPoint.p[i] == t->glyph->pointCount && i > 0)
									i--;
								if (i > 0)
									hr->yEdge.count = (short)(i + 1);
								else
									hr->yEdge.count = 0;
							}
						}
						t->gNumStackValues -= (short)nargs;
						break;
					case 12:
					case 13:
						t->gNumStackValues = 0;
						break;
					case 14:
					case 15:
					case 16:
					case 17:
					case 18:    // multiple-master blend
					{
						int count = othersubr == 18 ? 6 : othersubr - 13;
						int *delta;
						int j;
						t->gNumStackValues -= (short)((ushort)t->weightCount * count);
						delta = &t->gStackValues[t->gNumStackValues + count];
						for (j = count; j > 0; j--)
						{
							int v = t->gStackValues[t->gNumStackValues];
							int k;
							for (k = 1; k < t->weightCount; k++)
							{
								v += FixMul16(*delta++, t->weightVector[k]);
							}
							t->gStackValues[t->gNumStackValues] = v;
							t->gNumStackValues++;
						}
						t->gNumStackValues -= (short)count;
						break;
					}
					default:
						t->gNumStackValues -= (short)nargs;
						break;
					}
					if (t->gNumStackValues < 0)
						t->gNumStackValues = 0;
					break;
				}
				case 17:    // pop
					t->gNumStackValues++;
					break;
				case 33:    // setcurrentpoint
					Zone_Add(t->glyph, x, y);
					t->gNumStackValues = 0;
					break;
				}
				break;
			case 13:    // hsbw
				x = t->gStackValues[0];
				y = 0;
				t->lsbx = x;
				t->lsby = 0;
				t->advanceWidth = t->gStackValues[1];
				t->advanceHeight = 0;
				t->gNumStackValues = 0;
				break;
			case 14:    // endchar
				t->gNumStackValues = 0;
				break;
			case 21:    // rmoveto
				x += t->gStackValues[0];
				y += t->gStackValues[1];
				t->gNumStackValues = 0;
				if (t->flexOn == 0)
					GlyphPostA(t->glyph);
				break;
			case 22:    // hmoveto
				x += t->gStackValues[0];
				t->gNumStackValues = 0;
				if (t->flexOn == 0)
					GlyphPostA(t->glyph);
				break;
			case 30:    // vhcurveto
				Zone_Add(t->glyph, x, y);
				y += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 0);
				y += t->gStackValues[2];
				x += t->gStackValues[1];
				AddPt(t->glyph, (short)x, (short)y, 0);
				x += t->gStackValues[3];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 31:    // hvcurveto
				Zone_Add(t->glyph, x, y);
				x += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 0);
				x += t->gStackValues[1];
				y += t->gStackValues[2];
				AddPt(t->glyph, (short)x, (short)y, 0);
				y += t->gStackValues[3];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			}
		}
		else
		{
			int value;
			if (b <= 246)
				value = b - 139;
			else if (b <= 250)
			{
				int low = data[pos++];
				value = (b << 8) + low - 0xf694;
			}
			else if (b <= 254)
			{
				int low = data[pos++];
				value = 0xfa94 - b * 256 - low;
			}
			else
			{
				value = data[pos++];
				value = (value << 8) | data[pos++];
				value = (value << 8) | data[pos++];
				value = (value << 8) | data[pos++];
			}
			if (t->gNumStackValues < 32)
			{
				t->gStackValues[t->gNumStackValues] = value;
				t->gNumStackValues++;
			}
		}
	}
	t->x = x;
	t->y = y;
}

#pragma code_seg(".text$008A0B02")
// Runs the character string of a glyph; returns the outline with the four extra points behind it.
GlyphClass *T1_GetGlyph(T1Font *t, ushort index, ushort *aWidth, ushort *aHeight, T1HintRec *hints, int flexLimit)
{
	int limit = t->glyphCount;
	uchar *p;
	GlyphClass *glyph;
	t->glyph = NewEmptyGlyph(t->mem, 0, 0, 0, 0);
	t->glyph->curveType = 3;
	t->gNumStackValues = 0;
	if (index < (ushort)limit) {
		p = t->charStrings[index];
		if (p != 0) {
			int byteCount = T1ParseBack(p - 5);
			t->x = 0;
			t->y = 0;
			t->flexOn = 0;
			if (hints)
				T1Interp(t, p + t->lenIV, byteCount - t->lenIV, 0, hints, flexLimit);
			else
				T1Interp(t, p + t->lenIV, byteCount - t->lenIV, 0, 0, 0);
			GlyphPostA(t->glyph);
		}
	}
	glyph = t->glyph;
	glyph->ooy[glyph->pointCount + 0] = 0;
	glyph->oox[glyph->pointCount + 0] = 0;
	glyph->ooy[glyph->pointCount + 1] = (short)t->advanceHeight;
	glyph->oox[glyph->pointCount + 1] = (short)t->advanceWidth;
	*aWidth = (ushort)t->advanceWidth;
	{
		ushort ah;
		int i, pointCount = glyph->pointCount;
		short *oox = glyph->oox;
		int xMid = (oox[pointCount + 1] + oox[pointCount]) >> 1;
		short *ooy = glyph->ooy;
		short yMax = ooy[0];
		for (i = 1; i < pointCount; i++) {
			if (ooy[i] > yMax) yMax = ooy[i];
		}
		ah = (ushort)t->em;
		ooy[glyph->pointCount + 2] = (short)(yMax + ah / 10);
		glyph->oox[glyph->pointCount + 2] = (short)xMid;
		ooy[glyph->pointCount + 3] = (short)(ooy[glyph->pointCount + 2] - ah);
		glyph->oox[glyph->pointCount + 3] = (short)xMid;
		*aHeight = ah;
	}
	t->glyph = 0;
	GlyphFinish(glyph);
	return glyph;
}

#pragma code_seg(".text$008A0C86")
int T1_GetInt(T1Font *t, const char *key, int defaultValue)
{
	int value = defaultValue;
	uchar *p = T1Find(t, (const uchar *)key, 0, t->charStringsStart);
	if (p)
		value = ParseInt(p);
	return value;
}

#pragma code_seg(".text$008A0CB3")
// Reads up to max numbers of the array behind the key ("[a b c]") into out; returns their count.
static int T1GetIntArray(T1Font *t, const char *key, int max, long *out)
{
	int count = 0;
	int i;
	uchar *p = T1Find(t, (const uchar *)key, 0, t->charStringsStart);
	if (p) {
		i = 0;
		while (*p != '[' && i < 0x20) {
			i++;
			p++;
		}
		p++;
		for (count = 0; count < max; ) {
			while (*p == ' ' && i < 0x200) {
				i++;
				p++;
			}
			if (*p == ']')
				break;
			out[count] = ParseInt(p);
			count++;
			while (*p != ' ' && i < 0x200) {
				i++;
				if (*p == ']')
					break;
				p++;
			}
		}
	}
	return count;
}

#pragma code_seg(".text$008A0D30")
int T1_GetBool(T1Font *t, const char *key, int defaultValue)
{
	int value = defaultValue;
	uchar *p = T1Find(t, (const uchar *)key, 0, t->charStringsStart);
	if (p)
		value = *p == 't';
	return value;
}

#pragma code_seg(".text$008A0D5D")
long T1_GetFixed(T1Font *t, const char *key, long defaultValue)
{
	long value = defaultValue;
	uchar *p = T1Find(t, (const uchar *)key, 0, t->charStringsStart);
	if (p)
		value = ParseFixed(p, 0);
	return value;
}

#pragma code_seg(".text$008A0D8A")
// Reads up to max numbers of the array behind the key into out; returns their count. Unlike
// T1GetIntArray it sees the closing bracket only behind a space ("[a b c ]").
static int T1GetFixedArray(T1Font *t, const char *key, int max, long *out)
{
	int count = 0;
	int i;
	uchar *p = T1Find(t, (const uchar *)key, 0, t->charStringsStart);
	if (p) {
		i = 0;
		while (*p != '[' && i < 0x20) {
			i++;
			p++;
		}
		p++;
		for (count = 0; count < max; ) {
			while (*p == ' ' && i < 0x200) {
				i++;
				p++;
			}
			if (*p == ']')
				break;
			out[count] = ParseFixed(p, 0);
			count++;
			while (*p != ' ' && i < 0x200) {
				i++;
				p++;
			}
		}
	}
	return count;
}

#pragma code_seg(".text$008A0E05")
// Reads the first four values of "/FontMatrix [a b c d ...]"; the identity if the key is missing.
void T1ReadMatrix(T1Font *t)
{
	uchar *p;
	int i;
	t->m204 = 0x10000;
	t->m210 = 0x10000;
	t->m208 = 0;
	t->m20c = 0;
	p = T1Find(t, (const uchar *)"/FontMatrix ", 0, t->charStringsStart);
	if (p) {
		i = 0;
		while (*p != '[' && i < 0x100) {
			i++;
			p++;
		}
		p++;
		while (*p == 0x20 && i < 0x100) {
			i++;
			p++;
		}
		if (i < 0x100)
			t->m204 = ParseFixed(p, 3);
		while (*p != 0x20 && i < 0x100) {
			i++;
			p++;
		}
		while (*p == 0x20 && i < 0x100) {
			i++;
			p++;
		}
		if (i < 0x100)
			t->m20c = ParseFixed(p, 3);
		while (*p != 0x20 && i < 0x100) {
			i++;
			p++;
		}
		while (*p == 0x20 && i < 0x100) {
			i++;
			p++;
		}
		if (i < 0x100)
			t->m208 = ParseFixed(p, 3);
		while (*p != 0x20 && i < 0x100) {
			i++;
			p++;
		}
		while (*p == 0x20 && i < 0x100) {
			i++;
			p++;
		}
		if (i < 0x100)
			t->m210 = ParseFixed(p, 3);
	}
}

#pragma code_seg(".text$008A0F13")
char *T1_GetString(T1Font *t, int, short type)
{
	char *text = 0;
	if (type == 4) {
		uchar *p = T1Find(t, (const uchar *)"/FullName", 0, t->charStringsStart);
		if (p) {
			int i;
			for (i = 0; i < 3; i++)
				if (*p != '(')
					p++;
			if (*p == '(') {
				int length;
				p++;
				length = 0;
				while (p[length] != ')' && length < 80)
					length++;
				text = (char *)tsi_AllocMem(t->mem, length + 1);
				for (i = 0; i < length; i++)
					text[i] = p[i];
				text[i] = 0;
			}
		}
	}
	return text;
}

#pragma code_seg(".text$008A0F8F")
static void T1ReadInfo(T1Font *t)
{
	ushort advanceWidth, advanceHeight;
	GlyphClass *glyph;
	ushort index;
	t->fd0 = 0;
	t->weightCount = T1GetFixedArray(t, "/WeightVector", 0x10, t->weightVector);
	t->blueValueCount = (short)T1GetIntArray(t, "/BlueValues", 0xe, t->blueValues);
	t->blueFuzz = (short)T1_GetInt(t, "/BlueFuzz ", 1);
	t->blueScale = T1_GetFixed(t, "/BlueScale ", 0xb35);
	t->blueShift = (short)T1_GetInt(t, "/BlueShift ", 7);
	t->stemSnapHCount = (short)T1GetIntArray(t, "/StemSnapH", 0xc, t->stemSnapH);
	t->stemSnapVCount = (short)T1GetIntArray(t, "/StemSnapV", 0xc, t->stemSnapV);
	t->stdHW = (short)T1_GetInt(t, "/StdHW ", 0);
	t->stdVW = (short)T1_GetInt(t, "/StdVW ", 0);
	t->em = T1_GetInt(t, "/em ", 1000);
	t->f1e4 = 0;
	t->ascent = T1_GetInt(t, "/ascent ", 0x7fff);
	t->descent = -T1_GetInt(t, "/descent ", -0x7fff);
	t->underlinePosition = T1_GetInt(t, "/UnderlinePosition ", 0);
	t->underlineThickness = T1_GetInt(t, "/UnderlineThickness ", 0);
	T1ReadMatrix(t);
	t->italicAngle = T1_GetFixed(t, "/ItalicAngle ", 0);
	t->isFixedPitch = T1_GetBool(t, "/isFixedPitch ", 0);
	if (t->ascent == 0x7fff) {
		index = T1_CharToGlyph(t, 0x66);
		if (index != 0) {
			glyph = T1_GetGlyph(t, index, &advanceWidth, &advanceHeight, 0, -1);
			if (glyph) {
				short *ooy = glyph->ooy;
				short top = ooy[0];
				int i;
				for (i = 1; i < glyph->pointCount; i++)
					if (ooy[i] > top)
						top = ooy[i];
				t->ascent = top;
				DeleteGlyph(glyph);
			}
		}
	}
	if (t->descent == 0x7fff) {
		index = T1_CharToGlyph(t, 0x67);
		if (index != 0) {
			glyph = T1_GetGlyph(t, index, &advanceWidth, &advanceHeight, 0, -1);
			if (glyph) {
				short *ooy = glyph->ooy;
				short bottom = ooy[0];
				int i;
				for (i = 1; i < glyph->pointCount; i++)
					if (ooy[i] < bottom)
						bottom = ooy[i];
				t->descent = bottom;
				DeleteGlyph(glyph);
			}
		}
	}
	t->f1f4 = t->em;
	t->f1e4 = 0x20;
	if (t->ascent == 0x7fff)
		t->ascent = 0x2ee;
	if (t->descent == 0x7fff)
		t->descent = -0xfa;
	t->f1f0 = t->descent - t->ascent + t->f1f4;
	if (t->f1f0 < 0)
		t->f1f0 = 0;
}

#pragma code_seg(".text$008A129B")
static void T1ReadSubrs(T1Font *t)
{
	long end = t->length;
	uchar *start;	// behind the key "/Subrs "
	uchar *p;		// where the search goes on: start, then behind the last subroutine read
	int i;
	t->numSubrs = 0;
	t->subrs = 0;
	start = T1Find(t, (const uchar *)"/Subrs ", t->privateStart, end);
	if (!start)
		return;
	t->numSubrs = ParseInt(start);
	t->subrs = (uchar **)tsi_AllocMem(t->mem, t->numSubrs * 4);
	for (i = 0; i < t->numSubrs; i++)
		t->subrs[i] = 0;
	p = start;
	for (i = 0; i < t->numSubrs; i++) {
		uchar *entry = T1Find(t, (const uchar *)"dup ", p - t->data, end);
		int index = ParseInt(entry);
		uchar *code = T1Find(t, (const uchar *)"RD ", entry - t->data, entry - t->data + 0x10);
		if (!code)
			code = T1Find(t, (const uchar *)"-| ", entry - t->data, entry - t->data + 0x10);
		p = code + T1ParseBack(code - 5);
		t->subrs[index] = code;
	}
}

GlyphNames *NewNameHash(tsiMemObject *mem, long n, int (*matches)(void *, const char *, ushort), void *font);   // 0x008A1F0E
extern "C" void HashAdd(GlyphNames *names, ushort key, ushort code, const char *name);   // 0x008A20FB
extern "C" int HashFind(GlyphNames *names, ushort key, ushort *out);   // 0x008A1FEA
#pragma code_seg(".text$008A138C")
// Callback of the name hash: 1 if name number idx (of the font's own encoding or of the standard
// table) is name. For a number without a name, if there are glyphs without a code: whether the hash has
// an entry for it.
int T1NameMatch(void *font, const char *name, ushort idx)
{
	T1Font *t = (T1Font *)font;
	uchar length = 0;
	const uchar *glyphName;
	if (idx == 0xfffe)
		return 0;
	glyphName = 0;
	if (*t->encoding >= '0' && *t->encoding <= '9') {
		if (idx < ParseInt(t->encoding)) {
			glyphName = T1NthName(t, idx);
			if (glyphName) {
				length = 0;
				while (glyphName[length] >= 0x21)
					length++;
				goto compare;
			}
		}
	} else if (idx < 0x120) {
		glyphName = (const uchar *)g_encTable[idx].name;
		if (glyphName) {
			length = strlen((const char *)glyphName);
			goto compare;
		}
	}
	if (t->names->unencoded) {
		ushort code = 0;
		return HashFind(t->names, idx, &code);
	}
compare:
	if (strlen(name) == length && strncmp(name, (const char *)glyphName, length) == 0)
		return 1;
	return 0;
}

#pragma code_seg(".text$008A145A")
// Reads the encoding and the character strings: where each glyph's code starts, its name and its codes.
static __declspec(noinline) void T1ReadCharStrings(T1Font *t)
{
	uchar *data = t->data;
	long end = t->length;
	uchar isISOLatin = 0;
	uchar ownEncoding;
	uchar *text;
	ushort nextCode;
	long i;
	uchar *nameEnd;
	ushort key;

	t->encoding = T1Find(t, (const uchar *)"/Encoding ", 0, end);
	if (*t->encoding >= '0' && *t->encoding <= '9')
		ownEncoding = 1;
	else
	{
		ownEncoding = 0;
		if (*t->encoding == 'S')         // StandardEncoding
			isISOLatin = 0;
		else if (*t->encoding == 'I')    // ISOLatin1Encoding
			isISOLatin = 1;
	}

	text = T1Find(t, (const uchar *)"/CharStrings ", t->privateStart, t->length);
	if (text == 0)
		tsi_Assert(t->mem, 0x2729);
	t->charStringsStart = text - t->data;
	t->glyphCount = ParseInt(text);
	if (ownEncoding)
		nextCode = ParseInt(t->encoding);
	else
		nextCode = 256;
	t->codes = (ushort *)tsi_AllocMem(t->mem, t->glyphCount * sizeof(ushort));
	t->standardCodes = (ushort *)tsi_AllocMem(t->mem, t->glyphCount * sizeof(ushort));
	t->charStrings = (uchar **)tsi_AllocMem(t->mem, t->glyphCount * sizeof(uchar *));
	t->names = NewNameHash(t->mem, t->glyphCount, T1NameMatch, t);
	for (i = 0; i < t->glyphCount; i++)
	{
		t->codes[i] = 0xffff;
		t->standardCodes[i] = 0xffff;
		t->charStrings[i] = 0;
	}
	t->f218 = 0;
	t->lastCode = 0xff;
	t->isFixedPitch = 0;
	t->names->firstFreeCode = nextCode;

	// each entry reads "/name length RD data ND"
	uchar c0, c1, c2, c3;   // the last four characters
	c1 = c2 = c3 = 0;
	long skip = 0;
	long glyph = 0;
	char *name = 0;
	long position;
	for (position = text - t->data; position < end; position++)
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
			nameEnd = (uchar *)name;
			long unencoded = 0;
			ushort index;
			ushort isoCode;
			ushort encoded;

			skip = T1ParseBack(&data[position - 4]);
			for (i = 0; *nameEnd >= '!' && i < 63; i++)
				nameEnd++;
			*nameEnd = 0;
			t->charStrings[glyph] = &data[position + 1];
			if (ownEncoding)
			{
				T1LookupEnc(&t->standardCodes[glyph], name, &isoCode, &index);
				encoded = 0xfffe;
				t->codes[glyph] = T1FindGlyphName(t, name, &encoded);
				if (t->codes[glyph] == 0xffff || t->codes[glyph] == 0xfff5)
				{
					key = nextCode;
					t->codes[glyph] = key;
					nextCode++;
					unencoded = 1;
				}
			}
			else
			{
				index = 0xfffe;
				t->codes[glyph] = T1LookupEnc(&t->standardCodes[glyph], name, &isoCode, &index);
				if (!isISOLatin)
					t->codes[glyph] = t->standardCodes[glyph];
				if (isISOLatin == 1)
					t->codes[glyph] = isoCode;
				if (t->codes[glyph] == 0xffff || t->codes[glyph] == 0xfff5)
				{
					unencoded = 1;
					index = nextCode;
					t->codes[glyph] = index;
					nextCode++;
				}
				t->standardCodes[glyph] = t->codes[glyph];
				key = index;
			}
			if (unencoded)
			{
				if (t->names->unencoded == 0)
					t->names->unencoded = (UnencodedGlyph *)tsi_AllocMem(t->mem, t->glyphCount * sizeof(UnencodedGlyph));
				t->names->unencoded[t->names->unencodedCount].name = name;
				t->names->unencoded[t->names->unencodedCount].key = key;
				t->names->unencoded[t->names->unencodedCount].glyph = (ushort)glyph;
				t->names->unencodedCount++;
			}
			else
			{
				if (ownEncoding)
					key = encoded;   // index in the font's own encoding
				HashAdd(t->names, key, t->codes[glyph], name);
			}
			glyph++;
			if (glyph >= t->glyphCount)
				break;
		}
	}

	if (t->names->unencoded)
		t->names->unencoded = (UnencodedGlyph *)tsi_ReAllocMem(t->mem, t->names->unencoded, t->names->unencodedCount * sizeof(UnencodedGlyph));
	if (nextCode > t->lastCode + 1)
		t->lastCode = (ushort)(nextCode - 1);
}

#pragma code_seg(".text$008A1834")
T1Font *New_T1Font(tsiMemObject *mem, InputStream *in, long size)
{
	T1Font *t = (T1Font *)tsi_AllocMem(mem, 0x224);
	uchar *data;
	t->mem = mem;
	t->glyph = 0;
	t->data = 0;
	t->length = 0;
	data = ReadAllBytes(in);
	if (in->f238 == 0) {
		T1Init(t, data, size, 0x14);
		if ((in->privateBase == 0 && in->ReadToRamFunc != 0) || (in->privateBase != 0 && in->ReadToRamFunc == 0))
			in->f238 = 1;
	} else {
		t->file = data;
		t->data = data;
		t->length = size;
		t->privateStart = T1Find(t, (const uchar *)"ntfile eexec", 0, size) - t->data;
	}
	t->charStringsStart = t->length;
	t->codes = 0;
	t->standardCodes = 0;
	t->charStrings = 0;
	t->subrs = 0;
	t->privateStart = 0;
	T1ReadCharStrings(t);
	T1ReadSubrs(t);
	t->lenIV = (short)T1_GetInt(t, "/lenIV ", 4);
	T1ReadInfo(t);
	return t;
}

#pragma code_seg()
// submitted: alfrothull; model Claude Opus 5.6
// merge-into: src/o1/_unsorted/D2_t1ok.cpp
// merge-vas: 0089F8B5 0089FAA5 0089FAF7 0089FB5A 0089FBB5 0089FC52 0089FCCE 008A0C86 008A0CB3 008A0D30 008A0D5D 008A0D8A 008A0E05 008A0F13 008A0F8F 008A129B 008A138C 008A145A 008A1834 0089F6B3 0089F6F3 0089FCAB
