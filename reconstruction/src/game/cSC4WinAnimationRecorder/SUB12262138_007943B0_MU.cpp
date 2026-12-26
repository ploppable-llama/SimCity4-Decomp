typedef unsigned int uint32_t;

struct cRZRect
{
	int left, top, right, bottom;
};

class cIGZBuffer
{
public:
	virtual void vfn_0x00_007943B0();
	virtual void vfn_0x04_007943B0();
	virtual void vfn_0x08_007943B0();
	virtual void vfn_0x0c_007943B0();
	virtual void vfn_0x10_007943B0();
	virtual void vfn_0x14_007943B0();
	virtual bool Lock(uint32_t flags);	// 0x18
	virtual void Unlock(uint32_t flags);
	virtual void vfn_0x20_007943B0();
	virtual void vfn_0x24_007943B0();
	virtual void vfn_0x28_007943B0();
	virtual void vfn_0x2c_007943B0();
	virtual void vfn_0x30_007943B0();
	virtual void vfn_0x34_007943B0();
	virtual void vfn_0x38_007943B0();
	virtual void vfn_0x3c_007943B0();
	virtual void vfn_0x40_007943B0();
	virtual void vfn_0x44_007943B0();
	virtual void vfn_0x48_007943B0();
	virtual void vfn_0x4c_007943B0();
	virtual void Fill(uint32_t color, const cRZRect *area, int flags);	// 0x50
};

bool DrawRectOutline_007943B0(cIGZBuffer *buffer, const cRZRect *area, uint32_t color, int width);	// 0x931180

class cSC4WinAnimationRecorder_007943B0
{
public:
	virtual void vfn_0x00_007943B0();
	virtual void vfn_0x04_007943B0();
	virtual void vfn_0x08_007943B0();
	virtual void vfn_0x0c_007943B0();
	virtual void vfn_0x10_007943B0();
	virtual void vfn_0x14_007943B0();
	virtual void vfn_0x18_007943B0();
	virtual void vfn_0x1c_007943B0();
	virtual void vfn_0x20_007943B0();
	virtual void vfn_0x24_007943B0();
	virtual void vfn_0x28_007943B0();
	virtual void vfn_0x2c_007943B0();
	virtual void vfn_0x30_007943B0();
	virtual void vfn_0x34_007943B0();
	virtual void vfn_0x38_007943B0();
	virtual void vfn_0x3c_007943B0();
	virtual void vfn_0x40_007943B0();
	virtual void vfn_0x44_007943B0();
	virtual void vfn_0x48_007943B0();
	virtual void vfn_0x4c_007943B0();
	virtual void vfn_0x50_007943B0();
	virtual void vfn_0x54_007943B0();
	virtual void vfn_0x58_007943B0();
	virtual void vfn_0x5c_007943B0();
	virtual void vfn_0x60_007943B0();
	virtual void vfn_0x64_007943B0();
	virtual void vfn_0x68_007943B0();
	virtual void vfn_0x6c_007943B0();
	virtual void vfn_0x70_007943B0();
	virtual void vfn_0x74_007943B0();
	virtual void vfn_0x78_007943B0();
	virtual void vfn_0x7c_007943B0();
	virtual void vfn_0x80_007943B0();
	virtual void vfn_0x84_007943B0();
	virtual void vfn_0x88_007943B0();
	virtual void vfn_0x8c_007943B0();
	virtual void vfn_0x90_007943B0();
	virtual void vfn_0x94_007943B0();
	virtual void vfn_0x98_007943B0();
	virtual void vfn_0x9c_007943B0();
	virtual void vfn_0xa0_007943B0();
	virtual void vfn_0xa4_007943B0();
	virtual void vfn_0xa8_007943B0();
	virtual void vfn_0xac_007943B0();
	virtual void vfn_0xb0_007943B0();
	virtual void vfn_0xb4_007943B0();
	virtual void vfn_0xb8_007943B0();
	virtual void vfn_0xbc_007943B0();
	virtual void vfn_0xc0_007943B0();
	virtual void vfn_0xc4_007943B0();
	virtual void vfn_0xc8_007943B0();
	virtual void vfn_0xcc_007943B0();
	virtual void vfn_0xd0_007943B0();
	virtual void vfn_0xd4_007943B0();
	virtual void vfn_0xd8_007943B0();
	virtual void vfn_0xdc_007943B0();
	virtual void vfn_0xe0_007943B0();
	virtual void vfn_0xe4_007943B0();
	virtual void vfn_0xe8_007943B0();
	virtual void vfn_0xec_007943B0();
	virtual void vfn_0xf0_007943B0();
	virtual void vfn_0xf4_007943B0();
	virtual void vfn_0xf8_007943B0();
	virtual void vfn_0xfc_007943B0();
	virtual void vfn_0x100_007943B0();
	virtual void vfn_0x104_007943B0();
	virtual void vfn_0x108_007943B0();
	virtual void vfn_0x10c_007943B0();
	virtual void vfn_0x110_007943B0();
	virtual void vfn_0x114_007943B0();
	virtual void vfn_0x118_007943B0();
	virtual void vfn_0x11c_007943B0();
	virtual void vfn_0x120_007943B0();
	virtual void vfn_0x124_007943B0();
	virtual void vfn_0x128_007943B0();
	virtual void vfn_0x12c_007943B0();
	virtual void vfn_0x130_007943B0();
	virtual void vfn_0x134_007943B0();
	virtual void vfn_0x138_007943B0();
	virtual void vfn_0x13c_007943B0();
	virtual void vfn_0x140_007943B0();
	virtual void vfn_0x144_007943B0();
	virtual void vfn_0x148_007943B0();
	virtual void vfn_0x14c_007943B0();
	virtual void vfn_0x150_007943B0();
	virtual void vfn_0x154_007943B0();
	virtual void vfn_0x158_007943B0();
	virtual void vfn_0x15c_007943B0();
	virtual void vfn_0x160_007943B0();
	virtual void vfn_0x164_007943B0();
	virtual void vfn_0x168_007943B0();
	virtual void vfn_0x16c_007943B0();
	virtual void vfn_0x170_007943B0();
	virtual void vfn_0x174_007943B0();
	virtual void vfn_0x178_007943B0();
	virtual void vfn_0x17c_007943B0();
	virtual void vfn_0x180_007943B0();
	virtual void vfn_0x184_007943B0();
	virtual void vfn_0x188_007943B0();
	virtual void vfn_0x18c_007943B0();
	virtual void vfn_0x190_007943B0();
	virtual void vfn_0x194_007943B0();
	virtual void vfn_0x198_007943B0();
	virtual uint32_t GetFillColorNative();	// 0x19c, slot 103 of cGZWin
	bool GZPaint();

	char pad_0x04[0x24 - 0x04];
	cRZRect mArea;	// 0x24
	char pad_0x34[0x68 - 0x34];
	cIGZBuffer *mBuffer;	// 0x68
	char pad_0x6c[0x140 - 0x6c];
	uint32_t mOutlineColor;	// 0x140
};

#pragma code_seg(".text$007943B0")
bool cSC4WinAnimationRecorder_007943B0::GZPaint()
{
	if (mBuffer->Lock(0x8001))
	{
		mBuffer->Fill(GetFillColorNative(), &mArea, 0);
		mBuffer->Unlock(0x8001);
	}
	if (mBuffer->Lock(0x8008))
	{
		DrawRectOutline_007943B0(mBuffer, &mArea, mOutlineColor, 1);
		mBuffer->Unlock(0x8008);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
