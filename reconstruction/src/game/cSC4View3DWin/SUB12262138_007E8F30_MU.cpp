//@@block 007E8F30
typedef unsigned char uint8_t;

struct tPoint_007E8F30
{
	int x, y;
	tPoint_007E8F30() {}
	tPoint_007E8F30(int pointX, int pointY) : x(pointX), y(pointY) {}
};
struct tRect_007E8F30 { int left, top, right, bottom; };

class cIGZWin
{
public:
	virtual void vfn_0x00_007E8F30();
	virtual void vfn_0x04_007E8F30();
	virtual void vfn_0x08_007E8F30();
	virtual void vfn_0x0c_007E8F30();
	virtual void vfn_0x10_007E8F30();
	virtual void vfn_0x14_007E8F30();
	virtual void vfn_0x18_007E8F30();
	virtual void vfn_0x1c_007E8F30();
	virtual void vfn_0x20_007E8F30();
	virtual void vfn_0x24_007E8F30();
	virtual void vfn_0x28_007E8F30();
	virtual void vfn_0x2c_007E8F30();
	virtual void vfn_0x30_007E8F30();
	virtual void vfn_0x34_007E8F30();
	virtual void vfn_0x38_007E8F30();
	virtual void vfn_0x3c_007E8F30();
	virtual void vfn_0x40_007E8F30();
	virtual void vfn_0x44_007E8F30();
	virtual void vfn_0x48_007E8F30();
	virtual void vfn_0x4c_007E8F30();
	virtual void vfn_0x50_007E8F30();
	virtual void vfn_0x54_007E8F30();
	virtual void vfn_0x58_007E8F30();
	virtual void vfn_0x5c_007E8F30();
	virtual void vfn_0x60_007E8F30();
	virtual void vfn_0x64_007E8F30();
	virtual void vfn_0x68_007E8F30();
	virtual void vfn_0x6c_007E8F30();
	virtual void vfn_0x70_007E8F30();
	virtual void vfn_0x74_007E8F30();
	virtual void vfn_0x78_007E8F30();
	virtual void vfn_0x7c_007E8F30();
	virtual void vfn_0x80_007E8F30();
	virtual void vfn_0x84_007E8F30();
	virtual void vfn_0x88_007E8F30();
	virtual void vfn_0x8c_007E8F30();
	virtual void vfn_0x90_007E8F30();
	virtual void vfn_0x94_007E8F30();
	virtual void vfn_0x98_007E8F30();
	virtual void vfn_0x9c_007E8F30();
	virtual void vfn_0xa0_007E8F30();
	virtual void vfn_0xa4_007E8F30();
	virtual void vfn_0xa8_007E8F30();
	virtual void vfn_0xac_007E8F30();
	virtual void vfn_0xb0_007E8F30();
	virtual void vfn_0xb4_007E8F30();
	virtual void vfn_0xb8_007E8F30();
	virtual void vfn_0xbc_007E8F30();
	virtual void vfn_0xc0_007E8F30();
	virtual void vfn_0xc4_007E8F30();
	virtual void vfn_0xc8_007E8F30();
	virtual void vfn_0xcc_007E8F30();
	virtual void vfn_0xd0_007E8F30();
	virtual void vfn_0xd4_007E8F30();
	virtual void SetArea(const tRect_007E8F30 *area);	// 0xd8
	virtual void vfn_0xdc_007E8F30();
	virtual void vfn_0xe0_007E8F30();
	virtual void vfn_0xe4_007E8F30();
	virtual void vfn_0xe8_007E8F30();
	virtual void vfn_0xec_007E8F30();
	virtual void vfn_0xf0_007E8F30();
	virtual void vfn_0xf4_007E8F30();
	virtual void vfn_0xf8_007E8F30();
	virtual void vfn_0xfc_007E8F30();
	virtual void vfn_0x100_007E8F30();
	virtual void vfn_0x104_007E8F30();
	virtual void vfn_0x108_007E8F30();
	virtual void vfn_0x10c_007E8F30();
	virtual void vfn_0x110_007E8F30();
	virtual void vfn_0x114_007E8F30();
	virtual void HideWindow();	// 0x118
};
class cCostIndicatorWin_007E8F30
{
public:
	virtual void vfn_0x00_007E8F30();
	virtual void vfn_0x04_007E8F30();
	virtual void vfn_0x08_007E8F30();
	virtual cIGZWin *AsWindow();	// 0x0c
	virtual void vfn_0x10_007E8F30();
	virtual void vfn_0x14_007E8F30();
	virtual void vfn_0x18_007E8F30();
	virtual void vfn_0x1c_007E8F30();
	virtual void SetTextArea(const tRect_007E8F30 *area);	// 0x20
};
class cCostIndicatorImage_007E8F30
{
public:
	virtual void vfn_0x00_007E8F30();
	virtual void vfn_0x04_007E8F30();
	virtual void vfn_0x08_007E8F30();
	virtual void vfn_0x0c_007E8F30();
	virtual void vfn_0x10_007E8F30();
	virtual void vfn_0x14_007E8F30();
	virtual void vfn_0x18_007E8F30();
	virtual void vfn_0x1c_007E8F30();
	virtual void vfn_0x20_007E8F30();
	virtual int GetWidth();	// 0x24
	virtual int GetHeight();
};

class cSC4View3DWin_007E8F30
{
public:
	void SetCostIndicatorAlpha_007E8F30(uint8_t alpha);	// 0x7E7220 passes it on next to three 0xff colour parts
	void UpdateCostIndicator(float seconds);

	enum { kHidden = 0, kFading = 2 };

	char pad_0x000[0x3b4];
	int mCostIndicatorState;	// 0x3b4
	int field_0x3b8;
	float mFadeTime;	// 0x3bc, milliseconds left
	tPoint_007E8F30 mCursor;	// 0x3c0
	tPoint_007E8F30 mFadeStart;	// 0x3c8
	cCostIndicatorImage_007E8F30 *mCostImage;	// 0x3d0
	cCostIndicatorWin_007E8F30 *mCostWindow;	// 0x3d4
};

// Moves the cost indicator with the cursor, or upwards while it fades out.
#pragma code_seg(".text$007E8F30")
void cSC4View3DWin_007E8F30::UpdateCostIndicator(float seconds)
{
	if (mCostWindow)
	{
		tPoint_007E8F30 corner = mCursor;
		if (mCostIndicatorState == kFading)
		{
			float time = mFadeTime - seconds * 1000.0;
			mFadeTime = time;
			if (time <= 0.0)
			{
				mCostIndicatorState = kHidden;
				mCostWindow->AsWindow()->HideWindow();
				return;
			}
			corner = mFadeStart;
			corner.y = (int)(corner.y - (1500.0f - time) * 0.13333334f);
			SetCostIndicatorAlpha_007E8F30((uint8_t)(time * 0.17f));
		}
		cCostIndicatorImage_007E8F30 *image = mCostImage;
		tPoint_007E8F30 size(image->GetWidth(), image->GetHeight());	// one expression: the height is read first (0x7E8FF6)
		tRect_007E8F30 area;
		area.right = corner.x - 15;
		area.left = area.right - size.x;
		area.top = corner.y - 15;
		area.bottom = area.top + size.y;
		mCostWindow->AsWindow()->SetArea(&area);
		int offsetX = -area.left;
		int offsetY = -area.top;
		area.left += offsetX;
		area.right += offsetX;
		area.top += offsetY;
		area.bottom += offsetY;
		mCostWindow->SetTextArea(&area);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
