#include "cRZString.h"

class cIGZMessageTarget2_006A15B0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);
};
class cIGZSerializable_006A15B0 : public cIGZUnknown
{
public:
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();
};

struct cCellRect_006A15B0 { int left, top, right, bottom; };

// Header class: its method was visible here. The address of a local rect goes to the call, and yet the binary
// loads the vtable for GetTractCountX() before it stores left and top.
class cRandomCellIterator_006A15B0
{
public:
	void SetArea(const cCellRect_006A15B0 &area)	// 0x0049C820 (visible to the original compiler; not byte-verified)
	{
		mRect = area;
		if (mRect.right < mRect.left)
			mRect.right = mRect.left;
		if (mRect.bottom < mRect.top)
			mRect.bottom = mRect.top;
		mbRectChanged = true;
	}

private:
	uint8_t mState;
	bool mbUseStep;
	bool mbRectChanged;
	cCellRect_006A15B0 mRect;	// +0x04
	char pad_0x14[0x1c];
};

class cISC4App_006A15B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006A15B0();
	virtual void vfn_0x10_006A15B0();
	virtual void vfn_0x14_006A15B0();
	virtual void vfn_0x18_006A15B0();
	virtual void vfn_0x1c_006A15B0();
	virtual void vfn_0x20_006A15B0();
	virtual void vfn_0x24_006A15B0();
	virtual void vfn_0x28_006A15B0();
	virtual void vfn_0x2c_006A15B0();
	virtual void vfn_0x30_006A15B0();
	virtual void vfn_0x34_006A15B0();
	virtual void vfn_0x38_006A15B0();
	virtual void vfn_0x3c_006A15B0();
	virtual void vfn_0x40_006A15B0();
	virtual void vfn_0x44_006A15B0();
	virtual void vfn_0x48_006A15B0();
	virtual void vfn_0x4c_006A15B0();
	virtual void vfn_0x50_006A15B0();
	virtual void vfn_0x54_006A15B0();
	virtual void vfn_0x58_006A15B0();
	virtual void vfn_0x5c_006A15B0();
	virtual void vfn_0x60_006A15B0();
	virtual void vfn_0x64_006A15B0();
	virtual void vfn_0x68_006A15B0();
	virtual void vfn_0x6c_006A15B0();
	virtual void vfn_0x70_006A15B0();
	virtual void vfn_0x74_006A15B0();
	virtual void vfn_0x78_006A15B0();
	virtual void vfn_0x7c_006A15B0();
	virtual void vfn_0x80_006A15B0();
	virtual void vfn_0x84_006A15B0();
	virtual void vfn_0x88_006A15B0();
	virtual void vfn_0x8c_006A15B0();
	virtual void vfn_0x90_006A15B0();
	virtual void vfn_0x94_006A15B0();
	virtual void vfn_0x98_006A15B0();
	virtual void vfn_0x9c_006A15B0();
	virtual void vfn_0xa0_006A15B0();
	virtual void vfn_0xa4_006A15B0();
	virtual void vfn_0xa8_006A15B0();
	virtual void vfn_0xac_006A15B0();
	virtual void vfn_0xb0_006A15B0();
	virtual void vfn_0xb4_006A15B0();
	virtual void vfn_0xb8_006A15B0();
	virtual void vfn_0xbc_006A15B0();
	virtual void vfn_0xc0_006A15B0();
	virtual void vfn_0xc4_006A15B0();
	virtual void vfn_0xc8_006A15B0();
	virtual void vfn_0xcc_006A15B0();
	virtual void vfn_0xd0_006A15B0();
	virtual void vfn_0xd4_006A15B0();
	virtual void vfn_0xd8_006A15B0();
	virtual void vfn_0xdc_006A15B0();
	virtual void vfn_0xe0_006A15B0();
	virtual void vfn_0xe4_006A15B0();
	virtual void vfn_0xe8_006A15B0();
	virtual void vfn_0xec_006A15B0();
	virtual void vfn_0xf0_006A15B0();
	virtual void vfn_0xf4_006A15B0();
	virtual void vfn_0xf8_006A15B0();
	virtual void vfn_0xfc_006A15B0();
	virtual void vfn_0x100_006A15B0();
	virtual void vfn_0x104_006A15B0();
	virtual void vfn_0x108_006A15B0();
	virtual void vfn_0x10c_006A15B0();
	virtual void vfn_0x110_006A15B0();
	virtual void RegisterShutdownCallbackFunction(int (*callback)(), int argument);	// 0x114
};
class cISC4Simulator_006A15B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006A15B0();
	virtual void vfn_0x10_006A15B0();
	virtual void vfn_0x14_006A15B0();
	virtual void vfn_0x18_006A15B0();
	virtual void vfn_0x1c_006A15B0();
	virtual void vfn_0x20_006A15B0();
	virtual void vfn_0x24_006A15B0();
	virtual void vfn_0x28_006A15B0();
	virtual void vfn_0x2c_006A15B0();
	virtual void vfn_0x30_006A15B0();
	virtual void vfn_0x34_006A15B0();
	virtual void vfn_0x38_006A15B0();
	virtual void vfn_0x3c_006A15B0();
	virtual void vfn_0x40_006A15B0();
	virtual void vfn_0x44_006A15B0();
	virtual void vfn_0x48_006A15B0();
	virtual void AddAgent(cIGZMessageTarget2_006A15B0 *target, int kind, const cRZString &name, int priority);	// 0x4c
};
class cIGZMessageServer2_006A15B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006A15B0();
	virtual void vfn_0x10_006A15B0();
	virtual void AddNotification(cIGZMessageTarget2_006A15B0 *target, uint32_t messageType);	// 0x14
};
class cISC4City_006A15B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006A15B0();
	virtual void vfn_0x10_006A15B0();
	virtual void vfn_0x14_006A15B0();
	virtual void vfn_0x18_006A15B0();
	virtual void vfn_0x1c_006A15B0();
	virtual void vfn_0x20_006A15B0();
	virtual void vfn_0x24_006A15B0();
	virtual void vfn_0x28_006A15B0();
	virtual void vfn_0x2c_006A15B0();
	virtual void vfn_0x30_006A15B0();
	virtual void vfn_0x34_006A15B0();
	virtual void vfn_0x38_006A15B0();
	virtual void vfn_0x3c_006A15B0();
	virtual void vfn_0x40_006A15B0();
	virtual void vfn_0x44_006A15B0();
	virtual void vfn_0x48_006A15B0();
	virtual void vfn_0x4c_006A15B0();
	virtual void vfn_0x50_006A15B0();
	virtual void vfn_0x54_006A15B0();
	virtual void vfn_0x58_006A15B0();
	virtual void vfn_0x5c_006A15B0();
	virtual void vfn_0x60_006A15B0();
	virtual void vfn_0x64_006A15B0();
	virtual void vfn_0x68_006A15B0();
	virtual void vfn_0x6c_006A15B0();
	virtual void vfn_0x70_006A15B0();
	virtual void vfn_0x74_006A15B0();
	virtual void vfn_0x78_006A15B0();
	virtual void vfn_0x7c_006A15B0();
	virtual void vfn_0x80_006A15B0();
	virtual void vfn_0x84_006A15B0();
	virtual cIGZUnknown *GetOccupantManager();	// 0x88
};
class cISC4PropDeveloper_006A15B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006A15B0();
	virtual void vfn_0x10_006A15B0();
	virtual void AddPropRequester(cIGZSerializable_006A15B0 *object);	// 0x14
};
class cISC4SimGrid_006A15B0 : public cIGZUnknown
{
public:
	virtual void Init();	// 0xc
	virtual void vfn_0x10_006A15B0();
	virtual void vfn_0x14_006A15B0();
	virtual void SetInstanceID(uint32_t type);	// 0x18
	virtual void vfn_0x1c_006A15B0();
	virtual void vfn_0x20_006A15B0();
	virtual void SetTractSize(int size);	// 0x24
	virtual void vfn_0x28_006A15B0();
	virtual void vfn_0x2c_006A15B0();
	virtual int GetTractCountX();	// 0x30
	virtual int GetTractCountZ();	// 0x34
	virtual void vfn_0x38_006A15B0();
	virtual void vfn_0x3c_006A15B0();
	virtual void vfn_0x40_006A15B0();
	virtual void vfn_0x44_006A15B0();
	virtual void vfn_0x48_006A15B0();
	virtual void vfn_0x4c_006A15B0();
	virtual void vfn_0x50_006A15B0();
	virtual void vfn_0x54_006A15B0();
	virtual void vfn_0x58_006A15B0();
	virtual void vfn_0x5c_006A15B0();
	virtual void vfn_0x60_006A15B0();
	virtual void vfn_0x64_006A15B0();
	virtual void vfn_0x68_006A15B0();
	virtual void SetTractValues(int value);	// 0x6c
	virtual void vfn_0x70_006A15B0();
};
class cSC4SimGrid_006A15B0 : public cISC4SimGrid_006A15B0, public cIGZSerializable_006A15B0
{
public:
	// codegen-only: the binary has this constructor expanded, plain cl leaves a call (0.059); as in 0x006AF540.
	__forceinline cSC4SimGrid_006A15B0() : mbDirty_006A15B0(false), field_0x0c_006A15B0(0), mClassId_006A15B0(0x49b9e602), field_0x18_006A15B0(0), field_0x38_006A15B0(0), field_0x3c_006A15B0(0), field_0x40_006A15B0(0) {}
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Init();	// 0xc
	virtual void vfn_0x10_006A15B0();
	virtual void vfn_0x14_006A15B0();
	virtual void SetInstanceID(uint32_t type);	// 0x18
	virtual void vfn_0x1c_006A15B0();
	virtual void vfn_0x20_006A15B0();
	virtual void SetTractSize(int size);	// 0x24
	virtual void vfn_0x28_006A15B0();
	virtual void vfn_0x2c_006A15B0();
	virtual int GetTractCountX();	// 0x30
	virtual int GetTractCountZ();	// 0x34
	virtual void vfn_0x38_006A15B0();
	virtual void vfn_0x3c_006A15B0();
	virtual void vfn_0x40_006A15B0();
	virtual void vfn_0x44_006A15B0();
	virtual void vfn_0x48_006A15B0();
	virtual void vfn_0x4c_006A15B0();
	virtual void vfn_0x50_006A15B0();
	virtual void vfn_0x54_006A15B0();
	virtual void vfn_0x58_006A15B0();
	virtual void vfn_0x5c_006A15B0();
	virtual void vfn_0x60_006A15B0();
	virtual void vfn_0x64_006A15B0();
	virtual void vfn_0x68_006A15B0();
	virtual void SetTractValues(int value);	// 0x6c
	virtual void vfn_0x70_006A15B0();
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();

private:
	bool mbDirty_006A15B0;	// +0x08
	int field_0x0c_006A15B0;
	uint32_t mClassId_006A15B0;	// +0x10
	int field_0x14;
	int field_0x18_006A15B0;
	char pad_0x1c[0x1c];
	int field_0x38_006A15B0;
	int field_0x3c_006A15B0;
	int field_0x40_006A15B0;
};

