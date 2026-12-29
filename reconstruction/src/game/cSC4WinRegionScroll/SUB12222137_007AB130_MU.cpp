typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector2_007AB130
{
	float m[2];

	cS3DVector2_007AB130() {}
	cS3DVector2_007AB130(float x, float y) { m[0] = x; m[1] = y; }
	cS3DVector2_007AB130(const cS3DVector2_007AB130 &other) { m[0] = other.m[0]; m[1] = other.m[1]; }
	cS3DVector2_007AB130 &operator=(const cS3DVector2_007AB130 &other)
	{
		m[0] = other.m[0];
		m[1] = other.m[1];
		return *this;
	}
	float &operator[](int index) { return m[index]; }
	const float &operator[](int index) const { return m[index]; }
	cS3DVector2_007AB130 operator+(const cS3DVector2_007AB130 &other) const { return cS3DVector2_007AB130(m[0] + other.m[0], m[1] + other.m[1]); }
	cS3DVector2_007AB130 operator*(float scale) const { return cS3DVector2_007AB130(m[0] * scale, m[1] * scale); }
	cS3DVector2_007AB130 &operator*=(float scale)
	{
		m[0] *= scale;
		m[1] *= scale;
		return *this;
	}
	cS3DVector2_007AB130 &operator-=(const cS3DVector2_007AB130 &other)
	{
		m[0] -= other.m[0];
		m[1] -= other.m[1];
		return *this;
	}
};

inline cS3DVector2_007AB130 operator*(float scale, const cS3DVector2_007AB130 &v)
{
	return cS3DVector2_007AB130(scale * v.m[0], scale * v.m[1]);
}

// codegen-only: __forceinline because the original expands all four uses; plain inline tested (cl calls it)
__forceinline int Sign_007AB130(const float &value)
{
	if (value < 0.0f)
		return -1;
	if (value > 0.0f)
		return 1;
	return 0;
}

class cRZTimer_007AB130
{
public:
	bool IsTimerRunning();
	void Start();
	uint32_t GetElapsedTime();
	void Restart();

	uint32_t mData[6];
};

class cIServiceC416025C_007AB130
{
public:
	virtual void vfn_0x00_007AB130(); virtual void vfn_0x04_007AB130(); virtual void vfn_0x08_007AB130(); virtual void vfn_0x0C_007AB130();
	virtual void vfn_0x10_007AB130(); virtual void vfn_0x14_007AB130(); virtual void vfn_0x18_007AB130(); virtual void vfn_0x1C_007AB130();
	virtual void vfn_0x20_007AB130(); virtual void vfn_0x24_007AB130(); virtual void vfn_0x28_007AB130(); virtual void vfn_0x2C_007AB130();
	virtual bool vfn_0x30();   // +0x30
};

class cIGZSystemServiceManager_007AB130
{
public:
	virtual void vfn_0x00_007AB130(); virtual void vfn_0x04_007AB130(); virtual void vfn_0x08_007AB130(); virtual void vfn_0x0C_007AB130();
	virtual void vfn_0x10_007AB130();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t interfaceID, void *service);   // +0x14
};
cIGZSystemServiceManager_007AB130 *__cdecl FUN_008793ec_007AB130();

// codegen-only: the service lookup is expanded in this function, so the constructor body is visible here; the
// shared cRZSysServPtrGame only declares it
class cServicePtrC416025C_007AB130
{
public:
	cServicePtrC416025C_007AB130() : mService_007AB130(0)
	{
		cIGZSystemServiceManager_007AB130 *manager = FUN_008793ec_007AB130();
		if (manager)
			manager->GetSystemService(0xC416025C, 0x0073283C, &mService_007AB130);
	}
	~cServicePtrC416025C_007AB130();   // 0x004495C0
	cIServiceC416025C_007AB130 *operator->() const { return mService_007AB130; }

	cIServiceC416025C_007AB130 *mService_007AB130;
};

class cSC4App_007AB130
{
public:
	uint8_t pad_0x000[0xF09];
	bool mScrollAtScreenEdge;   // +0xF09
};
extern cSC4App_007AB130 *DAT_00b43cd8_007AB130;

