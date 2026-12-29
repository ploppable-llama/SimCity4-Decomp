// cSC4PlumbingSimulator_006DF0D0::Init: takes its interfaces from the city, sets up the notifications and the budget
// line, then the two water grids, the per-cell map and the iterator over all cells.
#include <string.h>
#include <string>
#include <algorithm>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cISC4CityPart_006DF0D0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006DF0D0();   // +0x0c
};
class cISC4LineItem_006DF0D0
{
public:
	virtual void vfn_0x00_006DF0D0(); virtual void vfn_0x04_006DF0D0(); virtual void vfn_0x08_006DF0D0(); virtual void vfn_0x0c_006DF0D0();
	virtual void vfn_0x10_006DF0D0(); virtual void vfn_0x14_006DF0D0(); virtual void vfn_0x18_006DF0D0();
	virtual void SetName(uint32_t department, uint32_t lineItem);   // +0x1c
};
class cISC4DepartmentBudget_006DF0D0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006DF0D0(); virtual void vfn_0x10_006DF0D0();
	virtual void SetDepartmentName(uint32_t group, uint32_t instance);   // +0x14
	virtual void vfn_0x18_006DF0D0(); virtual void vfn_0x1c_006DF0D0(); virtual void vfn_0x20_006DF0D0(); virtual void vfn_0x24_006DF0D0();
	virtual void vfn_0x28_006DF0D0(); virtual void vfn_0x2c_006DF0D0(); virtual void vfn_0x30_006DF0D0();
	virtual void SetMaxAllowedFundingPercentage(void *funding);   // +0x34
	virtual void vfn_0x38_006DF0D0(); virtual void vfn_0x3c_006DF0D0(); virtual void vfn_0x40_006DF0D0();
	virtual cISC4LineItem_006DF0D0 *CreateLineItem(uint32_t id, int kind);   // +0x44
	virtual void vfn_0x48_006DF0D0();
	virtual void vfn_0x4c(int value);   // +0x4c
};
class cISC4BudgetSimulator_006DF0D0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006DF0D0(); virtual void vfn_0x10_006DF0D0(); virtual void vfn_0x14_006DF0D0(); virtual void vfn_0x18_006DF0D0();
	virtual void vfn_0x1c_006DF0D0(); virtual void vfn_0x20_006DF0D0(); virtual void vfn_0x24_006DF0D0(); virtual void vfn_0x28_006DF0D0();
	virtual void vfn_0x2c_006DF0D0(); virtual void vfn_0x30_006DF0D0(); virtual void vfn_0x34_006DF0D0(); virtual void vfn_0x38_006DF0D0();
	virtual void vfn_0x3c_006DF0D0(); virtual void vfn_0x40_006DF0D0(); virtual void vfn_0x44_006DF0D0(); virtual void vfn_0x48_006DF0D0();
	virtual void vfn_0x4c(); virtual void vfn_0x50_006DF0D0(); virtual void vfn_0x54_006DF0D0(); virtual void vfn_0x58_006DF0D0();
	virtual void vfn_0x5c_006DF0D0(); virtual void vfn_0x60_006DF0D0();
	virtual cISC4DepartmentBudget_006DF0D0 *CreateDepartmentBudget(uint32_t id, uint32_t group);   // +0x64
	virtual void vfn_0x68_006DF0D0(); virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget_006DF0D0 *GetDepartment_006DF0D0(uint32_t id);   // +0x70
};
class cISC4City_006DF0D0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006DF0D0(); virtual void vfn_0x10_006DF0D0(); virtual void vfn_0x14_006DF0D0(); virtual void vfn_0x18_006DF0D0();
	virtual void vfn_0x1c_006DF0D0(); virtual void vfn_0x20_006DF0D0(); virtual void vfn_0x24_006DF0D0(); virtual void vfn_0x28_006DF0D0();
	virtual void vfn_0x2c_006DF0D0(); virtual void vfn_0x30_006DF0D0(); virtual void vfn_0x34_006DF0D0(); virtual void vfn_0x38_006DF0D0();
	virtual void vfn_0x3c_006DF0D0(); virtual void vfn_0x40_006DF0D0(); virtual void vfn_0x44_006DF0D0(); virtual void vfn_0x48_006DF0D0();
	virtual void vfn_0x4c(); virtual void vfn_0x50_006DF0D0(); virtual void vfn_0x54_006DF0D0(); virtual void vfn_0x58_006DF0D0();
	virtual void vfn_0x5c_006DF0D0(); virtual void vfn_0x60_006DF0D0(); virtual void vfn_0x64_006DF0D0(); virtual void vfn_0x68_006DF0D0();
	virtual void vfn_0x6c(); virtual void vfn_0x70_006DF0D0(); virtual void vfn_0x74_006DF0D0(); virtual void vfn_0x78_006DF0D0();
	virtual void vfn_0x7c_006DF0D0(); virtual void vfn_0x80_006DF0D0(); virtual void vfn_0x84_006DF0D0();
	virtual cISC4CityPart_006DF0D0 *vfn_0x88();   // +0x88
	virtual void vfn_0x8c_006DF0D0(); virtual void vfn_0x90_006DF0D0(); virtual void vfn_0x94_006DF0D0(); virtual void vfn_0x98_006DF0D0();
	virtual void vfn_0x9c_006DF0D0(); virtual void vfn_0xa0_006DF0D0(); virtual void vfn_0xa4_006DF0D0(); virtual void vfn_0xa8_006DF0D0();
	virtual void vfn_0xac_006DF0D0(); virtual void vfn_0xb0_006DF0D0(); virtual void vfn_0xb4_006DF0D0(); virtual void vfn_0xb8_006DF0D0();
	virtual void vfn_0xbc_006DF0D0(); virtual void vfn_0xc0_006DF0D0(); virtual void vfn_0xc4_006DF0D0(); virtual void vfn_0xc8_006DF0D0();
	virtual void vfn_0xcc_006DF0D0(); virtual void vfn_0xd0_006DF0D0(); virtual void vfn_0xd4_006DF0D0(); virtual void vfn_0xd8_006DF0D0();
	virtual void vfn_0xdc_006DF0D0(); virtual void vfn_0xe0_006DF0D0(); virtual void vfn_0xe4_006DF0D0(); virtual void vfn_0xe8_006DF0D0();
	virtual void vfn_0xec_006DF0D0(); virtual void vfn_0xf0_006DF0D0(); virtual void vfn_0xf4_006DF0D0();
	virtual cISC4CityPart_006DF0D0 *vfn_0xf8();   // +0xf8
	virtual void vfn_0xfc_006DF0D0(); virtual void vfn_0x100_006DF0D0(); virtual void vfn_0x104_006DF0D0();
	virtual cISC4CityPart_006DF0D0 *vfn_0x108();   // +0x108
	virtual void vfn_0x10c_006DF0D0(); virtual void vfn_0x110_006DF0D0(); virtual void vfn_0x114_006DF0D0(); virtual void vfn_0x118_006DF0D0();
	virtual void vfn_0x11c_006DF0D0(); virtual void vfn_0x120_006DF0D0(); virtual void vfn_0x124_006DF0D0(); virtual void vfn_0x128_006DF0D0();
	virtual void vfn_0x12c_006DF0D0(); virtual void vfn_0x130_006DF0D0(); virtual void vfn_0x134_006DF0D0(); virtual void vfn_0x138_006DF0D0();
	virtual void vfn_0x13c_006DF0D0(); virtual void vfn_0x140_006DF0D0(); virtual void vfn_0x144_006DF0D0(); virtual void vfn_0x148_006DF0D0();
	virtual void vfn_0x14c_006DF0D0(); virtual void vfn_0x150_006DF0D0(); virtual void vfn_0x154_006DF0D0(); virtual void vfn_0x158_006DF0D0();
	virtual void vfn_0x15c_006DF0D0(); virtual void vfn_0x160_006DF0D0(); virtual void vfn_0x164_006DF0D0(); virtual void vfn_0x168_006DF0D0();
	virtual void vfn_0x16c_006DF0D0(); virtual void vfn_0x170_006DF0D0();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