extern cISC4App_006A15B0 *DAT_00b43c94_006A15B0;
extern cISC4Simulator_006A15B0 *DAT_00b43d5c_006A15B0;
extern cIGZMessageServer2_006A15B0 *DAT_00b43ccc_006A15B0;
extern cISC4City_006A15B0 *DAT_00b43cec_006A15B0;
extern cIGZUnknown *DAT_00b43d90_006A15B0;
extern cIGZUnknown *DAT_00b43d98_006A15B0;
extern cISC4PropDeveloper_006A15B0 *DAT_00b43db8_006A15B0;
extern bool DAT_00b48618_006A15B0;

int FUN_006a13e0_006A15B0();
void FUN_006a1450_006A15B0();

class cISC4CrimeSimulator_006A15B0 : public cIGZUnknown {};
class cSC4CrimeSimulator_006A15B0 : public cISC4CrimeSimulator_006A15B0, public cIGZMessageTarget2_006A15B0, public cIGZSerializable_006A15B0
{
public:
	bool Init();
	void FUN_006a07a0_006A15B0();

private:
	uint32_t mRefCount;	// +0x0c
	bool mbInitialized;	// +0x10
	bool mbLoaded;	// +0x11
	char pad_0x12[6];
	cRandomCellIterator_006A15B0 mCells;	// +0x18
	cISC4City_006A15B0 *mCity;	// +0x48
	cIGZMessageServer2_006A15B0 *mMessageServer;
	cIGZUnknown *mOccupantManager;	// +0x50
	cIGZUnknown *field_0x54;
	cIGZUnknown *field_0x58;
	cISC4SimGrid_006A15B0 *mGrid_0x5c;
	cISC4SimGrid_006A15B0 *mGrid_0x60;
	char pad_0x64[0x1c];
	int field_0x80;
	int field_0x84;
	int field_0x88;
	float field_0x8c;
	char pad_0x90[0x48];
	int mCellSize;	// +0xd8
};

