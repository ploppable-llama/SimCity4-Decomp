// flags: o1
// Origin: Type Solutions T2K font scaler, t2k.c (names inferred).
// The new-transformation entry and the helpers of it and of T2K_RenderGlyph: file-static, with register arguments in the original.
#include <setjmp.h>

struct tMemObject_0089DC9A { char pad_0x00[0x10]; jmp_buf env; };
struct tBitSet_0089DC9A
{
	tMemObject_0089DC9A *mem;
	long xPpem, yPpem;           // the size the bits were made for, -1: none
	long size;                   // +0x0c, bytes of both halves
	unsigned char *start;        // +0x10
	unsigned char *middle;       // +0x14
};
struct tType1_0089DC9A { char pad_0x000[0x204]; long m00, m01, m10, m11; };   // +0x204, font matrix
struct Font_0089D9D9
{
	char pad_0x00[0x20];
	tType1_0089DC9A *type1;      // +0x20
	void *bitmapTable;           // +0x24, made from the EBLC or bloc table
	void *bitmapScaleTable;      // +0x28, made from the EBSC table
	char pad_0x2c[4];
	void *hinter;                // +0x30
	char pad_0x34[0x78 - 0x34];
	short underlinePosition;     // +0x78
	char pad_0x7a[0x84 - 0x7a];
	long xPpem, yPpem;           // +0x84
};
struct tPoint_0089DC9A { long x, y; };
struct Sc_0089D9D9 { short a, b; long den, rnd, fx; short mode; };   // scale factor in one of three forms
struct tLine_0089DC9A            // line metrics, scaled
{
	long valid;
	tPoint_0089DC9A ascent, descent, lineGap, advanceMax, caret;
};
struct tRawLine_0089DC9A         // line metrics: font units, or pixels from the bitmap table
{
	long valid;
	short ascent, descent, lineGap, advanceMax;
	long caretX, caretY;
	short extra[2];              // underline position and thickness
};
struct T2K_0089D9D9
{
	long stamp;
	tMemObject_0089DC9A *mem;    // +0x04
	long matrix[4];              // +0x08
	tBitSet_0089DC9A *bits;      // +0x18
	long isIdentity;             // +0x1c
	char pad_0x20[0x64 - 0x20];
	tLine_0089DC9A horizontal;   // +0x64
	tPoint_0089DC9A extra[2];    // +0x90
	tLine_0089DC9A vertical;     // +0xa0
	char pad_0xcc[0x124 - 0xcc];
	long xPpem, yPpem;           // +0x124
	long xScale, yScale;         // +0x12c
	long xMul, yMul;             // +0x134
	Sc_0089D9D9 xFix, yFix; // +0x13c, +0x150
	long pixelSize;              // +0x164
	long hintXPpem, hintYPpem;   // +0x168
	unsigned char hinted;        // +0x170
	char pad_0x171[7];
	long useTable;               // +0x178
	unsigned short unitsPerEm;   // +0x17c
	char pad_0x17e[2];
	Font_0089D9D9 *font;        // +0x180
};
long FixMul16(long a, long b);        // 0x008A1C52
long FixDiv16_0089DC9A(long a, long b);        // 0x008A1D6C
long Length_0089DC9A(long x, long y);          // 0x008A1E46
void Assert_0089DC9A(tMemObject_0089DC9A *mem, int error);     // 0x0089A578
void FreeAll_0089DC9A(tMemObject_0089DC9A *mem);               // 0x0089A632
void *AllocMem_0089DC9A(tMemObject_0089DC9A *mem, unsigned long size);   // 0x0089A670
unsigned short GetUnitsPerEm_0089DC9A(Font_0089D9D9 *font);   // 0x0089C1FF
long GetGlyphLimit_0089DC9A(Font_0089D9D9 *font);             // 0x0089C567
void GetLineMetrics_0089DC9A(Font_0089D9D9 *font, tRawLine_0089DC9A *horizontal, tRawLine_0089DC9A *vertical);   // 0x0089C8DA
void GetTableMetrics_0089DC9A(void *table, void *scaleTable, long xPpem, long yPpem, tRawLine_0089DC9A *horizontal, tRawLine_0089DC9A *vertical);   // 0x008A88F0
void MakeFixRec_0089DC9A(long ppem, long unitsPerEm, Sc_0089D9D9 *fix);   // 0x0089AF4E
void ScaleX_0089DC9A(T2K_0089D9D9 *t, short value, long *x, long *y);         // 0x0089DB4B
void ScaleY_0089DC9A(T2K_0089D9D9 *t, short value, long *x, long *y);         // 0x0089DB9C
extern "C" void Hint_8a707c(void *hinter, long xPpem, long yPpem);    // 0x008A707C

