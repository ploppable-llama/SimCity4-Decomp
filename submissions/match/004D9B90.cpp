// cSC4ViewInputControlTerrainScrubber::OnMouseDownL: starts a terraforming stroke at the picked terrain position.
#include "gzcom.h"

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct cS3DVector2
{
	float x, z;
};
extern float DAT_00b21928;   // 0x00B21928

class cSpinTimer
{
public:
	void Start();   // 0x0089058F
private:
	uint32_t field_0x00[4];
};

class cIGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void SetFocus();   // +0x8c
};
class cISC4TerrainTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void SetStroke(int tool, int stroke);   // +0xec
	virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual __int64 GetCost(int tool);   // +0xf8
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138();   // +0x138
};
class cISC4ToolHelper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool vfn_0x28(int mode);   // +0x28
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual __int64 GetTotalFunds();   // +0x18
};
extern cISC4BudgetSimulator *gBudgetSimulator;   // 0x00B43D64
class cIGZMessageTarget2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool DoMessage(void *message);
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t type);   // +0x14
};
cIGZMessageServer2 *GetMessageServer();   // 0x00602600
extern uint32_t gDebugLevel;              // 0x00B097A8

class cSC4ViewInputControl
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual bool OnMouseDownL(int x, int z, uint32_t modifiers);   // +0x40
	bool SetCapture();                    // 0x005FB130

protected:
	char pad_0x04[0x18];
	cIGZWin *mWindow;                     // +0x1c
	char pad_0x20[0x04];
	bool field_0x24;                        // +0x24
};

class cSC4ViewInputControlTerrainScrubber : public cSC4ViewInputControl, public cIGZMessageTarget2
{
public:
	virtual bool OnMouseDownL(int x, int z, uint32_t modifiers);
	virtual bool DoMessage(void *message);

private:
	bool IsOverTerrain(int x, int z);                              // 0x004D8CB0
	bool PickTerrain(int x, int z, cS3DVector3 *position);         // 0x004D8D10
	void Apply(uint32_t modifiers);                                // 0x004D8AC0
	bool UpdateStroke(bool start);                                 // 0x004D8F50
	void UpdateMarker(cS3DVector3 *position, bool visible);        // 0x004D9160
	void AddStrokeSegment(cS3DVector2 *from, cS3DVector2 *to);     // 0x004D9A30
	void UpdateSound(int state);                                   // 0x004D9740

	int mTool;                            // +0x2c
	char pad_0x30[0x2c];
	cISC4TerrainTool *mTerrainTool;       // +0x5c
	cISC4ToolHelper *mHelper;             // +0x60
	bool field_0x64, field_0x65;
	cS3DVector2 mLastPosition;            // +0x68
	char pad_0x70[0x14];
	int field_0x84;
	bool field_0x88;
	int field_0x8c, field_0x90;
	int mStroke;                          // +0x94
	char pad_0x98[0x10];
	float mStartHeight;                   // +0xa8
	char pad_0xac[0x04];
	int field_0xb0;
	bool mFree;                           // +0xb4
	int field_0xb8, field_0xbc;
	char pad_0xc0[0x18];
	bool field_0xd8;
	int field_0xdc, field_0xe0, field_0xe4;
	char pad_0xe8[0x20];
	cSpinTimer mTimer;                    // +0x108
};

#pragma code_seg(".text$004D9B90")
bool cSC4ViewInputControlTerrainScrubber::OnMouseDownL(int x, int z, uint32_t modifiers)
{
	cS3DVector3 position(DAT_00b21928, DAT_00b21928, DAT_00b21928);
	if (!mWindow)
		return false;
	if (IsOverTerrain(x, z) && PickTerrain(x, z, &position))
	{
		// (true unless a budget says otherwise; the binary tests the funds with > 0 in the same branch order as the cost)
		bool affordable = true;
		if (!mFree)
		{
			cISC4BudgetSimulator *budget = gBudgetSimulator;
			__int64 cost = mTerrainTool->GetCost(mTool);
			if (budget && cost > 0)
				affordable = budget->GetTotalFunds() > 0;
		}
		if (affordable)
		{
			field_0x8c = field_0xe0;
			field_0x90 = field_0xe4;
			field_0x64 = true;
			field_0x65 = true;
			field_0xd8 = true;
			field_0x88 = true;
			field_0x84 = -1;
			mStroke = (mFree == false) + 1;
			mStartHeight = position.y;
			Apply(modifiers);
			mTerrainTool->SetStroke(mTool, mStroke);
			mLastPosition.x = position.x;
			mLastPosition.z = position.z;
			mWindow->SetFocus();
			SetCapture();
			field_0x24 = mHelper->vfn_0x28(0);
			field_0xb0 = 0;
			if (gDebugLevel > 0)
				mTerrainTool->vfn_0x138();
			UpdateStroke(true);
			UpdateMarker(&position, true);
			field_0xb8 = 0;
			field_0xbc = 0;
			mTimer.Start();
			AddStrokeSegment(&mLastPosition, &mLastPosition);
			UpdateSound(0);
			cIGZMessageServer2 *server = GetMessageServer();
			if (server)
				server->AddNotification(this, 0xc0);
		}
	}
	else
		UpdateMarker(&position, false);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
