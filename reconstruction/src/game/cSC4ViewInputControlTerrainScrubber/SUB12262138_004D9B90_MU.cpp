// cSC4ViewInputControlTerrainScrubber_004D9B90::OnMouseDownL: starts a terraforming stroke at the picked terrain position.
#include "gzcom.h"

struct cS3DVector3_004D9B90
{
	float x, y, z;
	cS3DVector3_004D9B90(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct cS3DVector2_004D9B90
{
	float x, z;
};
extern float DAT_00b21928_004D9B90;   // 0x00B21928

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
	virtual void vfn_0x00_004D9B90(); virtual void vfn_0x04_004D9B90(); virtual void vfn_0x08_004D9B90(); virtual void vfn_0x0c_004D9B90(); virtual void vfn_0x10_004D9B90();
	virtual void vfn_0x14_004D9B90(); virtual void vfn_0x18_004D9B90(); virtual void vfn_0x1c_004D9B90(); virtual void vfn_0x20_004D9B90(); virtual void vfn_0x24_004D9B90();
	virtual void vfn_0x28(); virtual void vfn_0x2c_004D9B90(); virtual void vfn_0x30_004D9B90(); virtual void vfn_0x34_004D9B90(); virtual void vfn_0x38_004D9B90();
	virtual void vfn_0x3c_004D9B90(); virtual void vfn_0x40_004D9B90(); virtual void vfn_0x44_004D9B90(); virtual void vfn_0x48_004D9B90(); virtual void vfn_0x4c_004D9B90();
	virtual void vfn_0x50_004D9B90(); virtual void vfn_0x54_004D9B90(); virtual void vfn_0x58_004D9B90(); virtual void vfn_0x5c_004D9B90(); virtual void vfn_0x60_004D9B90();
	virtual void vfn_0x64_004D9B90(); virtual void vfn_0x68_004D9B90(); virtual void vfn_0x6c_004D9B90(); virtual void vfn_0x70_004D9B90(); virtual void vfn_0x74_004D9B90();
	virtual void vfn_0x78_004D9B90(); virtual void vfn_0x7c_004D9B90(); virtual void vfn_0x80_004D9B90(); virtual void vfn_0x84_004D9B90(); virtual void vfn_0x88_004D9B90();
	virtual void SetFocus();   // +0x8c
};
class cISC4TerrainTool_004D9B90
{
public:
	virtual void vfn_0x00_004D9B90(); virtual void vfn_0x04_004D9B90(); virtual void vfn_0x08_004D9B90(); virtual void vfn_0x0c_004D9B90(); virtual void vfn_0x10_004D9B90();
	virtual void vfn_0x14_004D9B90(); virtual void vfn_0x18_004D9B90(); virtual void vfn_0x1c_004D9B90(); virtual void vfn_0x20_004D9B90(); virtual void vfn_0x24_004D9B90();
	virtual void vfn_0x28(); virtual void vfn_0x2c_004D9B90(); virtual void vfn_0x30_004D9B90(); virtual void vfn_0x34_004D9B90(); virtual void vfn_0x38_004D9B90();
	virtual void vfn_0x3c_004D9B90(); virtual void vfn_0x40_004D9B90(); virtual void vfn_0x44_004D9B90(); virtual void vfn_0x48_004D9B90(); virtual void vfn_0x4c_004D9B90();
	virtual void vfn_0x50_004D9B90(); virtual void vfn_0x54_004D9B90(); virtual void vfn_0x58_004D9B90(); virtual void vfn_0x5c_004D9B90(); virtual void vfn_0x60_004D9B90();
	virtual void vfn_0x64_004D9B90(); virtual void vfn_0x68_004D9B90(); virtual void vfn_0x6c_004D9B90(); virtual void vfn_0x70_004D9B90(); virtual void vfn_0x74_004D9B90();
	virtual void vfn_0x78_004D9B90(); virtual void vfn_0x7c_004D9B90(); virtual void vfn_0x80_004D9B90(); virtual void vfn_0x84_004D9B90(); virtual void vfn_0x88_004D9B90();
	virtual void vfn_0x8c_004D9B90(); virtual void vfn_0x90_004D9B90(); virtual void vfn_0x94_004D9B90(); virtual void vfn_0x98_004D9B90(); virtual void vfn_0x9c_004D9B90();
	virtual void vfn_0xa0_004D9B90(); virtual void vfn_0xa4_004D9B90(); virtual void vfn_0xa8_004D9B90(); virtual void vfn_0xac_004D9B90(); virtual void vfn_0xb0_004D9B90();
	virtual void vfn_0xb4_004D9B90(); virtual void vfn_0xb8_004D9B90(); virtual void vfn_0xbc_004D9B90(); virtual void vfn_0xc0_004D9B90(); virtual void vfn_0xc4_004D9B90();
	virtual void vfn_0xc8_004D9B90(); virtual void vfn_0xcc_004D9B90(); virtual void vfn_0xd0_004D9B90(); virtual void vfn_0xd4_004D9B90(); virtual void vfn_0xd8_004D9B90();
	virtual void vfn_0xdc_004D9B90(); virtual void vfn_0xe0_004D9B90(); virtual void vfn_0xe4_004D9B90(); virtual void vfn_0xe8_004D9B90();
	virtual void SetStroke(int tool, int stroke);   // +0xec
	virtual void vfn_0xf0_004D9B90(); virtual void vfn_0xf4_004D9B90();
	virtual __int64 GetCost(int tool);   // +0xf8
	virtual void vfn_0xfc_004D9B90(); virtual void vfn_0x100_004D9B90(); virtual void vfn_0x104_004D9B90(); virtual void vfn_0x108_004D9B90(); virtual void vfn_0x10c_004D9B90();
	virtual void vfn_0x110_004D9B90(); virtual void vfn_0x114_004D9B90(); virtual void vfn_0x118_004D9B90(); virtual void vfn_0x11c_004D9B90(); virtual void vfn_0x120_004D9B90();
	virtual void vfn_0x124_004D9B90(); virtual void vfn_0x128_004D9B90(); virtual void vfn_0x12c_004D9B90(); virtual void vfn_0x130_004D9B90(); virtual void vfn_0x134_004D9B90();
	virtual void vfn_0x138();   // +0x138
};
class cISC4ToolHelper_004D9B90
{
public:
	virtual void vfn_0x00_004D9B90(); virtual void vfn_0x04_004D9B90(); virtual void vfn_0x08_004D9B90(); virtual void vfn_0x0c_004D9B90(); virtual void vfn_0x10_004D9B90();
	virtual void vfn_0x14_004D9B90(); virtual void vfn_0x18_004D9B90(); virtual void vfn_0x1c_004D9B90(); virtual void vfn_0x20_004D9B90(); virtual void vfn_0x24_004D9B90();
	virtual bool vfn_0x28(int mode);   // +0x28
};
class cISC4BudgetSimulator_004D9B90
{
public:
	virtual void vfn_0x00_004D9B90(); virtual void vfn_0x04_004D9B90(); virtual void vfn_0x08_004D9B90(); virtual void vfn_0x0c_004D9B90(); virtual void vfn_0x10_004D9B90();
	virtual void vfn_0x14_004D9B90();
	virtual __int64 GetTotalFunds();   // +0x18
};
extern cISC4BudgetSimulator_004D9B90 *gBudgetSimulator_004D9B90;   // 0x00B43D64
class cIGZMessageTarget2_004D9B90
{
public:
	virtual void vfn_0x00_004D9B90(); virtual void vfn_0x04_004D9B90(); virtual void vfn_0x08_004D9B90();
	virtual bool DoMessage(void *message);
};
class cIGZMessageServer2_004D9B90
{
public:
	virtual void vfn_0x00_004D9B90(); virtual void vfn_0x04_004D9B90(); virtual void vfn_0x08_004D9B90(); virtual void vfn_0x0c_004D9B90(); virtual void vfn_0x10_004D9B90();
	virtual bool AddNotification(cIGZMessageTarget2_004D9B90 *target, uint32_t type);   // +0x14
};
cIGZMessageServer2_004D9B90 *GetMessageServer_004D9B90();   // 0x00602600
extern uint32_t gDebugLevel_004D9B90;              // 0x00B097A8

class cSC4ViewInputControl_004D9B90
{
public:
	virtual void vfn_0x00_004D9B90(); virtual void vfn_0x04_004D9B90(); virtual void vfn_0x08_004D9B90(); virtual void vfn_0x0c_004D9B90(); virtual void vfn_0x10_004D9B90();
	virtual void vfn_0x14_004D9B90(); virtual void vfn_0x18_004D9B90(); virtual void vfn_0x1c_004D9B90(); virtual void vfn_0x20_004D9B90(); virtual void vfn_0x24_004D9B90();
	virtual void vfn_0x28(); virtual void vfn_0x2c_004D9B90(); virtual void vfn_0x30_004D9B90(); virtual void vfn_0x34_004D9B90(); virtual void vfn_0x38_004D9B90();
	virtual void vfn_0x3c_004D9B90();
	virtual bool OnMouseDownL(int x, int z, uint32_t modifiers);   // +0x40
	bool SetCapture_004D9B90();                    // 0x005FB130

protected:
	char pad_0x04[0x18];
	cIGZWin *mWindow;                     // +0x1c
	char pad_0x20[0x04];
	bool field_0x24;                        // +0x24
};

class cSC4ViewInputControlTerrainScrubber_004D9B90 : public cSC4ViewInputControl_004D9B90, public cIGZMessageTarget2_004D9B90
{
public:
	virtual bool OnMouseDownL(int x, int z, uint32_t modifiers);
	virtual bool DoMessage(void *message);

private:
	bool IsOverTerrain_004D9B90(int x, int z);                              // 0x004D8CB0
	bool PickTerrain_004D9B90(int x, int z, cS3DVector3_004D9B90 *position);         // 0x004D8D10
	void Apply(uint32_t modifiers);                                // 0x004D8AC0
	bool UpdateStroke_004D9B90(bool start);                                 // 0x004D8F50
	void UpdateMarker_004D9B90(cS3DVector3_004D9B90 *position, bool visible);        // 0x004D9160
	void AddStrokeSegment_004D9B90(cS3DVector2_004D9B90 *from, cS3DVector2_004D9B90 *to);     // 0x004D9A30
	void UpdateSound_004D9B90(int state);                                   // 0x004D9740

