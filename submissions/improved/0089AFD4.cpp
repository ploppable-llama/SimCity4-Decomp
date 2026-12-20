// flags: o1
// T2K font scaler: t2kstrm.c (InputStream; names follow the public T2K source).
#include <setjmp.h>
#include <string.h>
#pragma intrinsic(memset)
typedef unsigned long uint32;
struct tsiMemObject {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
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
	tsiMemObject *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert(tsiMemObject *t, int err);
void *tsi_AllocMem(tsiMemObject *t, size_t size);
void *tsi_AllocCache(tsiMemObject *t, unsigned long size, int which);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
void tsi_EmergencyShutDown(tsiMemObject *t);
void tsi_DeleteMemhandler(tsiMemObject *t);
long ReadInt32(InputStream *in);
short ReadInt16(InputStream *in);
void ReadSegment(InputStream *in, unsigned char *dest, long numBytes);
long SizeInStream(InputStream *in);
void Rewind_InputStream(InputStream *in);
long Tell_InputStream(InputStream *in);
InputStream *New_InputStream3(tsiMemObject *mem, InputStream *in, long offset, long length, int useCache, int *errCode);
void Delete_InputStream(InputStream *in, int *errCode);
struct DirEntry { tsiMemObject *mem; long tag; long checkSum; long offset; long length; };
struct TableDir { tsiMemObject *mem; long version; unsigned short numTables; short a, b, c; DirEntry **entries; };
DirEntry *FindTable(void *sfnt, long tag);   // 89C233 (sfnt->dir lookup)
unsigned short T1_CharToGlyph(void *t1, unsigned short ch);   // 8A0A72
struct CmapRec { short platformID; short specificID; long offset; };
struct CmapTab {
	tsiMemObject *mem;      // +0
	short version;          // +4
	short numTables;        // +6
	long numGlyphs;         // +8
	CmapRec **tables;       // +0xC
	unsigned char *data;    // +0x10
	long dataLen;           // +0x14
	short tableIndex;       // +0x18
	unsigned short format;  // +0x1A
	short platformID;       // +0x1C
	short specificID;       // +0x1E
	short flag20;           // +0x20
	unsigned short digit[10]; // +0x22
};
struct T1Obj { char pad[0x34]; unsigned short *map; };
struct sfntClass {
	TableDir *dir;                  // +0
	char pad04[0x18];
	unsigned short unitsPerEm;      // +0x1c
	short pad1e;
	T1Obj *t1;                      // +0x20
	char pad24[0x5c - 0x24];
	CmapTab *cmap;                  // +0x5c
	char pad60[0x74 - 0x60];
	unsigned short platformID;      // +0x74
	unsigned short specificID;      // +0x76
	char pad78[0xbc - 0x78];
	InputStream *in;                // +0xBC
	char padc0[0xc8 - 0xc0];
	tsiMemObject *mem;              // +0xC8
	char padcc[4];
	long numGlyphs;                 // +0xD0
};
#define BE16(p) ((unsigned short)(((p)[0] << 8) | (p)[1]))
#define RD16(p) (hi8 = *p++, (unsigned short)((hi8 << 8) | *p++))
#pragma code_seg(".text$0089AFD4")
static __declspec(noinline) unsigned short Cmap_Format4(CmapTab *c, unsigned short ch)
{
    unsigned char *p = c->tables[c->tableIndex]->offset + c->data + 6;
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
                if (q >= c->data + c->dataLen)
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

#pragma code_seg(".text$0089B0CE")
static __declspec(noinline) unsigned short Cmap_Format6(CmapTab *c, unsigned short ch)
{
	unsigned char *p = c->tables[c->tableIndex]->offset + c->data + 6;
	unsigned short hi8, fc;
	unsigned short idx = 0;
	hi8 = *p; p++;
	ch -= (unsigned short)((hi8 << 8) | *p); p++;
	hi8 = *p++;
	if (ch < (unsigned short)((hi8 << 8) | *p)) {
		unsigned char *q = p + 1 + ch * 2;
		idx = BE16(q);
	}
	if (idx < c->numGlyphs) return idx;
	return 0;
}
#pragma code_seg(".text$0089CBC4")
static __declspec(noinline) unsigned short Cmap_Format2(CmapTab *c, unsigned short ch)
{
	unsigned char *p = c->tables[c->tableIndex]->offset + c->data + 6;
	unsigned char hi = ch >> 8;
	unsigned char lo = ch & 0xFF;
	unsigned char *keyp = p + hi * 2;
	short key = (short)BE16(keyp);
	unsigned char *sub = p + key + 0x200;
	short firstCode = (short)BE16(sub);
	unsigned long idx = 0;
	if (lo < firstCode) {
		c->flag20 = 2;
		return 0;
	}
	if (*(unsigned short *)keyp == 0) {
		c->flag20 = 1;
		if (ch > 0xFF) return 0;
		if (*(unsigned short *)(p + lo * 2) != 0) return 0;
	}
	{
		unsigned short delta = (unsigned char)(lo - sub[1]);
		short entryCount = (short)BE16(sub + 2);
		if (delta < entryCount) {
			unsigned char *r = sub + 6;
			unsigned char *g;
			c->flag20 = 2;
			g = r + (short)BE16(r) + delta * 2;
			if (*(unsigned short *)g != 0)
				idx = ((g[0] + sub[4]) << 8) + sub[5] + g[1];
		}
	}
	if ((unsigned short)idx < c->numGlyphs) return (unsigned short)idx;
	return 0;
}
#pragma code_seg(".text$0089CCD0")
static __declspec(noinline) unsigned short Cmap_ComputeIndex(CmapTab *c, unsigned short ch)
{
	unsigned short idx = 0;
	unsigned short fmt = c->format;
	c->flag20 = 2;
	if (fmt == 0) {
		if (ch < 0x100)
			idx = (c->tables[c->tableIndex]->offset + c->data)[ch + 6];
		if (idx < c->numGlyphs) return idx;
		return 0;
	}
	if (fmt == 2) return Cmap_Format2(c, ch);
	if (fmt == 4) return Cmap_Format4(c, ch);
	if (fmt == 6) return Cmap_Format6(c, ch);
	if (fmt == 0x270F) return 0;
	return idx;
}
#pragma code_seg(".text$0089CD4B")
static __declspec(noinline) CmapTab *New_cmap(InputStream *in, tsiMemObject *mem, unsigned short platformID, unsigned short specificID)
{
	CmapTab *c = (CmapTab *)tsi_AllocMem(mem, 0x38);
	int i, pass;
	unsigned char ch;
	unsigned short *dp;
	c->mem = mem;
	c->version = ReadInt16(in);
	c->numTables = ReadInt16(in);
	c->numGlyphs = 0xFFFFFF;
	c->tables = (CmapRec **)tsi_AllocMem(mem, c->numTables * 4);
	for (i = 0; i < c->numTables; i++) {
		CmapRec *r = (CmapRec *)tsi_AllocMem(mem, 8);
		c->tables[i] = r;
		c->tables[i]->platformID = ReadInt16(in);
		c->tables[i]->specificID = ReadInt16(in);
		c->tables[i]->offset = ReadInt32(in);
	}
	Rewind_InputStream(in);
	c->dataLen = SizeInStream(in);
	c->data = (unsigned char *)tsi_AllocMem(mem, c->dataLen);
	ReadSegment(in, c->data, c->dataLen);
	c->tableIndex = 0;
	for (pass = 0; pass <= 4; pass++) {
		CmapRec **tp = c->tables;
		for (i = 0; i < c->numTables; i++, tp++) {
			unsigned short fmt = BE16(c->data + (*tp)->offset);
			if (pass == 0) {
				if (fmt == 0 || fmt == 2 || fmt == 4 || fmt == 6 || fmt == 0x270F) {
					int m1 = (*tp)->platformID == (short)platformID;
					int m2 = (*tp)->specificID == (short)specificID;
					if (m1 && (m2 || specificID == 0xFFFF)) goto found;
					if (m2 && (m1 || platformID == 0xFFFF)) goto found;
				}
			}
			if (pass == 1 && fmt == 0) goto found;
			if (pass == 2 && fmt == 2) goto found;
			if (pass == 3 && fmt == 4) goto found;
			if (pass == 4 && (fmt == 6 || fmt == 0x270F)) goto found;
			continue;
		found:
			pass = 999;
			c->tableIndex = (short)i;
			break;
		}
	}
	{
		CmapRec **tp = &c->tables[c->tableIndex];
		c->format = BE16(c->data + (*tp)->offset);
		c->platformID = (*tp)->platformID;
		c->specificID = (*tp)->specificID;
		if (c->format != 0 && c->format != 2 && c->format != 4 && c->format != 6 && c->format != 0x270F)
			tsi_Assert(mem, 0x2725);
	}
	dp = c->digit;
	for (ch = 0x30; ch <= 0x39; ch++, dp++) {
		*dp = Cmap_ComputeIndex(c, ch);
		if (*dp == 0) *dp |= 0xFFFF;
	}
	return c;
}
#pragma code_seg(".text$0089D56A")
void sfnt_GetCmap(sfntClass *t)
{
	if (t->cmap == 0) {
		DirEntry *e = FindTable(t, 0x636D6170);
		if (e != 0) {
			InputStream *s = New_InputStream3(t->mem, t->in, e->offset, e->length, 0, 0);
			t->cmap = New_cmap(s, t->mem, t->platformID, t->specificID);
			t->cmap->numGlyphs = t->numGlyphs;
			Delete_InputStream(s, 0);
		}
	}
}
#pragma code_seg(".text$0089D5D9")
unsigned short sfnt_CharToGlyph(sfntClass *t, unsigned short ch)
{
	if (t->t1 != 0)
		return T1_CharToGlyph(t->t1, ch);
	sfnt_GetCmap(t);
	if (t->cmap != 0)
		return Cmap_ComputeIndex(t->cmap, ch);
	return 0;
}
#pragma code_seg(".text$0089D610")
int sfnt_IsDigit(sfntClass *t, unsigned short ch)
{
	if (t->t1 != 0) {
		unsigned short v = t->t1->map[ch];
		if (v >= 0x30 && v <= 0x39) return 1;
		return 0;
	}
	sfnt_GetCmap(t);
	if (t->cmap != 0) {
		int i;
		for (i = 0; i < 10; i++)
			if (t->cmap->digit[i] == ch) return 1;
	}
	return 0;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// helpers-match: 0089AFD4 (file-static; integrated with their caller 0089CCD0 once it matches)
// improves: 0089AFD4
// needs-merge-with: src/o1/_unsorted/D1_t2kdigit.cpp
