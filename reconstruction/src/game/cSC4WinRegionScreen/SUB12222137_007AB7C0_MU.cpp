#include <math.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cRZRect
{
	int left;
	int top;
	int right;
	int bottom;

	void Set(int newLeft, int newTop, int newRight, int newBottom)
	{
		left = newLeft;
		top = newTop;
		right = newRight;
		bottom = newBottom;
	}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};

class cISC4RegionalCity_007AB7C0
{
public:
	virtual void vfn_0x00_007AB7C0(); virtual void vfn_0x04_007AB7C0(); virtual void vfn_0x08_007AB7C0(); virtual void vfn_0x0C_007AB7C0();
	virtual void vfn_0x10_007AB7C0(); virtual void vfn_0x14_007AB7C0(); virtual void vfn_0x18_007AB7C0(); virtual void vfn_0x1C_007AB7C0();
	virtual void vfn_0x20_007AB7C0(); virtual void vfn_0x24_007AB7C0(); virtual void vfn_0x28_007AB7C0(); virtual void vfn_0x2C_007AB7C0();
	virtual void vfn_0x30_007AB7C0(); virtual void vfn_0x34_007AB7C0(); virtual void vfn_0x38_007AB7C0(); virtual void vfn_0x3C_007AB7C0();
	virtual void vfn_0x40_007AB7C0(); virtual void vfn_0x44_007AB7C0(); virtual void vfn_0x48_007AB7C0(); virtual void vfn_0x4C_007AB7C0();
	virtual void vfn_0x50_007AB7C0(); virtual void vfn_0x54_007AB7C0(); virtual void vfn_0x58_007AB7C0(); virtual void vfn_0x5C_007AB7C0();
	virtual void UpdateCityCache(cRZRect *area);   // +0x60
};

class cISC4Region_007AB7C0
{
public:
	virtual void vfn_0x00_007AB7C0(); virtual void vfn_0x04_007AB7C0(); virtual void vfn_0x08_007AB7C0(); virtual void vfn_0x0C_007AB7C0();
	virtual void vfn_0x10_007AB7C0(); virtual void vfn_0x14_007AB7C0(); virtual void vfn_0x18_007AB7C0(); virtual void vfn_0x1C_007AB7C0();
	virtual void vfn_0x20_007AB7C0(); virtual void vfn_0x24_007AB7C0(); virtual void vfn_0x28_007AB7C0();
	virtual cISC4RegionalCity_007AB7C0 *GetCity(int index);   // +0x2C
};

class cISC4App_007AB7C0
{
public:
	virtual void vfn_0x00_007AB7C0(); virtual void vfn_0x04_007AB7C0(); virtual void vfn_0x08_007AB7C0(); virtual void vfn_0x0C_007AB7C0();
	virtual void vfn_0x10_007AB7C0(); virtual void vfn_0x14_007AB7C0(); virtual void vfn_0x18_007AB7C0(); virtual void vfn_0x1C_007AB7C0();
	virtual void vfn_0x20_007AB7C0(); virtual void vfn_0x24_007AB7C0(); virtual void vfn_0x28_007AB7C0(); virtual void vfn_0x2C_007AB7C0();
	virtual void vfn_0x30_007AB7C0(); virtual void vfn_0x34_007AB7C0(); virtual void vfn_0x38_007AB7C0(); virtual void vfn_0x3C_007AB7C0();
	virtual void vfn_0x40_007AB7C0(); virtual void vfn_0x44_007AB7C0(); virtual void vfn_0x48_007AB7C0(); virtual void vfn_0x4C_007AB7C0();
	virtual void vfn_0x50_007AB7C0(); virtual void vfn_0x54_007AB7C0(); virtual void vfn_0x58_007AB7C0(); virtual void vfn_0x5C_007AB7C0();
	virtual void vfn_0x60_007AB7C0(); virtual void vfn_0x64_007AB7C0(); virtual void vfn_0x68_007AB7C0(); virtual void vfn_0x6C_007AB7C0();
	virtual void vfn_0x70_007AB7C0(); virtual void vfn_0x74_007AB7C0(); virtual void vfn_0x78_007AB7C0(); virtual void vfn_0x7C_007AB7C0();
	virtual void vfn_0x80_007AB7C0(); virtual void vfn_0x84_007AB7C0();
	virtual cISC4Region_007AB7C0 *GetNation();   // +0x88
};

extern cISC4App_007AB7C0 *DAT_00b43c94_007AB7C0;

// tile to screen transform of the region view
extern float DAT_00b0dba4_007AB7C0;   // x to screen x
extern float DAT_00b0dba8_007AB7C0;   // x to screen y
extern float DAT_00b0dbac_007AB7C0;   // z to screen x
extern float DAT_00b0dbb0_007AB7C0;   // z to screen y

