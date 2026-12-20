// DXT1 tint: modulates both 565 endpoints of each 8-byte block by colour, keeps the index order consistent
typedef unsigned short u16;
typedef unsigned int u32;
struct DXT1Block
{
	u16 c0, c1;
	u32 idx;
};


#pragma code_seg(".text$008D0C60")
void __cdecl TintDXT1(DXT1Block *d, int dpitch, u16 *src, int spitch, u32 w, u32 h, u32 color)
{
	w >>= 2;
	spitch -= w * 8;
	dpitch -= w * 8;
	u32 cr = (color >> 19) & 0x1f;
	u32 cg = (color >> 11) & 0x1f;
	h >>= 2;
	u32 cb = (color >> 3) & 0x1f;
	DXT1Block *s = (DXT1Block *)src;
	do
	{
		u32 n = w;
		do
		{
			u32 c0 = s->c0;
			u32 c1 = s->c1;
			u32 idx = s->idx;
			u32 a = (((c0 & 0xf800) * cr + (c0 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c0 & 0x7e0) * cg + 0x400) & 0xf800);
			u32 b = (((c1 & 0xf800) * cr + (c1 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c1 & 0x7e0) * cg + 0x400) & 0xf800);
			a >>= 6;
			b >>= 6;
			if (c0 > c1)
			{
				if (a < b)
				{
					d->c1 = (u16)a;
					d->c0 = (u16)b;
					idx = ~idx;
				}
				else
				{
					d->c1 = (u16)b;
					d->c0 = (u16)a;
					if (a == b)
						idx = 0;
				}
			}
			else
			{
				if (a > b)
				{
					d->c1 = (u16)a;
					d->c0 = (u16)b;
					idx ^= (~idx >> 1) & 0x55555555;
				}
				else
				{
					d->c0 = (u16)a;
					d->c1 = (u16)b;
				}
			}
			d->idx = idx;
			s++;
			d++;
		} while (--n);
		d = (DXT1Block *)((char *)d + dpitch);
		s = (DXT1Block *)((char *)s + spitch);
	} while (--h);
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008D0C60
