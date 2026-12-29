#include <string.h>
#include <vector>
#include <list>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
struct cISCPropertyHolder_006EBF60;
struct Vec3_006EBF60 { float x, y, z; Vec3_006EBF60(float a, float b, float c) : x(a), y(b), z(c) {} };
struct sBoundingBox_006EBF60
{
	Vec3_006EBF60 minCorner;
	Vec3_006EBF60 maxCorner;
	sBoundingBox_006EBF60() : minCorner(1.0f, 1.0f, 1.0f), maxCorner(0.0f, 0.0f, 0.0f) {}
};
struct sCellRect_006EBF60
{
	int x1, z1, x2, z2;
	sCellRect_006EBF60() {}
	sCellRect_006EBF60(int left, int top, int right, int bottom) : x1(left), z1(top), x2(right), z2(bottom) {}
};
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant_006EBF60 : cIGZUnknown
{
	virtual void vfn_0x0c_006EBF60(); virtual void vfn_0x10_006EBF60(); virtual void vfn_0x14_006EBF60();
	virtual cISCPropertyHolder_006EBF60 *AsPropertyHolder();   // +0x18
	virtual uint32_t GetType();   // +0x1c
	virtual void vfn_0x20_006EBF60(); virtual void vfn_0x24_006EBF60();
	virtual void GetBoundingBox(Vec3_006EBF60 &minCorner, Vec3_006EBF60 &maxCorner);   // +0x28
	virtual void GetBoundingCityCells(sCellRect_006EBF60 &cells);   // +0x2c
};
// The occupant interface names below are guesses from how this function uses them.
struct cISC4PowerPoleOccupant_006EBF60 : cIGZUnknown
{
	virtual void vfn_0x0c_006EBF60(); virtual void vfn_0x10_006EBF60(); virtual void vfn_0x14_006EBF60(); virtual void vfn_0x18(); virtual void vfn_0x1c_006EBF60();
	virtual void GetCell(int &x, int &z);   // +0x20
	virtual void vfn_0x24_006EBF60(); virtual void vfn_0x28_006EBF60(); virtual void vfn_0x2c_006EBF60(); virtual void vfn_0x30_006EBF60();
	virtual bool vfn_0x34();   // +0x34
};
struct cISC4PowerLineOccupant_006EBF60 : cIGZUnknown
{
	virtual void vfn_0x0c_006EBF60(); virtual void vfn_0x10_006EBF60();
	virtual void GetCell(int &x, int &z);   // +0x14
	virtual bool vfn_0x18();   // +0x18
};
struct cISC4NetworkOccupant_006EBF60 : cIGZUnknown
{
	virtual void vfn_0x0c_006EBF60(); virtual void vfn_0x10_006EBF60(); virtual void vfn_0x14_006EBF60(); virtual void vfn_0x18(); virtual void vfn_0x1c_006EBF60();
	virtual bool HasNetworkFlag(uint32_t flag);   // +0x20
	virtual void vfn_0x24_006EBF60(); virtual void vfn_0x28_006EBF60(); virtual void vfn_0x2c_006EBF60(); virtual void vfn_0x30_006EBF60(); virtual void vfn_0x34(); virtual void vfn_0x38_006EBF60(); virtual void vfn_0x3c_006EBF60(); virtual void vfn_0x40_006EBF60(); virtual void vfn_0x44_006EBF60(); virtual void vfn_0x48_006EBF60(); virtual void vfn_0x4c_006EBF60(); virtual void vfn_0x50_006EBF60(); virtual void vfn_0x54_006EBF60(); virtual void vfn_0x58_006EBF60(); virtual void vfn_0x5c_006EBF60(); virtual void vfn_0x60_006EBF60(); virtual void vfn_0x64_006EBF60(); virtual void vfn_0x68_006EBF60(); virtual void vfn_0x6c_006EBF60(); virtual void vfn_0x70_006EBF60(); virtual void vfn_0x74_006EBF60(); virtual void vfn_0x78_006EBF60(); virtual void vfn_0x7c_006EBF60(); virtual void vfn_0x80_006EBF60(); virtual void vfn_0x84_006EBF60(); virtual void vfn_0x88_006EBF60(); virtual void vfn_0x8c_006EBF60(); virtual void vfn_0x90_006EBF60(); virtual void vfn_0x94_006EBF60(); virtual void vfn_0x98_006EBF60(); virtual void vfn_0x9c_006EBF60(); virtual void vfn_0xa0_006EBF60(); virtual void vfn_0xa4_006EBF60(); virtual void vfn_0xa8_006EBF60(); virtual void vfn_0xac_006EBF60(); virtual void vfn_0xb0_006EBF60(); virtual void vfn_0xb4_006EBF60(); virtual void vfn_0xb8_006EBF60(); virtual void vfn_0xbc_006EBF60(); virtual void vfn_0xc0_006EBF60(); virtual void vfn_0xc4_006EBF60(); virtual void vfn_0xc8_006EBF60(); virtual void vfn_0xcc_006EBF60(); virtual void vfn_0xd0_006EBF60(); virtual void vfn_0xd4_006EBF60(); virtual void vfn_0xd8_006EBF60(); virtual void vfn_0xdc_006EBF60(); virtual void vfn_0xe0_006EBF60(); virtual void vfn_0xe4_006EBF60(); virtual void vfn_0xe8_006EBF60();
	virtual void GetOccupiedCell(int &x, int &z);   // +0xec
};
struct cISC4City_006EBF60
{
	virtual void vfn_0x00_006EBF60(); virtual void vfn_0x04_006EBF60(); virtual void vfn_0x08_006EBF60(); virtual void vfn_0x0c_006EBF60(); virtual void vfn_0x10_006EBF60(); virtual void vfn_0x14_006EBF60(); virtual void vfn_0x18(); virtual void vfn_0x1c_006EBF60(); virtual void vfn_0x20_006EBF60(); virtual void vfn_0x24_006EBF60(); virtual void vfn_0x28_006EBF60(); virtual void vfn_0x2c_006EBF60(); virtual void vfn_0x30_006EBF60(); virtual void vfn_0x34(); virtual void vfn_0x38_006EBF60(); virtual void vfn_0x3c_006EBF60(); virtual void vfn_0x40_006EBF60(); virtual void vfn_0x44_006EBF60(); virtual void vfn_0x48_006EBF60(); virtual void vfn_0x4c_006EBF60(); virtual void vfn_0x50_006EBF60(); virtual void vfn_0x54_006EBF60(); virtual void vfn_0x58_006EBF60(); virtual void vfn_0x5c_006EBF60(); virtual void vfn_0x60_006EBF60(); virtual void vfn_0x64_006EBF60(); virtual void vfn_0x68_006EBF60(); virtual void vfn_0x6c_006EBF60(); virtual void vfn_0x70_006EBF60(); virtual void vfn_0x74_006EBF60(); virtual void vfn_0x78_006EBF60(); virtual void vfn_0x7c_006EBF60(); virtual void vfn_0x80_006EBF60(); virtual void vfn_0x84_006EBF60(); virtual void vfn_0x88_006EBF60(); virtual void vfn_0x8c_006EBF60(); virtual void vfn_0x90_006EBF60(); virtual void vfn_0x94_006EBF60(); virtual void vfn_0x98_006EBF60(); virtual void vfn_0x9c_006EBF60(); virtual void vfn_0xa0_006EBF60(); virtual void vfn_0xa4_006EBF60(); virtual void vfn_0xa8_006EBF60(); virtual void vfn_0xac_006EBF60(); virtual void vfn_0xb0_006EBF60(); virtual void vfn_0xb4_006EBF60(); virtual void vfn_0xb8_006EBF60(); virtual void vfn_0xbc_006EBF60(); virtual void vfn_0xc0_006EBF60(); virtual void vfn_0xc4_006EBF60(); virtual void vfn_0xc8_006EBF60(); virtual void vfn_0xcc_006EBF60(); virtual void vfn_0xd0_006EBF60(); virtual void vfn_0xd4_006EBF60(); virtual void vfn_0xd8_006EBF60(); virtual void vfn_0xdc_006EBF60(); virtual void vfn_0xe0_006EBF60(); virtual void vfn_0xe4_006EBF60(); virtual void vfn_0xe8_006EBF60(); virtual void vfn_0xec_006EBF60(); virtual void vfn_0xf0_006EBF60(); virtual void vfn_0xf4_006EBF60(); virtual void vfn_0xf8_006EBF60(); virtual void vfn_0xfc_006EBF60(); virtual void vfn_0x100_006EBF60(); virtual void vfn_0x104_006EBF60(); virtual void vfn_0x108_006EBF60(); virtual void vfn_0x10c_006EBF60(); virtual void vfn_0x110_006EBF60(); virtual void vfn_0x114_006EBF60(); virtual void vfn_0x118_006EBF60(); virtual void vfn_0x11c_006EBF60(); virtual void vfn_0x120_006EBF60(); virtual void vfn_0x124_006EBF60(); virtual void vfn_0x128_006EBF60(); virtual void vfn_0x12c_006EBF60(); virtual void vfn_0x130_006EBF60(); virtual void vfn_0x134_006EBF60(); virtual void vfn_0x138_006EBF60(); virtual void vfn_0x13c_006EBF60(); virtual void vfn_0x140_006EBF60(); virtual void vfn_0x144_006EBF60(); virtual void vfn_0x148_006EBF60(); virtual void vfn_0x14c_006EBF60(); virtual void vfn_0x150_006EBF60(); virtual void vfn_0x154_006EBF60(); virtual void vfn_0x158_006EBF60(); virtual void vfn_0x15c_006EBF60(); virtual void vfn_0x160_006EBF60(); virtual void vfn_0x164_006EBF60(); virtual void vfn_0x168_006EBF60();
	virtual float CellWidthX();   // +0x16c
	virtual float CellWidthZ();   // +0x170
};
struct cISC4LineItem_006EBF60
{
	virtual void vfn_0x00_006EBF60(); virtual void vfn_0x04_006EBF60(); virtual void vfn_0x08_006EBF60(); virtual void vfn_0x0c_006EBF60(); virtual void vfn_0x10_006EBF60(); virtual void vfn_0x14_006EBF60(); virtual void vfn_0x18(); virtual void vfn_0x1c_006EBF60();
	virtual __int64 GetSecondaryInfoField();   // +0x20
	virtual void SetSecondaryInfoField(__int64 count);   // +0x24
};
struct cISC4Department_006EBF60
{
	virtual void vfn_0x00_006EBF60(); virtual void vfn_0x04_006EBF60(); virtual void vfn_0x08_006EBF60(); virtual void vfn_0x0c_006EBF60(); virtual void vfn_0x10_006EBF60(); virtual void vfn_0x14_006EBF60(); virtual void vfn_0x18(); virtual void vfn_0x1c_006EBF60(); virtual void vfn_0x20_006EBF60(); virtual void vfn_0x24_006EBF60(); virtual void vfn_0x28_006EBF60(); virtual void vfn_0x2c_006EBF60(); virtual void vfn_0x30_006EBF60(); virtual void vfn_0x34(); virtual void vfn_0x38_006EBF60(); virtual void vfn_0x3c_006EBF60(); virtual void vfn_0x40_006EBF60(); virtual void vfn_0x44_006EBF60(); virtual void vfn_0x48_006EBF60(); virtual void vfn_0x4c_006EBF60();
	virtual cISC4LineItem_006EBF60 *GetLineItem(uint32_t id);   // +0x50
	virtual void vfn_0x54_006EBF60(); virtual void vfn_0x58_006EBF60();
	virtual void RemoveOccupant(cISCPropertyHolder_006EBF60 *properties, uint32_t propertyId);   // +0x5c
};
struct sBudgetEntry_006EBF60
{
	uint32_t departmentId;
	uint32_t lineItemId;
	uint32_t field_0x08[5];
	uint32_t field_0x1c_006EBF60;
	sBudgetEntry_006EBF60() : field_0x1c_006EBF60(0) {}
};
struct cISC4BudgetSimulator_006EBF60
{
	virtual void vfn_0x00_006EBF60(); virtual void vfn_0x04_006EBF60(); virtual void vfn_0x08_006EBF60(); virtual void vfn_0x0c_006EBF60(); virtual void vfn_0x10_006EBF60(); virtual void vfn_0x14_006EBF60(); virtual void vfn_0x18(); virtual void vfn_0x1c_006EBF60(); virtual void vfn_0x20_006EBF60(); virtual void vfn_0x24_006EBF60(); virtual void vfn_0x28_006EBF60(); virtual void vfn_0x2c_006EBF60(); virtual void vfn_0x30_006EBF60(); virtual void vfn_0x34(); virtual void vfn_0x38_006EBF60(); virtual void vfn_0x3c_006EBF60(); virtual void vfn_0x40_006EBF60(); virtual void vfn_0x44_006EBF60(); virtual void vfn_0x48_006EBF60(); virtual void vfn_0x4c_006EBF60(); virtual void vfn_0x50_006EBF60(); virtual void vfn_0x54_006EBF60(); virtual void vfn_0x58_006EBF60(); virtual void vfn_0x5c_006EBF60(); virtual void vfn_0x60_006EBF60(); virtual void vfn_0x64_006EBF60(); virtual void vfn_0x68_006EBF60(); virtual void vfn_0x6c_006EBF60();
	virtual cISC4Department_006EBF60 *GetDepartment(uint32_t id);   // +0x70
	virtual void vfn_0x74_006EBF60(); virtual void vfn_0x78_006EBF60(); virtual void vfn_0x7c_006EBF60(); virtual void vfn_0x80_006EBF60(); virtual void vfn_0x84_006EBF60(); virtual void vfn_0x88_006EBF60(); virtual void vfn_0x8c_006EBF60(); virtual void vfn_0x90_006EBF60(); virtual void vfn_0x94_006EBF60(); virtual void vfn_0x98_006EBF60(); virtual void vfn_0x9c_006EBF60(); virtual void vfn_0xa0_006EBF60(); virtual void vfn_0xa4_006EBF60(); virtual void vfn_0xa8_006EBF60(); virtual void vfn_0xac_006EBF60(); virtual void vfn_0xb0_006EBF60(); virtual void vfn_0xb4_006EBF60(); virtual void vfn_0xb8_006EBF60(); virtual void vfn_0xbc_006EBF60(); virtual void vfn_0xc0_006EBF60(); virtual void vfn_0xc4_006EBF60(); virtual void vfn_0xc8_006EBF60();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_006EBF60 *properties, uint32_t propertyId, sBudgetEntry_006EBF60 &entry);   // +0xcc
};
extern cISC4BudgetSimulator_006EBF60 *gBudgetSimulator_006EBF60;   // 0xB43D64
bool GetPropertyValue_006EBF60(cISCPropertyHolder_006EBF60 *properties, uint32_t id, __int64 &value);    // 0x5FD4B0
bool GetPropertyValue_006EBF60(cISCPropertyHolder_006EBF60 *properties, uint32_t id, uint32_t &value);   // 0x5FD480
bool GetPropertyValue_006EBF60(cISCPropertyHolder_006EBF60 *properties, uint32_t id, int &value);        // 0x5FD450
struct sPowerSource_006EBF60 { uint32_t field_0x00; cISC4Occupant_006EBF60 *occupant; };
struct cSC4PowerSimulator_006EBF60
{
	char pad_0x00[0xc];
	bool isActive;                                    // +0x0c
	char pad_0x0d[0xb];
	cISC4City_006EBF60 *city;                                  // +0x18
	char pad_0x1c[0x4c];
	int consumerCount;                                // +0x68
	char pad_0x6c[8];
	int monthlyConsumption;                           // +0x74
	__int64 monthlyCost;                              // +0x78
	char pad_0x80[4];
	std::vector<std::vector<uint16_t> > consumption;  // +0x84
	char pad_0x90[0x208];
	std::list<sPowerSource_006EBF60> powerSources;             // +0x298
	std::vector<cISC4PowerPoleOccupant_006EBF60 *> poles;    // +0x29c
	char pad_0x2a8[0x10];
	int poleCount;                                   // +0x2b8
	char pad_0x2bc[0x20];
	int sourceCount;                                  // +0x2dc
	int sourceCountByType[22];                        // +0x2e0
	bool isDirty;                                     // +0x338
	void ExpandDirtyCells_006EBF60(const sCellRect_006EBF60 &cells);    // 0x6EAE20
	void InvalidateCells_006EBF60(const sCellRect_006EBF60 &cells);     // 0x6EB230
	void RemoveOccupant(cISC4Occupant_006EBF60 *occupant);
};
#pragma code_seg(".text$006EBF60")
void cSC4PowerSimulator_006EBF60::RemoveOccupant(cISC4Occupant_006EBF60 *occupant)
{
	if (!isActive)
		return;
	sCellRect_006EBF60 cells;
	uint32_t type = occupant->GetType();
	if (type == 0x2890d4de)
	{
		cISC4PowerPoleOccupant_006EBF60 *pole;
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
				ExpandDirtyCells_006EBF60(cells);
				InvalidateCells_006EBF60(cells);
				for (std::vector<cISC4PowerPoleOccupant_006EBF60 *>::iterator it = poles.begin(), last = poles.end(); it != last; ++it)
				{
					cISC4PowerPoleOccupant_006EBF60 *candidate = *it;
					if (candidate == pole)
					{
						candidate->Release();
						poles.erase(it);
						--poleCount;
						break;
					}
				}
				cISCPropertyHolder_006EBF60 *properties = occupant->AsPropertyHolder();
				__int64 cost = 0;
				GetPropertyValue_006EBF60(properties, 0x9132de8, cost);
				monthlyCost -= cost;
				isDirty = true;
			}
			pole->Release();
		}
	}
	else if (type == 0x990b2ea)
	{
		cISC4PowerLineOccupant_006EBF60 *powerLine;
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
				ExpandDirtyCells_006EBF60(cells);
				InvalidateCells_006EBF60(cells);
				isDirty = true;
			}
			powerLine->Release();
		}
	}
	else if (type == 0xc772bf98)
	{
		cISC4NetworkOccupant_006EBF60 *network = 0;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network))
		{
			if (!network->HasNetworkFlag(0x80000000) && network->HasNetworkFlag(0x40000))
			{
				int x, z;
				network->GetOccupiedCell(x, z);
				cells.x1 = x;
				cells.x2 = x;
				cells.z1 = z;
				cells.z2 = z;
				InvalidateCells_006EBF60(cells);
				isDirty = true;
			}
			network->Release();
		}
	}
	else if (type == 0x278128a0)
	{
		sBoundingBox_006EBF60 box;
		occupant->GetBoundingBox(box.minCorner, box.maxCorner);
		float centerZ = (box.minCorner.z + box.maxCorner.z) * 0.5f;
		float centerX = (box.minCorner.x + box.maxCorner.x) * 0.5f;
		int cellX = (int)(centerX / city->CellWidthX());
		int cellZ = (int)(centerZ / city->CellWidthZ());
		cISCPropertyHolder_006EBF60 *properties = occupant->AsPropertyHolder();
		uint32_t consumed = 0;
		uint32_t produced = 0;
		GetPropertyValue_006EBF60(properties, 0x27812854, consumed);
		GetPropertyValue_006EBF60(properties, 0x27812852, produced);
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
		occupant->GetBoundingCityCells(cells);
		ExpandDirtyCells_006EBF60(cells);
		InvalidateCells_006EBF60(cells);
		cISC4BudgetSimulator_006EBF60 *budget = gBudgetSimulator_006EBF60;
		sBudgetEntry_006EBF60 entry;
		if (budget->GetBudgetItemForPurpose(properties, 0xca58e540, entry))
		{
			cISC4Department_006EBF60 *department = budget->GetDepartment(entry.departmentId);
			if (department)
			{
				cISC4LineItem_006EBF60 *lineItem = department->GetLineItem(entry.lineItemId);
				if (lineItem)
				{
					department->RemoveOccupant(properties, 0xca58e540);
					lineItem->SetSecondaryInfoField(lineItem->GetSecondaryInfoField() - 1);
				}
			}
		}
		for (std::list<sPowerSource_006EBF60>::iterator it = powerSources.begin(), last = powerSources.end(); it != last; ++it)
		{
			if (it->occupant == occupant)
			{
				int sourceType = 0;
				GetPropertyValue_006EBF60(properties, 0x27812853, sourceType);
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
