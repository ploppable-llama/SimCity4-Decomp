// Draws a rectangle of a buffer stretched over a destination rectangle, limited to the canvas area
// and an optional clip rectangle. A canvas with a tiled-draw interface (0xab300b2b) does the work
// itself; otherwise the pixels are sampled one by one with 16.16 steps. Names are inferred.
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef int int32_t;

struct cRZRect
{
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	bool Contains(const cRZRect *other) const
	{
		return other->left >= left && other->top >= top && other->right <= right && other->bottom <= bottom;
	}
	bool Intersect(const cRZRect *a, const cRZRect *b);   // 0x0079DD60
	bool IsEmpty() const;                                 // 0x007C1870
	int32_t left, top, right, bottom;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();                               // +0x04
	virtual uint32_t Release();                              // +0x08
};
class cIGZBuffer : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual void Unlock(uint32_t flags);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const cRZRect *GetBufferArea();   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual uint32_t GetPixel(uint32_t x, uint32_t y);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void UnpackColor(uint32_t pixel, int32_t *red, int32_t *green, int32_t *blue, int32_t *alpha);   // +0x84
};
class cTiledDraw_008D9020 : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void BeginDrawing();   // +0x0c
	virtual void vfn_0x10();
	virtual void SetClip(const cRZRect *clip);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void Flush();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void DrawStretched(cIGZBuffer *image, const cRZRect *src, const cRZRect *dst);   // +0x98
	virtual void vfn_0x9c();
	virtual void EndDrawing();   // +0xa0
};
class cIGZBufferDrawTarget : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c();
	virtual cTiledDraw_008D9020 *GetDraw();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetImage(cIGZBuffer *image);   // +0x24
};
class cIGZWinDraw : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const cRZRect *GetArea();   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void SetPixel(int32_t x, int32_t y, uint32_t color);   // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual uint32_t MakeColor(int32_t red, int32_t green, int32_t blue, int32_t alpha);   // +0x80
};

// Both rectangle functions have to be visible: cl then knows that they do not keep the address of
// visible, and moves visible.top + row out of the pixel loop as the binary does. These are the
// integrated functions at 0x0079DD60 and 0x007C1870 on this file's classes.
#pragma code_seg(".text$0079DD60")
bool cRZRect::Intersect(const cRZRect *a, const cRZRect *b)
{
	if (a->right > b->left && a->left < b->right && a->bottom > b->top && a->top < b->bottom)
	{
		left = a->left > b->left ? a->left : b->left;
		top = a->top > b->top ? a->top : b->top;
		right = a->right < b->right ? a->right : b->right;
		bottom = a->bottom < b->bottom ? a->bottom : b->bottom;
		return true;
	}
	left = right = top = bottom = 0;
	return false;
}
#pragma code_seg()
#pragma code_seg(".text$007C1870")
__declspec(noinline) bool cRZRect::IsEmpty() const
{
	return !(right > left && bottom > top);
}
#pragma code_seg()
#pragma code_seg(".text$008D9020")
bool RZDrawBltStretched_008D9020(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, const cRZRect *clip)
{
	cRZAutoRefCount<cIGZBufferDrawTarget> source;
	if (draw->QueryInterface(0xab300b2b, source.AsPPVoid()))
	{
		cTiledDraw_008D9020 *tiled = source->GetDraw();
		source->SetImage(image);
		tiled->BeginDrawing();
		if (clip)
			tiled->SetClip(clip);
		tiled->DrawStretched(image, src, dst);
		tiled->Flush();
		tiled->EndDrawing();
		return true;
	}
	if (src->right - src->left <= 0 || src->bottom - src->top <= 0)
		return false;
	if (dst->right - dst->left <= 0 || dst->bottom - dst->top <= 0)
		return false;
	const cRZRect *imageArea = image->GetBufferArea();
	if (src->left < imageArea->left || src->top < imageArea->top || src->right > imageArea->right || src->bottom > imageArea->bottom)
		return false;
	uint32_t stepX = ((uint32_t)(src->right - src->left) << 16) / (uint32_t)(dst->right - dst->left);
	uint32_t stepY = ((uint32_t)(src->bottom - src->top) << 16) / (uint32_t)(dst->bottom - dst->top);
	uint32_t startX = src->left;
	startX <<= 16;
	uint32_t sourceY = src->top;
	sourceY <<= 16;
	cRZRect drawArea = *draw->GetArea();
	cRZRect visible;
	visible.Intersect(dst, &drawArea);
	if (clip)
		visible.Intersect(&visible, clip);
	if (visible.IsEmpty())
		return true;
	uint32_t width = visible.right - visible.left;
	uint32_t height = visible.bottom - visible.top;
	startX += (stepX >> 1) + (visible.left - dst->left) * stepX;
	sourceY += (stepY >> 1) + (visible.top - dst->top) * stepY;
	if (!image->Lock(0x800))
		return true;
	for (uint32_t row = 0; row < height; row++)
	{
		uint32_t sourceX = startX;
		for (uint32_t column = 0; column < width; column++)
		{
			uint32_t pixel = image->GetPixel(sourceX >> 16, sourceY >> 16);
			int32_t alpha, blue, green, red;
			image->UnpackColor(pixel, &red, &green, &blue, &alpha);
			draw->SetPixel(column + visible.left, row + visible.top, draw->MakeColor(red, green, blue, alpha));
			sourceX += stepX;
		}
		sourceY += stepY;
	}
	image->Unlock(0x800);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008D9020
// needs-merge-with: src/game/_unsorted/GM404_007C1870_M.cpp src/game/cSC4WinMapView/GM169_0079DD60_M.cpp
