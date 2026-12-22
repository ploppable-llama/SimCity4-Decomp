// flags: o1
// Glyph-mask blitter of the text renderer (names inferred): copies/blends an
// 8-bit coverage mask onto a 16- or 32-bit surface with clipping.  The three
// 16-bit blend helpers take their arguments in registers (file-static).
#include "gzcom.h"

extern unsigned char gBlendTable[32][32][32];   // 0x00B54418

struct sRect4 { int l, t, r, b; };
struct sSize { int w, h; };
struct sSurfMode { int format, bits; };

class cSurfX
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual int Width();     // 0x24
	virtual int Height();    // 0x28
	virtual void s11(); virtual void s12(); virtual void s13();
	virtual void SetMode(sSurfMode *m);   // 0x38
	virtual void s15();
	virtual int Depth();     // 0x40
	virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
	virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
	virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
	virtual void s32(); virtual void s33();
	virtual unsigned char *Bits();      // 0x88
	virtual unsigned Pitch();           // 0x8c
};

#pragma code_seg(".text$00896053")
static unsigned Blend4444(unsigned dst, unsigned col, unsigned t)
{
	unsigned r = gBlendTable[(col >> 8) & 0xf][(dst >> 8) & 0xf][t] | 0xf0;
	unsigned g = gBlendTable[(col >> 4) & 0xf][(dst >> 4) & 0xf][t];
	unsigned b = gBlendTable[col & 0xf][dst & 0xf][t];
	return (((r << 4) | g) << 4) | b;
}
#pragma code_seg(".text$008960C1")
static unsigned Blend555(unsigned dst, unsigned col, unsigned t)
{
	unsigned r = gBlendTable[(col >> 10) & 0x1f][(dst >> 10) & 0x1f][t];
	unsigned g = gBlendTable[(col >> 5) & 0x1f][(dst >> 5) & 0x1f][t];
	unsigned b = gBlendTable[col & 0x1f][dst & 0x1f][t];
	return (((r << 5) | g) << 5) | b;
}
#pragma code_seg(".text$0089612A")
static unsigned Blend565(unsigned dst, unsigned col, unsigned t)
{
	unsigned r = gBlendTable[col >> 11][dst >> 11][t];
	unsigned g = gBlendTable[(col >> 6) & 0x1f][(dst >> 6) & 0x1f][t];
	unsigned b = gBlendTable[col & 0x1f][dst & 0x1f][t];
	return (((g | (r << 5)) << 6) | b);
}

class cBlitX
{
public:
	bool Blit(int a1, cSurfX *surf, const sRect4 *dstp, int a4, const unsigned char *src,
		const sRect4 *srcp, int stride, int mode, const unsigned *pal, const sRect4 *clip);   // 0x00896E63
};

#pragma code_seg(".text$00896E63")
bool cBlitX::Blit(int a1, cSurfX *surf, const sRect4 *dstp, int a4, const unsigned char *src,
	const sRect4 *srcp, int stride, int mode, const unsigned *pal, const sRect4 *clip)
{
	int width = surf->Width();
	int height = surf->Height();
	sRect4 sr = *srcp;
	sRect4 dr = *dstp;
	sSurfMode mode16;
	mode16.format = 3;
	mode16.bits = 16;
	int depth = surf->Depth();
	if (mode == 3)
		surf->SetMode(&mode16);
	if (clip)
	{
		if (clip->l > dr.l)
		{
			int d = clip->l - dr.l;
			sr.l += d;
			dr.l += d;
		}
		if (clip->t > dr.t)
		{
			int d = clip->t - dr.t;
			sr.t += d;
			dr.t += d;
		}
		if (clip->r < dr.r)
			dr.r = clip->r;
		if (clip->b < dr.b)
			dr.b = clip->b;
	}
	if (dr.l < 0)
	{
		int d = -dr.l;
		sr.l += d;
		dr.l += d;
	}
	if (dr.t < 0)
	{
		int d = -dr.t;
		sr.t += d;
		dr.t += d;
	}
	if (dr.r > width)
		dr.r = width;
	if (dr.b > height)
		dr.b = height;
	if (dr.r > dr.l && dr.b > dr.t)
	{
		if (depth == 16)
		{
			unsigned colour = *pal & 0xffff;
			unsigned pitch = surf->Pitch() >> 1;
			unsigned short *start = (unsigned short *)surf->Bits() + (pitch * dr.t + dr.l);
			unsigned short *end = start + (dr.b - dr.t) * pitch;
			unsigned short *row = start;
			unsigned short *rowEnd = start + (dr.r - dr.l);
			const unsigned char *srcRow = src + (sr.t * stride + sr.l);
			unsigned short *p = start;
			const unsigned char *s = srcRow;
			while (start < end)
			{
				switch (mode)
				{
				case 1:
					for (; p < rowEnd; p++, s++)
						if (*s > 0x7f)
							*p = (unsigned short)colour;
					break;
				case 2:
					for (; p < rowEnd; p++, s++)
						if (*s)
							*p = (unsigned short)pal[*s];
					break;
				default:
					switch (mode16.format)
					{
					case 7:
						for (; p < rowEnd; p++, s++)
							if (*s)
								*p = (unsigned short)Blend4444(*p, colour, *s >> 3);
						break;
					case 5:
						for (; p < rowEnd; p++, s++)
							if (*s)
								*p = (unsigned short)Blend565(*p, colour, *s >> 3);
						break;
					case 4:
					case 6:
						for (; p < rowEnd; p++, s++)
							if (*s)
								*p = (unsigned short)Blend555(*p, colour, *s >> 3);
						break;
					}
					break;
				}
				row += pitch;
				p = row;
				start += pitch;
				rowEnd += pitch;
				srcRow += stride;
				s = srcRow;
			}
		}
		else if (depth == 32 || depth == 24)
		{
			unsigned colour = *pal;
			unsigned pitch = surf->Pitch() >> 2;
			unsigned *start = (unsigned *)surf->Bits() + (pitch * dr.t + dr.l);
			unsigned *end = start + (dr.b - dr.t) * pitch;
			unsigned *row = start;
			unsigned *rowEnd = start + (dr.r - dr.l);
			const unsigned char *srcRow = src + (sr.t * stride + sr.l);
			unsigned *p = start;
			const unsigned char *s = srcRow;
			while (start < end)
			{
				switch (mode)
				{
				case 1:
					for (; p < rowEnd; p++, s++)
						if (*s > 0x7f)
							*p = colour;
					break;
				case 2:
					for (; p < rowEnd; p++, s++)
						if (*s)
							*p = pal[*s];
					break;
				default:
				{
					unsigned colourHigh = (colour >> 8) & 0xff00ff;
					unsigned colourLow = colour & 0xff00ff;
					for (; p < rowEnd; p++, s++)
					{
						unsigned alpha = *s;
						unsigned inverse = 0x100 - alpha;
						unsigned low = *p;
						unsigned high = ((low >> 8) & 0xff00ff) * inverse + alpha * colourHigh;
						low = (low & 0xff00ff) * inverse + alpha * colourLow + 0x800080;
						low >>= 8;
						low ^= high - 0x7fff80;
						low &= 0xff00ff;
						high += 0x800080;
						*p = low ^ high;
					}
					break;
				}
				}
				row += pitch;
				p = row;
				start += pitch;
				rowEnd += pitch;
				srcRow += stride;
				s = srcRow;
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00896E63
// needs-merge-with: src/o1/cBlitX/F170_blendglyph.cpp
