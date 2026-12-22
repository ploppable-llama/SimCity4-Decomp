//@@block 006ECC50
#include <vector>
#include <list>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cISCPropertyHolder;
struct tCellRect
{
	int left, top, right, bottom;
	void SetCell(int x, int z)
	{
		right = left = x;
		bottom = top = z;
	}
};
struct cS3DVector3 { float x, y, z; cS3DVector3() {} cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cS3DBoundingBox
{
	cS3DVector3 minimum, maximum;
	cS3DBoundingBox() : minimum(1.0f, 1.0f, 1.0f), maximum(0.0f, 0.0f, 0.0f) {}
};

struct cISC4Occupant
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *GetProperties();      // +0x18
	virtual uint32_t GetType();                       // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 *minimum, cS3DVector3 *maximum);   // +0x28
	virtual void GetCells(tCellRect *out);            // +0x2c
};
struct cIPowerLineOccupant                            // interface 0xA8C86142
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetCell(int *x, int *z);             // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual bool vfn_0x34();
};
struct cIPowerPoleOccupant                            // interface 0xC98F3B24
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void GetCell(int *x, int *z);             // +0x14
	virtual bool vfn_0x18();
};
struct cISC4NetworkOccupant                           // interface 0xA821EF94
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasFlag(uint32_t flag);              // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetCell(int *x, int *z);             // +0xec
};
struct cISC4BuildingOccupant                          // interface 0x87DDA3A9
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();
	virtual void vfn_0x0c();
	virtual uint32_t GetBuildingType();               // +0x10
};

struct cISTETerrain
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual float GetCellSizeX();                     // +0x16c
	virtual float GetCellSizeZ();                     // +0x170
};
struct cISC4LineItem
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual __int64 GetCount();                       // +0x20
	virtual void SetCount(__int64 count);             // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(int a, int b);
};
struct cISC4DepartmentBudget
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cISC4LineItem *AddLineItem(uint32_t id, int a);   // +0x48
	virtual void vfn_0x4c();
	virtual cISC4LineItem *GetLineItem(uint32_t id);  // +0x50
	virtual void vfn_0x54();
	virtual void vfn_0x58(cISCPropertyHolder *properties, uint32_t propertyId);
};
struct tMonthlyCost
{
	uint32_t departmentId;
	uint32_t lineItemId;
	int i0x08, i0x0c;
	__int64 cost;
	uint32_t purposeId;
	uint32_t u0x1c;
	tMonthlyCost() : u0x1c(0) {}
};
struct cISC4BudgetSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual cISC4DepartmentBudget *GetDepartment(uint32_t id);   // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual bool GetCost(cISCPropertyHolder *properties, uint32_t propertyId, tMonthlyCost *out);   // +0xcc
	virtual void vfn_0xd0(cISCPropertyHolder *properties, uint32_t purposeId, uint32_t lineItemId);
};
struct cISC4Lot
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(int a);
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};

bool ReadInt64(cISCPropertyHolder *properties, uint32_t id, __int64 *out);     // 0x5FD4B0
bool ReadUint32(cISCPropertyHolder *properties, uint32_t id, uint32_t *out);   // 0x5FD480
bool ReadInt32(cISCPropertyHolder *properties, uint32_t id, int *out);         // 0x5FD450
void WriteInt64(cISCPropertyHolder *properties, uint32_t id, __int64 value);   // 0x5FE450

extern cISC4LotManager *gLotManager;                  // 0xB43D08
extern cISC4BudgetSimulator *gBudgetSimulator;        // 0xB43D64

// f0x00: codegen-only: true type not known; float, because an int zero is merged with the other
// zeros into a register while the original stores an immediate here
struct tPowerSource { float f0x00; cISC4Occupant *occupant; };

#pragma pack(push, 4)
struct cSC4PowerSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool vfn_0x94(int x, int z);
	char pad_0x04[0x0c - 0x04];
	bool enabled;                                     // +0x0c
	char pad_0x0d[0x18 - 0x0d];
	cISTETerrain *terrain;                            // +0x18
	char pad_0x1c[0x68 - 0x1c];
	int consumerCount;                                // +0x68
	char pad_0x6c[8];
	int totalConsumed;                                // +0x74
	__int64 totalLineCost;                            // +0x78
	char pad_0x80[4];
	std::vector<std::vector<short> > consumption;     // +0x84
	char pad_0x90[0x298 - 0x90];
	std::list<tPowerSource> powerSources;             // +0x298, push_back 0x6EC530
	std::vector<cIPowerLineOccupant *> powerLines;    // +0x29c, push_back 0x7EBD30
	char pad_0x2a8[0x2b8 - 0x2a8];
	int powerLineCount;                               // +0x2b8
	char pad_0x2bc[0x2dc - 0x2bc];
	int powerSourceCount;                             // +0x2dc
	int powerSourceCountByType[22];                   // +0x2e0
	bool dirty;                                       // +0x338

	void ExpandCells(tCellRect *cells);               // 0x6EAE20
	void MarkCells(const tCellRect *cells);           // 0x6EAFD0
	void DoOccupantInserted(cISC4Occupant *occupant);
};
#pragma pack(pop)

