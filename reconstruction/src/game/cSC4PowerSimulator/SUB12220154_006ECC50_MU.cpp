//@@block 006ECC50
#include <vector>
#include <list>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cISCPropertyHolder_006ECC50;
struct tCellRect_006ECC50
{
	int left, top, right, bottom;
	void SetCell(int x, int z)
	{
		right = left = x;
		bottom = top = z;
	}
};
struct cS3DVector3_006ECC50 { float x, y, z; cS3DVector3_006ECC50() {} cS3DVector3_006ECC50(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cS3DBoundingBox_006ECC50
{
	cS3DVector3_006ECC50 minimum, maximum;
	cS3DBoundingBox_006ECC50() : minimum(1.0f, 1.0f, 1.0f), maximum(0.0f, 0.0f, 0.0f) {}
};

struct cISC4Occupant_006ECC50
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50(); virtual void vfn_0x14_006ECC50();
	virtual cISCPropertyHolder_006ECC50 *AsPropertyHolder();      // +0x18
	virtual uint32_t GetType();                       // +0x1c
	virtual void vfn_0x20_006ECC50(); virtual void vfn_0x24_006ECC50();
	virtual void GetBoundingBox(cS3DVector3_006ECC50 *minimum, cS3DVector3_006ECC50 *maximum);   // +0x28
	virtual void GetBoundingCityCells(tCellRect_006ECC50 *out);            // +0x2c
};
struct cIPowerLineOccupant_006ECC50                            // interface 0xA8C86142
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50();
	virtual void Release();
	virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50(); virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50();
	virtual void GetCell(int *x, int *z);             // +0x20
	virtual void vfn_0x24_006ECC50(); virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50();
	virtual bool vfn_0x34();
};
struct cIPowerPoleOccupant_006ECC50                            // interface 0xC98F3B24
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50();
	virtual void Release();
	virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50();
	virtual void GetCell(int *x, int *z);             // +0x14
	virtual bool vfn_0x18();
};
struct cISC4NetworkOccupant_006ECC50                           // interface 0xA821EF94
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50();
	virtual void Release();
	virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50(); virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50();
	virtual bool HasNetworkFlag(uint32_t flag);              // +0x20
	virtual void vfn_0x24_006ECC50(); virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50(); virtual void vfn_0x34();
	virtual void vfn_0x38_006ECC50(); virtual void vfn_0x3c_006ECC50(); virtual void vfn_0x40_006ECC50(); virtual void vfn_0x44_006ECC50(); virtual void vfn_0x48();
	virtual void vfn_0x4c_006ECC50(); virtual void vfn_0x50_006ECC50(); virtual void vfn_0x54_006ECC50(); virtual void vfn_0x58(); virtual void vfn_0x5c_006ECC50();
	virtual void vfn_0x60_006ECC50(); virtual void vfn_0x64_006ECC50(); virtual void vfn_0x68_006ECC50(); virtual void vfn_0x6c_006ECC50(); virtual void vfn_0x70_006ECC50();
	virtual void vfn_0x74_006ECC50(); virtual void vfn_0x78_006ECC50(); virtual void vfn_0x7c_006ECC50(); virtual void vfn_0x80_006ECC50(); virtual void vfn_0x84_006ECC50();
	virtual void vfn_0x88_006ECC50(); virtual void vfn_0x8c_006ECC50(); virtual void vfn_0x90_006ECC50(); virtual void vfn_0x94_006ECC50(); virtual void vfn_0x98_006ECC50();
	virtual void vfn_0x9c_006ECC50(); virtual void vfn_0xa0_006ECC50(); virtual void vfn_0xa4_006ECC50(); virtual void vfn_0xa8_006ECC50(); virtual void vfn_0xac_006ECC50();
	virtual void vfn_0xb0_006ECC50(); virtual void vfn_0xb4_006ECC50(); virtual void vfn_0xb8_006ECC50(); virtual void vfn_0xbc_006ECC50(); virtual void vfn_0xc0_006ECC50();
	virtual void vfn_0xc4_006ECC50(); virtual void vfn_0xc8_006ECC50(); virtual void vfn_0xcc_006ECC50(); virtual void vfn_0xd0(); virtual void vfn_0xd4_006ECC50();
	virtual void vfn_0xd8_006ECC50(); virtual void vfn_0xdc_006ECC50(); virtual void vfn_0xe0_006ECC50(); virtual void vfn_0xe4_006ECC50(); virtual void vfn_0xe8_006ECC50();
	virtual void GetOccupiedCell(int *x, int *z);             // +0xec
};
struct cISC4BuildingOccupant_006ECC50                          // interface 0x87DDA3A9
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50();
	virtual void Release();
	virtual void vfn_0x0c_006ECC50();
	virtual uint32_t GetBuildingType();               // +0x10
};

