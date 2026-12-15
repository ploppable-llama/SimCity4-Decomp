// flags: o1
// T2K font scaler near misses (names inferred from the public T2K source).
#include <setjmp.h>
#include <string.h>
typedef unsigned long uint32;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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
	unsigned char cache[513];       // +0xD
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
short PRIVATE_Refill(InputStream *in);
unsigned ReadInt32(InputStream *in);
short ReadInt16(InputStream *in);
long Tell_InputStream(InputStream *in);
int Seek_InputStream(InputStream *in, long offset);

__forceinline int RUB(InputStream *in)
{
	int v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}
#define ReadUnsignedByteMacro(in, dst) dst = RUB(in)
InputStream *New_InputStream3a(tsiMemObject *mem, InputStream *src, long offset, long size, int zero, int *errCode);   // 0x0089ABAD
void Delete_InputStream(InputStream *in, int *errCode);   // 0x0089AE0C
unsigned Size_InputStream(InputStream *in);   // 0x0089AB40
void Rewind_InputStream(InputStream *in);   // 0x0089ADAB
void ReadBytes_InputStream(InputStream *in, void *buf, long n);   // 0x0089AA77
struct DirEntry { tsiMemObject *mem; long tag; W_prmw<long> checkSum; long offset; long length; };
struct sfntClass;
DirEntry *FindTable(sfntClass *t, long tag);   // 0x0089C233
struct CmapRec { unsigned short platformID, specificID; long offset; };
struct cmapClass {
	tsiMemObject *mem;          // +0
	short version;              // +4
	short numTables;            // +6
	long numGlyphs;             // +8
	CmapRec **recs;             // +0xC
	unsigned char *data;        // +0x10
	long size;                  // +0x14
	short chosen;               // +0x18
	unsigned short format;      // +0x1A
	unsigned short platformID;  // +0x1C
	unsigned short specificID;  // +0x1E
	short status;               // +0x20
	unsigned short digits[13];  // +0x22
};
struct T1Obj;
unsigned short T1_CharToGlyph(T1Obj *t1, unsigned short ch);   // 8A0A72
struct sfntClass {
	char pad00[0x20];
	T1Obj *t1;                      // +0x20
	char pad24[0x5c - 0x24];
	cmapClass *cmap;                // +0x5C
	char pad60[0x74 - 0x60];
	W_prmw<unsigned short> platformID;      // +0x74
	unsigned short specificID;      // +0x76
	char pad78[0xbc - 0x78];
	InputStream *in;                // +0xBC
	char padc0[8];
	tsiMemObject *mem;              // +0xC8
	char padcc[4];
	long numGlyphs;                 // +0xD0
};
#define BE16(p) ((unsigned short)(((p)[0] << 8) | (p)[1]))

static unsigned short cmapFormat2(unsigned short code, cmapClass *cm);
static unsigned short cmapFormat4(unsigned short code, cmapClass *cm);
static unsigned short cmapFormat6(unsigned short code, cmapClass *cm);
static unsigned short cmapLookup(unsigned short code, cmapClass *cm);

#pragma code_seg(".text$0089AFD4")
static unsigned short cmapFormat4(unsigned short code, cmapClass *cm)
{
	unsigned char *p = cm->data + cm->recs[cm->chosen]->offset + 6;
	unsigned short segX2 = BE16(p);
	unsigned char *ends = p + 8;
	long glyph;
	unsigned short start;
	long delta, idRange;
	if (segX2 > 14) {
		unsigned short l = 0, h = segX2 - 2;
		do {
			unsigned short mid = (unsigned short)((l + h) >> 1) & 0xFFFE;
			if (code > BE16(ends + mid))
				l = mid + 2;
			else
				h = mid;
		} while ((unsigned short)(h - l) > 12);
		ends += l;
	}
	while (code > BE16(ends))
		ends += 2;
	{
		unsigned char *starts = ends + 2 + segX2;
		start = BE16(starts);
		if (code < start) {
			glyph = 0;
		} else {
			unsigned short idx = code - start;
			unsigned char *deltas = starts + segX2;
			unsigned char *ranges = deltas + segX2;
			delta = BE16(deltas);
			idRange = BE16(ranges);
			if (idRange == 0) {
				glyph = delta + code;
			} else {
				unsigned char *g = ranges + idRange + idx * 2;
				if (g >= cm->data + cm->size)
					return 0;
				glyph = BE16(g) + delta;
			}
		}
	}
	if ((unsigned short)glyph >= cm->numGlyphs)
		return 0;
	return (unsigned short)glyph;
}

