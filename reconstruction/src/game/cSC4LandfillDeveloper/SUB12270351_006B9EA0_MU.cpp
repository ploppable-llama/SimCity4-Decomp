// cSC4LandfillDeveloper_006B9EA0, message handler of the second base (this = object + 4)
#include <list>

typedef unsigned int uint32_t;

struct cCellRect_006B9EA0 { int left, top, right, bottom; };

class cIGZMessage2Standard_006B9EA0
{
public:
	virtual void vfn_0x00_006B9EA0();
	virtual void vfn_0x04_006B9EA0();
	virtual void vfn_0x08_006B9EA0();
	virtual void vfn_0x0C_006B9EA0();
	virtual uint32_t GetType();      // +0x10
	virtual void vfn_0x14_006B9EA0();
	virtual void vfn_0x18_006B9EA0();
	virtual void vfn_0x1C_006B9EA0();
	virtual void vfn_0x20_006B9EA0();
	virtual uint32_t GetData1();     // +0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2C_006B9EA0();
	virtual void vfn_0x30_006B9EA0();
	virtual void vfn_0x34_006B9EA0();
	virtual uint32_t GetData2();     // +0x38
	virtual int GetVoid2();       // +0x3C
	virtual void vfn_0x40_006B9EA0();
	virtual void vfn_0x44_006B9EA0();
	virtual void vfn_0x48_006B9EA0();
	virtual int GetData3();       // +0x4C
	virtual void vfn_0x50_006B9EA0();
	virtual void vfn_0x54_006B9EA0();
	virtual void vfn_0x58();
	virtual void vfn_0x5C_006B9EA0();
	virtual int GetData4();       // +0x60
};

class cFunds_006B9EA0
{
public:
	bool operator>(const float &other) const;   // 0x004C3730

private:
	float mAmount;
};
extern float DAT_00b490b0_006B9EA0;

class cISC4Simulator_006B9EA0
{
public:
	virtual void vfn_0x00_006B9EA0();
	virtual uint32_t AddRef();
	virtual void vfn_0x08_006B9EA0();
	virtual void vfn_0x0C_006B9EA0();
	virtual void vfn_0x10_006B9EA0();
	virtual void vfn_0x14_006B9EA0();
	virtual void vfn_0x18_006B9EA0();
	virtual void vfn_0x1C_006B9EA0();
	virtual void vfn_0x20_006B9EA0();
	virtual void vfn_0x24_006B9EA0();
	virtual cFunds_006B9EA0 *vfn_0x28();
};

class cISC4SimulatorOwner_006B9EA0
{
public:
	virtual void vfn_0x00_006B9EA0();
	virtual void vfn_0x04_006B9EA0();
	virtual void vfn_0x08_006B9EA0();
	virtual void vfn_0x0C_006B9EA0();
	virtual void vfn_0x10_006B9EA0();
	virtual void vfn_0x14_006B9EA0();
	virtual void vfn_0x18_006B9EA0();
	virtual void vfn_0x1C_006B9EA0();
	virtual void vfn_0x20_006B9EA0();
	virtual void vfn_0x24_006B9EA0();
	virtual void vfn_0x28();
	virtual void vfn_0x2C_006B9EA0();
	virtual void vfn_0x30_006B9EA0();
	virtual void vfn_0x34_006B9EA0();
	virtual void vfn_0x38_006B9EA0();
	virtual void vfn_0x3C_006B9EA0();
	virtual void vfn_0x40_006B9EA0();
	virtual void vfn_0x44_006B9EA0();
	virtual void vfn_0x48_006B9EA0();
	virtual void vfn_0x4C_006B9EA0();
	virtual void vfn_0x50_006B9EA0();
	virtual void vfn_0x54_006B9EA0();
	virtual void vfn_0x58();
	virtual void vfn_0x5C_006B9EA0();
	virtual void vfn_0x60_006B9EA0();
	virtual void vfn_0x64_006B9EA0();
	virtual void vfn_0x68_006B9EA0();
	virtual void vfn_0x6C_006B9EA0();
	virtual cISC4Simulator_006B9EA0 *GetSimulator(uint32_t id);   // +0x70
};