struct cISTETerrain_006ECC50
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50(); virtual void vfn_0x08_006ECC50(); virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50();
	virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50(); virtual void vfn_0x20_006ECC50(); virtual void vfn_0x24_006ECC50();
	virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50(); virtual void vfn_0x34(); virtual void vfn_0x38_006ECC50();
	virtual void vfn_0x3c_006ECC50(); virtual void vfn_0x40_006ECC50(); virtual void vfn_0x44_006ECC50(); virtual void vfn_0x48(); virtual void vfn_0x4c_006ECC50();
	virtual void vfn_0x50_006ECC50(); virtual void vfn_0x54_006ECC50(); virtual void vfn_0x58(); virtual void vfn_0x5c_006ECC50(); virtual void vfn_0x60_006ECC50();
	virtual void vfn_0x64_006ECC50(); virtual void vfn_0x68_006ECC50(); virtual void vfn_0x6c_006ECC50(); virtual void vfn_0x70_006ECC50(); virtual void vfn_0x74_006ECC50();
	virtual void vfn_0x78_006ECC50(); virtual void vfn_0x7c_006ECC50(); virtual void vfn_0x80_006ECC50(); virtual void vfn_0x84_006ECC50(); virtual void vfn_0x88_006ECC50();
	virtual void vfn_0x8c_006ECC50(); virtual void vfn_0x90_006ECC50(); virtual void vfn_0x94_006ECC50(); virtual void vfn_0x98_006ECC50(); virtual void vfn_0x9c_006ECC50();
	virtual void vfn_0xa0_006ECC50(); virtual void vfn_0xa4_006ECC50(); virtual void vfn_0xa8_006ECC50(); virtual void vfn_0xac_006ECC50(); virtual void vfn_0xb0_006ECC50();
	virtual void vfn_0xb4_006ECC50(); virtual void vfn_0xb8_006ECC50(); virtual void vfn_0xbc_006ECC50(); virtual void vfn_0xc0_006ECC50(); virtual void vfn_0xc4_006ECC50();
	virtual void vfn_0xc8_006ECC50(); virtual void vfn_0xcc_006ECC50(); virtual void vfn_0xd0(); virtual void vfn_0xd4_006ECC50(); virtual void vfn_0xd8_006ECC50();
	virtual void vfn_0xdc_006ECC50(); virtual void vfn_0xe0_006ECC50(); virtual void vfn_0xe4_006ECC50(); virtual void vfn_0xe8_006ECC50(); virtual void vfn_0xec_006ECC50();
	virtual void vfn_0xf0_006ECC50(); virtual void vfn_0xf4_006ECC50(); virtual void vfn_0xf8_006ECC50(); virtual void vfn_0xfc_006ECC50(); virtual void vfn_0x100_006ECC50();
	virtual void vfn_0x104_006ECC50(); virtual void vfn_0x108_006ECC50(); virtual void vfn_0x10c(); virtual void vfn_0x110_006ECC50(); virtual void vfn_0x114_006ECC50();
	virtual void vfn_0x118_006ECC50(); virtual void vfn_0x11c_006ECC50(); virtual void vfn_0x120_006ECC50(); virtual void vfn_0x124_006ECC50(); virtual void vfn_0x128_006ECC50();
	virtual void vfn_0x12c_006ECC50(); virtual void vfn_0x130_006ECC50(); virtual void vfn_0x134_006ECC50(); virtual void vfn_0x138_006ECC50(); virtual void vfn_0x13c_006ECC50();
	virtual void vfn_0x140_006ECC50(); virtual void vfn_0x144_006ECC50(); virtual void vfn_0x148_006ECC50(); virtual void vfn_0x14c_006ECC50(); virtual void vfn_0x150_006ECC50();
	virtual void vfn_0x154_006ECC50(); virtual void vfn_0x158_006ECC50(); virtual void vfn_0x15c_006ECC50(); virtual void vfn_0x160_006ECC50(); virtual void vfn_0x164_006ECC50();
	virtual void vfn_0x168_006ECC50();
	virtual float GetCellSizeX();                     // +0x16c
	virtual float GetCellSizeZ();                     // +0x170
};
struct cISC4LineItem_006ECC50
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50(); virtual void vfn_0x08_006ECC50(); virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50();
	virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50();
	virtual __int64 GetSecondaryInfoField();                       // +0x20
	virtual void SetSecondaryInfoField(__int64 count);             // +0x24
	virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50(); virtual void vfn_0x34(); virtual void vfn_0x38_006ECC50();
	virtual void vfn_0x3c_006ECC50(); virtual void vfn_0x40_006ECC50(); virtual void vfn_0x44_006ECC50();
	virtual void vfn_0x48(int a, int b);
};
struct cISC4DepartmentBudget_006ECC50
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50(); virtual void vfn_0x08_006ECC50(); virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50();
	virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50(); virtual void vfn_0x20_006ECC50(); virtual void vfn_0x24_006ECC50();
	virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50(); virtual void vfn_0x34(); virtual void vfn_0x38_006ECC50();
	virtual void vfn_0x3c_006ECC50(); virtual void vfn_0x40_006ECC50(); virtual void vfn_0x44_006ECC50();
	virtual cISC4LineItem_006ECC50 *CreateLineItemForBuildingType(uint32_t id, int a);   // +0x48
	virtual void vfn_0x4c_006ECC50();
	virtual cISC4LineItem_006ECC50 *GetLineItem(uint32_t id);  // +0x50
	virtual void vfn_0x54_006ECC50();
	virtual void vfn_0x58(cISCPropertyHolder_006ECC50 *properties, uint32_t propertyId);
};
struct tMonthlyCost_006ECC50
{
	uint32_t departmentId;
	uint32_t lineItemId;
	int i0x08, i0x0c;
	__int64 cost;
	uint32_t purposeId;
	uint32_t u0x1c_006ECC50;
	tMonthlyCost_006ECC50() : u0x1c_006ECC50(0) {}
};
struct cISC4BudgetSimulator_006ECC50
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50(); virtual void vfn_0x08_006ECC50(); virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50();
	virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50(); virtual void vfn_0x20_006ECC50(); virtual void vfn_0x24_006ECC50();
	virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50(); virtual void vfn_0x34(); virtual void vfn_0x38_006ECC50();
	virtual void vfn_0x3c_006ECC50(); virtual void vfn_0x40_006ECC50(); virtual void vfn_0x44_006ECC50(); virtual void vfn_0x48(); virtual void vfn_0x4c_006ECC50();
	virtual void vfn_0x50_006ECC50(); virtual void vfn_0x54_006ECC50(); virtual void vfn_0x58(); virtual void vfn_0x5c_006ECC50(); virtual void vfn_0x60_006ECC50();
	virtual void vfn_0x64_006ECC50(); virtual void vfn_0x68_006ECC50(); virtual void vfn_0x6c_006ECC50();
	virtual cISC4DepartmentBudget_006ECC50 *GetDepartment(uint32_t id);   // +0x70
	virtual void vfn_0x74_006ECC50(); virtual void vfn_0x78_006ECC50(); virtual void vfn_0x7c_006ECC50(); virtual void vfn_0x80_006ECC50(); virtual void vfn_0x84_006ECC50();
	virtual void vfn_0x88_006ECC50(); virtual void vfn_0x8c_006ECC50(); virtual void vfn_0x90_006ECC50(); virtual void vfn_0x94_006ECC50(); virtual void vfn_0x98_006ECC50();
	virtual void vfn_0x9c_006ECC50(); virtual void vfn_0xa0_006ECC50(); virtual void vfn_0xa4_006ECC50(); virtual void vfn_0xa8_006ECC50(); virtual void vfn_0xac_006ECC50();
	virtual void vfn_0xb0_006ECC50(); virtual void vfn_0xb4_006ECC50(); virtual void vfn_0xb8_006ECC50(); virtual void vfn_0xbc_006ECC50(); virtual void vfn_0xc0_006ECC50();
	virtual void vfn_0xc4_006ECC50(); virtual void vfn_0xc8_006ECC50();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_006ECC50 *properties, uint32_t propertyId, tMonthlyCost_006ECC50 *out);   // +0xcc
	virtual void vfn_0xd0(cISCPropertyHolder_006ECC50 *properties, uint32_t purposeId, uint32_t lineItemId);
};
struct cISC4Lot_006ECC50
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50(); virtual void vfn_0x08_006ECC50(); virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50();
	virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50(); virtual void vfn_0x20_006ECC50(); virtual void vfn_0x24_006ECC50();
	virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50(); virtual void vfn_0x34(); virtual void vfn_0x38_006ECC50();
	virtual void vfn_0x3c_006ECC50(); virtual void vfn_0x40_006ECC50(); virtual void vfn_0x44_006ECC50(); virtual void vfn_0x48(); virtual void vfn_0x4c_006ECC50();
	virtual void vfn_0x50_006ECC50(); virtual void vfn_0x54_006ECC50(); virtual void vfn_0x58(); virtual void vfn_0x5c_006ECC50(); virtual void vfn_0x60_006ECC50();
	virtual void vfn_0x64_006ECC50(); virtual void vfn_0x68_006ECC50(); virtual void vfn_0x6c_006ECC50(); virtual void vfn_0x70_006ECC50(); virtual void vfn_0x74_006ECC50();
	virtual void vfn_0x78_006ECC50(); virtual void vfn_0x7c_006ECC50(); virtual void vfn_0x80_006ECC50(); virtual void vfn_0x84_006ECC50(); virtual void vfn_0x88_006ECC50();
	virtual void vfn_0x8c_006ECC50(); virtual void vfn_0x90_006ECC50(); virtual void vfn_0x94_006ECC50(); virtual void vfn_0x98_006ECC50(); virtual void vfn_0x9c_006ECC50();
	virtual void vfn_0xa0_006ECC50(); virtual void vfn_0xa4_006ECC50(); virtual void vfn_0xa8_006ECC50(); virtual void vfn_0xac_006ECC50(); virtual void vfn_0xb0_006ECC50();
	virtual void vfn_0xb4_006ECC50(); virtual void vfn_0xb8_006ECC50(); virtual void vfn_0xbc_006ECC50(); virtual void vfn_0xc0_006ECC50(); virtual void vfn_0xc4_006ECC50();
	virtual void vfn_0xc8_006ECC50(); virtual void vfn_0xcc_006ECC50(); virtual void vfn_0xd0(); virtual void vfn_0xd4_006ECC50(); virtual void vfn_0xd8_006ECC50();
	virtual void vfn_0xdc_006ECC50(); virtual void vfn_0xe0_006ECC50(); virtual void vfn_0xe4_006ECC50(); virtual void vfn_0xe8_006ECC50(); virtual void vfn_0xec_006ECC50();
	virtual void vfn_0xf0_006ECC50(); virtual void vfn_0xf4_006ECC50(); virtual void vfn_0xf8_006ECC50(); virtual void vfn_0xfc_006ECC50(); virtual void vfn_0x100_006ECC50();
	virtual void vfn_0x104_006ECC50(); virtual void vfn_0x108_006ECC50();
	virtual void vfn_0x10c(int a);
};
struct cISC4LotManager_006ECC50
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50(); virtual void vfn_0x08_006ECC50(); virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50();
	virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50(); virtual void vfn_0x20_006ECC50(); virtual void vfn_0x24_006ECC50();
	virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50(); virtual void vfn_0x34();
	virtual cISC4Lot_006ECC50 *GetOccupantLot(cISC4Occupant_006ECC50 *occupant);   // +0x38
};

