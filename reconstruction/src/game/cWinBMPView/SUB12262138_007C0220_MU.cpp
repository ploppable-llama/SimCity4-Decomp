//@@block 007C0220
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int x, int y) { left += x; right += x; top += y; bottom += y; }
};

class cIGZBitmap_007C0220
{
public:
	virtual void vfn_0x00_007C0220();
	virtual void vfn_0x04_007C0220();
	virtual void vfn_0x08_007C0220();
	virtual void vfn_0x0c_007C0220();
	virtual void vfn_0x10_007C0220();
	virtual void vfn_0x14_007C0220();
	virtual void vfn_0x18_007C0220();
	virtual void vfn_0x1c_007C0220();
	virtual void vfn_0x20_007C0220();
	virtual int GetWidth();	// 0x24
	virtual int GetHeight();
};
class cIGZBuffer
{
public:
	virtual void vfn_0x00_007C0220();
	virtual void vfn_0x04_007C0220();
	virtual void vfn_0x08_007C0220();
	virtual void vfn_0x0c_007C0220();
	virtual void vfn_0x10_007C0220();
	virtual void vfn_0x14_007C0220();
	virtual bool Lock(uint32_t flags);	// 0x18
	virtual void Unlock(uint32_t flags);
	virtual void vfn_0x20_007C0220();
	virtual void vfn_0x24_007C0220();
	virtual void vfn_0x28_007C0220();
	virtual void vfn_0x2c_007C0220();
	virtual void vfn_0x30_007C0220();
	virtual void vfn_0x34_007C0220();
	virtual void vfn_0x38_007C0220();
	virtual void vfn_0x3c_007C0220();
	virtual void vfn_0x40_007C0220();
	virtual void vfn_0x44_007C0220();
	virtual void vfn_0x48_007C0220();
	virtual void vfn_0x4c_007C0220();
	virtual void Fill(uint32_t color, const cRZRect *area, int flags);	// 0x50
	virtual void vfn_0x54_007C0220();
	virtual void vfn_0x58_007C0220();
	virtual void vfn_0x5c_007C0220();
	virtual void vfn_0x60_007C0220();
	virtual void vfn_0x64_007C0220();
	virtual void vfn_0x68_007C0220();
	virtual void vfn_0x6c_007C0220();
	virtual void vfn_0x70_007C0220();
	virtual bool Blit(cIGZBitmap_007C0220 *bitmap, const cRZRect *source, const cRZRect *target, const cRZRect *clip);	// 0x74
};

bool RZDrawBltStretch_007C0220(cIGZBuffer *buffer, cIGZBitmap_007C0220 *bitmap, const cRZRect *source, const cRZRect *target, const cRZRect *clip);	// 0x8D9020

