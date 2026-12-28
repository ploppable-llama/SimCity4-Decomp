// flags: o1
// Font scaler: loads, scales, hints and renders one glyph. A compound glyph renders its parts by calling this function again.
// Names inferred. The statics take register arguments in the original.
#include <setjmp.h>
typedef unsigned long uint32;
struct tsiMemObject {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
void tsi_Assert(tsiMemObject *t, int err);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
long FixMul16(long a, long b);
long FixDiv16(long a, long b);
extern "C" void Done_8a2c7d(void *g);

struct GlyphFlags              // one bit per glyph
{
	char pad_0x0[0x10];
	unsigned char *noRowDropout;       // +0x10
	unsigned char *noColumnDropout;    // +0x14
};

struct AxisScale               // how font units become 26.6 pixels
{
	short factor;                      // +0x00
	short shift;                       // +0x02
	long divisor;                      // +0x04
	long rounding;                     // +0x08
	long fixedScale;                   // +0x0C
	short mode;                        // +0x10 (0 shift, 1 divide, 2 multiply)
};

struct FontHeader              // the 'head' table
{
	char pad_0x0[0x32];
	unsigned short lowestRecPPEM;      // +0x32
	char pad_0x34[0x38 - 0x34];
	short glyphDataFormat;             // +0x38
};

struct Hints                   // hinting context, 008A6CF5
{
	char pad_0x0[0x7c];
	unsigned long flags;               // +0x7C
};

struct Type1Font
{
	char pad_0x0[0x114];
	long blueValues[14];               // +0x114
	long blueValueCount;               // +0x14C
	long blueFuzz;                     // +0x150
	long blueShift;                    // +0x154
	long blueScale;                    // +0x158
	long stemSnapH[12];                // +0x15C
	long stemSnapHCount;               // +0x18C
	long stemSnapV[12];                // +0x190
	long stemSnapVCount;               // +0x1C0
	long standardHW;                   // +0x1C4
	long standardVW;                   // +0x1C8
};

struct Font
{
	char pad_0x0[0x20 - 0x0];
	Type1Font *type1;                  // +0x20
	char pad_0x24[0x30 - 0x24];
	Hints *hints;                      // +0x30
	void *type1Hints;                  // +0x34
	char pad_0x38[0x3c - 0x38];
	FontHeader *head;                  // +0x3C
	char pad_0x40[0xa8 - 0x40];
	long xScale;                       // +0xA8
	long yScale;                       // +0xAC
};

struct Glyph
{
	char pad_0x0[0xc - 0x0];
	long colourBits;                   // +0xC
	char pad_0x10[0x34 - 0x10];
	unsigned char curveKind;           // +0x34
	char pad_0x35[0x36 - 0x35];
	short contourCount;                // +0x36
	short pointCount;                  // +0x38
	char pad_0x3a[0x3c - 0x3a];
	short *startPoints;                // +0x3C
	short *endPoints;                  // +0x40
	short *originalX;                  // +0x44
	short *originalY;                  // +0x48
	unsigned char *onCurve;            // +0x4C
	long *x;                           // +0x50
	long *y;                           // +0x54
	short *components;                 // +0x58
	char pad_0x5c[0x64 - 0x5c];
	void *instructions;                // +0x64
	long instructionSize;              // +0x68
	char pad_0x6c[0x74 - 0x6c];
	unsigned char gridFit;             // +0x74
	char pad_0x75[0x76 - 0x75];
	unsigned short index;              // +0x76
};

struct ScanConverter
{
	long left;                         // +0x0
	long right;                        // +0x4
	long bottom;                       // +0x8
	long top;                          // +0xC
	long top26;                        // +0x10
	long left26;                       // +0x14
	long rowBytes;                     // +0x18
	void *bitmap;                      // +0x1C
	long ownsBitmap;                   // +0x20
	char pad_0x24[0x220c - 0x24];
	long rowDropoutUsed;               // +0x220C
	long columnDropoutUsed;            // +0x2210
};

struct T2K                     // the scaler
{
	char pad_0x0[0x4 - 0x0];
	tsiMemObject *mem;                 // +0x4
	long m00;                          // +0x8
	long m01;                          // +0xC
	long m10;                          // +0x10
	long m11;                          // +0x14
	GlyphFlags *glyphFlags;            // +0x18
	long isIdentity;                   // +0x1C
	long allocateContext;              // +0x20
	long allocate;                     // +0x24
	long useAllocate;                  // +0x28
	char pad_0x2c[0x30 - 0x2c];
	long ownsBitmap;                   // +0x30
	long ownsSecondBitmap;             // +0x34
	char pad_0x38[0x48 - 0x38];
	long expand;                       // +0x48
	long remap;                        // +0x4C
	char pad_0x50[0xd0 - 0x50];
	long advanceX;                     // +0xD0
	long advanceY;                     // +0xD4
	long linearAdvanceX;               // +0xD8
	long linearAdvanceY;               // +0xDC
	long top26;                        // +0xE0
	long left26;                       // +0xE4
	char pad_0xe8[0xec - 0xe8];
	long verticalAdvanceX;             // +0xEC
	long verticalAdvanceY;             // +0xF0
	long linearVerticalX;              // +0xF4
	long linearVerticalY;              // +0xF8
	long verticalTop26;                // +0xFC
	long verticalLeft26;               // +0x100
	Glyph *glyph;                      // +0x104
	unsigned short glyphIndex;         // +0x108
	char pad_0x10a[0x10c - 0x10a];
	long width;                        // +0x10C
	long height;                       // +0x110
	long rowBytes;                     // +0x114
	void *bitmap;                      // +0x118
	void *secondBitmap;                // +0x11C
	char pad_0x120[0x124 - 0x120];
	long xPixelsPerEm;                 // +0x124
	long yPixelsPerEm;                 // +0x128
	char pad_0x12c[0x134 - 0x12c];
	long xLinearScale;                 // +0x134
	long yLinearScale;                 // +0x138
	AxisScale xScale;                  // +0x13C
	AxisScale yScale;                  // +0x150
	long flatness;                     // +0x164
	long hintedXPixels;                // +0x168
	long hintedYPixels;                // +0x16C
	unsigned char isHinted;            // +0x170
	char pad_0x171[0x174 - 0x171];
	long fontKind;                     // +0x174
	char pad_0x178[0x17c - 0x178];
	short unitsPerEm;                  // +0x17C
	char pad_0x17e[0x180 - 0x17e];
	Font *font;                        // +0x180
};

void T2K_E2DA(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd);
inline long ScaleRounded(long ppem, long v, short upem) { return (ppem * v * 64 + (upem >> 1)) / upem; }
inline void ScaleInPlace(long *v, long ppem, short upem) { *v = (ppem * *v * 64 + (upem >> 1)) / upem; }
extern "C" {
Glyph *LoadGlyph_89c590(Font *f, long code, int hint, short *advance, short *verticalAdvance);
void Adv_89d610(Font *f, long code);
unsigned short CharToGlyph_89d5d9(Font *f, long ch);
void Hint_8a707c(void *h, long xp, long yp);
void TTHint_8a7327(void *h, Glyph *g);
void T1Init_8a4036(void *h, long xp, long yp);
void T1Set_8a69f9(void *h, long blueValueCount, long blueFuzz, long blueScale, long blueShift, long *blueValues, long standardVW, long standardHW,
	long *stemSnapV, long *stemSnapH, long stemSnapVCount, long stemSnapHCount);
void T1Run_8a407d(void *h, long n, int k, Glyph *g);
void Merge_8a28f8(Glyph **acc, Glyph *g, unsigned short flags, long a, long b);
ScanConverter *Scan_8aa8f0(tsiMemObject *mem, unsigned short contourCount, short *startPoints, short *endPoints, long *x, long *y, unsigned char *onCurve, unsigned char grey,
	unsigned char curveKind, unsigned char rowDropout, unsigned char columnDropout, int dropoutA, int dropoutB, long flatness);
void Fin_8aab3e(ScanConverter *o, unsigned char isSmallHinted, unsigned char options, long allocate, long context, long expand, long remap, long widen);
void DelObj_8ab42b(ScanConverter *o);
}
#pragma code_seg(".text$0089E1F5")
static void T2K_Release(int level, T2K *t)
{
	Done_8a2c7d(t->glyph);
	t->glyph = 0;
	if (level > 0) {
		if (t->bitmap != 0 && t->ownsBitmap != 0) {
			if (t->bitmap == t->mem->cache[5])
				t->mem->cacheInUse[5] = 1;
			else
				tsi_DeAllocMem(t->mem, t->bitmap);
			t->bitmap = 0;
			if (level > 99 && t->mem->cacheSize[5] > 0x100) {
				tsi_DeAllocMem(t->mem, t->mem->cache[5]);
				t->mem->cache[5] = 0;
				t->mem->cacheSize[5] = 0;
				t->mem->cacheInUse[5] = 1;
			}
		}
		if (t->secondBitmap != 0 && t->ownsSecondBitmap != 0) {
			tsi_DeAllocMem(t->mem, t->secondBitmap);
			t->secondBitmap = 0;
		}
	}
}
#pragma code_seg(".text$0089D9D9")
static void T2K_CheckPpem(T2K *t)
{
	if (t->hintedXPixels != t->xPixelsPerEm || t->hintedYPixels != t->yPixelsPerEm) {
		Font *f = t->font;
		if (f->hints) {
			t->isHinted = 0;
			Hint_8a707c(f->hints, t->xPixelsPerEm, t->yPixelsPerEm);
		}
		t->hintedXPixels = t->xPixelsPerEm;
		t->hintedYPixels = t->yPixelsPerEm;
	}
}
#pragma code_seg(".text$0089DA33")
static void T2K_ScaleArr(short *src, long *dst, AxisScale *s, int n)
{
	short a = s->factor; long rnd = s->rounding; int i; int j;
	switch (s->mode) {
	case 0: {
		short sh = s->shift;
		for (j = 0; j < n; j++)
			dst[j] = (src[j] * a + rnd) >> sh;
		break; }
	case 1: {
		long den = s->divisor;
		for (i = 0; i < n; i++) {
			long q;
			long v = src[i] * a;
			if (v >= 0) q = (v + rnd) / den; else q = -((rnd - v) / den);
			dst[i] = q;
		}
		break; }
	case 2: {
		long fx = s->fixedScale;
		for (i = 0; i < n; i++)
			dst[i] = FixMul16(fx, src[i]);
		break; }
	}
}
#pragma code_seg(".text$0089DAEC")
static void T2K_SetMatrix(T2K *t, int flag, long *m, long xp, long yp)
{
	t->m00 = m[0];
	t->m01 = m[1];
	t->m10 = m[2];
	t->m11 = m[3];
	t->isIdentity = (t->m00 == 0x10000 && t->m01 == 0 && t->m10 == 0 && t->m11 == 0x10000);
	t->xPixelsPerEm = xp;
	t->yPixelsPerEm = yp;
	if (flag)
		T2K_CheckPpem(t);
}
#pragma code_seg(".text$0089E2DA")
void T2K_E2DA(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short options)
{
	int isTrueType = 0, isType1 = 0, dropoutA = 1, dropoutB = 0;
	int i;
	int hint = options & 0x80;
	Glyph *g;
	short advance, verticalAdvance;
	long *x, *y;
	int n, n4;
	unsigned short upem;
	long sxp, syp;          // compound glyph: pixels per em; later: the two shear terms of the matrix
	if (hint) {
		Font *font = t->font;
		FontHeader *head = font->head;
		if (head != 0 && (head->glyphDataFormat < 0x7d0 || head->glyphDataFormat > 0x7d2))
			isTrueType = 1;
		else
			isTrueType = 0;
		isType1 = font->type1 != 0;
		options &= 0xfffe;
		if (isTrueType) {
			if (t->xPixelsPerEm < head->lowestRecPPEM || t->yPixelsPerEm < head->lowestRecPPEM) {
				hint = 0;
				options &= 0xff7f;
				dropoutB = 1;
			}
		} else if (!isType1) {
			hint = 0;
			options &= 0xff7f;
		} else
			dropoutB = 1;
	}
	if (grey > 5) tsi_Assert(t->mem, 0x2713);
	upem = t->unitsPerEm;
	T2K_Release(1, t);
	t->font->xScale = t->xScale.fixedScale;
	t->font->yScale = t->yScale.fixedScale;
	if (options & 8) {
		g = LoadGlyph_89c590(t->font, code, hint, &advance, &verticalAdvance);
		Adv_89d610(t->font, code);
		if (level == 0) t->glyphIndex = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(t->font, CharToGlyph_89d5d9(t->font, code), hint, &advance, &verticalAdvance);
		if (level == 0) t->glyphIndex = g->index;
	}
	if (g == 0) tsi_Assert(t->mem, 0x2715);
	t->glyph = g;
	if (g->contourCount < 0) {
		void *savedInstructions;
		long savedInstructionSize;
		short *components, *p;
		long savedMatrix[4];
		Glyph *joined = 0;
		unsigned short allFlags = 0;
		unsigned short flags;
		unsigned short partOptions;
		int partLevel;
		components = g->components;
		savedInstructions = g->instructions;
		savedInstructionSize = g->instructionSize;
		g->components = 0;
		g->instructions = 0;
		g->instructionSize = 0;
		savedMatrix[0] = t->m00; savedMatrix[1] = t->m01; savedMatrix[2] = t->m10; savedMatrix[3] = t->m11;
		sxp = t->xPixelsPerEm;
		syp = t->yPixelsPerEm;
		partOptions = (unsigned char)((options & 0x9d) | 0xc);
		if (t->fontKind == 2) partOptions &= 0xfdfe;
		partLevel = level + 1;
		p = components;
		do {
			long partGlyph, offsetX, offsetY;
			long partMatrix[4];
			flags = (unsigned short)*p++;
			partGlyph = (unsigned short)*p++;
			allFlags |= flags;
			if (flags & 1) {
				offsetX = *p++;
				offsetY = *p++;
			} else {
				offsetX = *p++;
				if (flags & 2) {
					offsetY = (signed char)offsetX;
					offsetX = offsetX >> 8;
				} else {
					offsetY = offsetX & 0xff;
					offsetX = (offsetX >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				ScaleInPlace(&offsetX, t->xPixelsPerEm, t->unitsPerEm);
				ScaleInPlace(&offsetY, t->yPixelsPerEm, t->unitsPerEm);
			}
			if (flags & 8) {
				partMatrix[0] = partMatrix[3] = (long)*p++ << 2;
				partMatrix[2] = partMatrix[1] = 0;
			} else if (flags & 0x40) {
				partMatrix[0] = (long)*p++ << 2;
				partMatrix[3] = (long)*p++ << 2;
				partMatrix[2] = partMatrix[1] = 0;
			} else if (flags & 0x80) {
				partMatrix[0] = (long)*p++ << 2;
				partMatrix[2] = (long)*p++ << 2;
				partMatrix[1] = (long)*p++ << 2;
				partMatrix[3] = (long)*p++ << 2;
			} else {
				partMatrix[0] = partMatrix[3] = 0x10000;
				partMatrix[2] = partMatrix[1] = 0;
			}
			T2K_SetMatrix(t, 0, partMatrix, t->xPixelsPerEm, t->yPixelsPerEm);
			T2K_E2DA(t, partGlyph, partLevel, xFrac, yFrac, 0, partOptions);
			T2K_SetMatrix(t, 0, savedMatrix, sxp, syp);
			Merge_8a28f8(&joined, t->glyph, flags, offsetX, offsetY);
			if (joined != t->glyph)
				Done_8a2c7d(t->glyph);
			t->glyph = 0;
		} while (flags & 0x20);
		t->glyph = g = joined;
		if (g->instructions == t->mem->cache[3])
			t->mem->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(t->mem, g->instructions);
		g->instructions = savedInstructions;
		g->instructionSize = savedInstructionSize;
		tsi_DeAllocMem(t->mem, components);
		x = g->x;
		y = g->y;
		n = g->pointCount;
		n4 = n + 4;
		if (!(allFlags & 0x200)) {
			g->originalX[n] = 0;
			g->originalX[g->pointCount + 1] = g->originalX[t->glyph->pointCount] + advance;
			g->x[g->pointCount + 1] =
				ScaleRounded(t->xPixelsPerEm, g->originalX[g->pointCount + 1], t->unitsPerEm);
			if (options & 0x81) {
				g->x[g->pointCount + 1] += 0x20;
				g->x[g->pointCount + 1] &= ~0x3f;
			}
			g->x[g->pointCount] = 0;
		}
		if (options & 0x80) {
			long sx = FixDiv16(upem, t->xPixelsPerEm << 6);
			long sy = FixDiv16(upem, t->yPixelsPerEm << 6);
			n = g->pointCount;
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long unitY, unitX;
				unitX = FixMul16(xx, sx);
				unitY = FixMul16(yy, sy);
				g->originalX[i] = unitX;
				g->originalY[i] = unitY;
			}
			if (hint && isTrueType)
				TTHint_8a7327(t->font->hints, g);
		}
	} else {
		n = g->pointCount;
		n4 = n + 4;
		x = g->x;
		y = g->y;
		if (hint && !(options & 0x10) && n > 0) {
			if (isTrueType) {
				T2K_ScaleArr(g->originalX, x, &t->xScale, n4);
				T2K_ScaleArr(g->originalY, y, &t->yScale, n4);
				TTHint_8a7327(t->font->hints, g);
			}
			if (isType1) {
				T1Init_8a4036(t->font->type1Hints, t->xPixelsPerEm, t->yPixelsPerEm);
				T1Set_8a69f9(t->font->type1Hints, t->font->type1->blueValueCount, t->font->type1->blueFuzz, t->font->type1->blueScale, t->font->type1->blueShift,
					t->font->type1->blueValues, t->font->type1->standardVW, t->font->type1->standardHW, t->font->type1->stemSnapV, t->font->type1->stemSnapH,
					t->font->type1->stemSnapVCount, t->font->type1->stemSnapHCount);
				T1Run_8a407d(t->font->type1Hints, n, 4, g);
			}
		} else {
			T2K_ScaleArr(g->originalX, x, &t->xScale, n4);
			T2K_ScaleArr(g->originalY, y, &t->yScale, n4);
			if (options & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	t->linearAdvanceX = (unsigned long)(unsigned short)advance << 16;
	t->linearAdvanceY = 0;
	t->linearVerticalY = (unsigned long)(unsigned short)verticalAdvance << 16;
	t->linearVerticalX = 0;
	if (level == 0) {
		int centre;
		long origin;
		if ((options & 0x140) && !hint) centre = 1; else centre = 0;
		origin = x[n];
		if (origin != 0) {
			for (i = 0; i < n4; i++) x[i] -= origin;
		}
		origin = y[n];
		if (origin != 0) {
			for (i = 0; i < n4; i++) y[i] -= origin;
		}
		if (!(options & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long shift = (nx1 - x1 - x0 + nx0) >> 1;
				if (shift) {
					for (i = 0; i < n; i++) x[i] += shift;
				}
			}
		}
	}
	t->linearAdvanceX = FixMul16(t->linearAdvanceX, t->xLinearScale);
	t->linearVerticalY = FixMul16(t->linearVerticalY, t->yLinearScale);
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (t->isIdentity == 0) {
			long m00, m11;
			m00 = t->m00; syp = t->m01; sxp = t->m10; m11 = t->m11;
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long advance0 = t->linearAdvanceX;
				t->linearAdvanceX = FixMul16(m00, advance0);
				t->linearAdvanceY = FixMul16(sxp, advance0);
			}
			{
				long verticalAdvance0 = t->linearVerticalY;
				t->linearVerticalX = FixMul16(syp, verticalAdvance0);
				t->linearVerticalY = FixMul16(m11, verticalAdvance0);
			}
		}
		t->advanceX = *px1 - *px0;
		t->advanceY = *py1 - *py0;
		t->verticalAdvanceX = *px2 - *px3;
		t->verticalAdvanceY = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		t->secondBitmap = 0;
		t->bitmap = 0;
		t->rowBytes = 0;
		t->width = 0;
		t->height = 0;
		t->top26 = 0;
		t->left26 = 0;
		t->verticalTop26 = 0;
		t->verticalLeft26 = 0;
		g->gridFit = 1;
		{
			long limit = 0xff;
			if (hint && isTrueType) {
				unsigned long flags7c;
				if (t->isIdentity != 0) {
					flags7c = t->font->hints->flags;
					if ((flags7c & 0xff) != 0xff) limit = flags7c & 0xff;
					if (flags7c & 0x2000) limit = 0;
				}
				flags7c = t->font->hints->flags;
				dropoutA = (flags7c >> 17) & 1;
				g->gridFit = (flags7c >> 16) & 1;
				dropoutB = (flags7c >> 18) & 1;
			}
			if (t->xPixelsPerEm > limit) g->gridFit = 0;
		}
		if ((options & 2) && g->pointCount > 0) {
			unsigned char isSmallHinted, columnDropout, rowDropout;
			ScanConverter *o = 0;
			unsigned short index;
			if (t->isHinted && (options & 1) && t->hintedXPixels <= 0x18) isSmallHinted = 1; else isSmallHinted = 0;
			if (g->colourBits <= 0) {
				columnDropout = rowDropout = g->gridFit;
				index = t->glyphIndex;
				if (grey == 0 && t->isIdentity != 0 && rowDropout != 0 && index < 0x800) {
					if (t->glyphFlags->noRowDropout[index >> 3] & (1 << (index & 7))) rowDropout = 0;
					if (t->glyphFlags->noColumnDropout[index >> 3] & (1 << (index & 7))) columnDropout = 0;
				}
				int widen = 0;
				if (options & 0x100) widen = 1;
				o = Scan_8aa8f0(t->mem, g->contourCount, g->startPoints, g->endPoints, x, y,
					g->onCurve, grey, g->curveKind, rowDropout, columnDropout, dropoutA, dropoutB, t->flatness);
				if (t->useAllocate)
					Fin_8aab3e(o, isSmallHinted, (unsigned char)options & ~0xdf, t->allocate, t->allocateContext, t->expand, t->remap, widen);
				else
					Fin_8aab3e(o, isSmallHinted, (unsigned char)options & ~0xdf, 0, 0, t->expand, t->remap, widen);
				t->ownsBitmap = o->ownsBitmap;
				t->width = o->right - o->left;
				t->height = o->top - o->bottom;
				t->top26 = o->top26;
				t->left26 = o->left26;
				t->verticalTop26 = o->top26;
				t->verticalLeft26 = o->left26;
				t->rowBytes = o->rowBytes;
				if (grey == 0 && t->isIdentity != 0 && !(options & 0x20)) {
					if (o->rowDropoutUsed == 0 && index < 0x800)
						t->glyphFlags->noRowDropout[index >> 3] |= 1 << (index & 7);
					if (o->columnDropoutUsed == 0 && index < 0x800)
						t->glyphFlags->noColumnDropout[index >> 3] |= 1 << (index & 7);
				}
			}
			t->verticalLeft26 -= *px2;
			t->verticalTop26 -= *py2;
			if (g->colourBits <= 0) {
				t->bitmap = o->bitmap;
				o->bitmap = 0;
				t->secondBitmap = 0;
			}
			if (*px0 != 0) t->left26 -= *px0;
			if (*py0 != 0) t->top26 -= *py0;
			t->left26 &= ~0x3f;
			t->top26 &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(options & 4)) {
		Done_8a2c7d(t->glyph);
		t->glyph = 0;
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0089E2DA
// needs-merge-with: src/o1/_unsorted/SUB12271752_0089D9D9_MU.cpp src/o1/_unsorted/T2K_api_ok.cpp
