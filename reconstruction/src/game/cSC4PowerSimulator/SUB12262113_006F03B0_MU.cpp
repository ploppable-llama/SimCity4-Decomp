// cSC4PowerSimulator_006F03B0::Init: takes its interfaces from the city, sets up the notifications and the
// consumption map, then the power grid and the budget line.
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cRZString.h"

class cISC4CityPart_006F03B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006F03B0();   // +0x0c
};
class cISC4LineItem_006F03B0
{
public:
	virtual void vfn_0x00_006F03B0(); virtual void vfn_0x04_006F03B0(); virtual void vfn_0x08_006F03B0(); virtual void vfn_0x0c_006F03B0();
	virtual void vfn_0x10_006F03B0(); virtual void vfn_0x14_006F03B0(); virtual void vfn_0x18_006F03B0();
	virtual void SetName(uint32_t department, uint32_t lineItem);   // +0x1c
};
class cISC4DepartmentBudget_006F03B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006F03B0(); virtual void vfn_0x10_006F03B0();
	virtual void SetDepartmentName(uint32_t group, uint32_t instance);   // +0x14
	virtual void vfn_0x18_006F03B0(); virtual void vfn_0x1c_006F03B0(); virtual void vfn_0x20_006F03B0(); virtual void vfn_0x24_006F03B0();
	virtual void vfn_0x28_006F03B0(); virtual void vfn_0x2c_006F03B0(); virtual void vfn_0x30_006F03B0();
	virtual void SetMaxAllowedFundingPercentage(void *funding);   // +0x34
	virtual void vfn_0x38_006F03B0(); virtual void vfn_0x3c_006F03B0(); virtual void vfn_0x40_006F03B0();
	virtual cISC4LineItem_006F03B0 *CreateLineItem(uint32_t id, int kind);   // +0x44
};
class cISC4BudgetSimulator_006F03B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006F03B0(); virtual void vfn_0x10_006F03B0(); virtual void vfn_0x14_006F03B0(); virtual void vfn_0x18_006F03B0();
	virtual void vfn_0x1c_006F03B0(); virtual void vfn_0x20_006F03B0(); virtual void vfn_0x24_006F03B0(); virtual void vfn_0x28_006F03B0();
	virtual void vfn_0x2c_006F03B0(); virtual void vfn_0x30_006F03B0(); virtual void vfn_0x34_006F03B0(); virtual void vfn_0x38_006F03B0();
	virtual void vfn_0x3c_006F03B0(); virtual void vfn_0x40_006F03B0(); virtual void vfn_0x44_006F03B0(); virtual void vfn_0x48_006F03B0();
	virtual void vfn_0x4c_006F03B0(); virtual void vfn_0x50_006F03B0(); virtual void vfn_0x54_006F03B0(); virtual void vfn_0x58_006F03B0();
	virtual void vfn_0x5c_006F03B0(); virtual void vfn_0x60_006F03B0();
	virtual cISC4DepartmentBudget_006F03B0 *CreateDepartmentBudget(uint32_t id, uint32_t group);   // +0x64
	virtual void vfn_0x68_006F03B0(); virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget_006F03B0 *GetDepartment(uint32_t id);   // +0x70
};
class cISC4City_006F03B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006F03B0(); virtual void vfn_0x10_006F03B0(); virtual void vfn_0x14_006F03B0(); virtual void vfn_0x18_006F03B0();
	virtual void vfn_0x1c_006F03B0(); virtual void vfn_0x20_006F03B0(); virtual void vfn_0x24_006F03B0(); virtual void vfn_0x28_006F03B0();
	virtual void vfn_0x2c_006F03B0(); virtual void vfn_0x30_006F03B0(); virtual void vfn_0x34_006F03B0(); virtual void vfn_0x38_006F03B0();
	virtual void vfn_0x3c_006F03B0(); virtual void vfn_0x40_006F03B0(); virtual void vfn_0x44_006F03B0(); virtual void vfn_0x48_006F03B0();
	virtual void vfn_0x4c_006F03B0(); virtual void vfn_0x50_006F03B0(); virtual void vfn_0x54_006F03B0(); virtual void vfn_0x58_006F03B0();
	virtual void vfn_0x5c_006F03B0(); virtual void vfn_0x60_006F03B0(); virtual void vfn_0x64_006F03B0(); virtual void vfn_0x68_006F03B0();
	virtual void vfn_0x6c(); virtual void vfn_0x70_006F03B0(); virtual void vfn_0x74_006F03B0(); virtual void vfn_0x78_006F03B0();
	virtual void vfn_0x7c_006F03B0(); virtual void vfn_0x80_006F03B0(); virtual void vfn_0x84_006F03B0();
	virtual cISC4CityPart_006F03B0 *vfn_0x88();   // +0x88
	virtual void vfn_0x8c_006F03B0();
	virtual cISC4CityPart_006F03B0 *vfn_0x90();   // +0x90
	virtual void vfn_0x94_006F03B0(); virtual void vfn_0x98_006F03B0(); virtual void vfn_0x9c_006F03B0(); virtual void vfn_0xa0_006F03B0();
	virtual void vfn_0xa4_006F03B0(); virtual void vfn_0xa8_006F03B0(); virtual void vfn_0xac_006F03B0(); virtual void vfn_0xb0_006F03B0();
	virtual void vfn_0xb4_006F03B0(); virtual void vfn_0xb8_006F03B0(); virtual void vfn_0xbc_006F03B0(); virtual void vfn_0xc0_006F03B0();
	virtual void vfn_0xc4_006F03B0(); virtual void vfn_0xc8_006F03B0(); virtual void vfn_0xcc_006F03B0();
	virtual cISC4BudgetSimulator_006F03B0 *GetBudgetSimulator();   // +0xd0
	virtual void vfn_0xd4_006F03B0(); virtual void vfn_0xd8_006F03B0(); virtual void vfn_0xdc_006F03B0(); virtual void vfn_0xe0_006F03B0();
	virtual void vfn_0xe4_006F03B0(); virtual void vfn_0xe8_006F03B0(); virtual void vfn_0xec_006F03B0(); virtual void vfn_0xf0_006F03B0();
	virtual void vfn_0xf4_006F03B0();
	virtual cISC4CityPart_006F03B0 *vfn_0xf8();   // +0xf8
	virtual void vfn_0xfc_006F03B0(); virtual void vfn_0x100_006F03B0(); virtual void vfn_0x104_006F03B0(); virtual void vfn_0x108_006F03B0();
	virtual void vfn_0x10c_006F03B0(); virtual void vfn_0x110_006F03B0(); virtual void vfn_0x114_006F03B0(); virtual void vfn_0x118_006F03B0();
	virtual void vfn_0x11c_006F03B0(); virtual void vfn_0x120_006F03B0(); virtual void vfn_0x124_006F03B0(); virtual void vfn_0x128_006F03B0();
	virtual void vfn_0x12c_006F03B0(); virtual void vfn_0x130_006F03B0(); virtual void vfn_0x134_006F03B0(); virtual void vfn_0x138_006F03B0();
	virtual void vfn_0x13c_006F03B0(); virtual void vfn_0x140_006F03B0(); virtual void vfn_0x144_006F03B0(); virtual void vfn_0x148_006F03B0();
	virtual void vfn_0x14c_006F03B0(); virtual void vfn_0x150_006F03B0(); virtual void vfn_0x154_006F03B0(); virtual void vfn_0x158_006F03B0();
	virtual void vfn_0x15c_006F03B0(); virtual void vfn_0x160_006F03B0(); virtual void vfn_0x164_006F03B0(); virtual void vfn_0x168_006F03B0();
	virtual void vfn_0x16c_006F03B0(); virtual void vfn_0x170_006F03B0();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
