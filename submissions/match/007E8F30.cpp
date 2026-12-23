//@@block 007E8F30
typedef unsigned char uint8_t;

struct tPoint
{
	int x, y;
	tPoint() {}
	tPoint(int pointX, int pointY) : x(pointX), y(pointY) {}
};
struct tRect { int left, top, right, bottom; };

class cIGZWin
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
	virtual void SetArea(const tRect *area);	// 0xd8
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
	virtual void HideWindow();	// 0x118
};
class cCostIndicatorWin
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual cIGZWin *AsWindow();	// 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void SetTextArea(const tRect *area);	// 0x20
};
class cCostIndicatorImage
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

class cSC4View3DWin
{
public:
	void SetCostIndicatorAlpha(uint8_t alpha);	// 0x7E7220 passes it on next to three 0xff colour parts
	void UpdateCostIndicator(float seconds);

	enum { kHidden = 0, kFading = 2 };

	char pad_0x000[0x3b4];
	int mCostIndicatorState;	// 0x3b4
	int field_0x3b8;
	float mFadeTime;	// 0x3bc, milliseconds left
	tPoint mCursor;	// 0x3c0
	tPoint mFadeStart;	// 0x3c8
	cCostIndicatorImage *mCostImage;	// 0x3d0
	cCostIndicatorWin *mCostWindow;	// 0x3d4
};

// Moves the cost indicator with the cursor, or upwards while it fades out.
#pragma code_seg(".text$007E8F30")
void cSC4View3DWin::UpdateCostIndicator(float seconds)
{
	if (mCostWindow)
	{
		tPoint corner = mCursor;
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
			SetCostIndicatorAlpha((uint8_t)(time * 0.17f));
		}
		cCostIndicatorImage *image = mCostImage;
		tPoint size(image->GetWidth(), image->GetHeight());	// one expression: the height is read first (0x7E8FF6)
		tRect area;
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