class cISC4City_006B9EA0
{
public:
	virtual void vfn_0x00_006B9EA0();
	virtual void vfn_0x04_006B9EA0();
	virtual void vfn_0x08_006B9EA0();
	virtual void vfn_0x0C_006B9EA0();
	virtual void vfn_0x10_006B9EA0();
	virtual void vfn_0x14_006B9EA0();
	virtual void vfn_0x18_006B9EA0();
	virtual void vfn_0x1C_006B9EA0();
	virtual void vfn_0x20_006B9EA0();
	virtual void vfn_0x24_006B9EA0();
	virtual void vfn_0x28();
	virtual void vfn_0x2C_006B9EA0();
	virtual void vfn_0x30_006B9EA0();
	virtual void vfn_0x34_006B9EA0();
	virtual void vfn_0x38_006B9EA0();
	virtual void vfn_0x3C_006B9EA0();
	virtual void vfn_0x40_006B9EA0();
	virtual void vfn_0x44_006B9EA0();
	virtual void vfn_0x48_006B9EA0();
	virtual void vfn_0x4C_006B9EA0();
	virtual void vfn_0x50_006B9EA0();
	virtual void vfn_0x54_006B9EA0();
	virtual void vfn_0x58();
	virtual void vfn_0x5C_006B9EA0();
	virtual void vfn_0x60_006B9EA0();
	virtual void vfn_0x64_006B9EA0();
	virtual void vfn_0x68_006B9EA0();
	virtual void vfn_0x6C_006B9EA0();
	virtual void vfn_0x70_006B9EA0();
	virtual void vfn_0x74_006B9EA0();
	virtual void vfn_0x78_006B9EA0();
	virtual void vfn_0x7C_006B9EA0();
	virtual void vfn_0x80_006B9EA0();
	virtual void vfn_0x84_006B9EA0();
	virtual void vfn_0x88_006B9EA0();
	virtual void vfn_0x8C_006B9EA0();
	virtual void vfn_0x90_006B9EA0();
	virtual void vfn_0x94_006B9EA0();
	virtual void vfn_0x98_006B9EA0();
	virtual void vfn_0x9C_006B9EA0();
	virtual void vfn_0xA0_006B9EA0();
	virtual void vfn_0xA4_006B9EA0();
	virtual void vfn_0xA8_006B9EA0();
	virtual void vfn_0xAC_006B9EA0();
	virtual void vfn_0xB0_006B9EA0();
	virtual void vfn_0xB4_006B9EA0();
	virtual void vfn_0xB8_006B9EA0();
	virtual void vfn_0xBC_006B9EA0();
	virtual void vfn_0xC0_006B9EA0();
	virtual void vfn_0xC4_006B9EA0();
	virtual void vfn_0xC8_006B9EA0();
	virtual void vfn_0xCC_006B9EA0();
	virtual void vfn_0xD0_006B9EA0();
	virtual void vfn_0xD4_006B9EA0();
	virtual void vfn_0xD8_006B9EA0();
	virtual void vfn_0xDC_006B9EA0();
	virtual void vfn_0xE0_006B9EA0();
	virtual void vfn_0xE4_006B9EA0();
	virtual void vfn_0xE8_006B9EA0();
	virtual void vfn_0xEC_006B9EA0();
	virtual void vfn_0xF0_006B9EA0();
	virtual void vfn_0xF4_006B9EA0();
	virtual void vfn_0xF8_006B9EA0();
	virtual void vfn_0xFC_006B9EA0();
	virtual void vfn_0x100_006B9EA0();
	virtual void vfn_0x104_006B9EA0();
	virtual void vfn_0x108_006B9EA0();
	virtual void vfn_0x10C_006B9EA0();
	virtual void vfn_0x110_006B9EA0();
	virtual void vfn_0x114_006B9EA0();
	virtual void vfn_0x118_006B9EA0();
	virtual void vfn_0x11C_006B9EA0();
	virtual void vfn_0x120_006B9EA0();
	virtual void vfn_0x124_006B9EA0();
	virtual void vfn_0x128_006B9EA0();
	virtual void vfn_0x12C_006B9EA0();
	virtual void vfn_0x130_006B9EA0();
	virtual void vfn_0x134_006B9EA0();
	virtual void vfn_0x138_006B9EA0();
	virtual void vfn_0x13C_006B9EA0();
	virtual void vfn_0x140_006B9EA0();
	virtual void vfn_0x144_006B9EA0();
	virtual void vfn_0x148_006B9EA0();
	virtual void vfn_0x14C_006B9EA0();
	virtual void vfn_0x150_006B9EA0();
	virtual void vfn_0x154_006B9EA0();
	virtual void vfn_0x158_006B9EA0();
	virtual void vfn_0x15C_006B9EA0();
	virtual void vfn_0x160_006B9EA0();
	virtual void vfn_0x164_006B9EA0();
	virtual void vfn_0x168_006B9EA0();
	virtual void vfn_0x16C_006B9EA0();
	virtual void vfn_0x170_006B9EA0();
	virtual int CellCountX();     // +0x174
	virtual int CellCountZ();     // +0x178
};

