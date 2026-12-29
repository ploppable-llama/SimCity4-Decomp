// flags: o1
// Row converter of a bitmap loader (integrated siblings 0097758B and 009776FD):
// copies the rows of an 8-bit bitmap, stored bottom up, into the destination buffer.
#include "gzcom.h"

// (only the slots below are known)
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0xc_0097768C();
	virtual void vfn_0x10_0097768C();	virtual void vfn_0x14_0097768C();	virtual void vfn_0x18_0097768C();	virtual void vfn_0x1c_0097768C();
	virtual void vfn_0x20_0097768C();	virtual void vfn_0x24_0097768C();	virtual void vfn_0x28_0097768C();	virtual void vfn_0x2c_0097768C();
	virtual void vfn_0x30_0097768C();	virtual void vfn_0x34_0097768C();	virtual void vfn_0x38_0097768C();	virtual void vfn_0x3c_0097768C();
	virtual void vfn_0x40_0097768C();	virtual void vfn_0x44_0097768C();	virtual void vfn_0x48_0097768C();	virtual void vfn_0x4c_0097768C();
	virtual void vfn_0x50_0097768C();	virtual void vfn_0x54_0097768C();	virtual void vfn_0x58_0097768C();	virtual void vfn_0x5c_0097768C();
	virtual void vfn_0x60_0097768C();	virtual void vfn_0x64_0097768C();	virtual void vfn_0x68_0097768C();	virtual void vfn_0x6c_0097768C();
	virtual void vfn_0x70_0097768C();	virtual void vfn_0x74_0097768C();	virtual void vfn_0x78_0097768C();	virtual void vfn_0x7c_0097768C();
	virtual void vfn_0x80_0097768C();	virtual void vfn_0x84_0097768C();
	virtual uint8_t *GetColorSurfaceBits();   // +0x88
	virtual int32_t GetColorSurfaceStride();   // +0x8c
};

struct cBitmapInfoHeader_0097768C
{
	uint32_t size;
	int32_t width;
	int32_t height;
};

class cBitmapConverter_0097768C
{
public:
	bool CopyRows8(const cBitmapInfoHeader_0097768C *info, const uint8_t *src);

private:
	char pad_0x00[0x1c];
	cIGZBuffer *mpBuffer;   // +0x1c
};

#pragma code_seg(".text$0097768C")
bool cBitmapConverter_0097768C::CopyRows8(const cBitmapInfoHeader_0097768C *info, const uint8_t *src)
{
	int32_t height = info->height;
	int32_t width = info->width;
	int32_t pitch = mpBuffer->GetColorSurfaceStride();
	uint8_t *bits = mpBuffer->GetColorSurfaceBits();
	int32_t rowPadding = ((width - 1) | 3) - width + 1;   // (source rows are padded to 4 bytes)
	for (int32_t y = 0; y < height; y++)
	{
		for (int32_t x = 0; x < width; x++)
			bits[(height - 1 - y) * pitch + x] = *src++;
		src += rowPadding;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
