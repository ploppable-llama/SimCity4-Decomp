// flags: o1
// Scanline converter from a decoded bitmap into the destination surface (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

class cDstSurf
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4C() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6C() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7C() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual uint8_t *GetBits() = 0;   // +0x88
	virtual int GetPitch() = 0;   // +0x8C
};

struct sBmpInfo
{
	uint32_t unk0;
	int width;
	int height;
	char pad_0x0C[2];
	uint16_t bitCount;         // +0x0E
	char pad_0x10[0x28 - 0x10];
	uint8_t palette[256][4];   // +0x28 (b,g,r,x)
};

class cBmpConv
{
public:
	char pad_0x00[0x1C];       // TODO(layout): base classes
	cDstSurf *surf;            // +0x1C
	bool Rgb24SwapRB(const sBmpInfo *info, const uint8_t *src);
};

#pragma code_seg(".text$009777AB")
bool cBmpConv::Rgb24SwapRB(const sBmpInfo *info, const uint8_t *src)
{
	int padding = info->width % 4;
	int width = info->width;
	int height = info->height;
	int pitch = surf->GetPitch();
	uint8_t *bits = surf->GetBits();
	for (int y = 0; y < height; y++)
	{
		int rowOffset = (height - 1 - y) * pitch;
		for (int x = 0; x < width; x++)
		{
			int i = rowOffset + x * 3;
			uint8_t blue = *src++;
			uint8_t green = *src++;
			uint8_t red = *src++;
			bits[i] = red;
			i++;
			bits[i] = green;
			bits[i + 1] = blue;
		}
		src += padding;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
