// cSC4PowerSimulator::Init: takes its interfaces from the city, sets up the notifications and the
// consumption map, then the power grid and the budget line.
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cRZString.h"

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
	virtual void vfn_0x8c();
	virtual cISC4CityPart *vfn_0x90();   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual cISC4BudgetSimulator *GetBudgetSimulator();   // +0xd0
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual cISC4CityPart *vfn_0xf8();   // +0xf8
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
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
class cISC4ResourcePreloader
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void Preload(uint32_t id, int priority);   // +0x34
};
class cISC4PowerSimulator : public cIGZUnknown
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

extern bool gPowerSimulatorCreated;                        // 0x00B4A5AC
extern cISC4City *gCity;                                   // 0x00B43CEC
extern cISC4CityPart *gSharedPart;                         // 0x00B43D00
extern cISC4SerializationManager *gSerializationManager;   // 0x00B43D5C
extern cISC4ResourcePreloader *gResourcePreloader;         // 0x00B43DC0
extern cIGZMessageServer2 *gMessageServer;                 // 0x00B43CCC
void *AllocateObject(size_t size);                         // 0x005E55E0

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
	cSC4SimGrid()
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

// a map of rows; the game's resize takes the new row by reference. Its body is visible (from the asm at
// 0x004623F0, not byte-verified): the original does not destroy the empty row after the call.
class cConsumptionMap : public std::vector<std::vector<short> >
{
public:
	void resize(size_type count, const std::vector<short> &row)   // 0x004623F0
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), row);
	}
};

class cSC4PowerSimulator : public cISC4PowerSimulator, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	virtual bool Init();

private:
	void ReadSimulatorTunableValues();   // 0x006ED1C0
	void ResetCounts();                  // 0x006EAED0

	bool isActive;                       // +0x0c
	bool isInitialized;                  // +0x0d
	char pad_0x0e[0x18 - 0x0e];
	cISC4City *city;                     // +0x18
	cISC4BudgetSimulator *budget;        // +0x1c
	cISC4DepartmentBudget *department;   // +0x20
	uint32_t field_0x24;
	cISC4CityPart *field_0x28;
	cISC4CityPart *field_0x2c;
	cISC4CityPart *field_0x30;
	cISC4CityPart *field_0x34;
	char pad_0x38[0x80 - 0x38];
	cISC4SimGrid *powerGrid;             // +0x80
	cConsumptionMap consumption;         // +0x84
	int monthlyByType[12][10];           // +0x90
	int monthlyTotal[10];                // +0x270
	char pad_0x298[0x2d8 - 0x298];
	bool field_0x2d8;
	char pad_0x2d9[0x338 - 0x2d9];
	bool isDirty;                        // +0x338
	bool field_0x339, field_0x33a;
	char pad_0x33b[0x34c - 0x33b];
	int updateStep;                      // +0x34c
	char pad_0x350[0x368 - 0x350];
	char funding[4];                     // +0x368
};

#pragma code_seg(".text$006F03B0")
bool cSC4PowerSimulator::Init()
{
	if (!gPowerSimulatorCreated)
		gPowerSimulatorCreated = true;
	if (!city)
	{
		city = gCity;
		city->AddRef();
	}
	if (!field_0x28)
	{
		field_0x28 = city->vfn_0x88();
		field_0x28->AddRef();
	}
	if (!field_0x2c)
	{
		field_0x2c = city->vfn_0x90();
		field_0x2c->AddRef();
	}
	if (!field_0x34)
	{
		field_0x34 = gSharedPart;
		field_0x34->AddRef();
	}
	if (!field_0x30)
	{
		field_0x30 = city->vfn_0xf8();
		field_0x30->AddRef();
	}
	if (!budget)
	{
		budget = city->GetBudgetSimulator();
		budget->AddRef();
	}
	if (budget && !department)
	{
		department = budget->GetDepartment(0x8910bc8a);
		if (department)
			department->AddRef();
	}
	if (!isActive)
	{
		isActive = true;
		ReadSimulatorTunableValues();
		cISC4SerializationManager *serialization = gSerializationManager;
		if (serialization)
		{
			cRZString name("cSC4PowerSimulator");
			serialization->RegisterTarget(this, 6, name, 2);
			serialization->RegisterTarget(this, 4, name, 2);
			serialization->RegisterTarget(this, 10, name, 2);
		}
		cISC4ResourcePreloader *preloader = gResourcePreloader;
		if (preloader)
		{
			preloader->Preload(0xaa120d5e, 2);
			preloader->Preload(0xaa120d61, 2);
			preloader->Preload(0xaa120d63, 2);
			preloader->Preload(0xaa120d65, 2);
			preloader->Preload(0xaa120d66, 2);
			preloader->Preload(0xaa120d68, 2);
			preloader->Preload(0xaa120d6a, 2);
			preloader->Preload(0xaa120d6b, 2);
			preloader->Preload(0xaa120d6d, 2);
		}
		cIGZMessageServer2 *messageServer = gMessageServer;
		if (messageServer)
		{
			messageServer->AddNotification(this, 0x99ef1142);
			messageServer->AddNotification(this, 0x99ef1143);
			messageServer->AddNotification(this, 0x07699455);
			messageServer->AddNotification(this, 0xca1b151c);
			messageServer->AddNotification(this, 0x278e6003);
			messageServer->AddNotification(this, 0xc2c09554);
			messageServer->AddNotification(this, 0xe8bda2e7);
			messageServer->AddNotification(this, 0xea418d8f);
			messageServer->AddNotification(this, 0x6ac284f3);
			messageServer->AddNotification(this, 0x26d31ec1);
		}
		uint32_t width = city->GetCellCountX();
		uint32_t height = city->GetCellCountZ();
		if (consumption.size() != width)
		{
			consumption.resize(width, std::vector<short>());
			for (uint32_t x = 0; x < width; x++)
			{
				consumption[x].resize(height, 0);
				for (uint32_t z = 0; z < height; z++)
					consumption[x][z] = 0;
			}
		}
	}
	if (!isInitialized)
	{
		isInitialized = true;
		field_0x2d8 = false;
		isDirty = false;
		field_0x339 = false;
		field_0x33a = false;
		ResetCounts();
		if (!powerGrid)
		{
			powerGrid = reinterpret_cast<cISC4SimGrid *>(new cSC4SimGrid);
			powerGrid->AddRef();
			powerGrid->Init();
			powerGrid->SetResolution(1);
			powerGrid->SetID(0x49d5bc86);
			powerGrid->vfn_0x6c(0);
		}
		for (int month = 0; month < 10; month++)
		{
			for (int type = 0; type < 12; type++)
				monthlyByType[type][month] = 0;
			monthlyTotal[month] = 0;
		}
		memset(&updateStep, 0, sizeof(updateStep));   // (the original stores the 0 and then the 4)
		updateStep = 4;
		if (!department)
		{
			department = budget->CreateDepartment(0x8910bc8a, 0x4a357eaf);
			department->AddRef();
			department->SetName(0x6a3ff01c, 0x4a493980);
			department->SetFunding(funding);
			department->AddLineItem(1, 0)->SetBudgetKey(0x6a3ff01c, 0x2a75f757);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
