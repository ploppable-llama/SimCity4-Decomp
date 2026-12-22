// flags: o1
// Font hinter: set the hinting context up for a new pixels-per-em size
// (scale the CVT, reset the twilight zone, run the prep program).
// Names inferred; TODO(layout): only the fields used here are known.

struct ScaleRec           // filled by MakeScale
{
	short a;              // +0
	short shift;          // +2
	long b;               // +4
	long half;            // +8
	long fix;             // +0xC
	short kind;           // +0x10 (0: shift, 1: divide, 2: 16.16 multiply)
};

struct Zone               // same layout as the interpreter's zone (0x008ABAB8)
{
	long *curX;           // +0
	long *curY;           // +4
	long *orgX;           // +8
	long *orgY;           // +0xC
	short *orusX;         // +0x10
	short *orusY;         // +0x14
	unsigned char *flags; // +0x18
	char pad_0x1c[0x28 - 0x1c];
	unsigned char *touch; // +0x28
};

struct GraphicsState { long words[13]; };   // 0x34 bytes

struct GlobalGS
{
	char pad_0x0[0x8];
	long *cvt;                    // +8 (scaled)
	unsigned short ppem;          // +0xC
	short ppem2;                  // +0xE
	long ppemFixed;               // +0x10
	long zero14, zero18, zero1c, zero20;   // +0x14..+0x20
	GraphicsState gs;             // +0x24
	GraphicsState defaultGS;      // +0x58
	char pad_0x8c[0x98 - 0x8c];
	int (*scale)(char *, int);    // +0x98
	unsigned char *prep;          // +0x9C
	char pad_0xa0[4];
	long fix;                     // +0xA4
	long a;                       // +0xA8
	long b;                       // +0xAC
	long half;                    // +0xB0
	short shift;                  // +0xB4
	unsigned char squarePixels;   // +0xB6
	char pad_0xb7;
	long xStretch;                // +0xB8
	long yStretch;                // +0xBC
	char pad_0xc0[8];
	unsigned char initDone;       // +0xC8
	unsigned char c9;             // +0xC9
	short ca;                     // +0xCA
	char pad_0xcc[0xd4 - 0xcc];
};

struct HintCtx
{
	void *mem;                    // +0
	long xppem;                   // +4
	long yppem;                   // +8
	short *cvtIn;                 // +0xC
	long cvtCount;                // +0x10
	char pad_0x14[4];
	GlobalGS g;                   // +0x18
	unsigned short unitsPerEm;    // +0xEC
	short numPoints;              // +0xEE
	long prepLength;              // +0xF0
	char pad_0xf4[0xfc - 0xf4];
	Zone zone;                    // +0xFC
};

extern "C" {
int FixMul16(int a, int b);       // 0x008A1C52
int FixDiv16(int a, int b);       // 0x008A1D6C
int d23DecodeEntry_008ABAB8(Zone *zones, unsigned char *ip, unsigned char *end, char *X, void *cb);   // 0x008ABAB8 (runs a program)
}
void MakeScale(long ppem, long upem, ScaleRec *r);   // 0x0089AF4E
int Scale_Shift(char *s, int v);    // 0x008A7006
int Scale_Div(char *s, int v);      // 0x008A7024
int Scale_Mul16(char *s, int v);    // 0x008A7066

#pragma code_seg(".text$008A707C")
void T2K_ApplyRes(HintCtx *hc, long xppem, long yppem)
{
	if (hc == 0)
		return;
	if (hc->xppem == xppem && hc->yppem == yppem)
		return;
	GlobalGS *g = &hc->g;
	hc->xppem = xppem;
	hc->yppem = yppem;
	g->xStretch = 0x10000;
	g->yStretch = 0x10000;
	if (xppem == yppem)
	{
		g->squarePixels = 1;
		g->ppem = (unsigned short)xppem;
	}
	else if (xppem > yppem)
	{
		g->squarePixels = 0;
		g->ppem = (unsigned short)xppem;
		g->yStretch = FixDiv16(yppem, xppem);
	}
	else
	{
		g->squarePixels = 0;
		g->ppem = (unsigned short)yppem;
		g->xStretch = FixDiv16(xppem, yppem);
	}
	g->ppemFixed = g->ppem << 16;
	g->ppem2 = g->ppem;
	g->zero14 = 0;
	g->zero18 = 0;
	g->zero1c = 0;
	g->zero20 = 0;
	ScaleRec sr;
	MakeScale(g->ppem, hc->unitsPerEm, &sr);
	short a = sr.a;
	short shift = sr.shift;
	long b = sr.b;
	long half = sr.half;
	long fix = sr.fix;
	long count = hc->cvtCount;
	long i;
	switch (sr.kind)
	{
	case 0:
		g->scale = Scale_Shift;
		for (i = 0; i < count; i++)
			g->cvt[i] = (hc->cvtIn[i] * a + half) >> shift;
		break;
	case 1:
		g->scale = Scale_Div;
		for (i = 0; i < count; i++)
		{
			long v = hc->cvtIn[i];
			long r;
			if (v > -1)
				r = (a * v + half) / b;
			else
				r = -((half - a * v) / b);
			g->cvt[i] = r;
		}
		break;
	case 2:
		g->scale = Scale_Mul16;
		for (i = 0; i < count; i++)
			g->cvt[i] = FixMul16(hc->cvtIn[i], fix);
		break;
	}
	g->a = a;
	g->shift = shift;
	g->b = b;
	g->fix = fix;
	g->half = half;
	Zone *zone = &hc->zone;
	long n = hc->numPoints;
	for (i = 0; i < n; i++)
	{
		zone->curX[i] = 0;
		zone->curY[i] = 0;
		zone->orgX[i] = 0;
		zone->orgY[i] = 0;
		zone->orusX[i] = 0;
		zone->orusY[i] = 0;
		zone->flags[i] = 0;
		zone->touch[i] = 0;
	}
	if (g->prep)
	{
		g->ca = 0;
		g->c9 = 0;
		g->initDone = 1;
		g->defaultGS = g->gs;
		d23DecodeEntry_008ABAB8(zone, g->prep, g->prep + hc->prepLength, (char *)g, 0);
		g->gs = g->defaultGS;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008A707C
