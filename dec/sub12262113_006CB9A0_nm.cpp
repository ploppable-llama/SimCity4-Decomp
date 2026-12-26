// cSC4LotDeveloper::Init: gets the simulators and managers it works with, creates the lot filter and the scanning
// iterator over the city's 4 x 4 cell blocks, and registers for the clock and occupant messages.
#include <stddef.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZMessageTarget2 : public cIGZUnknown
{
	virtual bool DoMessage(void *message);
};
struct cIGZSerializable : public cIGZUnknown
{
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();
};
class cRZString
{
public:
	cRZString(const char *text);   // 0x00408480
	virtual ~cRZString();          // 0x00414250
private:
	char pad_0x04[0x10];
};
struct cRect
{
	cRect(int x1, int z1, int x2, int z2) : left(x1), top(z1), right(x2), bottom(z2) {}
	int left, top, right, bottom;
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t messageType);   // 0x14
};
class cISC4City : public cIGZUnknown
{
public:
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
	virtual void vfn_0xd8();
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
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual int GetCellCountX();   // 0x174
	virtual int GetCellCountZ();   // 0x178
};
class cISTETerrain : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual float GetCellSize();   // 0x18
	virtual int GetCellCountX();   // 0x1c
	virtual int GetCellCountZ();   // 0x20
};
class cISC424HourClock : public cIGZUnknown
{
public:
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
	virtual bool AddDailyNotification(cIGZMessageTarget2 *target, int phase, const cRZString &name, int priority);   // 0x4c
};
class cISC4AnimationTimer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool AddTickNotification(cIGZMessageTarget2 *target, uint32_t interval);   // 0x14
};
cISC4AnimationTimer *GetAnimationTimer();   // 0x00602600

class cSC4BlockingLotOccupantFilter : public cIGZUnknown
{
public:
	static void *operator new(size_t size);   // 0x005E55E0
	cSC4BlockingLotOccupantFilter();          // 0x006C3C00
	char pad_0x04[8];
};
class cScanningIterator
{
public:
	static void *operator new(size_t size);   // 0x005E55E0
	cScanningIterator();                      // 0x0060CE90
	void SetArea(const cRect &area);          // 0x0060C890
	char pad_0x00[0x20];
};

extern cISC4City *DAT_00b43cec;
extern cIGZUnknown *DAT_00b43d08;
extern cIGZUnknown *DAT_00b43d0c;
extern cIGZUnknown *DAT_00b43d10;
extern cIGZUnknown *DAT_00b43d68;
extern cIGZUnknown *DAT_00b43da0;
extern cIGZUnknown *DAT_00b43d94;
extern cIGZUnknown *DAT_00b43d80;
extern cISTETerrain *DAT_00b43cf4;
extern cIGZUnknown *DAT_00b43da8;
extern cIGZUnknown *DAT_00b43d00;
extern cISC424HourClock *DAT_00b43d5c;
extern cIGZMessageServer2 *DAT_00b43ccc;
extern bool DAT_00b49ae8;

class cISC4LotDeveloper
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool Init();   // 0x0c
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
	virtual void SetForceEmptyLotBaseTextures(bool force);   // 0xbc
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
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
	virtual void vfn_0x104();   // 0x104
};

class cSC4LotDeveloper : public cISC4LotDeveloper, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
private:
	void InitTuning();          // 0x006C4A20
	void InitBoundaryRules();   // 0x006CA160

	bool mInitialized;                          // +0x0c
	char pad_0x10[4];
	cIGZMessageServer2 *mMessageServer;         // +0x14
	cIGZUnknown *field_0x18;
	cISC4City *mCity;                           // +0x1c
	cIGZUnknown *field_0x20;
	cIGZUnknown *mLotManager;                   // +0x24
	cIGZUnknown *mOccupantManager;              // +0x28
	cIGZUnknown *field_0x2c;
	cIGZUnknown *field_0x30;
	cIGZUnknown *field_0x34;
	cIGZUnknown *field_0x38;
	cISTETerrain *mTerrain;                     // +0x3c
	int mVertexCountX;                          // +0x40
	float mCitySizeX;                           // +0x44
	float mCitySizeZ;                           // +0x48
	int mCellCountZ;                            // +0x4c
	int mCellCountX;                            // +0x50
	cIGZUnknown *field_0x54;
	cSC4BlockingLotOccupantFilter *mLotFilter;  // +0x58
	bool mForceEmptyLotBaseTextures;            // +0x5c
	char pad_0x5d[2];
	bool field_0x5f;
	int field_0x60;
	char pad_0x64[0xac - 0x64];
	int field_0xac;
	char pad_0xb0[0xbc - 0xb0];
	cScanningIterator *mBlockIterator;          // +0xbc
};