class cISC4SimGrid_006F03B0 : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0c
	virtual void vfn_0x10_006F03B0(); virtual void vfn_0x14_006F03B0();
	virtual void SetInstanceID(uint32_t id);   // +0x18
	virtual void vfn_0x1c_006F03B0(); virtual void vfn_0x20_006F03B0();
	virtual void SetTractSize(int cells);   // +0x24
	virtual void vfn_0x28_006F03B0(); virtual void vfn_0x2c_006F03B0(); virtual void vfn_0x30_006F03B0(); virtual void vfn_0x34_006F03B0();
	virtual void vfn_0x38_006F03B0(); virtual void vfn_0x3c_006F03B0(); virtual void vfn_0x40_006F03B0(); virtual void vfn_0x44_006F03B0();
	virtual void vfn_0x48_006F03B0(); virtual void vfn_0x4c_006F03B0(); virtual void vfn_0x50_006F03B0(); virtual void vfn_0x54_006F03B0();
	virtual void vfn_0x58_006F03B0(); virtual void vfn_0x5c_006F03B0(); virtual void vfn_0x60_006F03B0(); virtual void vfn_0x64_006F03B0();
	virtual void vfn_0x68_006F03B0();
	virtual void vfn_0x6c(int value);   // +0x6c
};
class cIGZMessageServer2_006F03B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006F03B0(); virtual void vfn_0x10_006F03B0();
	virtual void AddNotification(class cIGZMessageTarget2_006F03B0 *target, uint32_t message);   // +0x14
};
class cISC4SerializationManager_006F03B0
{
public:
	virtual void vfn_0x00_006F03B0(); virtual void vfn_0x04_006F03B0(); virtual void vfn_0x08_006F03B0(); virtual void vfn_0x0c_006F03B0();
	virtual void vfn_0x10_006F03B0(); virtual void vfn_0x14_006F03B0(); virtual void vfn_0x18_006F03B0(); virtual void vfn_0x1c_006F03B0();
	virtual void vfn_0x20_006F03B0(); virtual void vfn_0x24_006F03B0(); virtual void vfn_0x28_006F03B0(); virtual void vfn_0x2c_006F03B0();
	virtual void vfn_0x30_006F03B0(); virtual void vfn_0x34_006F03B0(); virtual void vfn_0x38_006F03B0(); virtual void vfn_0x3c_006F03B0();
	virtual void vfn_0x40_006F03B0(); virtual void vfn_0x44_006F03B0(); virtual void vfn_0x48_006F03B0();
	virtual void RegisterTarget(class cIGZMessageTarget2_006F03B0 *target, int event, const cRZString &name, int version);   // +0x4c
};
class cISC4ResourcePreloader_006F03B0
{
public:
	virtual void vfn_0x00_006F03B0(); virtual void vfn_0x04_006F03B0(); virtual void vfn_0x08_006F03B0(); virtual void vfn_0x0c_006F03B0();
	virtual void vfn_0x10_006F03B0(); virtual void vfn_0x14_006F03B0(); virtual void vfn_0x18_006F03B0(); virtual void vfn_0x1c_006F03B0();
	virtual void vfn_0x20_006F03B0(); virtual void vfn_0x24_006F03B0(); virtual void vfn_0x28_006F03B0(); virtual void vfn_0x2c_006F03B0();
	virtual void vfn_0x30_006F03B0();
	virtual void Preload(uint32_t id, int priority);   // +0x34
};
class cISC4PowerSimulator_006F03B0 : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0c
};
class cIGZMessageTarget2_006F03B0 : public cIGZUnknown
{
};
class cIGZSerializable_006F03B0 : public cIGZUnknown
{
};

