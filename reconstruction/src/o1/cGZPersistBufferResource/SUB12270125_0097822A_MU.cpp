// flags: o1
// Row converter of a bitmap loader (siblings 0097768C, 0097758B and 009776FD): 24-bit rows, stored bottom up, to 16-bit
// pixels with four bits per channel; the low four bits of each channel are carried over to the neighbouring pixels.
#include "gzcom.h"

// (only the slots below are known)
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0xc_0097822A();
	virtual void vfn_0x10_0097822A();	virtual void vfn_0x14_0097822A();	virtual void vfn_0x18_0097822A();	virtual void vfn_0x1c_0097822A();
	virtual void vfn_0x20_0097822A();	virtual void vfn_0x24_0097822A();	virtual void vfn_0x28_0097822A();	virtual void vfn_0x2c_0097822A();
	virtual void vfn_0x30_0097822A();	virtual void vfn_0x34_0097822A();	virtual void vfn_0x38_0097822A();	virtual void vfn_0x3c_0097822A();
	virtual void vfn_0x40_0097822A();	virtual void vfn_0x44_0097822A();	virtual void vfn_0x48_0097822A();	virtual void vfn_0x4c_0097822A();
	virtual void vfn_0x50_0097822A();	virtual void vfn_0x54_0097822A();	virtual void vfn_0x58_0097822A();	virtual void vfn_0x5c_0097822A();
	virtual void vfn_0x60_0097822A();	virtual void vfn_0x64_0097822A();	virtual void vfn_0x68_0097822A();	virtual void vfn_0x6c_0097822A();
	virtual void vfn_0x70_0097822A();	virtual void vfn_0x74_0097822A();	virtual void vfn_0x78_0097822A();	virtual void vfn_0x7c_0097822A();
	virtual void vfn_0x80_0097822A();	virtual void vfn_0x84_0097822A();
	virtual uint8_t *GetColorSurfaceBits();   // +0x88
	virtual int32_t GetColorSurfaceStride();   // +0x8c
};

struct cBitmapInfoHeader_0097822A
{
	uint32_t size;
	int32_t width;
	int32_t height;
};

extern "C" void *__cdecl MemSet32_0097822A(void *dst, uint32_t value, uint32_t count);   // 0x00910003, count in 32-bit units

// vector of 32-bit values as far as it is used here (resize is integrated at 006BDF10)
class cErrorVector_0097822A
{
public:
	void resize(uint32_t count, const uint32_t &fill = 0);   // 0x006BDF10
	uint32_t *begin() { return mBegin; }

private:
	uint32_t *mBegin;
	uint32_t *mEnd;
	uint32_t *mEndOfStorage;
};

class cBitmapConverter_0097822A
{
public:
	bool ConvertRows24To16Dithered(const cBitmapInfoHeader_0097822A *info, const uint8_t *src);

private:
	char pad_0x00[0x1c];
	cIGZBuffer *mpBuffer;   // +0x1c
	char pad_0x20[0xc];
	cErrorVector_0097822A mErrors;   // +0x2c
};

#pragma code_seg(".text$0097822A")
bool cBitmapConverter_0097822A::ConvertRows24To16Dithered(const cBitmapInfoHeader_0097822A *info, const uint8_t *src)
{
	uint32_t width = info->width;
	uint32_t height = info->height;
	uint32_t srcPitch = (width * 3 + 3) & ~3;
	uint32_t pitch = static_cast<uint32_t>(mpBuffer->GetColorSurfaceStride()) >> 1;
	uint16_t *dst = reinterpret_cast<uint16_t *>(mpBuffer->GetColorSurfaceBits());
	mErrors.resize(width * 2 + 4);
	MemSet32_0097822A(mErrors.begin(), 0, width * 2 + 4);
	uint32_t *errors = mErrors.begin() + 1;
	uint32_t *nextErrors = errors + width + 2;
	int32_t first = 0;
	int32_t last = width;
	int32_t step = 1;
	src += (height - 1) * srcPitch;
	for (uint32_t y = 0; y < height; y++)
	{
		errors[first] = 0;
		nextErrors[first - step] = 0;
		nextErrors[first] = 0;
		for (int32_t x = first; x != last; x += step)
		{
			uint32_t error = errors[x];
			int32_t index = x * 3;
			uint32_t blue = src[index] + ((error >> 4) & 15);
			error >>= 8;
			uint32_t green = src[index + 1] + ((error >> 4) & 15);
			error >>= 8;
			uint32_t red = src[index + 2] + ((error >> 4) & 15);
			if (blue > 255)
				blue = 255;
			if (green > 255)
				green = 255;
			if (red > 255)
				red = 255;
			dst[x] = static_cast<uint16_t>(0xf000 | ((red & 0xf0) << 4) | (green & 0xf0) | (blue >> 4));
			error = ((red & 15) << 16) | ((green & 15) << 8) | (blue & 15);
			errors[x + step] += error * 7;
			nextErrors[x + step] = error;
			nextErrors[x] += error * 5;
			nextErrors[x - step] += error * 3;
		}
		src -= srcPitch;
		dst += pitch;
		uint32_t *swap = errors;
		errors = nextErrors;
		nextErrors = swap;
		step = -step;
		int32_t oldFirst = first;
		first = last + step;
		last = oldFirst + step;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