	int mTool;                            // +0x2c
	char pad_0x30[0x2c];
	cISC4TerrainTool_004D9B90 *mTerrainTool;       // +0x5c
	cISC4ToolHelper_004D9B90 *mHelper;             // +0x60
	bool field_0x64, field_0x65;
	cS3DVector2_004D9B90 mLastPosition;            // +0x68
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
bool cSC4ViewInputControlTerrainScrubber_004D9B90::OnMouseDownL(int x, int z, uint32_t modifiers)
{
	cS3DVector3_004D9B90 position(DAT_00b21928_004D9B90, DAT_00b21928_004D9B90, DAT_00b21928_004D9B90);
	if (!mWindow)
		return false;
	if (IsOverTerrain_004D9B90(x, z) && PickTerrain_004D9B90(x, z, &position))
	{
		// (true unless a budget says otherwise; the binary tests the funds with > 0 in the same branch order as the cost)
		bool affordable = true;
		if (!mFree)
		{
			cISC4BudgetSimulator_004D9B90 *budget = gBudgetSimulator_004D9B90;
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
			SetCapture_004D9B90();
			field_0x24 = mHelper->vfn_0x28(0);
			field_0xb0 = 0;
			if (gDebugLevel_004D9B90 > 0)
				mTerrainTool->vfn_0x138();
			UpdateStroke_004D9B90(true);
			UpdateMarker_004D9B90(&position, true);
			field_0xb8 = 0;
			field_0xbc = 0;
			mTimer.Start();
			AddStrokeSegment_004D9B90(&mLastPosition, &mLastPosition);
			UpdateSound_004D9B90(0);
			cIGZMessageServer2_004D9B90 *server = GetMessageServer_004D9B90();
			if (server)
				server->AddNotification(this, 0xc0);
		}
	}
	else
		UpdateMarker_004D9B90(&position, false);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
