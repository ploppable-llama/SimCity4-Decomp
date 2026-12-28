// flags: o1
// Origin: Type Solutions T2K font scaler (names inferred, written from the binary only).
// The helpers are file-static in the original and take arguments in registers.
#include <setjmp.h>


struct tsiMemObject
{
	char pad_0x00[0x10];
	jmp_buf env;                 // +0x10
};
struct T1Font
{
	char pad_0x00[0x204];
	long m00, m01, m10, m11;     // +0x204
};
struct sfntClass
{
	char pad_0x00[0x20];
	T1Font *t1;                  // +0x20
	void *hintFont;              // +0x24
	void *hintData;              // +0x28
	char pad_0x2c[4];
	void *hinter;                // +0x30
	char pad_0x34[0x44];
	short defaultAdvance;        // +0x78
	char pad_0x7a[10];
	long xPpem, yPpem;           // +0x84
};
struct GlyphBits
{
	tsiMemObject *mem;           // +0x00
	long xPpem, yPpem;           // +0x04
	long size;                   // +0x0c, bytes
	unsigned short *start;       // +0x10
	unsigned short *middle;      // +0x14
};
struct ScaleForm { char pad_0x00[0x14]; };
struct LineMetrics
{
	int valid;                   // +0x00
	short ascent, descent, lineGap, maxAdvance;   // +0x04
	long caretX, caretY;         // +0x0c
	short extra0, extra1;        // +0x14
};
struct T2K
{
	void *vfn_0x00;
	tsiMemObject *mem;           // +0x04
	long t00, t01, t10, t11;     // +0x08
	GlyphBits *bits;             // +0x18
	int isIdentity;              // +0x1c
	char pad_0x20[0x44];
	int horizontalValid;         // +0x64
	long xAscent, yAscent, xDescent, yDescent, xLineGap, yLineGap, xMaxAdvance, yMaxAdvance;   // +0x68
	long caretX, caretY;         // +0x88
	long xExtra0, yExtra0, xExtra1, yExtra1;   // +0x90
	int verticalValid;           // +0xa0
	long vxAscent, vyAscent, vxDescent, vyDescent, vxLineGap, vyLineGap, vxMaxAdvance, vyMaxAdvance;   // +0xa4
	long vCaretX, vCaretY;       // +0xc4
	char pad_0xcc[0x58];
	long xPpem, yPpem;           // +0x124
	long xScale, yScale;         // +0x12c, 16.16 pixels per em
	long xMul, yMul;             // +0x134
	ScaleForm xForm, yForm;      // +0x13c
	long ratio;                  // +0x164
	long lastXPpem, lastYPpem;   // +0x168
	unsigned char hintsReady;    // +0x170
	char pad_0x171[7];
	int useHints;                // +0x178
	unsigned short unitsPerEm;   // +0x17c
	sfntClass *font;             // +0x180
};

void *tsi_AllocMem(tsiMemObject *mem, unsigned long size);               // 0x0089A670
void tsi_Error(tsiMemObject *mem, int code);                             // 0x0089A578
void tsi_EmergencyShutDown(tsiMemObject *mem);                           // 0x0089A632
long FixMul16(long a, long b);                                           // 0x008A1C52
long FixDiv16(long a, long b);                                           // 0x008A1D6C
long FixMagnitude(long a, long b);                                       // 0x008A1E46
unsigned short GetUnitsPerEm(sfntClass *font);                           // 0x0089C1FF
long GetGlyphCount(sfntClass *font);                                     // 0x0089C567
void SetScaleForm(long ppem, long unitsPerEm, ScaleForm *form);          // 0x0089AF4E
void GetHintedMetrics(void *hintFont, void *hintData, long xPpem, long yPpem, LineMetrics *horizontal, LineMetrics *vertical);   // 0x008A88F0
void GetFontMetrics(sfntClass *font, LineMetrics *horizontal, LineMetrics *vertical);   // 0x0089C8DA
void ScaleVertical(T2K *t, short value, long *x, long *y);               // 0x0089DB4B
void ScaleHorizontal(T2K *t, short value, long *x, long *y);             // 0x0089DB9C
struct Sc_0089D9D9 { short a, b; long den, rnd, fx; short mode; };   // scale factor in one of three forms
extern "C" void Hint_8a707c(void *hinter, long xPpem, long yPpem);

