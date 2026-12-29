//@@block 00723AF0
#include <vector>
#include <map>
#include <hash_map>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

struct cISCPropertyHolder_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0();
	virtual bool HasProperty(uint32_t id);            // +0x0c
};

struct cSC4Point_00723AF0 { int x, z; cSC4Point_00723AF0() {} cSC4Point_00723AF0(int px, int pz) : x(px), z(pz) {} };
struct cSC4CellRect_00723AF0 { int left, top, right, bottom; };

struct cISC4Occupant_00723AF0
{
	virtual void vfn_0x00_00723AF0();
	virtual void AddRef();
	virtual void vfn_0x08_00723AF0(); virtual void vfn_0x0c_00723AF0(); virtual void vfn_0x10_00723AF0(); virtual void vfn_0x14_00723AF0();
	virtual cISCPropertyHolder_00723AF0 *AsPropertyHolder();      // +0x18
	virtual void vfn_0x1c_00723AF0();
	virtual void GetPosition(float *out);             // +0x20
	virtual void vfn_0x24_00723AF0(); virtual void vfn_0x28_00723AF0();
	virtual void GetBoundingCityCells(cSC4CellRect_00723AF0 *out);   // +0x2c
};
struct cISC4BuildingOccupant_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0();
	virtual cISC4Occupant_00723AF0 *AsOccupant();              // +0x0c
};
struct cISC4Lot_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0();
	virtual cISCPropertyHolder_00723AF0 *AsPropertyHolder();      // +0x0c
	virtual void vfn_0x10_00723AF0(); virtual void vfn_0x14_00723AF0(); virtual void vfn_0x18_00723AF0(); virtual void vfn_0x1c_00723AF0(); virtual void vfn_0x20_00723AF0();
	virtual void vfn_0x24_00723AF0(); virtual void vfn_0x28_00723AF0(); virtual void vfn_0x2c_00723AF0(); virtual void vfn_0x30_00723AF0(); virtual void vfn_0x34_00723AF0();
	virtual void GetBoundingRect(cSC4CellRect_00723AF0 *out);  // +0x38
	virtual void vfn_0x3c_00723AF0(); virtual void vfn_0x40_00723AF0(); virtual void vfn_0x44_00723AF0(); virtual void vfn_0x48_00723AF0(); virtual void vfn_0x4c_00723AF0();
	virtual void vfn_0x50_00723AF0();
	virtual void GetLocation(int *x, int *z);         // +0x54
	virtual void vfn_0x58_00723AF0(); virtual void vfn_0x5c_00723AF0(); virtual void vfn_0x60_00723AF0();
	virtual void vfn_0x64_00723AF0(); virtual void vfn_0x68_00723AF0(); virtual void vfn_0x6c_00723AF0(); virtual void vfn_0x70_00723AF0(); virtual void vfn_0x74_00723AF0();
	virtual void vfn_0x78_00723AF0(); virtual void vfn_0x7c_00723AF0(); virtual void vfn_0x80_00723AF0(); virtual void vfn_0x84_00723AF0(); virtual void vfn_0x88_00723AF0();
	virtual void vfn_0x8c_00723AF0(); virtual void vfn_0x90_00723AF0(); virtual void vfn_0x94_00723AF0(); virtual void vfn_0x98_00723AF0(); virtual void vfn_0x9c_00723AF0();
	virtual void vfn_0xa0_00723AF0(); virtual void vfn_0xa4_00723AF0(); virtual void vfn_0xa8_00723AF0(); virtual void vfn_0xac_00723AF0(); virtual void vfn_0xb0_00723AF0();
	virtual void vfn_0xb4_00723AF0(); virtual void vfn_0xb8_00723AF0(); virtual void vfn_0xbc_00723AF0();
	virtual cISC4BuildingOccupant_00723AF0 *GetBuilding();     // +0xc0
};

