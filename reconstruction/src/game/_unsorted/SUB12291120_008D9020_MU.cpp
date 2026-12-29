// Draws a rectangle of a buffer stretched over a destination rectangle, limited to the area of the target buffer
// and an optional clip rectangle. A target with a tiled-draw interface (0xab300b2b) does the work
// itself; otherwise the pixels are sampled one by one with 16.16 steps. Names are inferred.
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef int int32_t;
typedef unsigned char uint8_t;

struct cRZRect
{
	// SetIntersection and IsEmpty are called out of line, but their bodies are visible: cl knows that they do not
	// keep the address of the rectangle, and moves visible.top + row out of the pixel loop.
	// 0x0079DD60
	bool SetIntersection(const cRZRect *a, const cRZRect *b)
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
	// 0x007C1870
	bool IsEmpty() const { return !(right > left && bottom > top); }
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
	virtual void SetPixel(uint32_t x, uint32_t y, uint32_t color);   // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual uint32_t ConvertRGBAValueToNative(uint8_t red, uint8_t green, uint8_t blue, uint8_t alpha);   // +0x80
	virtual bool ConvertNativeValueToRGBA(uint32_t pixel, uint8_t &red, uint8_t &green, uint8_t &blue, uint8_t &alpha);   // +0x84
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
class cIGZBufferDrawTarget_008D9020 : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c();
	virtual cTiledDraw_008D9020 *GetDraw();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetImage(cIGZBuffer *image);   // +0x24
};
#pragma code_seg(".text$008D9020")
bool RZDrawBltStretch_008D9020(cIGZBuffer *target, cIGZBuffer *image, const cRZRect *src, const cRZRect *dst, const cRZRect *clip)
{
	cRZAutoRefCount<cIGZBufferDrawTarget_008D9020> source;
	if (target->QueryInterface(0xab300b2b, source.AsPPVoid()))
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
	cRZRect drawArea = *target->GetBufferArea();
	cRZRect visible;
	visible.SetIntersection(dst, &drawArea);
	if (clip)
		visible.SetIntersection(&visible, clip);
	if (visible.IsEmpty())
		return true;
	uint32_t width = visible.right - visible.left;
	uint32_t height = visible.bottom - visible.top;
	startX += (stepX >> 1) + (visible.left - dst->left) * stepX;
	sourceY += (stepY >> 1) + (visible.top - dst->top) * stepY;
	if (image->Lock(0x800))
	{
		for (uint32_t row = 0; row < height; row++)
		{
			uint32_t sourceX = startX;
			for (uint32_t column = 0; column < width; column++)
			{
				uint32_t pixel = image->GetPixel(sourceX >> 16, sourceY >> 16);
				uint8_t alpha, blue, green, red;
				image->ConvertNativeValueToRGBA(pixel, red, green, blue, alpha);
				target->SetPixel(column + visible.left, row + visible.top, target->ConvertRGBAValueToNative(red, green, blue, alpha));
				sourceX += stepX;
			}
			sourceY += stepY;
		}
		image->Unlock(0x800);
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
