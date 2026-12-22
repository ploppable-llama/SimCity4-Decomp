#include <list>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
struct cISCPropertyHolder;
struct Vec3 { float x, y, z; };
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();       // +0x18
	virtual void vfn_0x1c();
	virtual void GetPosition(Vec3 *position);             // +0x20
};
class cISC4Lot
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();                            // +0x04
	virtual uint32_t Release();                           // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void SetState(int state);                     // +0x90
};
typedef std::list<cRZAutoRefCount<cISC4Lot> > tLotList;
class cISC4SimGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual const float *GetTime();                       // +0x28
};
class cISC4LotDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void DemolishLots(int, tLotList *lots, int, uint32_t flags, int, int, int, int);   // +0x1c
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int cellX, int cellZ, int);  // +0x18
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void AddRadiation(const Vec3 *position, float radius, float amount);   // +0x108
};
extern cISC4City *gCity;                     // 0x00B43CEC
extern cISC4LotManager *gLotManager;         // 0x00B43D08
extern cISC4PollutionSimulator *gPollutionSimulator;   // 0x00B43D9C
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, float &value);      // 0x005FD4F0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, int &value);        // 0x005FD450
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);   // 0x005FD480
bool SetPropertyValue(cISCPropertyHolder *properties, uint32_t id, float value);       // 0x005FE4F0
bool SendTrigger(uint32_t id, int, int, int, int, cISC4Occupant *occupant);            // 0x005F98C0
class cSC4ResponseCurve
{
public:
	float GetOutputValue(float input);                    // 0x005F4250
private:
	int data[4];
};
// TODO(layout): only the members used here are named.
class cSC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual const float *GetEfficiency(float *result, cISC4Occupant *plant);   // +0xb4
	void AgePowerPlant(cISC4Occupant *plant);
	char pad_0x04[0x20 - 0x04];
	cISC4SimGrid *field_0x20;
	char pad_0x24[0x34 - 0x24];
	cISC4LotDeveloper *field_0x34;
	char pad_0x38[0x308 - 0x38];
	int field_0x308;                                      // plants with a warning age above 1
	int field_0x30c;                                      // plants with an age of at least 0.8
	int field_0x310;                                      // plants that are too old to run
	char pad_0x314[0x398 - 0x314];
	cSC4ResponseCurve curve_0x398;
	cSC4ResponseCurve curve_0x3a8;
};
#pragma code_seg(".text$006EC8F0")
void cSC4PowerSimulator::AgePowerPlant(cISC4Occupant *plant)
{
	float age = 0.0f;
	float agingRate = 0.0f;
	int capacity = 0;
	int output = 0;
	float maxAge = 99.0f;
	float explosionAge = 99.0f;
	uint32_t explosionFlags = 0;
	float load = 0.0f;
	const float *time = field_0x20->GetTime();
	cISCPropertyHolder *properties = plant->AsPropertyHolder();
	GetPropertyValue(properties, 0xc910b4cf, age);
	GetPropertyValue(properties, 0xea1cf220, agingRate);
	GetPropertyValue(properties, 0x27812852, capacity);
	GetPropertyValue(properties, 0x08d9763d, output);
	GetPropertyValue(properties, 0xea1cf221, maxAge);
	GetPropertyValue(properties, 0xea1cf222, explosionAge);
	GetPropertyValue(properties, 0x6a43150f, explosionFlags);
	{
		float efficiency;
		capacity = static_cast<int>(capacity * *GetEfficiency(&efficiency, plant));
	}
	if (capacity > 0 && output > 0)
		load = static_cast<float>(output) / capacity;
	const float now = *time;
	const float loadFactor = curve_0x3a8.GetOutputValue(load);
	age += curve_0x398.GetOutputValue(now) * loadFactor * agingRate;
	SetPropertyValue(properties, 0xc910b4cf, age);
	if (maxAge > 1.0f)
		field_0x308++;
	if (age >= 0.8)
		field_0x30c++;
	if (age >= explosionAge || age >= maxAge)
	{
		cISC4LotManager *lotManager = gLotManager;
		Vec3 position;
		int cellX, cellZ;
		plant->GetPosition(&position);
		gCity->PositionToCell(position.x, position.z, &cellX, &cellZ);
		cISC4Lot *lot = lotManager->GetLot(cellX, cellZ, 0);
		if (lot)
		{
			if (age >= explosionAge && explosionFlags > 0)
			{
				tLotList lots;
				lots.push_back(lot);
				field_0x34->DemolishLots(1, &lots, 0, explosionFlags | 0x300, 0, 0, 0, 0);
				float amount = 0.0f;
				float radius = 0.0f;
				GetPropertyValue(properties, 0xaa5c04c8, amount);
				GetPropertyValue(properties, 0xaa5c04c5, radius);
				if (amount > 0.0f)
				{
					gPollutionSimulator->AddRadiation(&position, radius, amount);
					uint32_t plantType;
					if (GetPropertyValue(properties, 0x27812853, plantType) && plantType == 5)
						SendTrigger(0xaa552f77, 0, 0, 0, 0, plant);
				}
			}
			else if (age >= maxAge)
			{
				field_0x310++;
				lot->SetState(2);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006EC8F0