struct OccupantNode_00723AF0 { OccupantNode_00723AF0 *next, *prev; cISC4Occupant_00723AF0 *occupant; };
struct OccupantList_00723AF0                                    // std::list on the 0xB207E4 allocator service
{
	OccupantNode_00723AF0 *head;
	OccupantList_00723AF0();                                   // 0x414270
	~OccupantList_00723AF0();                                  // 0x413FE0
	bool empty() const { return head->next == head; }
	cISC4Occupant_00723AF0 *front() const { return head->next->occupant; }
};

struct cISC4LotManager_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0(); virtual void vfn_0x0c_00723AF0(); virtual void vfn_0x10_00723AF0();
	virtual void vfn_0x14_00723AF0();
	virtual cISC4Lot_00723AF0 *GetLot(int x, int z, bool originOnly);   // +0x18
};
struct cISC4OccupantManager_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0(); virtual void vfn_0x0c_00723AF0(); virtual void vfn_0x10_00723AF0();
	virtual void vfn_0x14_00723AF0(); virtual void vfn_0x18_00723AF0(); virtual void vfn_0x1c_00723AF0(); virtual void vfn_0x20_00723AF0(); virtual void vfn_0x24_00723AF0();
	virtual void vfn_0x28_00723AF0(); virtual void vfn_0x2c_00723AF0(); virtual void vfn_0x30_00723AF0(); virtual void vfn_0x34_00723AF0(); virtual void vfn_0x38_00723AF0();
	virtual void vfn_0x3c_00723AF0(); virtual void vfn_0x40_00723AF0(); virtual void vfn_0x44_00723AF0(); virtual void vfn_0x48_00723AF0(); virtual void vfn_0x4c_00723AF0();
	virtual void vfn_0x50_00723AF0(); virtual void vfn_0x54_00723AF0(); virtual void vfn_0x58_00723AF0(); virtual void vfn_0x5c_00723AF0(); virtual void vfn_0x60_00723AF0();
	virtual void vfn_0x64_00723AF0(); virtual void vfn_0x68_00723AF0(); virtual void vfn_0x6c_00723AF0(); virtual void vfn_0x70_00723AF0(); virtual void vfn_0x74_00723AF0();
	virtual void vfn_0x78_00723AF0(); virtual void vfn_0x7c_00723AF0(); virtual void vfn_0x80_00723AF0(); virtual void vfn_0x84_00723AF0(); virtual void vfn_0x88_00723AF0();
	virtual void vfn_0x8c_00723AF0(); virtual void vfn_0x90_00723AF0(); virtual void vfn_0x94_00723AF0(); virtual void vfn_0x98_00723AF0(); virtual void vfn_0x9c_00723AF0();
	virtual void vfn_0xa0_00723AF0();
	virtual void GetOccupantsByStandardCityCells(OccupantList_00723AF0 *out, const cSC4Point_00723AF0 &first, const cSC4Point_00723AF0 &last, uint32_t type, int a);   // +0xa4
	virtual void vfn_0xa8_00723AF0(); virtual void vfn_0xac_00723AF0(); virtual void vfn_0xb0_00723AF0(); virtual void vfn_0xb4_00723AF0(); virtual void vfn_0xb8_00723AF0();
	virtual void vfn_0xbc_00723AF0();
	virtual void ReleaseOccupantList(OccupantList_00723AF0 *list);   // +0xc0
};
struct cISC4City_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0(); virtual void vfn_0x0c_00723AF0(); virtual void vfn_0x10_00723AF0();
	virtual void vfn_0x14_00723AF0(); virtual void vfn_0x18_00723AF0(); virtual void vfn_0x1c_00723AF0(); virtual void vfn_0x20_00723AF0(); virtual void vfn_0x24_00723AF0();
	virtual void vfn_0x28_00723AF0(); virtual void vfn_0x2c_00723AF0(); virtual void vfn_0x30_00723AF0(); virtual void vfn_0x34_00723AF0(); virtual void vfn_0x38_00723AF0();
	virtual void vfn_0x3c_00723AF0(); virtual void vfn_0x40_00723AF0(); virtual void vfn_0x44_00723AF0(); virtual void vfn_0x48_00723AF0(); virtual void vfn_0x4c_00723AF0();
	virtual void vfn_0x50_00723AF0(); virtual void vfn_0x54_00723AF0(); virtual void vfn_0x58_00723AF0(); virtual void vfn_0x5c_00723AF0(); virtual void vfn_0x60_00723AF0();
	virtual void vfn_0x64_00723AF0(); virtual void vfn_0x68_00723AF0(); virtual void vfn_0x6c_00723AF0(); virtual void vfn_0x70_00723AF0(); virtual void vfn_0x74_00723AF0();
	virtual void vfn_0x78_00723AF0(); virtual void vfn_0x7c_00723AF0(); virtual void vfn_0x80_00723AF0(); virtual void vfn_0x84_00723AF0(); virtual void vfn_0x88_00723AF0();
	virtual void vfn_0x8c_00723AF0(); virtual void vfn_0x90_00723AF0(); virtual void vfn_0x94_00723AF0(); virtual void vfn_0x98_00723AF0(); virtual void vfn_0x9c_00723AF0();
	virtual void vfn_0xa0_00723AF0(); virtual void vfn_0xa4_00723AF0(); virtual void vfn_0xa8_00723AF0(); virtual void vfn_0xac_00723AF0(); virtual void vfn_0xb0_00723AF0();
	virtual void vfn_0xb4_00723AF0(); virtual void vfn_0xb8_00723AF0(); virtual void vfn_0xbc_00723AF0(); virtual void vfn_0xc0_00723AF0(); virtual void vfn_0xc4_00723AF0();
	virtual void vfn_0xc8_00723AF0(); virtual void vfn_0xcc_00723AF0(); virtual void vfn_0xd0_00723AF0(); virtual void vfn_0xd4_00723AF0(); virtual void vfn_0xd8_00723AF0();
	virtual void vfn_0xdc(); virtual void vfn_0xe0_00723AF0(); virtual void vfn_0xe4_00723AF0(); virtual void vfn_0xe8(); virtual void vfn_0xec_00723AF0();
	virtual void vfn_0xf0_00723AF0(); virtual void vfn_0xf4_00723AF0(); virtual void vfn_0xf8_00723AF0(); virtual void vfn_0xfc_00723AF0(); virtual void vfn_0x100_00723AF0();
	virtual void vfn_0x104_00723AF0(); virtual void vfn_0x108_00723AF0(); virtual void vfn_0x10c_00723AF0(); virtual void vfn_0x110_00723AF0(); virtual void vfn_0x114_00723AF0();
	virtual void vfn_0x118_00723AF0(); virtual void vfn_0x11c_00723AF0(); virtual void vfn_0x120_00723AF0(); virtual void vfn_0x124_00723AF0(); virtual void vfn_0x128_00723AF0();
	virtual void vfn_0x12c_00723AF0(); virtual void vfn_0x130_00723AF0(); virtual void vfn_0x134_00723AF0(); virtual void vfn_0x138_00723AF0(); virtual void vfn_0x13c_00723AF0();
	virtual void vfn_0x140_00723AF0(); virtual void vfn_0x144_00723AF0(); virtual void vfn_0x148_00723AF0(); virtual void vfn_0x14c_00723AF0(); virtual void vfn_0x150_00723AF0();
	virtual void vfn_0x154_00723AF0(); virtual void vfn_0x158_00723AF0(); virtual void vfn_0x15c_00723AF0(); virtual void vfn_0x160_00723AF0(); virtual void vfn_0x164_00723AF0();
	virtual void vfn_0x168_00723AF0(); virtual void vfn_0x16c_00723AF0(); virtual void vfn_0x170_00723AF0(); virtual void vfn_0x174_00723AF0(); virtual void vfn_0x178_00723AF0();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
