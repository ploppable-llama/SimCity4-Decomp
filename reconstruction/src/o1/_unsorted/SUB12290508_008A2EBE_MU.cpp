// flags: o1
// Origin: probably the Type Solutions T2K font scaler (names inferred).
// T2K font scaler: reads one glyph with delta-coded points (names follow the public T2K source where known).
#include <stddef.h>

struct tsiMemObject_008A2EBE;
struct InputStream_008A2EBE;
struct GlyphClass_008A2EBE {
	tsiMemObject_008A2EBE *mem;      // +0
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

void *tsi_AllocMem_008A2EBE(tsiMemObject_008A2EBE *t, size_t size);                        // 0x0089A670
void *tsi_ReAllocMem_008A2EBE(tsiMemObject_008A2EBE *t, void *p, size_t size);             // 0x0089A714
void *tsi_AllocCache_008A2EBE(tsiMemObject_008A2EBE *t, size_t size, int slot);            // 0x0089A822
short ReadInt16_008A2EBE(InputStream_008A2EBE *in);                                        // 0x0089A9FA
unsigned long ReadVarInt_008A2EBE(InputStream_008A2EBE *in);                               // 0x0089AE94
void GlyphAllocPoints_008A2EBE(GlyphClass_008A2EBE *glyph, long pointCount);               // 0x008A2C3A
unsigned char ReadDeltaXY_008A2EBE(InputStream_008A2EBE *in, short *dx, short *dy);        // 0x008A2180

#pragma code_seg(".text$008A2EBE")
GlyphClass_008A2EBE *NewCompoundGlyph_008A2EBE(tsiMemObject_008A2EBE *mem, InputStream_008A2EBE *in, char readHints, short lsb, short advanceWidth, short topBearing, short advanceHeight, long fcc)   // fcc: passed by 0089C590, not read here
{
	short flags, *components;
	GlyphClass_008A2EBE *glyph = (GlyphClass_008A2EBE *)tsi_AllocCache_008A2EBE(mem, 0x78, 0);
	glyph->mem = mem;
	int pointCount, i;
	short *ys = 0, *xs = 0;
	glyph->ep = 0;
	glyph->sp = 0;
	glyph->compData = 0;
	glyph->f54 = 0;
	glyph->f50 = 0;
	glyph->f0c = 0;
	glyph->f10 = 0;
	glyph->f34 = 2;
	glyph->contourCount4 = 0;
	glyph->pointCount8 = 0;
	short contourCount = ReadInt16_008A2EBE(in);
	glyph->numContours = contourCount;
	glyph->xmin = 0;
	glyph->ymin = 0;
	glyph->xmax = 0;
	glyph->ymax = 0;
	pointCount = 0;
	glyph->compLen = 0;
	glyph->hintLen = 0;
	glyph->hints = 0;
	if (contourCount < 0)
	{
		int count = 0;
		glyph->compCap = 0x400;
		components = (short *)tsi_AllocMem_008A2EBE(glyph->mem, glyph->compCap * 2);
		do
		{
			if (count >= glyph->compCap - 10)
			{
				glyph->compCap = glyph->compCap / 2 + glyph->compCap;
				components = (short *)tsi_ReAllocMem_008A2EBE(glyph->mem, components, glyph->compCap * 2);
			}
			flags = ReadInt16_008A2EBE(in);
			components[count++] = flags;
			components[count++] = ReadInt16_008A2EBE(in);
			if (flags & 1)
			{
				components[count++] = ReadInt16_008A2EBE(in);
				components[count++] = ReadInt16_008A2EBE(in);
			}
			else
			{
				components[count++] = ReadInt16_008A2EBE(in);
			}
			if (flags & 8)
			{
				components[count++] = ReadInt16_008A2EBE(in);
			}
			else if (flags & 0x40)
			{
				components[count++] = ReadInt16_008A2EBE(in);
				components[count++] = ReadInt16_008A2EBE(in);
			}
			else if (flags & 0x80)
			{
				components[count++] = ReadInt16_008A2EBE(in);
				components[count++] = ReadInt16_008A2EBE(in);
				components[count++] = ReadInt16_008A2EBE(in);
				components[count++] = ReadInt16_008A2EBE(in);
			}
		} while (flags & 0x20);
		glyph->hintLen = 0;
		GlyphAllocPoints_008A2EBE(glyph, 0);
		xs = glyph->x;
		ys = glyph->y;
		glyph->compData = (unsigned short *)components;
		glyph->compLen = count;
	}
	else if (contourCount > 0)
	{
		short start = 0;
		if (contourCount <= 8)
		{
			glyph->sp = glyph->sp0;
			glyph->ep = glyph->sp + 8;
		}
		else
		{
			glyph->sp = (short *)tsi_AllocMem_008A2EBE(glyph->mem, contourCount * 4);
			glyph->ep = glyph->sp + glyph->numContours;
		}
		for (i = 0; i < glyph->numContours; i++)
		{
			glyph->sp[i] = start;
			glyph->ep[i] = ReadVarInt_008A2EBE(in) + start;
			start = glyph->ep[i];
			start++;
		}
		glyph->hintLen = 0;
		pointCount = start;
		GlyphAllocPoints_008A2EBE(glyph, pointCount);
		xs = glyph->x;
		ys = glyph->y;
		unsigned char *pointFlags = glyph->onCurve;
		glyph->contourCount4 = glyph->numContours;
		glyph->pointCount8 = (short)pointCount;
		short dx, dy;
		short y = 0, x = 0;
		short minX = 0x7fff, maxY = -0x7fff;
		for (i = 0; i < pointCount; i++)
		{
			pointFlags[i] = ReadDeltaXY_008A2EBE(in, &dx, &dy);
			x += dx;
			y += dy;
			if (x < minX)
				minX = x;
			if (y > maxY)
				maxY = y;
			xs[i] = x;
			ys[i] = y;
		}
		glyph->xmin = minX;
		glyph->ymax = maxY;
	}
	ys[pointCount] = 0;
	xs[pointCount] = glyph->xmin - lsb;
	ys[pointCount + 1] = 0;
	xs[pointCount + 1] = xs[pointCount] + advanceWidth;
	short middle = (xs[pointCount] + xs[pointCount + 1]) >> 1;
	ys[pointCount + 2] = glyph->ymax + topBearing;
	xs[pointCount + 2] = middle;
	ys[pointCount + 3] = ys[pointCount + 2] - advanceHeight;
	xs[pointCount + 3] = middle;
	glyph->numPoints = pointCount;
	return glyph;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