#pragma code_seg(".text$0089B0CE")
static unsigned short cmapFormat6(unsigned short code, cmapClass *cm)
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

#define S16(p) ((short)(((unsigned short)(p)[0] << 8) + (unsigned short)(p)[1]))
#pragma code_seg(".text$0089CBC4")
static unsigned short cmapFormat2(unsigned short code, cmapClass *cm)
{
	unsigned char *base = cm->data + cm->recs[cm->chosen]->offset + 6;
	unsigned char *keys = base + (unsigned char)(code >> 8) * 2;
	long glyph = 0;
	unsigned short lo = code & 0xff;
	unsigned char *sub = base + 0x200 + S16(keys);
	if (lo < S16(sub)) {
		cm->status = 2;
		return 0;
	}
	if (*(unsigned short *)keys == 0) {
		cm->status = 1;
		if (code > 0xff)
			return 0;
		if (*(unsigned short *)(base + lo * 2) != 0)
			return 0;
	}
	unsigned short idx = (unsigned char)(lo - sub[1]);
	if (idx < S16(sub + 2)) {
		unsigned char *r = sub + 6;
		cm->status = 2;
		unsigned char *g = r + S16(r) + idx * 2;
		if (*(unsigned short *)g != 0)
			glyph = (((unsigned short)g[0] + (unsigned short)sub[4]) << 8) + (unsigned short)sub[5] + (unsigned short)g[1];
	}
	if ((unsigned short)glyph < cm->numGlyphs)
		return (unsigned short)glyph;
	return 0;
}
#pragma code_seg(".text$0089CCD0")
static unsigned short cmapLookup(unsigned short code, cmapClass *cm)
{
	unsigned short glyph = 0;
	unsigned short fmt = cm->format;
	cm->status = 2;
	if (fmt == 0) {
		if (code < 256)
			glyph = cm->data[cm->recs[cm->chosen]->offset + code + 6];
		if (glyph >= cm->numGlyphs)
			glyph = 0;
	} else if (fmt == 2)
		glyph = cmapFormat2(code, cm);
	else if (fmt == 4)
		glyph = cmapFormat4(code, cm);
	else if (fmt == 6)
		glyph = cmapFormat6(code, cm);
	else if (fmt == 0x270f)
		glyph = 0;
	return glyph;
}