template <class T> struct cISC4CellMap_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0(); virtual void vfn_0x0c_00723AF0(); virtual void vfn_0x10_00723AF0();
	virtual void vfn_0x14_00723AF0(); virtual void vfn_0x18_00723AF0(); virtual void vfn_0x1c_00723AF0(); virtual void vfn_0x20_00723AF0(); virtual void vfn_0x24_00723AF0();
	virtual void vfn_0x28_00723AF0(); virtual void vfn_0x2c_00723AF0(); virtual void vfn_0x30_00723AF0(); virtual void vfn_0x34_00723AF0(); virtual void vfn_0x38_00723AF0();
	virtual void vfn_0x3c_00723AF0(); virtual void vfn_0x40_00723AF0(); virtual void vfn_0x44_00723AF0(); virtual void vfn_0x48_00723AF0(); virtual void vfn_0x4c_00723AF0();
	virtual void vfn_0x50_00723AF0(); virtual void vfn_0x54_00723AF0(); virtual void vfn_0x58_00723AF0(); virtual void vfn_0x5c_00723AF0();
	virtual std::vector<std::vector<T> > *GetCells(); // +0x60
};

struct tSwitchRule_00723AF0 { uint8_t kind; uint8_t edges[5]; uint16_t from, to; };
struct tTransitSwitch_00723AF0
{
	cISC4Occupant_00723AF0 *building;
	float f0x04, f0x08, f0x0c;
	uint8_t flags;
	uint8_t hasCell, cellX, cellZ;
	float f0x14;
	float f0x18;
	std::vector<tSwitchRule_00723AF0> rules;                   // +0x1c
	uint16_t mask;
	float f0x2c;
	uint8_t b0x30;

