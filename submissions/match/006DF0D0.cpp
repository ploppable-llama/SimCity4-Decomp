// cSC4PlumbingSimulator::Init: takes its interfaces from the city, sets up the notifications and the budget
// line, then the two water grids, the per-cell map and the iterator over all cells.
#include <string.h>
#include <string>
#include <algorithm>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cISC4CityPart : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();   // +0x0c
};
class cISC4LineItem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetBudgetKey(uint32_t department, uint32_t lineItem);   // +0x1c
};
class cISC4DepartmentBudget : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetName(uint32_t group, uint32_t instance);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void SetFunding(void *funding);   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual cISC4LineItem *AddLineItem(uint32_t id, int kind);   // +0x44
	virtual void vfn_0x48();
	virtual void vfn_0x4c(int value);   // +0x4c
};
class cISC4BudgetSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual cISC4DepartmentBudget *CreateDepartment(uint32_t id, uint32_t group);   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget *GetDepartment(uint32_t id);   // +0x70
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cISC4CityPart *vfn_0x88();   // +0x88
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual cISC4CityPart *vfn_0xf8();   // +0xf8
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual cISC4CityPart *vfn_0x108();   // +0x108
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int GetCellCountX();   // +0x174
	virtual int GetCellCountZ();   // +0x178
};
class cISC4SimGrid : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetID(uint32_t id);   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetResolution(int cells);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c(int value);   // +0x6c
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void AddNotification(class cIGZMessageTarget2 *target, uint32_t message);   // +0x14
};
class cISC4SerializationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void RegisterTarget(class cIGZMessageTarget2 *target, int event, const cRZString &name, int version);   // +0x4c
};
class cISC4WaterSimulator : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0c
};
class cIGZMessageTarget2 : public cIGZUnknown
{
};
class cIGZSerializable : public cIGZUnknown
{
};

extern bool gPlumbingSimulatorCreated;                     // 0x00B49B40
extern cISC4City *gCity;                                   // 0x00B43CEC
extern cISC4SerializationManager *gSerializationManager;   // 0x00B43D5C
extern cIGZMessageServer2 *gMessageServer;                 // 0x00B43CCC
extern cISC4BudgetSimulator *gBudgetSimulator;             // 0x00B43D64
void *AllocateObject(size_t size);                         // 0x005E55E0
void SetIdentityBits(uint32_t *bits, int size);            // 0x00603E00

// The grid object (0x44 bytes). Its vtables are only known by address, so both vptrs are set by hand; the
// vtable of the second interface (0x00A80784, pure) is stored first, by that base's own constructor.
extern char VT_00a80784[], VT_00a878c0[], VT_00a878a4[];
struct cSimGridInterface { void *vptr; };
struct cSimGridSerializable
{
	cSimGridSerializable() : vptr(VT_00a80784) {}
	void *vptr;
};
struct cSC4SimGrid : cSimGridInterface, cSimGridSerializable
{
	// codegen-only: forceinline, the original expands this constructor for both grids; plain form tested: the
	// second one stays a call (0.145).
	__forceinline cSC4SimGrid()
	{
		cSimGridInterface::vptr = VT_00a878c0;
		cSimGridSerializable::vptr = VT_00a878a4;
		field_0x08 = false;
		field_0x0c = 0;
		classID = 0x49b9e602;
		field_0x18 = 0;
		field_0x38 = 0;
		field_0x3c = 0;
		field_0x40 = 0;
	}
	static void *operator new(size_t size) { return AllocateObject(size); }

	bool field_0x08;
	int field_0x0c;
	uint32_t classID;
	int field_0x14;
	int field_0x18;
	char pad_0x1c[0x38 - 0x1c];
	int field_0x38, field_0x3c, field_0x40;
};

class cRZRandom
{
public:
	cRZRandom(uint32_t seed);   // 0x00913A5C
	static void *operator new(size_t size) { return AllocateObject(size); }

private:
	uint8_t pad_0x00[0x18];
};

struct cCellRect
{
	cCellRect() {}
	cCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};
class cCellIterator
{
public:
	cCellIterator();   // 0x0060CE90
	static void *operator new(size_t size) { return AllocateObject(size); }
	void SetArea(const cCellRect &area)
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
	cCellRect bounds;   // +0x10
};