class cISC4View3DWin_006B9EA0
{
public:
	virtual void vfn_0x00_006B9EA0();
	virtual void vfn_0x04_006B9EA0();
	virtual void vfn_0x08_006B9EA0();
	virtual void vfn_0x0C_006B9EA0();
	virtual void vfn_0x10_006B9EA0();
	virtual void vfn_0x14_006B9EA0();
	virtual void vfn_0x18_006B9EA0();
	virtual void vfn_0x1C_006B9EA0();
	virtual void vfn_0x20_006B9EA0();
	virtual void vfn_0x24_006B9EA0();
	virtual void vfn_0x28();
	virtual void vfn_0x2C_006B9EA0();
	virtual void vfn_0x30_006B9EA0();
	virtual void vfn_0x34_006B9EA0();
	virtual void vfn_0x38_006B9EA0();
	virtual void vfn_0x3C_006B9EA0();
	virtual void vfn_0x40_006B9EA0();
	virtual void vfn_0x44_006B9EA0();
	virtual void vfn_0x48_006B9EA0();
	virtual void vfn_0x4C_006B9EA0();
	virtual void vfn_0x50_006B9EA0();
	virtual void vfn_0x54_006B9EA0();
	virtual int vfn_0x58();
};
extern cISC4View3DWin_006B9EA0 *DAT_00b43dc4_006B9EA0;

class cISC4ZoneOccupant_006B9EA0
{
public:
	virtual void vfn_0x00_006B9EA0();
	virtual void vfn_0x04_006B9EA0();
	virtual void vfn_0x08_006B9EA0();
	virtual void vfn_0x0C_006B9EA0();
	virtual void vfn_0x10_006B9EA0();
	virtual void vfn_0x14_006B9EA0();
	virtual void vfn_0x18_006B9EA0();
	virtual void vfn_0x1C_006B9EA0();
	virtual void vfn_0x20_006B9EA0();
	virtual void vfn_0x24_006B9EA0();
	virtual void vfn_0x28();
	virtual void vfn_0x2C_006B9EA0();
	virtual void vfn_0x30_006B9EA0();
	virtual void vfn_0x34_006B9EA0();
	virtual void vfn_0x38_006B9EA0();
	virtual void vfn_0x3C_006B9EA0();
	virtual void vfn_0x40_006B9EA0();
	virtual void vfn_0x44_006B9EA0();
	virtual void SetEnabled(bool enabled);   // +0x48
};

// effect interface as in the integrated 0062D450
class cISC4VisualEffect_006B9EA0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int transition);   // +0x0C
	virtual void Stop(int transition);    // +0x10
	virtual bool IsStarted();             // +0x14
};

class cSC4LandfillZone_006B9EA0
{
public:
	bool Init();   // 0x006BB620
	void SetEnabled(bool enabled)
	{
		if (mOccupant)
			mOccupant->SetEnabled(enabled);
	}

	char pad_0x00[0x48];
	cISC4ZoneOccupant_006B9EA0 *mOccupant;    // +0x48
	char pad_0x4C[4];
	cISC4VisualEffect_006B9EA0 *mEffect;      // +0x50
};

class cSC4LandfillDeveloper_006B9EA0;
class cSC4DeveloperBase_006B9EA0
{
public:
	virtual void vfn_0x00_006B9EA0();
};
class cIGZMessageTarget2_006B9EA0
{
public:
	virtual void vfn_0x00_006B9EA0();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Standard_006B9EA0 *message);
};