	tTransitSwitch_00723AF0() : f0x18(0.0f) {}
	tTransitSwitch_00723AF0(const tTransitSwitch_00723AF0 &other);      // 0x6D6C30
};

struct tMonthlyCost_00723AF0                                    // filled in by the budget service
{
	char pad_0x00[0x10];
	__int64 cost;
	uint32_t value;
	float f0x1c_00723AF0;
	tMonthlyCost_00723AF0() : f0x1c_00723AF0(0.0f) {}
};
struct cISC4BudgetSimulator_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0(); virtual void vfn_0x0c_00723AF0(); virtual void vfn_0x10_00723AF0();
	virtual void vfn_0x14_00723AF0(); virtual void vfn_0x18_00723AF0(); virtual void vfn_0x1c_00723AF0(); virtual void vfn_0x20_00723AF0(); virtual void vfn_0x24_00723AF0();
	virtual void vfn_0x28_00723AF0(); virtual void vfn_0x2c_00723AF0(); virtual void vfn_0x30_00723AF0(); virtual void vfn_0x34_00723AF0(); virtual void vfn_0x38_00723AF0();
	virtual void vfn_0x3c_00723AF0(); virtual void vfn_0x40_00723AF0(); virtual void vfn_0x44_00723AF0(); virtual void vfn_0x48_00723AF0(); virtual void vfn_0x4c_00723AF0();
	virtual void vfn_0x50_00723AF0(); virtual void vfn_0x54_00723AF0(); virtual void vfn_0x58_00723AF0(); virtual void vfn_0x5c_00723AF0(); virtual void vfn_0x60_00723AF0();
	virtual void vfn_0x64_00723AF0(); virtual void vfn_0x68_00723AF0(); virtual void vfn_0x6c_00723AF0(); virtual void vfn_0x70_00723AF0(); virtual void vfn_0x74_00723AF0();
	virtual void vfn_0x78_00723AF0(); virtual void vfn_0x7c_00723AF0(); virtual void vfn_0x80_00723AF0(); virtual void vfn_0x84_00723AF0(); virtual void vfn_0x88_00723AF0();
	virtual void vfn_0x8c_00723AF0(); virtual void vfn_0x90_00723AF0(); virtual void vfn_0x94_00723AF0(); virtual void vfn_0x98_00723AF0(); virtual void vfn_0x9c_00723AF0();
	virtual void vfn_0xa0_00723AF0(); virtual void vfn_0xa4_00723AF0(); virtual void vfn_0xa8_00723AF0(); virtual void vfn_0xac_00723AF0(); virtual void vfn_0xb0_00723AF0();
	virtual void vfn_0xb4_00723AF0(); virtual void vfn_0xb8_00723AF0(); virtual void vfn_0xbc_00723AF0(); virtual void vfn_0xc0_00723AF0(); virtual void vfn_0xc4_00723AF0();
	virtual void vfn_0xc8_00723AF0();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_00723AF0 *properties, uint32_t id, tMonthlyCost_00723AF0 *out);   // +0xcc
	virtual void vfn_0xd0_00723AF0(); virtual void vfn_0xd4_00723AF0(); virtual void vfn_0xd8_00723AF0();
	virtual void vfn_0xdc(cISCPropertyHolder_00723AF0 *lotProperties, uint32_t value);
	virtual void vfn_0xe0_00723AF0(); virtual void vfn_0xe4_00723AF0();
	virtual void vfn_0xe8(cISCPropertyHolder_00723AF0 *properties, cISCPropertyHolder_00723AF0 *lotProperties);
};