class cSC4PlumbingSimulator : public cISC4WaterSimulator, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	virtual bool Init();

private:
	void ReadSimulatorTunableValues();   // 0x006DC9E0

	bool isActive;                       // +0x0c
	bool isInitialized;                  // +0x0d
	char pad_0x0e[0x18 - 0x0e];
	cISC4City *city;                     // +0x18
	cIGZMessageServer2 *messageServer;   // +0x1c
	cISC4CityPart *field_0x20;
	cISC4CityPart *field_0x24;
	cISC4CityPart *field_0x28;
	cRZRandom *random;                   // +0x2c
	cISC4SimGrid *grid1;                 // +0x30
	cISC4SimGrid *grid2;                 // +0x34
	char pad_0x38[0x88 - 0x38];
	uint8_t *cellMap;                    // +0x88
	uint32_t cellCountX, cellCountZ;         // +0x8c
	uint32_t *cellBits;                  // +0x94
	int cellCountMax;                    // +0x98
	char pad_0x9c[0xa4 - 0x9c];
	cRZAutoRefCount<cISC4DepartmentBudget> department;   // +0xa4
	char pad_0xa8[0xc0 - 0xa8];
	int field_0xc0;
	bool field_0xc4;
	char pad_0xc5[0x144 - 0xc5];
	cCellIterator *cellIterator;         // +0x144
	char pad_0x148[0x19c - 0x148];
	char funding[4];                     // +0x19c
};

#pragma code_seg(".text$006DF0D0")
bool cSC4PlumbingSimulator::Init()
{
	if (!gPlumbingSimulatorCreated)
		gPlumbingSimulatorCreated = true;
	if (!city)
	{
		city = gCity;
		city->AddRef();
	}
	if (!random)
		random = new cRZRandom(-1);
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
		ReadSimulatorTunableValues();
		cISC4SerializationManager *serialization = gSerializationManager;
		cRZString name("cSC4PlumbingSimulator");
		serialization->RegisterTarget(this, 6, name, 2);
		serialization->RegisterTarget(this, 4, name, 2);
		serialization->RegisterTarget(this, 10, name, 2);
		if (!messageServer)
		{
			messageServer = gMessageServer;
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
			department = gBudgetSimulator->CreateDepartment(0xaa4014b4, 0x4a357eaf);
			department->SetName(0x6a3ff01c, 0x2a4937d3);
			department->SetFunding(funding);
			department->AddLineItem(2, 0)->SetBudgetKey(0x6a3ff01c, 0x8a75f61e);
		}
		else
			department->vfn_0x4c(1);
	}
	if (!isInitialized)
	{
		isInitialized = true;
		if (!grid1)
		{
			grid1 = reinterpret_cast<cISC4SimGrid *>(new cSC4SimGrid);
			grid1->AddRef();
			grid1->Init();
			grid1->SetResolution(1);
			grid1->SetID(0x49d5bb8c);
			grid1->vfn_0x6c(0);
		}
		if (!grid2)
		{
			grid2 = reinterpret_cast<cISC4SimGrid *>(new cSC4SimGrid);
			grid2->AddRef();
			grid2->Init();
			grid2->SetResolution(1);
			grid2->SetID(0x49d5bba1);
			grid2->vfn_0x6c(0);
		}
		cellCountX = city->GetCellCountX();
		cellCountZ = city->GetCellCountZ();
		cellCountMax = std::max<int>(cellCountX, cellCountZ);
		if (!cellMap)
			cellMap = static_cast<uint8_t *>(AllocateObject(cellCountX * cellCountZ));
		memset(cellMap, 0, cellCountZ * cellCountX);
		if (!cellBits)
			cellBits = static_cast<uint32_t *>(AllocateObject(((cellCountMax * cellCountMax) >> 5) * sizeof(uint32_t)));
		SetIdentityBits(cellBits, cellCountMax);
		if (!cellIterator)
			cellIterator = new cCellIterator;
		cellIterator->SetArea(cCellRect(0, 0, city->GetCellCountX() - 1, city->GetCellCountZ() - 1));
		field_0xc0 = 0;
		field_0xc4 = true;
		return true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