bool ReadInt64_006ECC50(cISCPropertyHolder_006ECC50 *properties, uint32_t id, __int64 *out);     // 0x5FD4B0
bool ReadUint32_006ECC50(cISCPropertyHolder_006ECC50 *properties, uint32_t id, uint32_t *out);   // 0x5FD480
bool ReadInt32_006ECC50(cISCPropertyHolder_006ECC50 *properties, uint32_t id, int *out);         // 0x5FD450
void WriteInt64_006ECC50(cISCPropertyHolder_006ECC50 *properties, uint32_t id, __int64 value);   // 0x5FE450

extern cISC4LotManager_006ECC50 *gLotManager_006ECC50;                  // 0xB43D08
extern cISC4BudgetSimulator_006ECC50 *gBudgetSimulator_006ECC50;        // 0xB43D64

// f0x00: codegen-only: true type not known; float, because an int zero is merged with the other
// zeros into a register while the original stores an immediate here
struct tPowerSource_006ECC50 { float f0x00; cISC4Occupant_006ECC50 *occupant; };

#pragma pack(push, 4)
struct cSC4PowerSimulator_006ECC50
{
	virtual void vfn_0x00_006ECC50(); virtual void vfn_0x04_006ECC50(); virtual void vfn_0x08_006ECC50(); virtual void vfn_0x0c_006ECC50(); virtual void vfn_0x10_006ECC50();
	virtual void vfn_0x14_006ECC50(); virtual void vfn_0x18(); virtual void vfn_0x1c_006ECC50(); virtual void vfn_0x20_006ECC50(); virtual void vfn_0x24_006ECC50();
	virtual void vfn_0x28_006ECC50(); virtual void vfn_0x2c_006ECC50(); virtual void vfn_0x30_006ECC50(); virtual void vfn_0x34(); virtual void vfn_0x38_006ECC50();
	virtual void vfn_0x3c_006ECC50(); virtual void vfn_0x40_006ECC50(); virtual void vfn_0x44_006ECC50(); virtual void vfn_0x48(); virtual void vfn_0x4c_006ECC50();
	virtual void vfn_0x50_006ECC50(); virtual void vfn_0x54_006ECC50(); virtual void vfn_0x58(); virtual void vfn_0x5c_006ECC50(); virtual void vfn_0x60_006ECC50();
	virtual void vfn_0x64_006ECC50(); virtual void vfn_0x68_006ECC50(); virtual void vfn_0x6c_006ECC50(); virtual void vfn_0x70_006ECC50(); virtual void vfn_0x74_006ECC50();
	virtual void vfn_0x78_006ECC50(); virtual void vfn_0x7c_006ECC50(); virtual void vfn_0x80_006ECC50(); virtual void vfn_0x84_006ECC50(); virtual void vfn_0x88_006ECC50();
	virtual void vfn_0x8c_006ECC50(); virtual void vfn_0x90_006ECC50();
	virtual bool vfn_0x94_006ECC50(int x, int z);
	char pad_0x04[0x0c - 0x04];
	bool enabled;                                     // +0x0c
	char pad_0x0d[0x18 - 0x0d];
	cISTETerrain_006ECC50 *terrain;                            // +0x18
	char pad_0x1c[0x68 - 0x1c];
	int consumerCount;                                // +0x68
	char pad_0x6c[8];
	int totalConsumed;                                // +0x74
	__int64 totalLineCost;                            // +0x78
	char pad_0x80[4];
	std::vector<std::vector<short> > consumption;     // +0x84
	char pad_0x90[0x298 - 0x90];
	std::list<tPowerSource_006ECC50> powerSources;             // +0x298, push_back 0x6EC530
	std::vector<cIPowerLineOccupant_006ECC50 *> powerLines;    // +0x29c, push_back 0x7EBD30
	char pad_0x2a8[0x2b8 - 0x2a8];
	int powerLineCount;                               // +0x2b8
	char pad_0x2bc[0x2dc - 0x2bc];
	int powerSourceCount;                             // +0x2dc
	int powerSourceCountByType[22];                   // +0x2e0
	bool dirty;                                       // +0x338

