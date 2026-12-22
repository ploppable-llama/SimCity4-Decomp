// DecodeDXT3to8888: DXT3 blocks (4-bit alpha) to 32-bit pixels; dst/src walk as locals, rows written through a row pointer
typedef unsigned short u16;
typedef unsigned int u32;

#pragma code_seg(".text$008D1A30")
void __cdecl DecodeDXT3to8888(u32 *dstBase, int dpitch, u16 *srcBase, int spitch, int bw, int bh)
{
	if (!bw || !bh)
		return;
	u32 *dst = dstBase;
	u16 *src = srcBase;
	do
	{
		int n = bw;
		do
		{
			u32 pal[4];
			u32 c0 = src[4];
			u32 rb0 = (((c0 & 0xf800) << 5) + (c0 & 0x1f)) << 3;
			u32 g0 = c0 & 0x7e0;
			rb0 += rb0 >> 5;
			g0 = (g0 << 5) + (g0 >> 1);
			u32 col0 = (rb0 & 0xff00ff) + (g0 & 0xff00);
			u32 c1 = src[5];
			u32 idx = *(u32 *)(src + 6);
			u32 rb1 = (((c1 & 0xf800) << 5) + (c1 & 0x1f)) << 3;
			u32 g1 = c1 & 0x7e0;
			rb1 += rb1 >> 5;
			g1 = (g1 << 5) + (g1 >> 1);
			u32 col1 = (rb1 & 0xff00ff) + (g1 & 0xff00);
			pal[0] = col0;
			pal[1] = col1;
			if (src[4] > src[5])
			{
				u32 l0 = col0 & 0xff00ff;
				u32 l1 = col1 & 0xff00ff;
				u32 h1 = (col1 >> 8) & 0xff00ff;
				u32 h0 = (col0 >> 8) & 0xff00ff;
				u32 x = h0 * 0xab + h1 * 0x55;
				u32 m0 = l0 * 0xab + l1 * 0x55 + 0x800080;
				pal[2] = (((m0 >> 8) ^ (x + 0xff800080)) & 0xff00ff) ^ (x + 0x800080);
				u32 y = h1 * 0xab + h0 * 0x55;
				u32 m1 = l1 * 0xab + l0 * 0x55 + 0x800080;
				pal[3] = (((m1 >> 8) ^ (y + 0xff800080)) & 0xff00ff) ^ (y + 0x800080);
			}
			else
			{
				pal[2] = (col0 | col1) - (((col0 ^ col1) >> 1) & 0x7f7f7f7f);
				pal[3] = 0;
			}
			u32 *p = dst;
			u32 s0 = ((u32 *)src)[0];
			u32 s1 = ((u32 *)src)[1];
			u32 lo0 = s0 & 0x0f0f0f0f;
			lo0 += lo0 << 4;
			u32 hi0 = s0 & 0xf0f0f0f0;
			hi0 += hi0 >> 4;
			u32 lo1 = s1 & 0x0f0f0f0f;
			lo1 += lo1 << 4;
			u32 hi1 = s1 & 0xf0f0f0f0;
			hi1 += hi1 >> 4;
			p[0] = (lo0 << 24) + pal[idx & 3];
			p[1] = (hi0 << 24) + pal[(idx >> 2) & 3];
			p[2] = ((lo0 & 0xffffff00) << 16) + pal[(idx >> 4) & 3];
			p[3] = ((hi0 & 0xffffff00) << 16) + pal[(idx >> 6) & 3];
			p = (u32 *)((char *)p + dpitch);
			p[0] = ((lo0 & 0xffff0000) << 8) + pal[(idx >> 8) & 3];
			p[1] = ((hi0 & 0xffff0000) << 8) + pal[(idx >> 10) & 3];
			p[2] = (lo0 & 0xff000000) + pal[(idx >> 12) & 3];
			p[3] = (hi0 & 0xff000000) + pal[(idx >> 14) & 3];
			p = (u32 *)((char *)p + dpitch);
			p[0] = (lo1 << 24) + pal[(idx >> 16) & 3];
			p[1] = (hi1 << 24) + pal[(idx >> 18) & 3];
			p[2] = ((lo1 & 0xffffff00) << 16) + pal[(idx >> 20) & 3];
			p[3] = ((hi1 & 0xffffff00) << 16) + pal[(idx >> 22) & 3];
			p = (u32 *)((char *)p + dpitch);
			p[0] = ((lo1 & 0xffff0000) << 8) + pal[(idx >> 24) & 3];
			p[1] = ((hi1 & 0xffff0000) << 8) + pal[(idx >> 26) & 3];
			p[2] = (lo1 & 0xff000000) + pal[(idx >> 28) & 3];
			p[3] = (hi1 & 0xff000000) + pal[(idx >> 30) & 3];
			dst += 4;
			src += 8;
		} while (--n);
		dst = (u32 *)((char *)dst + (dpitch - bw * 4) * 4);
		src = (u16 *)((char *)src + (spitch - bw) * 16);
	} while (--bh);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008D1A30