#pragma code_seg(".text$0089D891")
static __declspec(noinline) GlyphBits *NewGlyphBits_0089D891(tsiMemObject *mem, long count)
{
	GlyphBits *bits = (GlyphBits *)tsi_AllocMem(mem, sizeof(GlyphBits));
	bits->yPpem = -1;
	bits->xPpem = -1;
	bits->mem = mem;
	if (count > 0x800)
		count = 0x800;
	bits->size = ((count + 7) >> 3) * sizeof(short);
	bits->start = (unsigned short *)tsi_AllocMem(mem, bits->size);
	bits->middle = (unsigned short *)((char *)bits->start + (bits->size >> 1));
	return bits;
}
#pragma code_seg(".text$0089D9D9")
static __declspec(noinline) void UpdatePpem_0089DC9A(T2K *t)
{
	if (t->lastXPpem != t->xPpem || t->lastYPpem != t->yPpem)
	{
		if (t->font->hinter)
		{
			t->hintsReady = 0;
			Hint_8a707c(t->font->hinter, t->xPpem, t->yPpem);
		}
		t->lastXPpem = t->xPpem;
		t->lastYPpem = t->yPpem;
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
static __declspec(noinline) void SetMatrix_0089DC9A(T2K *t, int update, long *matrix, long xPpem, long yPpem)
{
	t->t00 = matrix[0];
	t->t01 = matrix[1];
	t->t10 = matrix[2];
	t->t11 = matrix[3];
	t->isIdentity = (t->t00 == 0x10000 && t->t01 == 0 && t->t10 == 0 && t->t11 == 0x10000);
	t->xPpem = xPpem;
	t->yPpem = yPpem;
	if (update)
		UpdatePpem_0089DC9A(t);
}
#pragma code_seg(".text$0089DBEB")
// Puts the font's own matrix (Type 1 fonts only) in front of the caller's.
static __declspec(noinline) void ApplyFontMatrix_0089DBEB(sfntClass *font, long *matrix)
{
	if (font->t1)
	{
		matrix[0] = FixMul16(matrix[2], font->t1->m01) + FixMul16(matrix[0], font->t1->m00);
		matrix[2] = FixMul16(matrix[2], font->t1->m11) + FixMul16(matrix[0], font->t1->m10);
		matrix[1] = FixMul16(matrix[3], font->t1->m01) + FixMul16(matrix[1], font->t1->m00);
		matrix[3] = FixMul16(matrix[3], font->t1->m11) + FixMul16(matrix[1], font->t1->m10);
	}
}
#pragma code_seg(".text$0089DC9A")
void T2K_NewTransformation(T2K *t, int updateHints, long xRes, long yRes, long *matrix, int hints, int *error)
{
	*error = setjmp(t->mem->env);
	if (*error == 0)
	{
		if (matrix == 0)
			tsi_Error(t->mem, 10001);
		if (xRes <= 0 || yRes <= 0)
			tsi_Error(t->mem, 10002);
		ApplyFontMatrix_0089DBEB(t->font, matrix);
		unsigned short unitsPerEm = GetUnitsPerEm(t->font);
		t->unitsPerEm = unitsPerEm;
		long xSize, ySize;
		if (matrix[2] != 0 && matrix[1] != 0)
		{
			xSize = FixMagnitude(matrix[0], matrix[2]);
			ySize = FixMagnitude(matrix[1], matrix[3]);
		}
		else
		{
			xSize = matrix[0];
			if (xSize < 0)
				xSize = -xSize;
			ySize = matrix[3];
			if (ySize < 0)
				ySize = -ySize;
		}
		long xPpem = FixMul16(xSize, (xRes << 16) / 72);
		long yPpem = FixMul16(ySize, (yRes << 16) / 72);
		t->yScale = yPpem;
		t->xScale = xPpem;
		t->xMul = FixDiv16(t->xScale, unitsPerEm << 16);
		t->yMul = FixDiv16(t->yScale, unitsPerEm << 16);
		xPpem = (xPpem + 0x8000) >> 16;
		yPpem = (yPpem + 0x8000) >> 16;
		if (xPpem > 0 && yPpem > 0)
		{
			matrix[0] = FixDiv16(matrix[0], xSize);
			matrix[2] = FixDiv16(matrix[2], xSize);
			matrix[3] = FixDiv16(matrix[3], ySize);
			matrix[1] = FixDiv16(matrix[1], ySize);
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
			t->font->xPpem = xPpem;
			t->font->yPpem = yPpem;
		}
		SetMatrix_0089DC9A(t, updateHints, matrix, xPpem, yPpem);
		SetScaleForm(xPpem, unitsPerEm, &t->xForm);
		SetScaleForm(yPpem, unitsPerEm, &t->yForm);
		if (t->bits == 0)
			t->bits = NewGlyphBits_0089D891(t->mem, GetGlyphCount(t->font));
		GlyphBits *bits = t->bits;
		if (bits->xPpem != xPpem || bits->yPpem != xPpem)
		{
			long size = bits->size;
			char *start = (char *)bits->start;
			bits->xPpem = xPpem;
			bits->yPpem = xPpem;
			for (long i = 0; i < size; i++)
				start[i] = 0;
		}
		long smaller = xPpem;
		if (yPpem < xPpem)
			smaller = yPpem;
		t->ratio = (smaller << 6) / (unitsPerEm * 2);
		t->horizontalValid = 0;
		t->verticalValid = 0;
		t->useHints = hints != 0 && t->font->hintFont != 0 && t->isIdentity != 0;
		int needsScale = 0;
		LineMetrics horizontal, vertical;
		if (t->useHints)
		{
			horizontal.extra0 = t->font->defaultAdvance;
			horizontal.extra1 = t->font->defaultAdvance;
			vertical.extra0 = 0;
			vertical.extra1 = 0;
			GetHintedMetrics(t->font->hintFont, t->font->hintData, xPpem, yPpem, &horizontal, &vertical);
			t->horizontalValid = horizontal.valid;
			t->verticalValid = vertical.valid;
		}
		if (t->horizontalValid == 0 && t->verticalValid == 0)
		{
			GetFontMetrics(t->font, &horizontal, &vertical);
			needsScale = 1;
		}
		if (horizontal.valid)
		{
			t->yAscent = horizontal.ascent << 16;
			t->yDescent = horizontal.descent << 16;
			t->yLineGap = horizontal.lineGap << 16;
			t->xMaxAdvance = (unsigned short)horizontal.maxAdvance << 16;
			t->xAscent = 0;
			t->xDescent = 0;
			t->xLineGap = 0;
			t->yMaxAdvance = 0;
			t->caretX = horizontal.caretX;
			t->caretY = horizontal.caretY;
			t->horizontalValid = 1;
			if (needsScale)
			{
				if (!t->isIdentity)
				{
					long x = horizontal.caretX, y = horizontal.caretY;
					t->caretX = FixMul16(t->t00, x) + FixMul16(t->t01, y);
					t->caretY = FixMul16(t->t10, x) + FixMul16(t->t11, y);
				}
				ScaleHorizontal(t, horizontal.ascent, &t->xAscent, &t->yAscent);
				ScaleHorizontal(t, horizontal.descent, &t->xDescent, &t->yDescent);
				ScaleHorizontal(t, horizontal.lineGap, &t->xLineGap, &t->yLineGap);
				ScaleVertical(t, horizontal.maxAdvance, &t->xMaxAdvance, &t->yMaxAdvance);
				ScaleHorizontal(t, horizontal.extra0, &t->xExtra0, &t->yExtra0);
				ScaleHorizontal(t, horizontal.extra1, &t->xExtra1, &t->yExtra1);
			}
		}
		if (vertical.valid)
		{
			t->vxAscent = vertical.ascent << 16;
			t->vxDescent = vertical.descent << 16;
			t->vxLineGap = vertical.lineGap << 16;
			t->vyMaxAdvance = (unsigned short)vertical.maxAdvance << 16;
			t->vyAscent = 0;
			t->vyDescent = 0;
			t->vyLineGap = 0;
			t->vxMaxAdvance = 0;
			t->vCaretX = vertical.caretX;
			t->vCaretY = vertical.caretY;
			t->verticalValid = 1;
			if (needsScale)
			{
				if (!t->isIdentity)
				{
					long x = vertical.caretX, y = vertical.caretY;
					t->vCaretX = FixMul16(t->t00, x) + FixMul16(t->t01, y);
					t->vCaretY = FixMul16(t->t10, x) + FixMul16(t->t11, y);
				}
				ScaleVertical(t, vertical.ascent, &t->vxAscent, &t->vyAscent);
				ScaleVertical(t, vertical.descent, &t->vxDescent, &t->vyDescent);
				ScaleVertical(t, vertical.lineGap, &t->vxLineGap, &t->vyLineGap);
				ScaleHorizontal(t, vertical.maxAdvance, &t->vxMaxAdvance, &t->vyMaxAdvance);
			}
		}
	}
	else
	{
		tsi_EmergencyShutDown(t->mem);
	}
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
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/_unsorted/SUB12271752_0089D9D9_MU.cpp
// merge-vas: 0089D891 0089DBEB 0089DC9A