	void ExpandCells_006ECC50(tCellRect_006ECC50 *cells);               // 0x6EAE20
	void MarkCells_006ECC50(const tCellRect_006ECC50 *cells);           // 0x6EAFD0
	void DoOccupantInserted(cISC4Occupant_006ECC50 *occupant);
};
#pragma pack(pop)

#pragma code_seg(".text$006ECC50")
void cSC4PowerSimulator_006ECC50::DoOccupantInserted(cISC4Occupant_006ECC50 *occupant)
{
	if (!enabled)
		return;
	uint32_t type = occupant->GetType();
	tCellRect_006ECC50 cells;
	if (type == 0x2890d4de)
	{
		cIPowerLineOccupant_006ECC50 *line;
		if (occupant->QueryInterface(0xa8c86142, (void **)&line))
		{
			if (!line->vfn_0x34())
			{
				int x, z;
				line->GetCell(&x, &z);
				cells.SetCell(x, z);
				ExpandCells_006ECC50(&cells);
				MarkCells_006ECC50(&cells);
				powerLines.push_back(line);
				++powerLineCount;
				cISCPropertyHolder_006ECC50 *properties = occupant->AsPropertyHolder();
				__int64 cost = 0;
				ReadInt64_006ECC50(properties, 0x09132de8, &cost);
				totalLineCost += cost;
				dirty = true;
			}
			else
				line->Release();
		}
	}
	else if (type == 0x0990b2ea)
	{
		cIPowerPoleOccupant_006ECC50 *pole;
		if (occupant->QueryInterface(0xc98f3b24, (void **)&pole))
		{
			if (!pole->vfn_0x18())
			{
				int x, z;
				pole->GetCell(&x, &z);
				cells.SetCell(x, z);
				ExpandCells_006ECC50(&cells);
				MarkCells_006ECC50(&cells);
				dirty = true;
			}
			pole->Release();
		}
	}
	else if (type == 0xc772bf98)
	{
		cISC4NetworkOccupant_006ECC50 *network = 0;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network))
		{
			if (!network->HasNetworkFlag(0x80000000) && network->HasNetworkFlag(0x40000))
			{
				int x, z;
				network->GetOccupiedCell(&x, &z);
				cells.SetCell(x, z);
				MarkCells_006ECC50(&cells);
				dirty = true;
			}
			network->Release();
		}
	}
	else if (type == 0x278128a0)
	{
		cS3DBoundingBox_006ECC50 box;
		cISCPropertyHolder_006ECC50 *properties = occupant->AsPropertyHolder();
		occupant->GetBoundingBox(&box.minimum, &box.maximum);
		float centerZ = (box.minimum.z + box.maximum.z) * 0.5f;
		float centerX = (box.minimum.x + box.maximum.x) * 0.5f;
		int x = (int)(centerX / terrain->GetCellSizeX());
		int z = (int)(centerZ / terrain->GetCellSizeZ());
		occupant->GetBoundingCityCells(&cells);
		ExpandCells_006ECC50(&cells);
		MarkCells_006ECC50(&cells);

		uint32_t consumed = 0;
		uint32_t produced = 0;
		ReadUint32_006ECC50(properties, 0x27812854, &consumed);
		ReadUint32_006ECC50(properties, 0x27812852, &produced);
		if (consumed > 0 && consumed > produced)
		{
			consumption[x][z] += (short)consumed;
			if (consumed > 0)
			{
				++consumerCount;
				totalConsumed += consumed;
				if (vfn_0x94_006ECC50(x, z))
				{
					cISC4Lot_006ECC50 *lot = gLotManager_006ECC50->GetOccupantLot(occupant);
					if (lot)
						lot->vfn_0x10c(1);
				}
			}
		}
		if (produced > 0 && produced > consumed)
		{
			int sourceType = 0;
			ReadInt32_006ECC50(properties, 0x27812853, &sourceType);
			{
				tPowerSource_006ECC50 source;
				source.occupant = occupant;
				source.f0x00 = 0.0f;
				occupant->AddRef();
				powerSources.push_back(source);
			}
			++powerSourceCount;
			++powerSourceCountByType[sourceType];
			dirty = true;

			{
				tMonthlyCost_006ECC50 cost;
				cISC4BudgetSimulator_006ECC50 *budget = gBudgetSimulator_006ECC50;
				cISC4BuildingOccupant_006ECC50 *building;
				if (budget->GetBudgetItemForPurpose(properties, 0xca58e540, &cost) && occupant->QueryInterface(0x87dda3a9, (void **)&building))
				{
					cISC4DepartmentBudget_006ECC50 *department = budget->GetDepartment(cost.departmentId);
					if (cost.lineItemId == 0)
					{
						cost.lineItemId = building->GetBuildingType();
						budget->vfn_0xd0(properties, cost.purposeId, cost.lineItemId);
					}
					if (cost.lineItemId != 0)
					{
						cISC4LineItem_006ECC50 *item = department->GetLineItem(cost.lineItemId);
						if (!item)
						{
							item = department->CreateLineItemForBuildingType(cost.lineItemId, 1);
							item->vfn_0x48(2, 1);
						}
						department->vfn_0x58(properties, 0xca58e540);
						item->SetSecondaryInfoField(item->GetSecondaryInfoField() + 1);
						WriteInt64_006ECC50(properties, 0x2a58d350, cost.cost);
					}
					building->Release();
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