class cSC4WinRegionScroll_007AB130;

class cIGZWinMgr
{
public:
	virtual void vfn_0x00_007AB130(); virtual void vfn_0x04_007AB130(); virtual void vfn_0x08_007AB130(); virtual void vfn_0x0C_007AB130();
	virtual void vfn_0x10_007AB130(); virtual void vfn_0x14_007AB130(); virtual void vfn_0x18_007AB130(); virtual void vfn_0x1C_007AB130();
	virtual void vfn_0x20_007AB130(); virtual void vfn_0x24_007AB130(); virtual void vfn_0x28_007AB130(); virtual void vfn_0x2C_007AB130();
	virtual void vfn_0x30(); virtual void vfn_0x34_007AB130(); virtual void vfn_0x38_007AB130(); virtual void vfn_0x3C_007AB130();
	virtual void vfn_0x40_007AB130(); virtual void vfn_0x44_007AB130(); virtual void vfn_0x48_007AB130(); virtual void vfn_0x4C_007AB130();
	virtual void vfn_0x50_007AB130(); virtual void vfn_0x54_007AB130(); virtual void vfn_0x58_007AB130(); virtual void vfn_0x5C_007AB130();
	virtual void vfn_0x60_007AB130(); virtual void vfn_0x64_007AB130(); virtual void vfn_0x68_007AB130(); virtual void vfn_0x6C_007AB130();
	virtual void vfn_0x70_007AB130(); virtual void vfn_0x74_007AB130(); virtual void vfn_0x78_007AB130(); virtual void vfn_0x7C_007AB130();
	virtual void vfn_0x80_007AB130(); virtual void vfn_0x84_007AB130();
	virtual void GetCursorRelativePosition(cSC4WinRegionScroll_007AB130 *window, int *x, int *y);   // +0x88
};

