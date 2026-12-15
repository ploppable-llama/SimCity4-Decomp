// flags: o1
// T2K font scaler near misses (names inferred from the public T2K source).
#include <setjmp.h>
#include <string.h>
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
int PRIVATE_Refill(InputStream *in);
long ReadInt32(InputStream *in);
short ReadInt16(InputStream *in);
long Tell_InputStream(InputStream *in);
void Seek_InputStream(InputStream *in, long offset);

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
struct DirEntry { tsiMemObject *mem; long tag; long checkSum; long offset; long length; };
struct GlyphClass { char pad[0x76]; unsigned short index; };   // +0x38 flag word, +0x76 glyph index (inferred)
struct LocaT { tsiMemObject *mem; unsigned long *offsets; long n; };
struct MetricT { tsiMemObject *mem; long a, b; short *lsb; unsigned short *adv; };   // +0xC / +0x10 arrays
struct HheaT { char pad[8]; short ascender; short descender; short lineGap; };   // +8, +0xA, +0xC
struct HeadT { char pad[0x38]; short glyphDataFormat; };
struct sfntClass;
DirEntry *FindTable(sfntClass *t, long tag);   // 0x0089C233
struct sfntClass {
	void *dir;                      // +0
	char pad04[0x1c];
	void *t1;                       // +0x20
	char pad24[0x10];
	void *t1work;                   // +0x34
	char pad38[4];
	HeadT *head;                    // +0x3C
	char pad40[4];
	LocaT *loca;                    // +0x44
	char pad48[4];
	HheaT *hhea;                    // +0x4C
	char pad50[4];
	MetricT *hmtx;                  // +0x54
	MetricT *vmtx;                  // +0x58
	char pad5c[0x84 - 0x5c];
	long limitA;                    // +0x84
	long limitB;                    // +0x88
	char pad8c[0xbc - 0x8c];
	InputStream *in;                // +0xBC
	char padc0[8];
	tsiMemObject *mem;              // +0xC8
	long fcc;                       // +0xCC
	long numGlyphs;                 // +0xD0
};
GlyphClass *T1_GetGlyph(void *t1, long idx, unsigned short *a, unsigned short *b, void *work, long limit);   // 0x008A0B02
void T1_Release(void *work);   // 0x008A46EE
GlyphClass *NewEmptyGlyph(tsiMemObject *mem, short lsb, short adv, short vadv, unsigned short vtop);   // 0x008A2E14
GlyphClass *NewCompoundGlyph(tsiMemObject *mem, InputStream *in, char flag, short lsb, short adv, short vadv, unsigned short vtop, long fcc);   // 0x008A2EBE
GlyphClass *NewSimpleGlyph(InputStream *in, tsiMemObject *mem, char flag, short lsb, short adv, short vadv, unsigned short vtop);   // 0x0089B853

#pragma code_seg(".text$0089C590")
GlyphClass *sfnt_ReadGlyph(sfntClass *t, long glyphIndex, char flag, unsigned short *outA, unsigned short *outB)
{
	GlyphClass *g;
	long limit;
	*outA = 0;
	*outB = 0;
	limit = 0;
	if (t->t1) {
		if (t->limitA != -1 && t->limitB != -1)
			limit = t->limitA < t->limitB ? t->limitA : t->limitB;
		if (flag) {
			g = T1_GetGlyph(t->t1, glyphIndex, outA, outB, t->t1work, limit);
			if (*(short *)((char *)g + 0x38) == 0)
				T1_Release(t->t1work);
		} else {
			g = T1_GetGlyph(t->t1, glyphIndex, outA, outB, 0, -1);
		}
	} else {
		DirEntry *glyf = FindTable(t, 0x676C7966);
		if (glyf && t->loca && (t->hmtx || t->vmtx) && glyphIndex >= 0 && glyphIndex < t->numGlyphs) {
			unsigned long *p = &t->loca->offsets[glyphIndex];
			unsigned long start = p[0];
			unsigned long end = p[1];
			long size = end - start;
			short lsb, adv, vadv;
			unsigned short vtop;
			if (t->hmtx) {
				adv = t->hmtx->adv[glyphIndex];
				lsb = t->hmtx->lsb[glyphIndex];
			} else {
				adv = 0x800;
				lsb = 0;
			}
			vtop = 0;
			vadv = 0;
			if (t->vmtx) {
				vtop = t->vmtx->adv[glyphIndex];
				vadv = t->vmtx->lsb[glyphIndex];
			} else if (t->hhea) {
				vtop = t->hhea->lineGap - t->hhea->descender + t->hhea->ascender;
				vadv = vtop / 10;
			}
			if (end > start) {
				InputStream *in = New_InputStream3a(t->mem, t->in, glyf->offset + start, size, 2, 0);
				short fmt = t->head->glyphDataFormat;
				if (fmt == 2000) {
					g = NewCompoundGlyph(t->mem, in, flag, lsb, adv, vadv, vtop, t->fcc);
				} else {
					if (fmt != 0)
						tsi_Assert(t->mem, 0x2729);
					g = NewSimpleGlyph(in, t->mem, flag, lsb, adv, vadv, vtop);
				}
				Delete_InputStream(in, 0);
			} else {
				g = NewEmptyGlyph(t->mem, lsb, adv, vadv, vtop);
			}
			*outA = adv;
			*outB = vtop;
		} else {
			g = NewEmptyGlyph(t->mem, 0, 0, 0, 0);
		}
	}
	g->index = (unsigned short)glyphIndex;
	return g;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0089C590
