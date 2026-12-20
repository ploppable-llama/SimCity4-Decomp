// nSGLDX7 DXT1 block decoders to 16-bit pixels (/O2, names inferred): 1555 and 4444 output,
// sharing a static helper that writes one 4x4 block through a 4-entry colour table.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define PIX(n, sh) dst[n] = tab[(idx >> sh) & 3]

struct sBlk
{
	u16 c0;
	u16 c1;
	u32 idx;
};

#pragma code_seg(".text$008D1E70")
static void __stdcall WriteBlock16(u16 *dst, const u16 *tab, u32 idx, int pitch)
{
	PIX(0, 0);
	PIX(1, 2);
	PIX(2, 4);
	PIX(3, 6);
	dst = (u16 *)((u8 *)dst + pitch);
	PIX(0, 8);
	PIX(1, 10);
	PIX(2, 12);
	PIX(3, 14);
	dst = (u16 *)((u8 *)dst + pitch);
	PIX(0, 16);
	PIX(1, 18);
	PIX(2, 20);
	PIX(3, 22);
	dst = (u16 *)((u8 *)dst + pitch);
	PIX(0, 24);
	PIX(1, 26);
	PIX(2, 28);
	PIX(3, 30);
}
#pragma code_seg()

// NM 008D2140 DecodeDXT1to4444: orig 468 B; DXT1 blocks to 16-bit 4444 through the static 4x4 writer (copy of the integrated helper)


#pragma code_seg(".text$008D2140")
void __cdecl DecodeDXT1to4444(u16 *dst, int dpitch, sBlk *src, int spitch, int bw, int bh)
{
	if (bw == 0 || !bh)
		return;
	u16 *d = dst;
	int dstStep = (dpitch - bw * 2) * 4;
	sBlk *s = src;
	int srcStep = (spitch - bw) * 8;
	do
	{
		int n = bw;
		do
		{
			u16 pal[4];
			u16 c0 = s->c0;
			u16 c1 = s->c1;
			u16 a = (u16)(((c0 >> 4) & 0xf00) + ((c0 >> 3) & 0xf0) + ((c0 >> 1) & 0xf) - 0x1000);
			pal[0] = a;
			u16 b = (u16)(((c1 >> 4) & 0xf00) + ((c1 >> 3) & 0xf0) + ((c1 >> 1) & 0xf) - 0x1000);
			pal[1] = b;
			if (c0 > c1)
			{
				u32 g0 = a & 0xf0f0;
				u32 g1 = b & 0xf0f0;
				u32 rb1 = b & 0xf0f;
				u32 rb0 = a & 0xf0f;
				u32 t = (g0 * 11 + g1 * 5 + 0x8080) >> 4;
				u32 u = (rb0 * 11 + rb1 * 5 + 0x808) >> 4;
				pal[2] = (u16)(((u ^ t) & 0xf0f) ^ t);
				t = (g1 * 11 + g0 * 5 + 0x8080) >> 4;
				u = (rb0 * 5 + rb1 * 11 + 0x808) >> 4;
				pal[3] = (u16)(((u ^ t) & 0xf0f) ^ t);
			}
			else
			{
				u32 ca = a, cb = b;
				pal[2] = (u16)((cb | ca) - (((ca >> 1) ^ (cb >> 1)) & 0x7777));
				pal[3] = 0;
			}
			WriteBlock16(d, pal, s->idx, dpitch);
			d += 4;
			++s;
		}
		while (--n);
		d = (u16 *)((char *)d + dstStep);
		s = (sBlk *)((char *)s + srcStep);
	}
	while (--bh);
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008D2140
// needs-merge-with: src/game/_unsorted/F170_dxtblk.cpp
