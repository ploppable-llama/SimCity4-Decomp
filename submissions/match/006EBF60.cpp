#include <string.h>
#include <vector>
#include <list>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
struct cISCPropertyHolder;
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct sBoundingBox
{
	Vec3 minCorner;
	Vec3 maxCorner;
	sBoundingBox() : minCorner(1.0f, 1.0f, 1.0f), maxCorner(0.0f, 0.0f, 0.0f) {}
};
struct sCellRect
{
	int x1, z1, x2, z2;
	sCellRect() {}
	sCellRect(int left, int top, int right, int bottom) : x1(left), z1(top), x2(right), z2(bottom) {}
};
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual uint32_t GetType();   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(Vec3 &minCorner, Vec3 &maxCorner);   // +0x28
	virtual void GetCellRect(sCellRect &cells);   // +0x2c
};
// The occupant interface names below are guesses from how this function uses them.
struct cISC4PowerPoleOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetCell(int &x, int &z);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual bool vfn_0x34();   // +0x34
};
struct cISC4PowerLineOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void GetCell(int &x, int &z);   // +0x14
	virtual bool vfn_0x18();   // +0x18
};
struct cISC4NetworkOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasFlag(uint32_t flag);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetCell(int &x, int &z);   // +0xec
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual float GetCellSizeX();   // +0x16c
	virtual float GetCellSizeZ();   // +0x170
};
struct cISC4LineItem
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual __int64 GetCount();   // +0x20
	virtual void SetCount(__int64 count);   // +0x24
};
struct cISC4Department
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual cISC4LineItem *GetLineItem(uint32_t id);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void RemoveOccupant(cISCPropertyHolder *properties, uint32_t propertyId);   // +0x5c
};
struct sBudgetEntry
{
	uint32_t departmentId;
	uint32_t lineItemId;
	uint32_t field_0x08[5];
	uint32_t field_0x1c;
	sBudgetEntry() : field_0x1c(0) {}
};
struct cISC4BudgetSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual cISC4Department *GetDepartment(uint32_t id);   // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual bool GetBudgetEntry(cISCPropertyHolder *properties, uint32_t propertyId, sBudgetEntry &entry);   // +0xcc
};
extern cISC4BudgetSimulator *gBudgetSimulator;   // 0xB43D64
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, __int64 &value);    // 0x5FD4B0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);   // 0x5FD480
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, int &value);        // 0x5FD450
struct sPowerSource { uint32_t field_0x00; cISC4Occupant *occupant; };
struct cSC4PowerSimulator
{
	char pad_0x00[0xc];
	bool isActive;                                    // +0x0c
	char pad_0x0d[0xb];
	cISC4City *city;                                  // +0x18
	char pad_0x1c[0x4c];
	int consumerCount;                                // +0x68
	char pad_0x6c[8];
	int monthlyConsumption;                           // +0x74
	__int64 monthlyCost;                              // +0x78
	char pad_0x80[4];
	std::vector<std::vector<uint16_t> > consumption;  // +0x84
	char pad_0x90[0x208];
	std::list<sPowerSource> powerSources;             // +0x298
	std::vector<cISC4PowerPoleOccupant *> poles;    // +0x29c
	char pad_0x2a8[0x10];
	int poleCount;                                   // +0x2b8
	char pad_0x2bc[0x20];
	int sourceCount;                                  // +0x2dc
	int sourceCountByType[22];                        // +0x2e0
	bool isDirty;                                     // +0x338
	void ExpandDirtyCells(const sCellRect &cells);    // 0x6EAE20
	void InvalidateCells(const sCellRect &cells);     // 0x6EB230
	void RemoveOccupant(cISC4Occupant *occupant);
};
#pragma code_seg(".text$006EBF60")
void cSC4PowerSimulator::RemoveOccupant(cISC4Occupant *occupant)
{
	if (!isActive)
		return;
	sCellRect cells;
	uint32_t type = occupant->GetType();
	if (type == 0x2890d4de)
	{
		cISC4PowerPoleOccupant *pole;
		if (occupant->QueryInterface(0xa8c86142, (void **)&pole))
		{
			if (!pole->vfn_0x34())
			{
				int x, z;
				pole->GetCell(x, z);
				cells.x1 = x;
				cells.x2 = x;
				cells.z1 = z;
				cells.z2 = z;
				ExpandDirtyCells(cells);
				InvalidateCells(cells);
				for (std::vector<cISC4PowerPoleOccupant *>::iterator it = poles.begin(), last = poles.end(); it != last; ++it)
				{
					cISC4PowerPoleOccupant *candidate = *it;
					if (candidate == pole)
					{
						candidate->Release();
						poles.erase(it);
						--poleCount;
						break;
					}
				}
				cISCPropertyHolder *properties = occupant->AsPropertyHolder();
				__int64 cost = 0;
				GetPropertyValue(properties, 0x9132de8, cost);
				monthlyCost -= cost;
				isDirty = true;
			}
			pole->Release();
		}
	}
	else if (type == 0x990b2ea)
	{
		cISC4PowerLineOccupant *powerLine;
		if (occupant->QueryInterface(0xc98f3b24, (void **)&powerLine))
		{
			if (!powerLine->vfn_0x18())
			{
				int x, z;
				powerLine->GetCell(x, z);
				cells.x1 = x;
				cells.x2 = x;
				cells.z1 = z;
				cells.z2 = z;
				ExpandDirtyCells(cells);
				InvalidateCells(cells);
				isDirty = true;
			}
			powerLine->Release();
		}
	}
	else if (type == 0xc772bf98)
	{
		cISC4NetworkOccupant *network = 0;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network))
		{
			if (!network->HasFlag(0x80000000) && network->HasFlag(0x40000))
			{
				int x, z;
				network->GetCell(x, z);
				cells.x1 = x;
				cells.x2 = x;
				cells.z1 = z;
				cells.z2 = z;
				InvalidateCells(cells);
				isDirty = true;
			}
			network->Release();
		}
	}
	else if (type == 0x278128a0)
	{
		sBoundingBox box;
		occupant->GetBoundingBox(box.minCorner, box.maxCorner);
		float centerZ = (box.minCorner.z + box.maxCorner.z) * 0.5f;
		float centerX = (box.minCorner.x + box.maxCorner.x) * 0.5f;
		int cellX = (int)(centerX / city->GetCellSizeX());
		int cellZ = (int)(centerZ / city->GetCellSizeZ());
		cISCPropertyHolder *properties = occupant->AsPropertyHolder();
		uint32_t consumed = 0;
		uint32_t produced = 0;
		GetPropertyValue(properties, 0x27812854, consumed);
		GetPropertyValue(properties, 0x27812852, produced);
		if (consumed > 0 && consumed > produced)
		{
			consumption[cellX][cellZ] -= (uint16_t)consumed;
			if (consumed > 0)
			{
				if (--consumerCount < 0)
					consumerCount = 0;
				monthlyConsumption -= consumed;
				if (monthlyConsumption < 0)
					monthlyConsumption = 0;
			}
		}
		occupant->GetCellRect(cells);
		ExpandDirtyCells(cells);
		InvalidateCells(cells);
		cISC4BudgetSimulator *budget = gBudgetSimulator;
		sBudgetEntry entry;
		if (budget->GetBudgetEntry(properties, 0xca58e540, entry))
		{
			cISC4Department *department = budget->GetDepartment(entry.departmentId);
			if (department)
			{
				cISC4LineItem *lineItem = department->GetLineItem(entry.lineItemId);
				if (lineItem)
				{
					department->RemoveOccupant(properties, 0xca58e540);
					lineItem->SetCount(lineItem->GetCount() - 1);
				}
			}
		}
		for (std::list<sPowerSource>::iterator it = powerSources.begin(), last = powerSources.end(); it != last; ++it)
		{
			if (it->occupant == occupant)
			{
				int sourceType = 0;
				GetPropertyValue(properties, 0x27812853, sourceType);
				it->occupant->Release();
				powerSources.erase(it);
				--sourceCountByType[sourceType];
				--sourceCount;
				isDirty = true;
				break;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
