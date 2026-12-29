// Source: scanline seed fill, a published algorithm (P. Heckbert, "A Seed Fill Algorithm", Graphics Gems, 1990). The
// older draft in dec/ names it, and the structure and the segment fields (y, xl, xr, dy) come from that draft; the
// published code was not opened to compare.
// Licence: the Graphics Gems terms (graphicsgems.org and LICENSE.md of github.com/erich666/GraphicsGems) allow use of
// the book's code in any program, credit not required; the code text itself may not be sold.
// Scanline seed fill of a cIGZBuffer (passed by the caller 0x9B6AE5), one worker per pixel size, and the dispatcher on
// the bits per pixel (0x8D9930-0x8DA4xx). Names of the functions and of the pixel classes inferred.
#include <list>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

struct sSeg
{
	i32 y, xl, xr, dy;
};

struct tSegList : std::list<sSeg>
{
	void PushSeg(i32 y, i32 xl, i32 xr, i32 dy);   // 0x008D9930
	// Takes the first segment off the list; the scan line it leads to goes to y. Expanded in all four
	// workers: y is stored back to its parameter slot at that point (0x8D9A39, 0x8DA1AA).
	void PopSeg(i32 &y, i32 &xl, i32 &xr, i32 &dy)
	{
		sSeg &s = front();
		dy = s.dy;
		y = s.y + dy;
		xl = s.xl;
		xr = s.xr;
		pop_front();
	}
};
// Pixel access to a locked surface, one class per pixel size: the address of a line and the distance to the next one.
// Passed by value (0x8DA3D2, 0x8DA3D3: pitch and bits are the last two pushes before the height) and copied for each
// line; the copy keeps its unused pitch, the empty stack slot at the end of all four frames.
struct cPixels
{
	cPixels(void *bits, i32 pitch) : line((u8 *)bits), pitch(pitch) {}
	void MoveDown(i32 lines) { line += pitch * lines; }

	u8 *line;
	i32 pitch;
};
struct cPixels8 : cPixels
{
	cPixels8(void *bits, i32 pitch) : cPixels(bits, pitch) {}
	u32 Get(i32 x) const { return line[x]; }
	void Set(i32 x, u32 color) { line[x] = (u8)color; }
};
struct cPixels16 : cPixels
{
	cPixels16(void *bits, i32 pitch) : cPixels(bits, pitch) {}
	u32 Get(i32 x) const { return ((u16 *)line)[x]; }
	void Set(i32 x, u32 color) { ((u16 *)line)[x] = (u16)color; }
};
struct cPixels24 : cPixels
{
	cPixels24(void *bits, i32 pitch) : cPixels(bits, pitch) {}
	u32 Get(i32 x) const { return (((((u32)line[x * 3 + 2]) << 8) + line[x * 3 + 1]) << 8) + line[x * 3]; }
	void Set(i32 x, u32 color)
	{
		line[x * 3] = (u8)color;
		line[x * 3 + 1] = (u8)(color >> 8);
		line[x * 3 + 2] = (u8)(color >> 16);
	}
};
struct cPixels32 : cPixels
{
	cPixels32(void *bits, i32 pitch) : cPixels(bits, pitch) {}
	// The upper byte of a pixel is not compared (and 0xffffff at 0x8DA139, 0x8DA1DB, 0x8DA243, 0x8DA335).
	u32 Get(i32 x) const { return ((u32 *)line)[x] & 0xffffff; }
	void Set(i32 x, u32 color) { ((u32 *)line)[x] = color; }
};

#pragma code_seg(".text$008D9930")
void tSegList::PushSeg(i32 y, i32 xl, i32 xr, i32 dy)
{
	push_back();
	sSeg &s = back();
	s.y = y;
	s.xl = xl;
	s.xr = xr;
	s.dy = dy;
}

#pragma code_seg(".text$008D9990")
static void Fill8(i32 x, i32 y, i32 w, i32 h, cPixels8 pixels, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	cPixels8 row = pixels;
	row.MoveDown(y);
	u32 seed = row.Get(x);
	tSegList stack;
	if (seed == color)
		return;
	stack.PushSeg(y, x, x, 1);
	stack.PushSeg(y + 1, x, x, -1);
	while (!stack.empty())
	{
		i32 x1, x2, dy, l;
		stack.PopSeg(y, x1, x2, dy);
		row = pixels;
		row.MoveDown(y);
		for (x = x1; x >= 0 && row.Get(x) == seed; x--)
			row.Set(x, color);
		if (x >= x1)
			goto skip;
		l = x + 1;
		if (l < x1 && y - dy >= 0 && y - dy < h)
			stack.PushSeg(y, l, x1 - 1, -dy);
		x = x1 + 1;
		do
		{
			for (; x < w && row.Get(x) == seed; x++)
				row.Set(x, color);
			if (y + dy >= 0 && y + dy < h)
				stack.PushSeg(y, l, x - 1, dy);
			if (x > x2 + 1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, x2 + 1, x - 1, -dy);
		skip:
			for (x++; x <= x2 && row.Get(x) != seed; x++)
				;
			l = x;
		} while (x <= x2);
	}
}