class cISC4SimGrid_006DF0D0 : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0c
	virtual void vfn_0x10_006DF0D0(); virtual void vfn_0x14_006DF0D0();
	virtual void SetInstanceID(uint32_t id);   // +0x18
	virtual void vfn_0x1c_006DF0D0(); virtual void vfn_0x20_006DF0D0();
	virtual void SetTractSize(int cells);   // +0x24
	virtual void vfn_0x28_006DF0D0(); virtual void vfn_0x2c_006DF0D0(); virtual void vfn_0x30_006DF0D0(); virtual void vfn_0x34_006DF0D0();
	virtual void vfn_0x38_006DF0D0(); virtual void vfn_0x3c_006DF0D0(); virtual void vfn_0x40_006DF0D0(); virtual void vfn_0x44_006DF0D0();
	virtual void vfn_0x48_006DF0D0(); virtual void vfn_0x4c(); virtual void vfn_0x50_006DF0D0(); virtual void vfn_0x54_006DF0D0();
	virtual void vfn_0x58_006DF0D0(); virtual void vfn_0x5c_006DF0D0(); virtual void vfn_0x60_006DF0D0(); virtual void vfn_0x64_006DF0D0();
	virtual void vfn_0x68_006DF0D0();
	virtual void vfn_0x6c(int value);   // +0x6c
};
class cIGZMessageServer2_006DF0D0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006DF0D0(); virtual void vfn_0x10_006DF0D0();
	virtual void AddNotification(class cIGZMessageTarget2_006DF0D0 *target, uint32_t message);   // +0x14
};
class cISC4SerializationManager_006DF0D0
{
public:
	virtual void vfn_0x00_006DF0D0(); virtual void vfn_0x04_006DF0D0(); virtual void vfn_0x08_006DF0D0(); virtual void vfn_0x0c_006DF0D0();
	virtual void vfn_0x10_006DF0D0(); virtual void vfn_0x14_006DF0D0(); virtual void vfn_0x18_006DF0D0(); virtual void vfn_0x1c_006DF0D0();
	virtual void vfn_0x20_006DF0D0(); virtual void vfn_0x24_006DF0D0(); virtual void vfn_0x28_006DF0D0(); virtual void vfn_0x2c_006DF0D0();
	virtual void vfn_0x30_006DF0D0(); virtual void vfn_0x34_006DF0D0(); virtual void vfn_0x38_006DF0D0(); virtual void vfn_0x3c_006DF0D0();
	virtual void vfn_0x40_006DF0D0(); virtual void vfn_0x44_006DF0D0(); virtual void vfn_0x48_006DF0D0();
	virtual void RegisterTarget(class cIGZMessageTarget2_006DF0D0 *target, int event, const cRZString &name, int version);   // +0x4c
};
class cISC4WaterSimulator_006DF0D0 : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0c
};
class cIGZMessageTarget2_006DF0D0 : public cIGZUnknown
{
};
class cIGZSerializable_006DF0D0 : public cIGZUnknown
{
};