#pragma code_seg(".text$006ECC50")
void cSC4PowerSimulator::DoOccupantInserted(cISC4Occupant *occupant)
{
	if (!enabled)
		return;
	uint32_t type = occupant->GetType();
	tCellRect cells;
	if (type == 0x2890d4de)
	{
		cIPowerLineOccupant *line;
		if (occupant->QueryInterface(0xa8c86142, (void **)&line))
		{
			if (!line->vfn_0x34())
			{
				int x, z;
				line->GetCell(&x, &z);
				cells.SetCell(x, z);
				ExpandCells(&cells);
				MarkCells(&cells);
				powerLines.push_back(line);
				++powerLineCount;
				cISCPropertyHolder *properties = occupant->GetProperties();
				__int64 cost = 0;
				ReadInt64(properties, 0x09132de8, &cost);
				totalLineCost += cost;
				dirty = true;
			}
			else
				line->Release();
		}
	}
	else if (type == 0x0990b2ea)
	{
		cIPowerPoleOccupant *pole;
		if (occupant->QueryInterface(0xc98f3b24, (void **)&pole))
		{
			if (!pole->vfn_0x18())
			{
				int x, z;
				pole->GetCell(&x, &z);
				cells.SetCell(x, z);
				ExpandCells(&cells);
				MarkCells(&cells);
				dirty = true;
			}
			pole->Release();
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
				network->GetCell(&x, &z);
				cells.SetCell(x, z);
				MarkCells(&cells);
				dirty = true;
			}
			network->Release();
		}
	}
	else if (type == 0x278128a0)
	{
		cS3DBoundingBox box;
		cISCPropertyHolder *properties = occupant->GetProperties();
		occupant->GetBoundingBox(&box.minimum, &box.maximum);
		float centerZ = (box.minimum.z + box.maximum.z) * 0.5f;
		float centerX = (box.minimum.x + box.maximum.x) * 0.5f;
		int x = (int)(centerX / terrain->GetCellSizeX());
		int z = (int)(centerZ / terrain->GetCellSizeZ());
		occupant->GetCells(&cells);
		ExpandCells(&cells);
		MarkCells(&cells);

		uint32_t consumed = 0;
		uint32_t produced = 0;
		ReadUint32(properties, 0x27812854, &consumed);
		ReadUint32(properties, 0x27812852, &produced);
		if (consumed > 0 && consumed > produced)
		{
			consumption[x][z] += (short)consumed;
			if (consumed > 0)
			{
				++consumerCount;
				totalConsumed += consumed;
				if (vfn_0x94(x, z))
				{
					cISC4Lot *lot = gLotManager->GetOccupantLot(occupant);
					if (lot)
						lot->vfn_0x10c(1);
				}
			}
		}
		if (produced > 0 && produced > consumed)
		{
			int sourceType = 0;
			ReadInt32(properties, 0x27812853, &sourceType);
			{
				tPowerSource source;
				source.occupant = occupant;
				source.f0x00 = 0.0f;
				occupant->AddRef();
				powerSources.push_back(source);
			}
			++powerSourceCount;
			++powerSourceCountByType[sourceType];
			dirty = true;

			{
				tMonthlyCost cost;
				cISC4BudgetSimulator *budget = gBudgetSimulator;
				cISC4BuildingOccupant *building;
				if (budget->GetCost(properties, 0xca58e540, &cost) && occupant->QueryInterface(0x87dda3a9, (void **)&building))
				{
					cISC4DepartmentBudget *department = budget->GetDepartment(cost.departmentId);
					if (cost.lineItemId == 0)
					{
						cost.lineItemId = building->GetBuildingType();
						budget->vfn_0xd0(properties, cost.purposeId, cost.lineItemId);
					}
					if (cost.lineItemId != 0)
					{
						cISC4LineItem *item = department->GetLineItem(cost.lineItemId);
						if (!item)
						{
							item = department->AddLineItem(cost.lineItemId, 1);
							item->vfn_0x48(2, 1);
						}
						department->vfn_0x58(properties, 0xca58e540);
						item->SetCount(item->GetCount() + 1);
						WriteInt64(properties, 0x2a58d350, cost.cost);
					}
					building->Release();
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