class cWinBMPView_007C0220
{
public:
	virtual void vfn_0x00_007C0220();
	virtual void vfn_0x04_007C0220();
	virtual void vfn_0x08_007C0220();
	virtual void vfn_0x0c_007C0220();
	virtual void vfn_0x10_007C0220();
	virtual void vfn_0x14_007C0220();
	virtual void vfn_0x18_007C0220();
	virtual void vfn_0x1c_007C0220();
	virtual void vfn_0x20_007C0220();
	virtual void vfn_0x24_007C0220();
	virtual void vfn_0x28_007C0220();
	virtual void vfn_0x2c_007C0220();
	virtual void vfn_0x30_007C0220();
	virtual void vfn_0x34_007C0220();
	virtual void vfn_0x38_007C0220();
	virtual void vfn_0x3c_007C0220();
	virtual void vfn_0x40_007C0220();
	virtual void vfn_0x44_007C0220();
	virtual void vfn_0x48_007C0220();
	virtual void vfn_0x4c_007C0220();
	virtual void vfn_0x50_007C0220();
	virtual void vfn_0x54_007C0220();
	virtual void vfn_0x58_007C0220();
	virtual void vfn_0x5c_007C0220();
	virtual void vfn_0x60_007C0220();
	virtual void vfn_0x64_007C0220();
	virtual void vfn_0x68_007C0220();
	virtual void vfn_0x6c_007C0220();
	virtual void vfn_0x70_007C0220();
	virtual void vfn_0x74_007C0220();
	virtual void vfn_0x78_007C0220();
	virtual void vfn_0x7c_007C0220();
	virtual void vfn_0x80_007C0220();
	virtual void vfn_0x84_007C0220();
	virtual void vfn_0x88_007C0220();
	virtual void vfn_0x8c_007C0220();
	virtual void vfn_0x90_007C0220();
	virtual void vfn_0x94_007C0220();
	virtual void vfn_0x98_007C0220();
	virtual void vfn_0x9c_007C0220();
	virtual void vfn_0xa0_007C0220();
	virtual void vfn_0xa4_007C0220();
	virtual void vfn_0xa8_007C0220();
	virtual void vfn_0xac_007C0220();
	virtual void vfn_0xb0_007C0220();
	virtual void vfn_0xb4_007C0220();
	virtual void vfn_0xb8_007C0220();
	virtual void vfn_0xbc_007C0220();
	virtual void vfn_0xc0_007C0220();
	virtual void vfn_0xc4_007C0220();
	virtual void vfn_0xc8_007C0220();
	virtual void vfn_0xcc_007C0220();
	virtual void vfn_0xd0_007C0220();
	virtual void vfn_0xd4_007C0220();
	virtual void vfn_0xd8_007C0220();
	virtual void vfn_0xdc_007C0220();
	virtual void vfn_0xe0_007C0220();
	virtual void vfn_0xe4_007C0220();
	virtual void vfn_0xe8_007C0220();
	virtual void vfn_0xec_007C0220();
	virtual void vfn_0xf0_007C0220();
	virtual void vfn_0xf4_007C0220();
	virtual void vfn_0xf8_007C0220();
	virtual void vfn_0xfc_007C0220();
	virtual void vfn_0x100_007C0220();
	virtual void vfn_0x104_007C0220();
	virtual void vfn_0x108_007C0220();
	virtual void vfn_0x10c_007C0220();
	virtual void vfn_0x110_007C0220();
	virtual void vfn_0x114_007C0220();
	virtual void vfn_0x118_007C0220();
	virtual void vfn_0x11c_007C0220();
	virtual void vfn_0x120_007C0220();
	virtual void vfn_0x124_007C0220();
	virtual void vfn_0x128_007C0220();
	virtual void vfn_0x12c_007C0220();
	virtual void vfn_0x130_007C0220();
	virtual void vfn_0x134_007C0220();
	virtual void vfn_0x138_007C0220();
	virtual void vfn_0x13c_007C0220();
	virtual void vfn_0x140_007C0220();
	virtual void vfn_0x144_007C0220();
	virtual void vfn_0x148_007C0220();
	virtual void vfn_0x14c_007C0220();
	virtual void vfn_0x150_007C0220();
	virtual void vfn_0x154_007C0220();
	virtual void vfn_0x158_007C0220();
	virtual void vfn_0x15c_007C0220();
	virtual void vfn_0x160_007C0220();
	virtual void vfn_0x164_007C0220();
	virtual void vfn_0x168_007C0220();
	virtual void vfn_0x16c_007C0220();
	virtual void vfn_0x170_007C0220();
	virtual void vfn_0x174_007C0220();
	virtual void vfn_0x178_007C0220();
	virtual void vfn_0x17c_007C0220();
	virtual void vfn_0x180_007C0220();
	virtual void vfn_0x184_007C0220();
	virtual void vfn_0x188_007C0220();
	virtual void vfn_0x18c_007C0220();
	virtual void vfn_0x190_007C0220();
	virtual void vfn_0x194_007C0220();
	virtual void vfn_0x198_007C0220();
	virtual uint32_t GetFillColorNative();	// 0x19c, slot 103 of cGZWin
	uint8_t GZPaint();

	char pad_0x04[0x24 - 0x04];
	cRZRect mArea;	// 0x24
	char pad_0x34[0x68 - 0x34];
	cIGZBuffer *mBuffer;	// 0x68
	char pad_0x6c[0xdc - 0x6c];
	cIGZBitmap_007C0220 *mImage;	// 0xdc
	char pad_0xe0[0xf8 - 0xe0];
	uint8_t mFlags;	// 0xf8, bit 1: the background is not filled
	char pad_0xf9[0x114 - 0xf9];
	uint32_t mScaleBits;	// 0x114, bits of a float, compared as an integer
	cRZRect mImageArea;	// 0x118
};

#pragma code_seg(".text$007C0220")
uint8_t cWinBMPView_007C0220::GZPaint()
{
	if ((mFlags & 2) == 0 &&
		(mImage == 0 || mImageArea.Width() < mArea.Width() || mImageArea.Height() < mArea.Height()))
	{
		if (mBuffer->Lock(0x8001))
		{
			mBuffer->Fill(GetFillColorNative(), &mArea, 0);
			mBuffer->Unlock(0x8001);
		}
	}
	if (mImage != 0)
	{
		if (mBuffer->Lock(0x8010))
		{
			cRZRect source(0, 0, mImage->GetWidth(), mImage->GetHeight());
			cRZRect target = mImageArea;
			target.Offset(mArea.left, mArea.top);
			if (mScaleBits == 0x3f800000)	// 1.0f
				mBuffer->Blit(mImage, &source, &target, &mArea);
			else
				RZDrawBltStretch_007C0220(mBuffer, mImage, &source, &target, &mArea);
			mBuffer->Unlock(0x8010);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
