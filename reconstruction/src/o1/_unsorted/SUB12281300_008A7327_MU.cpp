// flags: o1
// Origin: Type Solutions T2K font scaler (names inferred).
// T2K font scaler: grid-fit one TrueType glyph. Points the interpreter's glyph zone at the outline,
// saves the unhinted points, rounds the phantom points and runs the glyph program.
// Names inferred; only the fields used here are known.

struct Zone_008A7327                 // point zone of the TrueType interpreter (0x008ABAB8)
{
	long *curX;             // +0x00
	long *curY;             // +0x04
	long *orgX;             // +0x08
	long *orgY;             // +0x0C
	short *orusX;           // +0x10
	short *orusY;           // +0x14
	unsigned char *flags;   // +0x18
	short contourCount;     // +0x1C
	short firstContour;     // +0x1E
	short *startPoints;     // +0x20
	short *endPoints;       // +0x24
	unsigned char *touch;   // +0x28
};

struct GraphicsState_008A7327 { long words[13]; };   // 0x34 bytes

struct GlobalGS_008A7327
{
	char pad_0x0[0x24];
	GraphicsState_008A7327 gs;             // +0x24
	GraphicsState_008A7327 defaultGS;      // +0x58
	char pad_0x8c[0xb8 - 0x8c];
	long xStretch;                // +0xB8
	long yStretch;                // +0xBC
	char pad_0xc0[8];
	unsigned char initDone;       // +0xC8
	unsigned char c9;             // +0xC9
	char pad_0xca[0xd4 - 0xca];
};

struct HintCtx_008A7327
{
	char pad_0x0[0x14];
	char *work;                   // +0x14 (room for the unhinted points and the touch flags)
	GlobalGS_008A7327 g;                   // +0x18
	char pad_0xec[0xfc - 0xec];
	Zone_008A7327 twilight;                // +0xFC
	Zone_008A7327 glyph;                   // +0x128
};

struct Glyph_008A7327
{
	char pad_0x0[0x36];
	short contourCount;           // +0x36
	short pointCount;             // +0x38
	short *startPoints;           // +0x3C
	short *endPoints;             // +0x40
	short *orusX;                 // +0x44
	short *orusY;                 // +0x48
	unsigned char *onCurve;       // +0x4C
	long *x;                      // +0x50
	long *y;                      // +0x54
	char pad_0x58[0x64 - 0x58];
	unsigned char *program;       // +0x64
	long programLength;           // +0x68
};

extern "C" {
int FixMul16_008A7327(int a, int b);       // 0x008A1C52
int RunProgram_008A7327(Zone_008A7327 *zones, unsigned char *ip, unsigned char *end, GlobalGS_008A7327 *g, void *trace);   // 0x008ABAB8
}

#pragma code_seg(".text$008A7327")
void HintGlyph_008A7327(HintCtx_008A7327 *hc, Glyph_008A7327 *glyph)
{
	if (hc == 0)
		return;
	if (glyph->program != 0 && glyph->programLength > 0)
	{
		GlobalGS_008A7327 *g = &hc->g;
		Zone_008A7327 *zone = &hc->glyph;
		long n = glyph->pointCount + 4;
		long i;
		char *work = hc->work;
		zone->curX = glyph->x;
		zone->curY = glyph->y;
		zone->orgX = (long *)work;
		work += n * sizeof(long);
		zone->orgY = (long *)work;
		work += n * sizeof(long);
		zone->orusX = glyph->orusX;
		zone->orusY = glyph->orusY;
		zone->flags = glyph->onCurve;
		zone->contourCount = glyph->contourCount;
		zone->firstContour = 0;
		zone->startPoints = glyph->startPoints;
		zone->endPoints = glyph->endPoints;
		zone->touch = (unsigned char *)work;

		// keep the unhinted points and clear the touch flags
		long *src = glyph->x;
		long *dst = zone->orgX;
		unsigned char *touch = zone->touch;
		for (i = 0; i < n; i++)
		{
			dst[i] = src[i];
			touch[i] = 0;
		}
		dst = zone->orgY;
		src = glyph->y;
		for (i = 0; i < n; i++)
			dst[i] = src[i];

		// apply the stretch of a non-square resolution
		long scale = g->yStretch;
		if (scale != 0x10000)
		{
			short *orusY = zone->orusY;
			for (i = 0; i < n; i++)
				orusY[i] = (short)FixMul16_008A7327(orusY[i], scale);
		}
		scale = g->xStretch;
		if (scale != 0x10000)
		{
			short *orusX = zone->orusX;
			for (i = 0; i < n; i++)
				orusX[i] = (short)FixMul16_008A7327(orusX[i], scale);
		}

		// round the origin and the advance of the phantom points to whole pixels
		long *x = glyph->x;
		long width = (x[glyph->pointCount + 1] - x[glyph->pointCount] + 32) & ~63;
		x[glyph->pointCount] += 32;
		x[glyph->pointCount] &= ~63;
		x[glyph->pointCount + 1] = x[glyph->pointCount] + width;
		long *y = glyph->y;
		long height = (y[glyph->pointCount + 3] - y[glyph->pointCount + 2] + 32) & ~63;
		y[glyph->pointCount + 2] += 32;
		y[glyph->pointCount + 2] &= ~63;
		y[glyph->pointCount + 3] = y[glyph->pointCount + 2] + height;

		g->c9 = 0;
		g->initDone = 0;
		g->defaultGS = g->gs;
		RunProgram_008A7327(&hc->twilight, glyph->program, glyph->program + glyph->programLength, g, 0);
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