extern bool gPlumbingSimulatorCreated_006DF0D0;                     // 0x00B49B40
extern cISC4City_006DF0D0 *gCity_006DF0D0;                                   // 0x00B43CEC
extern cISC4SerializationManager_006DF0D0 *gSerializationManager_006DF0D0;   // 0x00B43D5C
extern cIGZMessageServer2_006DF0D0 *gMessageServer_006DF0D0;                 // 0x00B43CCC
extern cISC4BudgetSimulator_006DF0D0 *gBudgetSimulator_006DF0D0;             // 0x00B43D64
void *AllocateObject_006DF0D0(size_t size);                         // 0x005E55E0
void SetIdentityBits_006DF0D0(uint32_t *bits, int size);            // 0x00603E00

// The grid object (0x44 bytes). Its vtables are only known by address, so both vptrs are set by hand; the
// vtable of the second interface (0x00A80784, pure) is stored first, by that base's own constructor.
extern char VT_00a80784[], VT_00a878c0[], VT_00a878a4_006DF0D0[];
struct cSimGridInterface_006DF0D0 { void *vptr; };
struct cSimGridSerializable_006DF0D0
{
	cSimGridSerializable_006DF0D0() : vptr(VT_00a80784) {}
	void *vptr;
};
struct cSC4SimGrid_006DF0D0 : cSimGridInterface_006DF0D0, cSimGridSerializable_006DF0D0
{
	// codegen-only: forceinline, the original expands this constructor for both grids; plain form tested: the
	// second one stays a call (0.145).
	__forceinline cSC4SimGrid_006DF0D0()
	{
		cSimGridInterface_006DF0D0::vptr = VT_00a878c0;
		cSimGridSerializable_006DF0D0::vptr = VT_00a878a4_006DF0D0;
		field_0x08 = false;
		field_0x0c = 0;
		classID = 0x49b9e602;
		field_0x18 = 0;
		field_0x38 = 0;
		field_0x3c = 0;
		field_0x40 = 0;
	}
	static void *operator new(size_t size) { return AllocateObject_006DF0D0(size); }