#pragma code_seg(".text$006CB9A0")
bool cSC4LotDeveloper::Init()
{
	if (!mInitialized)
	{
		if (!DAT_00b49ae8)
			DAT_00b49ae8 = true;
		InitTuning();
		if (!mCity)
		{
			mCity = DAT_00b43cec;
			if (!mCity)
				return false;
			mCity->AddRef();
		}
		mCellCountX = mCity->GetCellCountX();
		mCellCountZ = mCity->GetCellCountZ();
		if (!mLotManager)
		{
			mLotManager = DAT_00b43d08;
			if (!mLotManager)
				return false;
			mLotManager->AddRef();
		}
		if (!mOccupantManager)
		{
			mOccupantManager = DAT_00b43d0c;
			if (!mOccupantManager)
				return false;
			mOccupantManager->AddRef();
		}
		if (!field_0x30)
		{
			field_0x30 = DAT_00b43d10;
			if (!field_0x30)
				return false;
			field_0x30->AddRef();
		}
		if (!field_0x18)
		{
			field_0x18 = DAT_00b43d68;
			if (!field_0x18)
				return false;
			field_0x18->AddRef();
		}
		if (!field_0x34)
		{
			field_0x34 = DAT_00b43da0;
			if (!field_0x34)
				return false;
			field_0x34->AddRef();
		}
		if (!field_0x2c)
		{
			field_0x2c = DAT_00b43d94;
			if (!field_0x2c)
				return false;
			field_0x2c->AddRef();
		}
		if (!field_0x38)
		{
			field_0x38 = DAT_00b43d80;
			if (!field_0x38)
				return false;
			field_0x38->AddRef();
		}
		if (!mTerrain)
		{
			mTerrain = DAT_00b43cf4;
			if (!mTerrain)
				return false;
			mTerrain->AddRef();
			mVertexCountX = mTerrain->GetCellCountX() + 1;
			mCitySizeX = mTerrain->GetCellCountX() * mTerrain->GetCellSize();
			mCitySizeZ = mTerrain->GetCellCountZ() * mTerrain->GetCellSize();
		}
		if (!field_0x54)
		{
			field_0x54 = DAT_00b43da8;
			if (!field_0x54)
				return false;
			field_0x54->AddRef();
		}
		if (!field_0x20)
		{
			field_0x20 = DAT_00b43d00;
			field_0x20->AddRef();
		}
		if (!mLotFilter)
		{
			mLotFilter = new cSC4BlockingLotOccupantFilter;
			mLotFilter->AddRef();
		}
		field_0xac = 0;
		if (!mBlockIterator)
			mBlockIterator = new cScanningIterator;
		mBlockIterator->SetArea(cRect(0, 0, mCity->GetCellCountX() / 4 - 1, mCity->GetCellCountZ() / 4 - 1));

		cISC424HourClock *clock = DAT_00b43d5c;
		if (!clock)
			return false;
		cRZString name("cSC4LotDeveloper");
		clock->AddDailyNotification(this, 0, name, 2);
		clock->AddDailyNotification(this, 4, name, 2);
		clock->AddDailyNotification(this, 6, name, 2);
		if (!mMessageServer)
		{
			mMessageServer = DAT_00b43ccc;
			if (!mMessageServer)
				return false;
			mMessageServer->AddRef();
			mMessageServer->AddNotification(this, 0x44778234);
			mMessageServer->AddNotification(this, 0x99ef1142);
			mMessageServer->AddNotification(this, 0x99ef1143);
			mMessageServer->AddNotification(this, 0xe8bda2e7);
			mMessageServer->AddNotification(this, 0xe99b3d4d);
			mMessageServer->AddNotification(this, 0x278e6003);
			mMessageServer->AddNotification(this, 0x8a07ae00);
			mMessageServer->AddNotification(this, 0x26d31ec4);
			mMessageServer->AddNotification(this, 0x69247dc7);
		}
		GetAnimationTimer()->AddTickNotification(this, 0xc0);
		InitBoundaryRules();
		mForceEmptyLotBaseTextures = !mForceEmptyLotBaseTextures;
		SetForceEmptyLotBaseTextures(!mForceEmptyLotBaseTextures);
		field_0x5f = false;
		field_0x60 = 0;
		mInitialized = true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: two pairs of message notifications registered in the wrong order (0x278e6003 comes before 0x8a07ae00, 0x26d31ec4 before 0x69247dc7), and an invented string copy
// improves: 006CB9A0
