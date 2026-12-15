// flags: o1
// T2K font scaler: sfnt_ReadGlyph (0089C590) and its file-static glyph reader (0089B853,
// stream in eax, memory object in ecx: it only gets that convention next to its caller).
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
struct GlyphClass {
	tsiMemObject *mem;      // +0
	short contourCount4;    // +4
	int pointCount8;        // +8
	int f0c, f10;
	short sp0[8], ep0[8];   // +0x14 inline start/end point storage (small glyphs)
	short f34, numContours; // +0x34, +0x36
	short numPoints;        // +0x38
	short *sp, *ep;         // +0x3c, +0x40
	short *x, *y;           // +0x44, +0x48
	unsigned char *onCurve; // +0x4c
	int f50, f54;
	unsigned short *compData; // +0x58
	int compLen;            // +0x5c
	int compCap;            // +0x60
	unsigned char *hints;   // +0x64
	int hintLen;            // +0x68
	short xmin, ymin, xmax, ymax; // +0x6c..+0x72
	short f74;
	unsigned short index;   // +0x76
};
typedef unsigned char uint8;
void *tsi_ReAllocMem(tsiMemObject *t, void *p, long size);                   // 0x89A714
void *tsi_AllocCache(tsiMemObject *t, unsigned long size, int which);        // 0x89A822
void ReadSegment(InputStream *in, void *dst, long n);                        // 0x89AA77
void GlyphAllocPoints(GlyphClass *g, int n);                                 // 0x8A2C3A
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

__forceinline unsigned char ReadUByte(InputStream *in)
{
	unsigned char v;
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

#pragma code_seg(".text$0089B853")
static __declspec(noinline) GlyphClass *NewSimpleGlyph(tsiMemObject *mem, InputStream *in, char readHints, short lsb, short advanceWidth, short topBearing, short advanceHeight)
{
	GlyphClass *g;
	int ncont, np, i, n, hi;
	unsigned short flags;
	short last, x, yv, *xs, *ys;
	unsigned char *fl;
	unsigned short *buf;

	g = (GlyphClass *)tsi_AllocCache(mem, 0x78, 0);
	g->mem = mem;
	g->ep = 0; g->sp = 0;
	g->compData = 0; g->f54 = 0; g->f50 = 0;
	ncont = ReadInt16(in);
	g->numContours = ncont;
	g->xmin = ReadInt16(in);
	g->ymin = ReadInt16(in);
	g->xmax = ReadInt16(in);
	g->ymax = ReadInt16(in);
	np = 0;
	g->compLen = 0;
	g->hintLen = 0;
	g->hints = 0;
	g->f0c = 0;
	g->f10 = 0;
	g->f34 = 2;
	g->contourCount4 = 0;
	g->pointCount8 = 0;
	if (ncont < 0) {
		// composite glyph: copy the component records
		g->compCap = 0x400;
		n = 0;
		buf = (unsigned short *)tsi_AllocMem(g->mem, 0x800);
		do {
			if (n >= g->compCap - 10) {
				g->compCap = g->compCap + g->compCap / 2;
				buf = (unsigned short *)tsi_ReAllocMem(g->mem, buf, g->compCap * 2);
			}
			flags = ReadInt16(in);
			hi = (flags & 0x100) >> 8;
			buf[n++] = flags;
			buf[n++] = ReadInt16(in);
			{
				short a = ReadInt16(in);
				if (flags & 1) {
					buf[n++] = a;
					a = ReadInt16(in);
				}
				buf[n++] = a;
			}
			if (flags & 8) {
				buf[n++] = ReadInt16(in);
			} else if (flags & 0x40) {
				buf[n++] = ReadInt16(in);
				buf[n++] = ReadInt16(in);
			} else if (flags & 0x80) {
				buf[n++] = ReadInt16(in);
				buf[n++] = ReadInt16(in);
				buf[n++] = ReadInt16(in);
				buf[n++] = ReadInt16(in);
			}
		} while (flags & 0x20);
		g->hintLen = 0;
		if (hi) {
			g->hintLen = ReadInt16(in);
			if (readHints) {
				if (g->hintLen > 0) {
					g->hints = (unsigned char *)tsi_AllocCache(g->mem, g->hintLen, 3);
					ReadSegment(in, g->hints, g->hintLen);
				}
			} else {
				in->pos += g->hintLen;
				g->hintLen = 0;
			}
		}
		GlyphAllocPoints(g, 0);
		xs = g->x;
		ys = g->y;
		g->compLen = n;
		g->compData = buf;
		np = 0;
	} else if (ncont > 0) {
		last = 0;
		if (ncont <= 8) {
			g->sp = g->sp0;
			g->ep = g->ep0;
		} else {
			g->sp = (short *)tsi_AllocMem(g->mem, ncont * 4);
			g->ep = g->sp + ncont;
		}
		for (i = 0; i < ncont; i++) {
			g->sp[i] = last;
			g->ep[i] = ReadInt16(in);
			last = g->ep[i] + 1;
		}
		np = last;
		g->hintLen = ReadInt16(in);
		if (readHints) {
			if (g->hintLen > 0) {
				g->hints = (unsigned char *)tsi_AllocCache(g->mem, g->hintLen, 3);
				ReadSegment(in, g->hints, g->hintLen);
			}
		} else {
			in->pos += g->hintLen;
			g->hintLen = 0;
		}
		GlyphAllocPoints(g, np);
		xs = g->x;
		ys = g->y;
		fl = g->onCurve;
		i = 0;
		g->contourCount4 = ncont;
		g->pointCount8 = np;
		// flags with repeat counts
		while (i < np) {
			uint8 f = ReadUByte(in);
			fl[i++] = f;
			if (f & 8) {
				int rep = ReadUByte(in);
				while (rep-- > 0) {
					if (i >= np) break;
					fl[i++] = f;
				}
			}
		}
		// x coordinates
		x = 0;
		for (i = 0; i < np; i++) {
			uint8 f = fl[i];
			if (f & 2) {
				if (f & 0x10) x += RUB(in);
				else x -= RUB(in);
			} else if (!(f & 0x10)) {
				int h = RUB(in) << 8;
				x += (short)(h | RUB(in));
			}
			xs[i] = x;
		}
		// y coordinates (and clear all flag bits except on-curve)
		yv = 0;
		for (i = 0; i < np; i++) {
			uint8 f = fl[i];
			fl[i] = f & 1;
			if (f & 4) {
				if (f & 0x20) yv += RUB(in);
				else yv -= RUB(in);
			} else if (!(f & 0x20)) {
				int h = RUB(in) << 8;
				yv += (short)(h | RUB(in));
			}
			ys[i] = yv;
		}
	} else {
		g->numPoints = 0;
		return g;
	}
	// four phantom points
	ys[np] = 0;
	xs[np] = g->xmin - lsb;
	ys[np + 1] = 0;
	xs[np + 1] = xs[np] + advanceWidth;
	ys[np + 2] = g->ymax + topBearing;
	xs[np + 2] = (xs[np] + xs[np + 1]) >> 1;
	ys[np + 3] = ys[np + 2] - advanceHeight;
	xs[np + 3] = xs[np + 2];
	g->numPoints = np;
	return g;
}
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
			unsigned long start = t->loca->offsets[glyphIndex];
			unsigned long end = t->loca->offsets[glyphIndex + 1];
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
					g = NewSimpleGlyph(t->mem, in, flag, lsb, adv, vadv, vtop);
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
// improves: 0089C590 0089B853