class cSC4WinRegionClouds_007AB7C0
{
public:
	void SetCloudArea(float left, float top, float right, float bottom);
};

class cSC4WinRegionScreen_007AB7C0
{
public:
	virtual void vfn_0x00_007AB7C0(); virtual void vfn_0x04_007AB7C0(); virtual void vfn_0x08_007AB7C0(); virtual void vfn_0x0C_007AB7C0();
	virtual void vfn_0x10_007AB7C0(); virtual void vfn_0x14_007AB7C0(); virtual void vfn_0x18_007AB7C0(); virtual void vfn_0x1C_007AB7C0();
	virtual void vfn_0x20_007AB7C0(); virtual void vfn_0x24_007AB7C0(); virtual void vfn_0x28_007AB7C0(); virtual void vfn_0x2C_007AB7C0();
	virtual void vfn_0x30_007AB7C0(); virtual void vfn_0x34_007AB7C0(); virtual void vfn_0x38_007AB7C0(); virtual void vfn_0x3C_007AB7C0();
	virtual void vfn_0x40_007AB7C0(); virtual void vfn_0x44_007AB7C0(); virtual void vfn_0x48_007AB7C0(); virtual void vfn_0x4C_007AB7C0();
	virtual void vfn_0x50_007AB7C0(); virtual void vfn_0x54_007AB7C0(); virtual void vfn_0x58_007AB7C0(); virtual void vfn_0x5C_007AB7C0();
	virtual void vfn_0x60_007AB7C0(); virtual void vfn_0x64_007AB7C0(); virtual void vfn_0x68_007AB7C0(); virtual void vfn_0x6C_007AB7C0();
	virtual void vfn_0x70_007AB7C0(); virtual void vfn_0x74_007AB7C0(); virtual void vfn_0x78_007AB7C0(); virtual void vfn_0x7C_007AB7C0();
	virtual void vfn_0x80_007AB7C0(); virtual void vfn_0x84_007AB7C0(); virtual void vfn_0x88_007AB7C0(); virtual void vfn_0x8C_007AB7C0();
	virtual void vfn_0x90_007AB7C0(); virtual void vfn_0x94_007AB7C0(); virtual void vfn_0x98_007AB7C0(); virtual void vfn_0x9C_007AB7C0();
	virtual void vfn_0xA0_007AB7C0();
	virtual int GetW();   // +0xA4
	virtual int GetH();   // +0xA8
	void ComputeBaseLimits();
	
	uint8_t pad_0x04[0xE0];
	cSC4WinRegionClouds_007AB7C0 *mClouds;   // +0xE4
	uint8_t pad_0xE8[0x98];
	cRZRect mBaseLimits;            // +0x180
	uint8_t pad_0x190[8];
	int mMarginX;                   // +0x198
	int mMarginY;                   // +0x19C
	uint8_t pad_0x1A0[4];
	int mCityIndex;                 // +0x1A4
};

#pragma code_seg(".text$007AB7C0")
void cSC4WinRegionScreen_007AB7C0::ComputeBaseLimits()
{
	cRZRect tiles;
	DAT_00b43c94_007AB7C0->GetNation()->GetCity(mCityIndex)->UpdateCityCache(&tiles);
	int width = tiles.Width() + 1;
	int height = tiles.Height() + 1;

	int scrollWidth = (int)(fabsf(DAT_00b0dba4_007AB7C0) * (float)width + fabsf(DAT_00b0dbac_007AB7C0) * (float)height + mMarginX * 2);
	int scrollHeight = (int)(fabsf(DAT_00b0dba8_007AB7C0) * (float)width + fabsf(DAT_00b0dbb0_007AB7C0) * (float)height + mMarginY * 2);
	int left = (int)((float)height * DAT_00b0dbac_007AB7C0 - (GetW() / 2 + mMarginX));
	int top = (int)((-mMarginY - GetH() / 2) - DAT_00b0dbb0_007AB7C0);

	if (scrollWidth > GetW())
	{
		scrollWidth -= GetW();
		left += GetW() / 2;
	}
	else
	{
		left += scrollWidth / 2;
		scrollWidth = 0;
	}
	if (scrollHeight > GetH())
	{
		scrollHeight -= GetH();
		top += GetH() / 2;
	}
	else
	{
		top += scrollHeight / 2;
		scrollHeight = 0;
	}

	mBaseLimits.Set(left, top, left + scrollWidth, top + scrollHeight);
	cSC4WinRegionClouds_007AB7C0 *clouds = mClouds;
	if (clouds)
	{
		clouds->SetCloudArea((float)mBaseLimits.left, (float)mBaseLimits.top,
			(float)(GetW() + mBaseLimits.right), (float)(GetH() + mBaseLimits.bottom));
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