#pragma code_seg(".text$006A15B0")
bool cSC4CrimeSimulator_006A15B0::Init()
{
	if (!mbInitialized)
	{
		mbInitialized = true;
		if (!DAT_00b48618_006A15B0)
		{
			DAT_00b48618_006A15B0 = true;
			DAT_00b43c94_006A15B0->RegisterShutdownCallbackFunction(FUN_006a13e0_006A15B0, 0);
			FUN_006a1450_006A15B0();
		}
		FUN_006a07a0_006A15B0();

		cISC4Simulator_006A15B0 *subscribers = DAT_00b43d5c_006A15B0;
		cRZString name("cSC4CrimeSimulator");
		subscribers->AddAgent(this, 4, name, 2);
		subscribers->AddAgent(this, 6, name, 2);
		subscribers->AddAgent(this, 10, name, 2);

		if (!mMessageServer)
		{
			mMessageServer = DAT_00b43ccc_006A15B0;
			mMessageServer->AddRef();
			mMessageServer->AddNotification(this, 0x99ef1142);
			mMessageServer->AddNotification(this, 0x99ef1143);
			mMessageServer->AddNotification(this, 0xc2c09554);
			mMessageServer->AddNotification(this, 0xc53d10aa);
		}
		if (!mCity)
		{
			mCity = DAT_00b43cec_006A15B0;
			mCity->AddRef();
		}
		if (!mOccupantManager)
		{
			mOccupantManager = mCity->GetOccupantManager();
			mOccupantManager->AddRef();
		}
		if (!field_0x54)
		{
			field_0x54 = DAT_00b43d90_006A15B0;
			field_0x54->AddRef();
		}
		if (!field_0x58)
		{
			field_0x58 = DAT_00b43d98_006A15B0;
			field_0x58->AddRef();
		}
		if (!mGrid_0x5c)
		{
			mGrid_0x5c = new cSC4SimGrid_006A15B0;
			mGrid_0x5c->AddRef();
			mGrid_0x5c->Init();
			mGrid_0x5c->SetTractSize(mCellSize);
			mGrid_0x5c->SetInstanceID(0x89d5b895);
			mGrid_0x5c->SetTractValues(0);
		}
		if (!mGrid_0x60)
		{
			mGrid_0x60 = new cSC4SimGrid_006A15B0;
			mGrid_0x60->AddRef();
			mGrid_0x60->Init();
			mGrid_0x60->SetTractSize(mCellSize);
			mGrid_0x60->SetInstanceID(0x2a5ba1b3);
			mGrid_0x60->SetTractValues(0);
		}
		if (!mbLoaded)
		{
			int bottom = mGrid_0x5c->GetTractCountZ() - 1;
			cCellRect_006A15B0 area;
			area.left = 0;
			area.top = 0;
			area.right = mGrid_0x5c->GetTractCountX() - 1;
			area.bottom = bottom;
			mCells.SetArea(area);
			DAT_00b43db8_006A15B0->AddPropRequester(this);
		}
		field_0x80 = 0;
		field_0x84 = 0;
		field_0x88 = 0;
		field_0x8c = 1.0f;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