struct cRZRandom_00723AF0 { uint32_t Uniform(uint32_t range); };   // 0x913A06

bool ReadBytes_00723AF0(cISCPropertyHolder_00723AF0 *properties, uint32_t id, std::vector<uint8_t> *out);   // 0x5FFB40
bool ReadFloat_00723AF0(cISCPropertyHolder_00723AF0 *properties, uint32_t id, float *out);                  // 0x5FD4F0
bool ReadUint8_00723AF0(cISCPropertyHolder_00723AF0 *properties, uint32_t id, uint8_t *out);                // 0x5FD390
void WriteUint32_00723AF0(cISCPropertyHolder_00723AF0 *properties, uint32_t id, uint32_t value);            // 0x5FE3C0
void WriteUint8_00723AF0(cISCPropertyHolder_00723AF0 *properties, uint32_t id, uint8_t value);              // 0x5FE2A0

extern cISC4LotManager_00723AF0 *gLotManager_00723AF0;                  // 0xB43D08
extern cISC4OccupantManager_00723AF0 *gOccupantManager_00723AF0;        // 0xB43D0C
extern cISC4BudgetSimulator_00723AF0 *gBudgetSimulator_00723AF0;        // 0xB43D64
extern float gDefaultSwitchValue_00723AF0;                     // 0xB4B2E8

struct tCellXZ_00723AF0
{
	uint8_t x, z;
	tCellXZ_00723AF0(uint8_t cellX, uint8_t cellZ) : x(cellX), z(cellZ) {}
	tCellXZ_00723AF0(const tCellXZ_00723AF0 &other) : x(other.x), z(other.z) {}   // copied byte by byte, as in 0x703790
};