class cSC4WinRegionScroll_007AB130
{
public:
	virtual void vfn_0x00_007AB130(); virtual void vfn_0x04_007AB130(); virtual void vfn_0x08_007AB130(); virtual void vfn_0x0C_007AB130();
	virtual void vfn_0x10_007AB130(); virtual void vfn_0x14_007AB130(); virtual void vfn_0x18_007AB130(); virtual void vfn_0x1C_007AB130();
	virtual void vfn_0x20_007AB130(); virtual void vfn_0x24_007AB130(); virtual void vfn_0x28_007AB130(); virtual void vfn_0x2C_007AB130();
	virtual void vfn_0x30(); virtual void vfn_0x34_007AB130(); virtual void vfn_0x38_007AB130(); virtual void vfn_0x3C_007AB130();
	virtual void vfn_0x40_007AB130(); virtual void vfn_0x44_007AB130(); virtual void vfn_0x48_007AB130(); virtual void vfn_0x4C_007AB130();
	virtual void vfn_0x50_007AB130(); virtual void vfn_0x54_007AB130(); virtual void vfn_0x58_007AB130(); virtual void vfn_0x5C_007AB130();
	virtual void vfn_0x60_007AB130(); virtual void vfn_0x64_007AB130(); virtual void vfn_0x68_007AB130(); virtual void vfn_0x6C_007AB130();
	virtual void vfn_0x70_007AB130(); virtual void vfn_0x74_007AB130(); virtual void vfn_0x78_007AB130(); virtual void vfn_0x7C_007AB130();
	virtual void vfn_0x80_007AB130(); virtual void vfn_0x84_007AB130(); virtual void vfn_0x88_007AB130(); virtual void vfn_0x8C_007AB130();
	virtual void vfn_0x90_007AB130(); virtual void vfn_0x94_007AB130(); virtual void vfn_0x98_007AB130(); virtual void vfn_0x9C_007AB130();
	virtual void vfn_0xA0_007AB130(); virtual void vfn_0xA4_007AB130(); virtual void vfn_0xA8_007AB130();
	virtual int GetL();   // +0xAC
	virtual int GetT();   // +0xB0
	virtual int GetR();   // +0xB4
	virtual int GetB();   // +0xB8
	virtual void vfn_0xBC_007AB130(); virtual void vfn_0xC0_007AB130(); virtual void vfn_0xC4_007AB130(); virtual void vfn_0xC8_007AB130();
	virtual void vfn_0xCC_007AB130(); virtual void vfn_0xD0_007AB130(); virtual void vfn_0xD4_007AB130(); virtual void vfn_0xD8_007AB130();
	virtual void vfn_0xDC_007AB130(); virtual void vfn_0xE0_007AB130(); virtual void vfn_0xE4_007AB130(); virtual void vfn_0xE8_007AB130();
	virtual void vfn_0xEC_007AB130(); virtual void vfn_0xF0_007AB130(); virtual void vfn_0xF4_007AB130(); virtual void vfn_0xF8_007AB130();
	virtual void vfn_0xFC_007AB130(); virtual void vfn_0x100_007AB130(); virtual void vfn_0x104_007AB130(); virtual void vfn_0x108_007AB130();
	virtual void vfn_0x10C_007AB130(); virtual void vfn_0x110_007AB130(); virtual void vfn_0x114_007AB130(); virtual void vfn_0x118_007AB130();
	virtual void vfn_0x11C_007AB130(); virtual void vfn_0x120_007AB130(); virtual void vfn_0x124_007AB130(); virtual void vfn_0x128_007AB130();
	virtual void vfn_0x12C_007AB130(); virtual void vfn_0x130_007AB130(); virtual void vfn_0x134_007AB130(); virtual void vfn_0x138_007AB130();
	virtual void vfn_0x13C_007AB130(); virtual void vfn_0x140_007AB130(); virtual void vfn_0x144_007AB130(); virtual void vfn_0x148_007AB130();
	virtual void vfn_0x14C_007AB130(); virtual void vfn_0x150_007AB130(); virtual void vfn_0x154_007AB130(); virtual void vfn_0x158_007AB130();
	virtual void vfn_0x15C_007AB130(); virtual void vfn_0x160_007AB130();
	virtual bool GZPaint();   // +0x164
	virtual void vfn_0x168_007AB130(); virtual void vfn_0x16C_007AB130(); virtual void vfn_0x170_007AB130(); virtual void vfn_0x174_007AB130();
	virtual void vfn_0x178_007AB130(); virtual void vfn_0x17C_007AB130(); virtual void vfn_0x180_007AB130(); virtual void vfn_0x184_007AB130();
	virtual void vfn_0x188_007AB130(); virtual void vfn_0x18C_007AB130(); virtual void vfn_0x190_007AB130(); virtual void vfn_0x194_007AB130();
	virtual void vfn_0x198_007AB130(); virtual void vfn_0x19C_007AB130(); virtual void vfn_0x1A0_007AB130(); virtual void vfn_0x1A4_007AB130();
	virtual void vfn_0x1A8_007AB130(); virtual void vfn_0x1AC_007AB130(); virtual void vfn_0x1B0_007AB130(); virtual void vfn_0x1B4_007AB130();
	virtual void vfn_0x1B8_007AB130(); virtual void vfn_0x1BC_007AB130(); virtual void vfn_0x1C0_007AB130(); virtual void vfn_0x1C4_007AB130();
	virtual void vfn_0x1C8_007AB130(); virtual void vfn_0x1CC_007AB130(); virtual void vfn_0x1D0_007AB130(); virtual void vfn_0x1D4_007AB130();
	virtual void vfn_0x1D8_007AB130(); virtual void vfn_0x1DC_007AB130(); virtual void vfn_0x1E0_007AB130(); virtual void vfn_0x1E4_007AB130();
	virtual void vfn_0x1E8_007AB130(); virtual void vfn_0x1EC_007AB130(); virtual void vfn_0x1F0_007AB130(); virtual void vfn_0x1F4_007AB130();
	virtual void vfn_0x1F8_007AB130(); virtual void vfn_0x1FC_007AB130(); virtual void vfn_0x200_007AB130(); virtual void vfn_0x204_007AB130();
	virtual void vfn_0x208_007AB130(); virtual void vfn_0x20C_007AB130(); virtual void vfn_0x210_007AB130(); virtual void vfn_0x214_007AB130();
	virtual void vfn_0x218_007AB130(); virtual void vfn_0x21C_007AB130(); virtual void vfn_0x220_007AB130(); virtual void vfn_0x224_007AB130();
	virtual void vfn_0x228_007AB130(); virtual void vfn_0x22C_007AB130(); virtual void vfn_0x230_007AB130(); virtual void vfn_0x234_007AB130();
	virtual void vfn_0x238_007AB130(); virtual void vfn_0x23C_007AB130(); virtual void vfn_0x240_007AB130(); virtual void vfn_0x244_007AB130();
	virtual void PostMsg(int target, uint32_t type, int data1, int data2, int data3);   // +0x248
	