class cSC4LandfillDeveloper_006B9EA0 : public cSC4DeveloperBase_006B9EA0, public cIGZMessageTarget2_006B9EA0
{
public:
	virtual bool DoMessage(cIGZMessage2Standard_006B9EA0 *message);

private:
	void FUN_006b8fb0_006B9EA0();
	void FUN_006b8f20_006B9EA0();
	void FUN_006b9ac0_006B9EA0(int data1, int data2);
	void FUN_006b99f0_006B9EA0(cCellRect_006B9EA0 *cells);
	void FUN_006b91d0_006B9EA0();

	char pad_0x08[0xc];
	bool mInitialized;                     // +0x14
	char pad_0x15[7];
	cISC4City_006B9EA0 *mCity;                      // +0x1C
	char pad_0x20[8];
	cISC4SimulatorOwner_006B9EA0 *mSimulators;      // +0x28
	cISC4Simulator_006B9EA0 *mSimulator;            // +0x2C
	std::list<cSC4LandfillZone_006B9EA0 *> mZones;  // +0x30
};

#pragma code_seg(".text$006B9EA0")
bool cSC4LandfillDeveloper_006B9EA0::DoMessage(cIGZMessage2Standard_006B9EA0 *message)
{
	switch (message->GetType())
	{
		case 0x26d31ec1:
			mSimulator = mSimulators->GetSimulator(0x6a42a8f5);
			if (mSimulator)
				mSimulator->AddRef();
			if (mInitialized)
			{
				for (std::list<cSC4LandfillZone_006B9EA0 *>::iterator it = mZones.begin(), end = mZones.end(); it != end; ++it)
					(*it)->Init();
				FUN_006b8fb0_006B9EA0();
				FUN_006b8f20_006B9EA0();
				return true;
			}
			break;

		case 0x0772fad4:
			if (mSimulator)
			{
				// its own value: the call comes before the push of the operator's argument (0x006B9F49, 0x006B9F4C)
				cFunds_006B9EA0 *funds = mSimulator->vfn_0x28();
				bool enabled = *funds > DAT_00b490b0_006B9EA0;
				for (std::list<cSC4LandfillZone_006B9EA0 *>::iterator it = mZones.begin(); it != mZones.end(); ++it)
					(*it)->SetEnabled(enabled);
				return true;
			}
			break;

		case 0x07699455:
		{
			int data1 = message->GetVoid2();
			FUN_006b9ac0_006B9EA0(data1, message->GetData3());
			return true;
		}

		case 0x278e6003:
			if (!mZones.empty())
			{
				uint32_t corner1 = message->GetData1();
				uint32_t corner2 = message->GetData2();
				cCellRect_006B9EA0 cells;
				cells.left = (corner1 >> 16) - 1;
				cells.top = (corner2 >> 16) - 1;
				cells.right = (unsigned short)corner1;
				cells.bottom = (unsigned short)corner2;
				int kind = message->GetData4();
				int lastX = mCity->CellCountX() - 1;
				int lastZ = mCity->CellCountZ() - 1;
				if (cells.left < 0)
					cells.left = 0;
				if (cells.right > lastX)
					cells.right = lastX;
				if (cells.top < 0)
					cells.top = 0;
				if (cells.bottom > lastZ)
					cells.bottom = lastZ;
				if (kind == 3 || kind == 1 || kind == 2)
				{
					FUN_006b99f0_006B9EA0(&cells);
					return true;
				}
			}
			break;

		case 0xc6cdbf1a:
			if (!mZones.empty())
			{
				bool run = DAT_00b43dc4_006B9EA0->vfn_0x58() == 1;
				for (std::list<cSC4LandfillZone_006B9EA0 *>::iterator it = mZones.begin(); it != mZones.end(); ++it)
				{
					cSC4LandfillZone_006B9EA0 *zone = *it;
					if (zone->mEffect)
					{
						if (run)
						{
							if (!zone->mEffect->IsStarted())
								zone->mEffect->Start(0);
						}
						else
						{
							if (zone->mEffect->IsStarted())
								zone->mEffect->Stop(1);
						}
					}
				}
			}
			break;

		case 0x66956816:
			FUN_006b91d0_006B9EA0();
			break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