#pragma pack(push, 4)
struct cSC4TrafficSimulator_00723AF0
{
	virtual void vfn_0x00_00723AF0(); virtual void vfn_0x04_00723AF0(); virtual void vfn_0x08_00723AF0(); virtual void vfn_0x0c_00723AF0(); virtual void vfn_0x10_00723AF0();
	virtual void vfn_0x14_00723AF0(); virtual void vfn_0x18_00723AF0(); virtual void vfn_0x1c_00723AF0(); virtual void vfn_0x20_00723AF0(); virtual void vfn_0x24_00723AF0();
	virtual void vfn_0x28_00723AF0(); virtual void vfn_0x2c_00723AF0(); virtual void vfn_0x30_00723AF0(); virtual void vfn_0x34_00723AF0(); virtual void vfn_0x38_00723AF0();
	virtual void vfn_0x3c_00723AF0(); virtual void vfn_0x40_00723AF0(); virtual void vfn_0x44_00723AF0(); virtual void vfn_0x48_00723AF0(); virtual void vfn_0x4c_00723AF0();
	virtual int vfn_0x50_00723AF0(cISCPropertyHolder_00723AF0 *lotProperties, int side);
	char pad_0x04[0x14 - 0x04];
	cISC4City_00723AF0 *city;                                  // +0x14
	char pad_0x18[0x4c - 0x18];
	std::vector<std::vector<uint8_t> > connectionMap; // +0x4c
	char pad_0x58[0x1a0 - 0x58];
	std::multimap<uint32_t, tCellXZ_00723AF0> cellsByIndex;    // +0x1a0
	char pad_0x1ac[0x1b0 - 0x1ac];
	int connectionCounts[4];                          // +0x1b0
	char pad_0x1c0[0x6fc - 0x1c0];
	cRZRandom_00723AF0 *random;                                // +0x6fc
	cISC4CellMap_00723AF0<uint8_t> *switchMasks;               // +0x700
	cISC4CellMap_00723AF0<uint32_t> *switchIds;                // +0x704
	uint32_t nextSwitchId;                            // +0x708
	std::hash_map<uint32_t, tTransitSwitch_00723AF0> switches; // +0x70c
	char pad_0x720[0x778 - 0x720];
	__int64 totalCost;                                // +0x778
	char pad_0x780[0x814 - 0x780];
	int i0x814;
	char pad_0x818[0x924 - 0x818];
	uint32_t nextIndex;                               // +0x924
	char pad_0x928[0xc4c - 0x928];
	uint32_t indexLimit;                              // +0xc4c

	void ReadTransitSwitchRules_00723AF0(tTransitSwitch_00723AF0 *out); // 0x715CB0
	void vfn_0x723620_00723AF0(cISC4Lot_00723AF0 *lot);                 // 0x723620
	void vfn_0x71a860_00723AF0(int left, int top, int right, int bottom);   // 0x71A860
	void DoLotActivated(cISC4Lot_00723AF0 *lot);
};
#pragma pack(pop)