#pragma code_seg(".text$008D9BE0")
static void Fill16(i32 x, i32 y, i32 w, i32 h, cPixels16 pixels, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	cPixels16 row = pixels;
	row.MoveDown(y);
	u32 seed = row.Get(x);
	tSegList stack;
	if (seed == color)
		return;
	stack.PushSeg(y, x, x, 1);
	stack.PushSeg(y + 1, x, x, -1);
	while (!stack.empty())
	{
		i32 x1, x2, dy, l;
		stack.PopSeg(y, x1, x2, dy);
		row = pixels;
		row.MoveDown(y);
		for (x = x1; x >= 0 && row.Get(x) == seed; x--)
			row.Set(x, color);
		if (x >= x1)
			goto skip;
		l = x + 1;
		if (l < x1 && y - dy >= 0 && y - dy < h)
			stack.PushSeg(y, l, x1 - 1, -dy);
		x = x1 + 1;
		do
		{
			for (; x < w && row.Get(x) == seed; x++)
				row.Set(x, color);
			if (y + dy >= 0 && y + dy < h)
				stack.PushSeg(y, l, x - 1, dy);
			if (x > x2 + 1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, x2 + 1, x - 1, -dy);
		skip:
			for (x++; x <= x2 && row.Get(x) != seed; x++)
				;
			l = x;
		} while (x <= x2);
	}
}

#pragma code_seg(".text$008D9E30")
static void Fill24(i32 x, i32 y, i32 w, i32 h, cPixels24 pixels, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	cPixels24 row = pixels;
	row.MoveDown(y);
	u32 seed = row.Get(x);
	tSegList stack;
	if (seed == color)
		return;
	stack.PushSeg(y, x, x, 1);
	stack.PushSeg(y + 1, x, x, -1);
	while (!stack.empty())
	{
		i32 x1, x2, dy, l;
		stack.PopSeg(y, x1, x2, dy);
		row = pixels;
		row.MoveDown(y);
		for (x = x1; x >= 0 && row.Get(x) == seed; x--)
			row.Set(x, color);
		if (x >= x1)
			goto skip;
		l = x + 1;
		if (l < x1 && y - dy >= 0 && y - dy < h)
			stack.PushSeg(y, l, x1 - 1, -dy);
		x = x1 + 1;
		do
		{
			for (; x < w && row.Get(x) == seed; x++)
				row.Set(x, color);
			if (y + dy >= 0 && y + dy < h)
				stack.PushSeg(y, l, x - 1, dy);
			if (x > x2 + 1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, x2 + 1, x - 1, -dy);
		skip:
			for (x++; x <= x2 && row.Get(x) != seed; x++)
				;
			l = x;
		} while (x <= x2);
	}
}

#pragma code_seg(".text$008DA100")
static void Fill32(i32 x, i32 y, i32 w, i32 h, cPixels32 pixels, u32 color)
{
	if ((x | y) < 0 || x >= w || y >= h)
		return;
	cPixels32 row = pixels;
	row.MoveDown(y);
	u32 seed = row.Get(x);
	tSegList stack;
	if (seed == color)
		return;
	stack.PushSeg(y, x, x, 1);
	stack.PushSeg(y + 1, x, x, -1);
	while (!stack.empty())
	{
		i32 x1, x2, dy, l;
		stack.PopSeg(y, x1, x2, dy);
		row = pixels;
		row.MoveDown(y);
		for (x = x1; x >= 0 && row.Get(x) == seed; x--)
			row.Set(x, color);
		if (x >= x1)
			goto skip;
		l = x + 1;
		if (l < x1 && y - dy >= 0 && y - dy < h)
			stack.PushSeg(y, l, x1 - 1, -dy);
		x = x1 + 1;
		do
		{
			for (; x < w && row.Get(x) == seed; x++)
				row.Set(x, color);
			if (y + dy >= 0 && y + dy < h)
				stack.PushSeg(y, l, x - 1, dy);
			if (x > x2 + 1 && y - dy >= 0 && y - dy < h)
				stack.PushSeg(y, x2 + 1, x - 1, -dy);
		skip:
			for (x++; x <= x2 && row.Get(x) != seed; x++)
				;
			l = x;
		} while (x <= x2);
	}
}

class cIGZUnknown
{
public:
	virtual bool QueryInterface(u32 iid, void **out);   // +0x00
	virtual u32 AddRef();                               // +0x04
	virtual u32 Release();                              // +0x08
};
class cIGZBuffer : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual i32 Width();                                // +0x24
	virtual i32 Height();                               // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual i32 GetBitsPerPixel();                      // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void *GetBits();                            // +0x88
	virtual i32 GetPitch();                             // +0x8c
};

#pragma code_seg(".text$008DA370")
bool FloodFill(cIGZBuffer *buffer, i32 x, i32 y, u32 color)
{
	void *bits = buffer->GetBits();
	i32 pitch = buffer->GetPitch();
	i32 w = buffer->Width();
	i32 h = buffer->Height();
	switch (buffer->GetBitsPerPixel())
	{
	case 8:
		Fill8(x, y, w, h, cPixels8(bits, pitch), color);
		return true;
	case 16:
		Fill16(x, y, w, h, cPixels16(bits, pitch), color);
		return true;
	case 24:
		Fill24(x, y, w, h, cPixels24(bits, pitch), color);
		return true;
	case 32:
		Fill32(x, y, w, h, cPixels32(bits, pitch), color);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/F136_pushseg.cpp
// merge-vas: 008D9990 008D9BE0 008D9E30 008DA100 008DA370