// NM 0089CD4B cmap loader (stream in eax): orig 595 B
#pragma code_seg(".text$0089CD4B")
static cmapClass *New_cmap(InputStream *in, tsiMemObject *mem, unsigned short platformID, unsigned short specificID)
{
    unsigned short c_439;
    {
        cmapClass *cm = (cmapClass *)tsi_AllocMem(mem, 0x38);
        int pm;
        {
            unsigned short *dig;
            {
                unsigned short c_84;
                int i, pass;
                {
                    unsigned short c_83;
                    unsigned char ch;
                    {
                        cm->mem = mem;
                        {
                            InputStream * c_301 = in;
                            cm->version = ReadInt16(c_301);
                            InputStream * c_204;
                            c_204 = c_301;
                            cm->numTables = ReadInt16(c_204);
                            cm->numGlyphs = 0xFFFFFF;
                            size_t a_121 = cm->numTables * 4;
                            cm->recs = (CmapRec **)tsi_AllocMem(mem, a_121);
                            i = 0;
                            if (cm->numTables > i)
                            {
                                do
                                {
                                    cm->recs[i] = (CmapRec *)tsi_AllocMem(mem, 8);
                                    cm->recs[i]->platformID = ReadInt16(c_301);
                                    cm->recs[i]->specificID = ReadInt16(c_301);
                                    cm->recs[i]->offset = ReadInt32(c_301);
                                    i++;
                                }
                                while (i < cm->numTables);
                            }
                            Rewind_InputStream(c_301);
                            cm->size = Size_InputStream(c_301);
                            {
                                size_t a_67 = cm->size;
                                cm->data = (unsigned char *)tsi_AllocMem(mem, a_67);
                            }
                            {
                                size_t c_136 = cm->size;
                                void * a_334;
                                a_334 = cm->data;
                                ReadBytes_InputStream(c_301, a_334, c_136);
                            }
                        }
                        short *ps_chosen = &cm->chosen;
                        *ps_chosen = 0;
                        for (pass = 0; pass <= 4; pass++)
                        {
                            for (i = 0; i < cm->numTables; i++)
                            {
                                {
                                    CmapRec *r = cm->recs[i];
                                    {
                                        unsigned char *fp = (unsigned char *)(r->offset + (long)cm->data);
                                        {
                                            int short fmt = BE16(fp);
                                            if (pass == 0)
                                            {
                                                c_83 = fmt;
                                                {
                                                    c_439 = c_83;
                                                    {
                                                        unsigned short c_408 = c_439;
                                                        if (c_408 == 0 || c_408 == 2 || c_408 == 4 || c_408 == 6 || c_408 == 0x270F)
                                                        {
                                                            pm = r->platformID == platformID;
                                                            {
                                                                int sm = r->specificID == specificID;
                                                                if ((pm) && ((sm || specificID == 0xFFFF)))
                                                                {
                                                                    goto found;
                                                                }
                                                                if (sm)
                                                                {
                                                                    unsigned short c_210 = platformID;
                                                                    if ((pm || c_210 == 0xFFFF))
                                                                    {
                                                                        goto found;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (1 == pass && 0 == fmt)
                                            {
                                                goto found;
                                            }
                                            if (pass == 2)
                                            {
                                                if (2 == fmt)
                                                {
                                                    goto found;
                                                }
                                            }
                                            {
                                                unsigned short c_226;
                                                c_226 = fmt;
                                                if (!(pass != 3 || c_226 != 4))
                                                {
                                                    goto found;
                                                }
                                            }
                                            if (pass == 4 && (fmt == 6 || fmt == 0x270F))
                                            {
                                                goto found;
                                            }
                                        }
                                    }
                                }
                                continue;
                                found:
                                pass = 999;
                                cm->chosen = i;
                                break;
                            }
                        }
                        {
                            CmapRec *r;
                            {
                                CmapRec ** c_331 = cm->recs;
                                r = c_331[cm->chosen];
                            }
                            cm->format = BE16(cm->data + r->offset);
                            cm->platformID = r->platformID;
                            cm->specificID = r->specificID;
                        }
                        {
                            c_84 = cm->format;
                            if (0 != c_84 && c_84 != 2 && c_84 != 4 && c_84 != 6 && c_84 != 0x270F)
                            {
                                tsi_Assert(mem, 0x2725);
                            }
                        }
                        dig = cm->digits;
                        for (ch = 0x30; ch <= 0x39; ch++)
                        {
                            cmapClass * c_165 = cm;
                            *dig = cmapLookup(ch, c_165);
                            if (0 == *dig)
                            {
                                *dig = 0xFFFF;
                            }
                            dig++;
                        }
                    }
                }
            }
        }
        return cm;
    }
}




#pragma code_seg(".text$0089D56A")
void sfnt_LoadCmap(sfntClass *t)
{
	if (t->cmap == 0) {
		DirEntry *e = FindTable(t, 0x636D6170);
		if (e) {
			InputStream *in = New_InputStream3a(t->mem, t->in, e->offset, e->length, 0, 0);
			t->cmap = New_cmap(in, t->mem, t->platformID, t->specificID);
			t->cmap->numGlyphs = t->numGlyphs;
			Delete_InputStream(in, 0);
		}
	}
}
#pragma code_seg(".text$0089D5D9")
unsigned short sfnt_CharToGlyph(sfntClass *t, unsigned short ch)
{
	if (t->t1 != 0)
		return T1_CharToGlyph(t->t1, ch);
	sfnt_LoadCmap(t);
	if (t->cmap != 0)
		return cmapLookup(ch, t->cmap);
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0089B0CE 0089CBC4 0089CCD0 0089D5D9
