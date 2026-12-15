// Antialiased (Wu) line on a locked 16- or 32-bit surface; other modes go to the surface's own DrawLine (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct sPixFmt { int type; int bpp; };

struct cLineSurf2
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // 0x18
	virtual void Unlock(uint32_t flags);   // 0x1c
	virtual bool IsLocked();               // 0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual sPixFmt *GetFormat(sPixFmt *out);   // 0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool DrawLine(int x0, int y0, int x1, int y1, uint32_t color, int mode);   // 0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void *GetData();      // 0x88
	virtual uint32_t GetPitch();  // 0x8c
};

uint32_t __cdecl Blend4444(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x985470
uint32_t __cdecl Blend555(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x9854F0
uint32_t __cdecl Blend565(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x985560
uint32_t __cdecl Blend8888(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x9855D0

#pragma code_seg(".text$00985690")
bool DrawLinePrim(cLineSurf2 *surf, int x0, int y0, int x1, int y1, uint32_t color, int mode)
{
	if (mode == 1)
	{
		bool locked = false;
		if (!surf->IsLocked())
		{
			if (!surf->Lock(0x8040))
				return false;
			locked = true;
		}
		sPixFmt fmt;
		surf->GetFormat(&fmt);
		int format = fmt.type;
		int bpp = fmt.bpp;
		if (bpp == 16 || bpp == 24 || bpp == 32)
		{
			uint32_t pitch16 = surf->GetPitch() >> 1;
			char *bits = (char *)surf->GetData();
			int pitch32 = (int)pitch16 / 2;
			if (y0 == y1)
			{
				if (x0 > x1)
				{
					int t = x0;
					x0 = x1;
					x1 = t;
				}
				int n = x1 - x0;
				if (bpp == 16)
				{
					uint16_t *p = (uint16_t *)bits + (pitch16 * y0 + x0);
					uint16_t *end = p + n;
					while (p < end)
						*p++ = (uint16_t)color;
				}
				else
				{
					uint32_t *p = (uint32_t *)bits + (pitch32 * y0 + x0);
					uint32_t *end = p + n;
					while (p < end)
						*p++ = color;
				}
			}
			else if (x0 == x1)
			{
				if (y0 > y1)
				{
					int t = y0;
					y0 = y1;
					y1 = t;
				}
				int n = y1 - y0;
				if (bpp == 16)
				{
					uint16_t *p = (uint16_t *)bits + (pitch16 * y0 + x0);
					uint16_t *end = p + (n + 1) * pitch16;
					for (; p < end; p += pitch16)
						*p = (uint16_t)color;
				}
				else
				{
					uint32_t *p = (uint32_t *)bits + (pitch32 * y0 + x0);
					uint32_t *end = p + (n + 1) * pitch32;
					for (; p < end; p += pitch32)
						*p = color;
				}
			}
			else
			{
				if (y0 > y1)
				{
					int t = y0;
					y0 = y1;
					y1 = t;
					t = x0;
					x0 = x1;
					x1 = t;
				}
				if (bpp == 16)
					((uint16_t *)bits)[pitch16 * y0 + x0] = (uint16_t)color;
				else
					((uint32_t *)bits)[pitch32 * y0 + x0] = color;
				int dx = x1 - x0;
				int dy = y1 - y0;
				int xdir = 1;
				if (dx < 0)
				{
					xdir = -1;
					dx = -dx;
				}
				if (dx == dy)
				{
					if (bpp == 16)
					{
						int row = pitch16 * y0;
						do
						{
							x0 += xdir;
							row += pitch16;
							((uint16_t *)bits)[row + x0] = (uint16_t)color;
						} while (--dy);
					}
					else
					{
						int row = pitch32 * y0;
						do
						{
							x0 += xdir;
							row += pitch32;
							((uint32_t *)bits)[row + x0] = color;
						} while (--dy);
					}
				}
				else
				{
					uint32_t errAcc = 0;
					if (dy > dx)
					{
						uint32_t errAdj = ((uint32_t)dx << 16) / (uint32_t)dy;
						int n = dy - 1;
						if (n)
						{
							int row16 = pitch16 * y0;
							int row32 = pitch32 * y0;
							do
							{
								uint32_t old = errAcc;
								errAcc += errAdj;
								if ((uint16_t)old >= (uint16_t)errAcc)
									x0 += xdir;
								row32 += pitch32;
								row16 += pitch16;
								switch (format)
								{
								case 7:
								{
									uint16_t *p = (uint16_t *)bits + (row16 + x0);
									uint32_t w = (uint16_t)errAcc >> 11;
									*p = (uint16_t)Blend4444(color, *p, 31 - w);
									p[xdir] = (uint16_t)Blend4444(color, p[xdir], w);
									break;
								}
								case 8:
								case 9:
								{
									uint32_t *p = (uint32_t *)bits + (row32 + x0);
									uint32_t w = (uint16_t)errAcc >> 8;
									*p = Blend8888(color, *p, 255 - w);
									p[xdir] = Blend8888(color, p[xdir], w);
									break;
								}
								case 4:
								case 6:
								{
									uint16_t *p = (uint16_t *)bits + (row16 + x0);
									uint32_t w = (uint16_t)errAcc >> 11;
									*p = (uint16_t)Blend555(color, *p, 31 - w);
									p[xdir] = (uint16_t)Blend555(color, p[xdir], w);
									break;
								}
								case 5:
								{
									uint16_t *p = (uint16_t *)bits + (row16 + x0);
									uint32_t w = (uint16_t)errAcc >> 11;
									*p = (uint16_t)Blend565(color, *p, 31 - w);
									p[xdir] = (uint16_t)Blend565(color, p[xdir], w);
									break;
								}
								}
							} while (--n);
						}
					}
					else
					{
						uint32_t errAdj = ((uint32_t)dy << 16) / (uint32_t)dx;
						int n = dx - 1;
						if (n)
						{
							int row16 = pitch16 * y0;
							int row32 = pitch32 * y0;
							do
							{
								uint32_t old = errAcc;
								errAcc += errAdj;
								if ((uint16_t)old >= (uint16_t)errAcc)
								{
									row32 += pitch32;
									row16 += pitch16;
								}
								x0 += xdir;
								switch (format)
								{
								case 7:
								{
									uint16_t *p = (uint16_t *)bits + (row16 + x0);
									uint32_t w = (uint16_t)errAcc >> 11;
									*p = (uint16_t)Blend4444(color, *p, 31 - w);
									p[pitch16] = (uint16_t)Blend4444(color, p[pitch16], w);
									break;
								}
								case 8:
								case 9:
								{
									uint32_t *p = (uint32_t *)bits + (row32 + x0);
									uint32_t w = (uint16_t)errAcc >> 8;
									*p = Blend8888(color, *p, 255 - w);
									p[pitch32] = Blend8888(color, p[pitch32], w);
									break;
								}
								case 4:
								case 6:
								{
									uint16_t *p = (uint16_t *)bits + (row16 + x0);
									uint32_t w = (uint16_t)errAcc >> 11;
									*p = (uint16_t)Blend555(color, *p, 31 - w);
									p[pitch16] = (uint16_t)Blend555(color, p[pitch16], w);
									break;
								}
								case 5:
								{
									uint16_t *p = (uint16_t *)bits + (row16 + x0);
									uint32_t w = (uint16_t)errAcc >> 11;
									*p = (uint16_t)Blend565(color, *p, 31 - w);
									p[pitch16] = (uint16_t)Blend565(color, p[pitch16], w);
									break;
								}
								}
							} while (--n);
						}
					}
					if (bpp == 16)
						((uint16_t *)bits)[pitch16 * y1 + x1] = (uint16_t)color;
					else
						((uint32_t *)bits)[pitch32 * y1 + x1] = color;
				}
			}
		}
		if (locked)
			surf->Unlock(0x8040);
		return true;
	}
	return surf->DrawLine(x0, y0, x1, y1, color, mode);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00985690