#pragma code_seg(".text$00723AF0")
void cSC4TrafficSimulator_00723AF0::DoLotActivated(cISC4Lot_00723AF0 *lot)
{
	if (!lot)
		return;
	cISC4BuildingOccupant_00723AF0 *buildingOccupant = lot->GetBuilding();
	if (!buildingOccupant)
		return;
	cISC4Occupant_00723AF0 *building = buildingOccupant->AsOccupant();
	cSC4CellRect_00723AF0 bounds;
	lot->GetBoundingRect(&bounds);
	cISC4Lot_00723AF0 *cornerLot = gLotManager_00723AF0->GetLot(bounds.left, bounds.top, false);
	bool changed = false;
	std::vector<uint8_t> data;
	if (ReadBytes_00723AF0(building->AsPropertyHolder(), 0xe90e25a1, &data))
	{
		std::vector<std::vector<uint32_t> > *ids = switchIds->GetCells();
		std::vector<std::vector<uint8_t> > *masks = switchMasks->GetCells();
		if (data.size() & 3)
			return;
		tTransitSwitch_00723AF0 info;
		info.building = building;
		building->AddRef();
		info.f0x04 = 0.0f;
		info.f0x14 = 0.0f;
		info.f0x18 = gDefaultSwitchValue_00723AF0;
		if (!ReadFloat_00723AF0(building->AsPropertyHolder(), 0xe90e25a2, &info.f0x08))
			info.f0x08 = 0.0f;
		if (!ReadFloat_00723AF0(building->AsPropertyHolder(), 0xe90e25a3, &info.f0x0c))
			info.f0x0c = 0.0f;
		if (!ReadFloat_00723AF0(building->AsPropertyHolder(), 0x0bfc0a4c, &info.f0x2c))
			info.f0x2c = 0.0f;
		if (!ReadUint8_00723AF0(building->AsPropertyHolder(), 0x4bfc47b0, &info.b0x30))
			info.b0x30 = 0;
		ReadTransitSwitchRules_00723AF0(&info);
		if (info.flags & 4)
		{
			OccupantList_00723AF0 found;
			cSC4Point_00723AF0 first(bounds.left, bounds.top);
			cSC4Point_00723AF0 last(bounds.right, bounds.bottom);
			gOccupantManager_00723AF0->GetOccupantsByStandardCityCells(&found, first, last, 0x8a13918a, -1);
			if (!found.empty())
			{
				float position[3];
				found.front()->GetPosition(position);
				int cellX, cellZ;
				city->PositionToCell(position[0], position[2], &cellX, &cellZ);
				info.hasCell = 1;
				info.cellX = cellX;
				info.cellZ = cellZ;
				gOccupantManager_00723AF0->ReleaseOccupantList(&found);
			}
			else
			{
				cSC4CellRect_00723AF0 buildingBounds;
				info.hasCell = 1;
				info.building->GetBoundingCityCells(&buildingBounds);
				info.cellX = buildingBounds.left;
				info.cellZ = buildingBounds.top;
			}
		}
		else
			info.hasCell = 0;

		uint8_t mask = 0;
		uint32_t count = info.rules.size();
		for (uint32_t i = 0; i < count; ++i)
		{
			if (info.rules[i].kind == 0 && info.rules[i].from < 8)
				mask |= 1 << info.rules[i].from;
		}
		for (int x = bounds.left; x <= bounds.right; ++x)
		{
			for (int z = bounds.top; z <= bounds.bottom; ++z)
			{
				(*ids)[x][z] = nextSwitchId;
				(*masks)[x][z] = mask;
			}
		}
		switches.insert(std::pair<const uint32_t, tTransitSwitch_00723AF0>(nextSwitchId, info));
		++nextSwitchId;
		changed = true;
	}

	if (building->AsPropertyHolder()->HasProperty(0x0bd86fd3))
	{
		vfn_0x723620_00723AF0(lot);
		changed = true;
	}
	if (changed)
		vfn_0x71a860_00723AF0(bounds.left, bounds.top, bounds.right, bounds.bottom);

	if (cornerLot)
	{
		uint32_t index = nextIndex++;
		if (nextIndex == indexLimit)
			nextIndex = 0;
		WriteUint32_00723AF0(cornerLot->AsPropertyHolder(), 0x691c863c, index);
		int cellX, cellZ;
		cornerLot->GetLocation(&cellX, &cellZ);
		cellsByIndex.insert(std::pair<const uint32_t, tCellXZ_00723AF0>(index, tCellXZ_00723AF0(cellX, cellZ)));
		uint8_t roll = random->Uniform(100);
		WriteUint8_00723AF0(cornerLot->AsPropertyHolder(), 0x4a611773, roll);
	}

	tMonthlyCost_00723AF0 cost;
	cISC4BudgetSimulator_00723AF0 *budget = gBudgetSimulator_00723AF0;
	if (budget->GetBudgetItemForPurpose(building->AsPropertyHolder(), 0xca550301, &cost))
	{
		if (cornerLot)
		{
			budget->vfn_0xe8(building->AsPropertyHolder(), cornerLot->AsPropertyHolder());
			budget->vfn_0xdc(cornerLot->AsPropertyHolder(), cost.value);
			totalCost += cost.cost;
		}
	}
	else if (budget->GetBudgetItemForPurpose(building->AsPropertyHolder(), 0x0c3bf549, &cost))
	{
		if (cornerLot)
		{
			budget->vfn_0xe8(building->AsPropertyHolder(), cornerLot->AsPropertyHolder());
			budget->vfn_0xdc(cornerLot->AsPropertyHolder(), cost.value);
		}
	}

	if (i0x814 != 10)
	{
		uint8_t connections = 0;
		for (int side = 0; side < 4; ++side)
		{
			if (vfn_0x50_00723AF0(lot->AsPropertyHolder(), side))
			{
				connections |= 1 << side;
				++connectionCounts[side];
			}
		}
		for (int x = bounds.left; x <= bounds.right; ++x)
		{
			for (int z = bounds.top; z <= bounds.bottom; ++z)
				connectionMap[x + 1][z + 1] = connections;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