#pragma code_seg(".text$0089D891")
static __declspec(noinline) tBitSet_0089DC9A *NewBitSet_0089DC9A(tMemObject_0089DC9A *mem, long count)
{
	tBitSet_0089DC9A *bits = (tBitSet_0089DC9A *)AllocMem_0089DC9A(mem, sizeof(tBitSet_0089DC9A));
	bits->yPpem = -1;
	bits->xPpem = -1;
	bits->mem = mem;
	if (count > 0x800)
		count = 0x800;
	bits->size = ((count + 7) >> 3) * 2;
	bits->start = (unsigned char *)AllocMem_0089DC9A(mem, bits->size);
	bits->middle = bits->start + (bits->size >> 1);
	return bits;
}
#pragma code_seg(".text$0089D9D9")
static __declspec(noinline) void T2K_CheckPpem_0089D9D9(T2K_0089D9D9 *t)
{
	if (t->hintXPpem != t->xPpem || t->hintYPpem != t->yPpem)
	{
		Font_0089D9D9 *font = t->font;
		if (font->hinter)
		{
			t->hinted = 0;
			Hint_8a707c(font->hinter, t->xPpem, t->yPpem);
		}
		t->hintXPpem = t->xPpem;
		t->hintYPpem = t->yPpem;
	}
}
#pragma code_seg(".text$0089DA33")
static __declspec(noinline) void T2K_ScaleArr_0089D9D9(short *src, long *dst, Sc_0089D9D9 *s, int n)
{
	short a = s->a; long rnd = s->rnd; int i; int j;
	switch (s->mode) {
	case 0: {
		short sh = s->b;
		for (j = 0; j < n; j++)
			dst[j] = (src[j] * a + rnd) >> sh;
		break; }
	case 1: {
		long den = s->den;
		for (i = 0; i < n; i++) {
			long q;
			long v = src[i] * a;
			if (v >= 0) q = (v + rnd) / den; else q = -((rnd - v) / den);
			dst[i] = q;
		}
		break; }
	case 2: {
		long fx = s->fx;
		for (i = 0; i < n; i++)
			dst[i] = FixMul16(fx, src[i]);
		break; }
	}
}
#pragma code_seg(".text$0089DAEC")
static __declspec(noinline) void T2K_SetMatrix_0089D9D9(T2K_0089D9D9 *t, int hint, long *matrix, long xPpem, long yPpem)
{
	t->matrix[0] = matrix[0];
	t->matrix[1] = matrix[1];
	t->matrix[2] = matrix[2];
	t->matrix[3] = matrix[3];
	t->isIdentity = (t->matrix[0] == 0x10000 && t->matrix[1] == 0 && t->matrix[2] == 0 && t->matrix[3] == 0x10000);
	t->xPpem = xPpem;
	t->yPpem = yPpem;
	if (hint)
		T2K_CheckPpem_0089D9D9(t);
}
#pragma code_seg(".text$0089DBEB")
// Multiplies the caller's matrix with the font matrix of a Type 1 font.
static __declspec(noinline) void ApplyFontMatrix_0089DC9A(Font_0089D9D9 *font, long *matrix)
{
	if (font->type1)
	{
		matrix[0] = FixMul16(matrix[2], font->type1->m01) + FixMul16(matrix[0], font->type1->m00);
		matrix[2] = FixMul16(matrix[2], font->type1->m11) + FixMul16(matrix[0], font->type1->m10);
		matrix[1] = FixMul16(matrix[3], font->type1->m01) + FixMul16(matrix[1], font->type1->m00);
		matrix[3] = FixMul16(matrix[3], font->type1->m11) + FixMul16(matrix[1], font->type1->m10);
	}
}
#pragma code_seg(".text$0089DC9A")
void NewTransformation_0089DC9A(T2K_0089D9D9 *t, int hint, long xRes, long yRes, long *matrix, int useTable, int *error)
{
	tRawLine_0089DC9A horizontal, vertical;
	long xLength, yLength, xScale, yScale, emSize, pixelSize;
	unsigned short unitsPerEm;
	int isRaw;

	*error = setjmp(t->mem->env);
	if (*error == 0)
	{
		if (!matrix)
			Assert_0089DC9A(t->mem, 0x2711);
		if (xRes <= 0 || yRes <= 0)
			Assert_0089DC9A(t->mem, 0x2712);
		ApplyFontMatrix_0089DC9A(t->font, matrix);
		t->unitsPerEm = unitsPerEm = GetUnitsPerEm_0089DC9A(t->font);
		if (matrix[2] != 0 && matrix[1] != 0)
		{
			xLength = Length_0089DC9A(matrix[0], matrix[2]);
			yLength = Length_0089DC9A(matrix[1], matrix[3]);
		}
		else
		{
			xLength = matrix[0];
			if (xLength < 0)
				xLength = -xLength;
			yLength = matrix[3];
			if (yLength < 0)
				yLength = -yLength;
		}
		xScale = FixMul16(xLength, (xRes << 16) / 72);
		yScale = FixMul16(yLength, (yRes << 16) / 72);
		t->xScale = xScale;
		t->yScale = yScale;
		emSize = unitsPerEm;
		t->xMul = FixDiv16_0089DC9A(t->xScale, emSize << 16);
		t->yMul = FixDiv16_0089DC9A(t->yScale, emSize << 16);
		xScale = (xScale + 0x8000) >> 16;
		yScale = (yScale + 0x8000) >> 16;
		if (xScale > 0 && yScale > 0)
		{
			matrix[0] = FixDiv16_0089DC9A(matrix[0], xLength);
			matrix[2] = FixDiv16_0089DC9A(matrix[2], xLength);
			matrix[3] = FixDiv16_0089DC9A(matrix[3], yLength);
			matrix[1] = FixDiv16_0089DC9A(matrix[1], yLength);
		}
		else
		{
			matrix[0] = 0;
			matrix[2] = 0;
			matrix[3] = 0;
			matrix[1] = 0;
		}
		if (t->font)
		{
			t->font->xPpem = xScale;
			t->font->yPpem = yScale;
		}
		T2K_SetMatrix_0089D9D9(t, hint, matrix, xScale, yScale);
		MakeFixRec_0089DC9A(xScale, emSize, &t->xFix);
		MakeFixRec_0089DC9A(yScale, emSize, &t->yFix);
		if (!t->bits)
			t->bits = NewBitSet_0089DC9A(t->mem, GetGlyphLimit_0089DC9A(t->font));
		tBitSet_0089DC9A *bits = t->bits;
		if (bits->xPpem != xScale || bits->yPpem != xScale)   // xScale for both, as in the binary
		{
			long size = bits->size;
			unsigned char *start = bits->start;
			bits->xPpem = xScale;
			bits->yPpem = xScale;
			for (long i = 0; i < size; i++)
				start[i] = 0;
		}
		pixelSize = xScale;
		if (yScale < xScale)
			pixelSize = yScale;
		t->pixelSize = (pixelSize << 6) / (emSize * 2);
		t->horizontal.valid = 0;
		t->vertical.valid = 0;
		t->useTable = (useTable && t->font->bitmapTable && t->isIdentity);
		isRaw = 0;
		if (t->useTable)
		{
			Font_0089D9D9 *font = t->font;
			horizontal.extra[0] = font->underlinePosition;   // both, as in the binary
			horizontal.extra[1] = font->underlinePosition;
			vertical.extra[0] = 0;
			vertical.extra[1] = 0;
			GetTableMetrics_0089DC9A(font->bitmapTable, font->bitmapScaleTable, xScale, yScale, &horizontal, &vertical);
			t->horizontal.valid = horizontal.valid;
			t->vertical.valid = vertical.valid;
		}
		if (!t->horizontal.valid && !t->vertical.valid)
		{
			GetLineMetrics_0089DC9A(t->font, &horizontal, &vertical);
			isRaw = 1;
		}
		if (horizontal.valid)
		{
			t->horizontal.ascent.x = 0;
			t->horizontal.ascent.y = horizontal.ascent << 16;
			t->horizontal.descent.x = 0;
			t->horizontal.descent.y = horizontal.descent << 16;
			t->horizontal.lineGap.x = 0;
			t->horizontal.lineGap.y = horizontal.lineGap << 16;
			t->horizontal.advanceMax.x = (unsigned short)horizontal.advanceMax << 16;
			t->horizontal.advanceMax.y = 0;
			t->horizontal.caret.x = horizontal.caretX;
			t->horizontal.caret.y = horizontal.caretY;
			t->horizontal.valid = 1;
			if (isRaw)
			{
				if (!t->isIdentity)
				{
					long x = t->horizontal.caret.x;
					long y = t->horizontal.caret.y;
					t->horizontal.caret.x = FixMul16(t->matrix[0], x) + FixMul16(t->matrix[1], y);
					t->horizontal.caret.y = FixMul16(t->matrix[3], y) + FixMul16(t->matrix[2], x);
				}
				ScaleY_0089DC9A(t, horizontal.ascent, &t->horizontal.ascent.x, &t->horizontal.ascent.y);
				ScaleY_0089DC9A(t, horizontal.descent, &t->horizontal.descent.x, &t->horizontal.descent.y);
				ScaleY_0089DC9A(t, horizontal.lineGap, &t->horizontal.lineGap.x, &t->horizontal.lineGap.y);
				ScaleX_0089DC9A(t, horizontal.advanceMax, &t->horizontal.advanceMax.x, &t->horizontal.advanceMax.y);
				ScaleY_0089DC9A(t, horizontal.extra[0], &t->extra[0].x, &t->extra[0].y);
				ScaleY_0089DC9A(t, horizontal.extra[1], &t->extra[1].x, &t->extra[1].y);
			}
		}
		if (vertical.valid)
		{
			t->vertical.ascent.x = vertical.ascent << 16;
			t->vertical.ascent.y = 0;
			t->vertical.descent.x = vertical.descent << 16;
			t->vertical.descent.y = 0;
			t->vertical.lineGap.x = vertical.lineGap << 16;
			t->vertical.lineGap.y = 0;
			t->vertical.advanceMax.x = 0;
			t->vertical.advanceMax.y = (unsigned short)vertical.advanceMax << 16;
			t->vertical.caret.x = vertical.caretX;
			t->vertical.caret.y = vertical.caretY;
			t->vertical.valid = 1;
			if (isRaw)
			{
				if (!t->isIdentity)
				{
					long x = t->vertical.caret.x;
					long y = t->vertical.caret.y;
					t->vertical.caret.x = FixMul16(t->matrix[0], x) + FixMul16(t->matrix[1], y);
					t->vertical.caret.y = FixMul16(t->matrix[3], y) + FixMul16(t->matrix[2], x);
				}
				ScaleX_0089DC9A(t, vertical.ascent, &t->vertical.ascent.x, &t->vertical.ascent.y);
				ScaleX_0089DC9A(t, vertical.descent, &t->vertical.descent.x, &t->vertical.descent.y);
				ScaleX_0089DC9A(t, vertical.lineGap, &t->vertical.lineGap.x, &t->vertical.lineGap.y);
				ScaleY_0089DC9A(t, vertical.advanceMax, &t->vertical.advanceMax.x, &t->vertical.advanceMax.y);
			}
		}
	}
	else
		FreeAll_0089DC9A(t->mem);
}
#pragma code_seg()

// Anchor: keeps the register-convention static referenced (its real caller T2K_RenderGlyph, 0x0089E2DA,
// is a near miss).
template<int N> struct cT2KRenderAnchor_0089D9D9
{
	static __declspec(noinline) void Run(short *src, long *dst, Sc_0089D9D9 *s, int n)
	{
		T2K_ScaleArr_0089D9D9(src, dst, s, n);
		T2K_ScaleArr_0089D9D9(src + n, dst + n, s + 1, n);
	}
};
template struct cT2KRenderAnchor_0089D9D9<0>;
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/o1/_unsorted/SUB12271752_0089D9D9_MU.cpp
// merge-vas: 0089D891 0089DBEB 0089DC9A
