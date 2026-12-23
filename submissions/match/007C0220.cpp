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

class cIGZBitmap
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual int GetWidth();	// 0x24
	virtual int GetHeight();
};
class cIGZBuffer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);	// 0x18
	virtual void Unlock(uint32_t flags);
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void Fill(uint32_t color, const cRZRect *area, int flags);	// 0x50
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual bool Blit(cIGZBitmap *bitmap, const cRZRect *source, const cRZRect *target, const cRZRect *clip);	// 0x74
};

bool RZDrawBltStretch(cIGZBuffer *buffer, cIGZBitmap *bitmap, const cRZRect *source, const cRZRect *target, const cRZRect *clip);	// 0x8D9020

class cWinBMPView
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual uint32_t GetFillColorNative();	// 0x19c, slot 103 of cGZWin
	uint8_t GZPaint();

	char pad_0x04[0x24 - 0x04];
	cRZRect mArea;	// 0x24
	char pad_0x34[0x68 - 0x34];
	cIGZBuffer *mBuffer;	// 0x68
	char pad_0x6c[0xdc - 0x6c];
	cIGZBitmap *mImage;	// 0xdc
	char pad_0xe0[0xf8 - 0xe0];
	uint8_t mFlags;	// 0xf8, bit 1: the background is not filled
	char pad_0xf9[0x114 - 0xf9];
	uint32_t mScaleBits;	// 0x114, bits of a float, compared as an integer
	cRZRect mImageArea;	// 0x118
};

#pragma code_seg(".text$007C0220")
uint8_t cWinBMPView::GZPaint()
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
				RZDrawBltStretch(mBuffer, mImage, &source, &target, &mArea);
			mBuffer->Unlock(0x8010);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