	cIGZWinMgr *mWindowManager;   // +0x04
	uint8_t pad_0x08[0x44];
	int mNotificationTarget;      // +0x4C
	uint8_t pad_0x50[0x94];
	cS3DVector2_007AB130 mScroll;          // +0xE4, the direction that is fading out
	cS3DVector2_007AB130 mDeceleration;    // +0xEC
	cS3DVector2_007AB130 mKeyScroll;       // +0xF4
	cS3DVector2_007AB130 mMouseScroll;     // +0xFC
	float mEdgeScroll;            // +0x104
	bool mIsScrolling;            // +0x108
	uint8_t pad_0x109[0xF];
	float mDecelerationRate;      // +0x118
	uint8_t pad_0x11C[4];
	cRZTimer_007AB130 mTimer;              // +0x120
};

#pragma code_seg(".text$007AB130")
bool cSC4WinRegionScroll_007AB130::GZPaint()
{
	if (!mTimer.IsTimerRunning())
	{
		mTimer.Restart();
		return true;
	}
	uint32_t elapsed = mTimer.GetElapsedTime();
	mTimer.Start();

	cS3DVector2_007AB130 scroll = mMouseScroll + mKeyScroll;
	if (DAT_00b43cd8_007AB130->mScrollAtScreenEdge && cServicePtrC416025C_007AB130()->vfn_0x30())
	{
		int cursorX;
		int cursorY;
		mWindowManager->GetCursorRelativePosition(this, &cursorX, &cursorY);
		if (cursorX <= GetL() + 1)
			scroll[0] -= mEdgeScroll;
		else if (cursorX >= GetR() - 1)
			scroll[0] += mEdgeScroll;
		if (cursorY <= GetT() + 1)
			scroll[1] -= mEdgeScroll;
		else if (cursorY >= GetB() - 1)
			scroll[1] += mEdgeScroll;
	}

	if (scroll[0] != 0.0f || scroll[1] != 0.0f)
	{
		mScroll = scroll;
		mDeceleration = mDecelerationRate * scroll;
	}
	else
	{
		scroll = mScroll;
		mScroll -= mDeceleration * ((int)elapsed * 0.001f);
		int signX = Sign_007AB130(scroll[0]);
		int signY = Sign_007AB130(scroll[1]);
		if (Sign_007AB130(mScroll[0]) != signX || Sign_007AB130(mScroll[1]) != signY)
		{
			mScroll = mDeceleration = cS3DVector2_007AB130(0.0f, 0.0f);
		}
	}

	if (scroll[0] == 0.0f && scroll[1] == 0.0f)
	{
		if (mIsScrolling)
		{
			PostMsg(mNotificationTarget, 0x8A4BAC5B, 0, 0, 0);
			mIsScrolling = false;
		}
		return true;
	}

	scroll *= (int)elapsed * 0.001f;
	if (!mIsScrolling)
	{
		mIsScrolling = true;
		PostMsg(mNotificationTarget, 0x8A4BAC53, 0, 0, 0);
	}
	PostMsg(mNotificationTarget, 0xAAA1CDF2, (int)(scroll[0] * 256.0f), (int)(scroll[1] * 256.0f), 0);
	return true;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
