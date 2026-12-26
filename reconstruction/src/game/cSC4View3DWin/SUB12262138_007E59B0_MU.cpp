#include "gzcom.h"
struct SC4Rect_007E59B0
{
	int32_t left, top, right, bottom;
};
class cISC4Simulator_007E59B0
{
public:
	virtual void vfn_0x00_007E59B0();
	virtual void vfn_0x04_007E59B0();
	virtual void vfn_0x08_007E59B0();
	virtual void vfn_0x0c_007E59B0();
	virtual void vfn_0x10_007E59B0();
	virtual void vfn_0x14_007E59B0();
	virtual void vfn_0x18_007E59B0();
	virtual void vfn_0x1c_007E59B0();
	virtual void vfn_0x20_007E59B0();
	virtual void vfn_0x24_007E59B0();
	virtual void vfn_0x28_007E59B0();
	virtual void vfn_0x2c_007E59B0();
	virtual void vfn_0x30_007E59B0();
	virtual void vfn_0x34_007E59B0();
	virtual void vfn_0x38_007E59B0();
	virtual bool IsSimulatorPaused();   // 0x3c
	virtual void vfn_0x40_007E59B0();
	virtual void vfn_0x44_007E59B0();
	virtual void vfn_0x48_007E59B0();
	virtual void vfn_0x4c_007E59B0();
	virtual void vfn_0x50_007E59B0();
	virtual void vfn_0x54_007E59B0();
	virtual void vfn_0x58_007E59B0();
	virtual void vfn_0x5c_007E59B0();
	virtual void vfn_0x60_007E59B0();
	virtual void vfn_0x64_007E59B0();
	virtual void vfn_0x68_007E59B0();
	virtual int GetSimulatorSpeed();   // 0x6c
};
class cIGZBuffer
{
public:
	virtual void vfn_0x00_007E59B0();
	virtual void vfn_0x04_007E59B0();
	virtual void vfn_0x08_007E59B0();
	virtual void vfn_0x0c_007E59B0();
	virtual void vfn_0x10_007E59B0();
	virtual void vfn_0x14_007E59B0();
	virtual void vfn_0x18_007E59B0();
	virtual void vfn_0x1c_007E59B0();
	virtual void vfn_0x20_007E59B0();
	virtual uint32_t GetWidth();   // 0x24
	virtual uint32_t GetHeight();   // 0x28
};
class cIGZWinBtn_007E59B0
{
public:
	virtual void vfn_0x00_007E59B0();
	virtual void vfn_0x04_007E59B0();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_007E59B0();
	virtual void vfn_0x10_007E59B0();
	virtual void SetButtonState(int state, bool on);   // 0x14
	virtual void vfn_0x18_007E59B0();
	virtual void vfn_0x1c_007E59B0();
	virtual void vfn_0x20_007E59B0();
	virtual void vfn_0x24_007E59B0();
	virtual void vfn_0x28_007E59B0();
	virtual int GetImageState();   // 0x2c
	virtual void SetImage(int state, cIGZBuffer *image, const SC4Rect_007E59B0 *area);   // 0x30
	virtual void vfn_0x34_007E59B0();
	virtual void vfn_0x38_007E59B0();
	virtual void vfn_0x3c_007E59B0();
	virtual void GetImageArea(SC4Rect_007E59B0 *area);   // 0x40
	virtual void vfn_0x44_007E59B0();
	virtual void GetImage(cIGZBuffer **image);   // 0x48
};
class cIGZWin
{
public:
	virtual void vfn_0x00_007E59B0();
	virtual void vfn_0x04_007E59B0();
	virtual void vfn_0x08_007E59B0();
	virtual void vfn_0x0c_007E59B0();
	virtual void vfn_0x10_007E59B0();
	virtual void vfn_0x14_007E59B0();
	virtual void vfn_0x18_007E59B0();
	virtual void vfn_0x1c_007E59B0();
	virtual void vfn_0x20_007E59B0();
	virtual void vfn_0x24_007E59B0();
	virtual void vfn_0x28_007E59B0();
	virtual void vfn_0x2c_007E59B0();
	virtual void vfn_0x30_007E59B0();
	virtual void vfn_0x34_007E59B0();
	virtual void vfn_0x38_007E59B0();
	virtual void vfn_0x3c_007E59B0();
	virtual void vfn_0x40_007E59B0();
	virtual void vfn_0x44_007E59B0();
	virtual void vfn_0x48_007E59B0();
	virtual void vfn_0x4c_007E59B0();
	virtual void vfn_0x50_007E59B0();
	virtual void vfn_0x54_007E59B0();
	virtual void vfn_0x58_007E59B0();
	virtual void vfn_0x5c_007E59B0();
	virtual void vfn_0x60_007E59B0();
	virtual void vfn_0x64_007E59B0();
	virtual void vfn_0x68_007E59B0();
	virtual void vfn_0x6c_007E59B0();
	virtual void vfn_0x70_007E59B0();
	virtual void vfn_0x74_007E59B0();
	virtual void vfn_0x78_007E59B0();
	virtual void vfn_0x7c_007E59B0();
	virtual void vfn_0x80_007E59B0();
	virtual void vfn_0x84_007E59B0();
	virtual void vfn_0x88_007E59B0();
	virtual void vfn_0x8c_007E59B0();
	virtual void vfn_0x90_007E59B0();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **ppv);   // 0x94
};
class cSC4View3DWin_007E59B0
{
public:
	void UpdateSpeedButtons();

private:
	char pad_0x000[0x154];
	cISC4Simulator_007E59B0 *simulator;   // +0x154
	char pad_0x158[0x18c - 0x158];
	cIGZWin *toolbar;            // +0x18c
};

#pragma code_seg(".text$007E59B0")
void cSC4View3DWin_007E59B0::UpdateSpeedButtons()
{
	int speed = 0;
	bool paused = true;
	if (simulator)
	{
		speed = simulator->GetSimulatorSpeed();
		paused = simulator->IsSimulatorPaused();
	}
	if (toolbar)
	{
		uint32_t buttonIDs[3];
		int buttonSpeeds[3];
		buttonIDs[0] = 0x6a4fbb31;
		buttonIDs[1] = 0x4a4fbb60;
		buttonIDs[2] = 0x8998bbdf;
		buttonSpeeds[0] = 0;
		buttonSpeeds[1] = 1;
		buttonSpeeds[2] = 2;
		for (int i = 0; i < 3; ++i)
		{
			cIGZWinBtn_007E59B0 *button = 0;
			if (toolbar->GetChildAs(buttonIDs[i], 0x8810, reinterpret_cast<void **>(&button)))
			{
				SC4Rect_007E59B0 area;
				cIGZBuffer *image;
				button->SetButtonState(1, speed == buttonSpeeds[i]);
				button->GetImageArea(&area);
				button->GetImage(&image);
				// The image holds two rows: the running one above the paused one.
				uint32_t rowHeight = image->GetHeight() >> 1;
				int top = paused ? rowHeight : 0;
				if (area.top != top || area.bottom != static_cast<int>(top + rowHeight))
				{
					area.top = top;
					area.bottom = top + rowHeight;
					area.left = 0;
					area.right = image->GetWidth();
					button->SetImage(button->GetImageState(), image, &area);
				}
				button->Release();
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
