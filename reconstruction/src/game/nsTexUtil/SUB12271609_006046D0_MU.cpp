// Uploads a picture as a square texture. A picture of another shape or depth is first drawn into a square 32-bit
// buffer, which is then uploaded by a call of the same function.
// The driver is cIGZGDriver: slots +0xf0 and +0xf4 are CreateTexture and LoadTextureLevel (OpenGL body 0x0087C870, 10 arguments).
// The pitch is read into a local first, as in integrated 0082A2F0 and 0080A7C0. In both siblings the pitch has several uses, here it has
// one use: with GetColorSurfaceStride() inside the sum twelve rows differ (rel 0.028).
// A flag set by a chain of && and tested once with '!' is also in integrated 00494390 and 004B8790; without it the
// upload block comes before the conversion block (rel 0.287).
#include <algorithm>
#include "gzcom.h"

#define SLOT_006046D0(n) virtual void vfn_0x##n();
#define SLOT4_006046D0(n) SLOT_006046D0(n##0) SLOT_006046D0(n##4) SLOT_006046D0(n##8) SLOT_006046D0(n##c)

struct cRZRect { int32_t left, top, right, bottom; };
struct cGZBufferFormat_006046D0
{
	cGZBufferFormat_006046D0(uint32_t type_, uint32_t bitsPerPixel_) : type(type_), bitsPerPixel(bitsPerPixel_) {}
	cGZBufferFormat_006046D0(const cGZBufferFormat_006046D0 &other) : type(other.type), bitsPerPixel(other.bitsPerPixel) {}
	uint32_t type, bitsPerPixel;
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, cGZBufferFormat_006046D0 format);   // +0x0c
	SLOT_006046D0(10) SLOT_006046D0(14)
	virtual bool Lock(uint32_t flags);                           // +0x18
	virtual bool Unlock(uint32_t flags);                         // +0x1c
	SLOT_006046D0(20)
	virtual int Width();                                      // +0x24
	virtual int Height();                                     // +0x28
	SLOT_006046D0(2c)
	virtual const cRZRect &GetBufferArea();                            // +0x30
	SLOT_006046D0(34) SLOT_006046D0(38) SLOT_006046D0(3c)
	virtual int GetBitsPerPixel();                               // +0x40
	SLOT_006046D0(44)
	virtual void Clear(uint32_t color, int);                     // +0x48
	SLOT_006046D0(4c) SLOT4_006046D0(5) SLOT4_006046D0(6) SLOT_006046D0(70)
	virtual bool Blt(cIGZBuffer *source, const cRZRect &sourceArea, const cRZRect &targetArea, int);   // +0x74
	SLOT_006046D0(78) SLOT_006046D0(7c) SLOT_006046D0(80) SLOT_006046D0(84)
	virtual uint8_t *GetColorSurfaceBits();                                // +0x88
	virtual int GetColorSurfaceStride();                                      // +0x8c
};
class cIGZGDriver : public cIGZUnknown
{
public:
	SLOT_006046D0(0c) SLOT4_006046D0(1) SLOT4_006046D0(2) SLOT4_006046D0(3) SLOT4_006046D0(4) SLOT4_006046D0(5) SLOT4_006046D0(6) SLOT4_006046D0(7) SLOT4_006046D0(8) SLOT4_006046D0(9) SLOT4_006046D0(a) SLOT4_006046D0(b) SLOT4_006046D0(c)
	SLOT4_006046D0(d) SLOT4_006046D0(e)
	virtual intptr_t CreateTexture(uint32_t internalFormat, uint32_t width, uint32_t height, uint32_t levels, uint32_t hintFlags);   // +0xf0
	virtual void LoadTextureLevel(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height,
		uint32_t format, uint32_t type, uint32_t stride, const void *pixels);   // +0xf4
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBuffer **buffer);              // +0x0c
};
cIGZGraphicSystem *__cdecl RZGetGraphicSystem();   // 0x00913C1A

inline int NextPowerOfTwo_006046D0(int size)
{
	int power = 1;
	while (power < size)
		power *= 2;
	return power;
}
#pragma code_seg(".text$006046D0")
bool __cdecl FUN_006046d0_006046D0(cIGZBuffer *image, cIGZGDriver *driver, uint32_t *texture, bool alpha, const cRZRect *area, int *textureWidth, int *textureHeight)
{
	if (image->Lock(0x8040))
	{
		uint8_t *pixels = image->GetColorSurfaceBits();
		int imageWidth = image->Width();
		int imageHeight = image->Height();
		int bitsPerPixel = image->GetBitsPerPixel();
		int format = alpha ? 4 : 1;
		int width = imageWidth;
		int height = imageHeight;
		if (area)
		{
			width = area->right - area->left;
			height = area->bottom - area->top;
		}
		int squareWidth = NextPowerOfTwo_006046D0(width);
		int squareHeight = NextPowerOfTwo_006046D0(height);
		int size = std::max(squareWidth, squareHeight);
		bool canUploadDirectly = width == size && height == size && bitsPerPixel == 32;
		if (!canUploadDirectly)
		{
			cIGZBuffer *square = 0;
			cIGZGraphicSystem *graphicSystem = RZGetGraphicSystem();
			bool result = false;
			if (graphicSystem && graphicSystem->CreateBuffer(&square))
			{
				if (square->Init(size, size, cGZBufferFormat_006046D0(9, 32)))
				{
					if (square->Lock(0x8010))
					{
						square->Clear(0, 0);
						square->Blt(image, image->GetBufferArea(), image->GetBufferArea(), 0);
						square->Unlock(0x8010);
					}
					result = FUN_006046d0_006046D0(square, driver, texture, alpha, 0, textureWidth, textureHeight);
				}
				square->Release();
			}
			image->Unlock(0x8040);
			return result;
		}
		if (textureWidth)
			*textureWidth = size;
		if (textureHeight)
			*textureHeight = size;
		*texture = driver->CreateTexture(format, size, size, 1, 2);
		if (area)
		{
			int pitch = image->GetColorSurfaceStride();
			pixels += area->top * pitch + area->left * 4;
		}
		driver->LoadTextureLevel(*texture, 0, 0, 0, width, height, 3, 1, imageWidth, pixels);
		image->Unlock(0x8040);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