	bool field_0x08;
	int field_0x0c;
	uint32_t classID;
	int field_0x14;
	int field_0x18;
	char pad_0x1c[0x38 - 0x1c];
	int field_0x38, field_0x3c, field_0x40;
};

class cRZRandom_006DF0D0
{
public:
	cRZRandom_006DF0D0(uint32_t seed);   // 0x00913A5C
	static void *operator new(size_t size) { return AllocateObject_006DF0D0(size); }

private:
	uint8_t pad_0x00[0x18];
};

struct cCellRect_006DF0D0
{
	cCellRect_006DF0D0() {}
	cCellRect_006DF0D0(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};
class cCellIterator_006DF0D0
{
public:
	cCellIterator_006DF0D0();   // 0x0060CE90
	static void *operator new(size_t size) { return AllocateObject_006DF0D0(size); }
	void SetArea(const cCellRect_006DF0D0 &area)
	{
		bounds = area;
		if (bounds.right < bounds.left)
			bounds.right = bounds.left;
		if (bounds.bottom < bounds.top)
			bounds.bottom = bounds.top;
	}

private:
	uint8_t state;
	int x, z, step;
	cCellRect_006DF0D0 bounds;   // +0x10
};

class cSC4PlumbingSimulator_006DF0D0 : public cISC4WaterSimulator_006DF0D0, public cIGZMessageTarget2_006DF0D0, public cIGZSerializable_006DF0D0
{
public:
	virtual bool Init();

private:
	void ReadSimulatorTunableValues_006DF0D0();   // 0x006DC9E0