extern bool gPowerSimulatorCreated_006F03B0;                        // 0x00B4A5AC
extern cISC4City_006F03B0 *gCity_006F03B0;                                   // 0x00B43CEC
extern cISC4CityPart_006F03B0 *gSharedPart_006F03B0;                         // 0x00B43D00
extern cISC4SerializationManager_006F03B0 *gSerializationManager_006F03B0;   // 0x00B43D5C
extern cISC4ResourcePreloader_006F03B0 *gResourcePreloader_006F03B0;         // 0x00B43DC0
extern cIGZMessageServer2_006F03B0 *gMessageServer_006F03B0;                 // 0x00B43CCC
void *AllocateObject_006F03B0(size_t size);                         // 0x005E55E0

// The grid object (0x44 bytes). Its vtables are only known by address, so both vptrs are set by hand; the
// vtable of the second interface (0x00A80784, pure) is stored first, by that base's own constructor.
extern char VT_00a80784[], VT_00a878c0[], VT_00a878a4_006F03B0[];
struct cSimGridInterface_006F03B0 { void *vptr; };
struct cSimGridSerializable_006F03B0
{
	cSimGridSerializable_006F03B0() : vptr(VT_00a80784) {}
	void *vptr;
};
struct cSC4SimGrid_006F03B0 : cSimGridInterface_006F03B0, cSimGridSerializable_006F03B0
{
	cSC4SimGrid_006F03B0()
	{
		cSimGridInterface_006F03B0::vptr = VT_00a878c0;
		cSimGridSerializable_006F03B0::vptr = VT_00a878a4_006F03B0;
		field_0x08 = false;
		field_0x0c = 0;
		classID = 0x49b9e602;
		field_0x18 = 0;
		field_0x38 = 0;
		field_0x3c = 0;
		field_0x40 = 0;
	}
	static void *operator new(size_t size) { return AllocateObject_006F03B0(size); }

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
class cConsumptionMap_006F03B0 : public std::vector<std::vector<short> >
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

class cSC4PowerSimulator_006F03B0 : public cISC4PowerSimulator_006F03B0, public cIGZMessageTarget2_006F03B0, public cIGZSerializable_006F03B0
{
public:
	virtual bool Init();

private:
	void ReadSimulatorTunableValues_006F03B0();   // 0x006ED1C0
	void ResetCounts_006F03B0();                  // 0x006EAED0