	bool isActive;                       // +0x0c
	bool isInitialized;                  // +0x0d
	char pad_0x0e[0x18 - 0x0e];
	cISC4City_006DF0D0 *city;                     // +0x18
	cIGZMessageServer2_006DF0D0 *messageServer;   // +0x1c
	cISC4CityPart_006DF0D0 *field_0x20;
	cISC4CityPart_006DF0D0 *field_0x24;
	cISC4CityPart_006DF0D0 *field_0x28;
	cRZRandom_006DF0D0 *random;                   // +0x2c
	cISC4SimGrid_006DF0D0 *grid1;                 // +0x30
	cISC4SimGrid_006DF0D0 *grid2;                 // +0x34
	char pad_0x38[0x88 - 0x38];
	uint8_t *cellMap;                    // +0x88
	uint32_t cellCountX, cellCountZ;         // +0x8c
	uint32_t *cellBits;                  // +0x94
	int cellCountMax;                    // +0x98
	char pad_0x9c[0xa4 - 0x9c];
	cRZAutoRefCount<cISC4DepartmentBudget_006DF0D0> department;   // +0xa4
	char pad_0xa8[0xc0 - 0xa8];
	int field_0xc0;
	bool field_0xc4;
	char pad_0xc5[0x144 - 0xc5];
	cCellIterator_006DF0D0 *cellIterator;         // +0x144
	char pad_0x148[0x19c - 0x148];
	char funding[4];                     // +0x19c
};

#pragma code_seg(".text$006DF0D0")
bool cSC4PlumbingSimulator_006DF0D0::Init()
{
	if (!gPlumbingSimulatorCreated_006DF0D0)
		gPlumbingSimulatorCreated_006DF0D0 = true;
	if (!city)
	{
		city = gCity_006DF0D0;
		city->AddRef();
	}
	if (!random)
		random = new cRZRandom_006DF0D0(-1);
	if (!field_0x20)
	{
		field_0x20 = city->vfn_0x88();
		field_0x20->AddRef();
	}
	if (!field_0x24)
	{
		field_0x24 = city->vfn_0x108();
		field_0x24->AddRef();
	}
	if (!field_0x28)
	{
		field_0x28 = city->vfn_0xf8();
		field_0x28->AddRef();
	}
	if (!isActive)
	{
		isActive = true;
		ReadSimulatorTunableValues_006DF0D0();
		cISC4SerializationManager_006DF0D0 *serialization = gSerializationManager_006DF0D0;
		cRZString name("cSC4PlumbingSimulator");
		serialization->RegisterTarget(this, 6, name, 2);
		serialization->RegisterTarget(this, 4, name, 2);
		serialization->RegisterTarget(this, 10, name, 2);
		if (!messageServer)
		{
			messageServer = gMessageServer_006DF0D0;
			messageServer->AddRef();
			messageServer->AddNotification(this, 0x99ef1142);
			messageServer->AddNotification(this, 0x99ef1143);
			messageServer->AddNotification(this, 0xca1b151c);
			messageServer->AddNotification(this, 0xea1f0dcd);
			messageServer->AddNotification(this, 0xea418d8f);
			messageServer->AddNotification(this, 0x6ac284f3);
		}
		if (!department)
		{
			department = gBudgetSimulator_006DF0D0->CreateDepartmentBudget(0xaa4014b4, 0x4a357eaf);
			department->SetDepartmentName(0x6a3ff01c, 0x2a4937d3);
			department->SetMaxAllowedFundingPercentage(funding);
			department->CreateLineItem(2, 0)->SetName(0x6a3ff01c, 0x8a75f61e);
		}
		else
			department->vfn_0x4c(1);
	}
	if (!isInitialized)
	{
		isInitialized = true;
		if (!grid1)
		{
			grid1 = reinterpret_cast<cISC4SimGrid_006DF0D0 *>(new cSC4SimGrid_006DF0D0);
			grid1->AddRef();
			grid1->Init();
			grid1->SetTractSize(1);
			grid1->SetInstanceID(0x49d5bb8c);
			grid1->vfn_0x6c(0);
		}
		if (!grid2)
		{
			grid2 = reinterpret_cast<cISC4SimGrid_006DF0D0 *>(new cSC4SimGrid_006DF0D0);
			grid2->AddRef();
			grid2->Init();
			grid2->SetTractSize(1);
			grid2->SetInstanceID(0x49d5bba1);
			grid2->vfn_0x6c(0);
		}
		cellCountX = city->CellCountX();
		cellCountZ = city->CellCountZ();
		cellCountMax = std::max<int>(cellCountX, cellCountZ);
		if (!cellMap)
			cellMap = static_cast<uint8_t *>(AllocateObject_006DF0D0(cellCountX * cellCountZ));
		memset(cellMap, 0, cellCountZ * cellCountX);
		if (!cellBits)
			cellBits = static_cast<uint32_t *>(AllocateObject_006DF0D0(((cellCountMax * cellCountMax) >> 5) * sizeof(uint32_t)));
		SetIdentityBits_006DF0D0(cellBits, cellCountMax);
		if (!cellIterator)
			cellIterator = new cCellIterator_006DF0D0;
		cellIterator->SetArea(cCellRect_006DF0D0(0, 0, city->CellCountX() - 1, city->CellCountZ() - 1));
		field_0xc0 = 0;
		field_0xc4 = true;
		return true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