	bool isActive;                       // +0x0c
	bool isInitialized;                  // +0x0d
	char pad_0x0e[0x18 - 0x0e];
	cISC4City_006F03B0 *city;                     // +0x18
	cISC4BudgetSimulator_006F03B0 *budget;        // +0x1c
	cISC4DepartmentBudget_006F03B0 *department;   // +0x20
	uint32_t field_0x24;
	cISC4CityPart_006F03B0 *field_0x28;
	cISC4CityPart_006F03B0 *field_0x2c;
	cISC4CityPart_006F03B0 *field_0x30;
	cISC4CityPart_006F03B0 *field_0x34;
	char pad_0x38[0x80 - 0x38];
	cISC4SimGrid_006F03B0 *powerGrid;             // +0x80
	cConsumptionMap_006F03B0 consumption;         // +0x84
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
bool cSC4PowerSimulator_006F03B0::Init()
{
	if (!gPowerSimulatorCreated_006F03B0)
		gPowerSimulatorCreated_006F03B0 = true;
	if (!city)
	{
		city = gCity_006F03B0;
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
		field_0x34 = gSharedPart_006F03B0;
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
		ReadSimulatorTunableValues_006F03B0();
		cISC4SerializationManager_006F03B0 *serialization = gSerializationManager_006F03B0;
		if (serialization)
		{
			cRZString name("cSC4PowerSimulator");
			serialization->RegisterTarget(this, 6, name, 2);
			serialization->RegisterTarget(this, 4, name, 2);
			serialization->RegisterTarget(this, 10, name, 2);
		}
		cISC4ResourcePreloader_006F03B0 *preloader = gResourcePreloader_006F03B0;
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
		cIGZMessageServer2_006F03B0 *messageServer = gMessageServer_006F03B0;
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
		uint32_t width = city->CellCountX();
		uint32_t height = city->CellCountZ();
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
		ResetCounts_006F03B0();
		if (!powerGrid)
		{
			powerGrid = reinterpret_cast<cISC4SimGrid_006F03B0 *>(new cSC4SimGrid_006F03B0);
			powerGrid->AddRef();
			powerGrid->Init();
			powerGrid->SetTractSize(1);
			powerGrid->SetInstanceID(0x49d5bc86);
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
			department = budget->CreateDepartmentBudget(0x8910bc8a, 0x4a357eaf);
			department->AddRef();
			department->SetDepartmentName(0x6a3ff01c, 0x4a493980);
			department->SetMaxAllowedFundingPercentage(funding);
			department->CreateLineItem(1, 0)->SetName(0x6a3ff01c, 0x2a75f757);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
