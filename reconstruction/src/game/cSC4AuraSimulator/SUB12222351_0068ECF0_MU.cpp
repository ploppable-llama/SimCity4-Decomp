//@@block 0068ECF0
// cSC4AuraSimulator_0068ECF0: adds (or takes back) the aura an occupant spreads over the simulator's grids.
#include <map>
#include <vector>

typedef unsigned int uint32_t;

struct cS3DVector3_0068ECF0 { float x, y, z; };
struct cCellRect_0068ECF0 { int left, top, right, bottom; };

class cIGZVariant
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0(); virtual void vfn_0x18_0068ECF0(); virtual void vfn_0x1C_0068ECF0();
	virtual void vfn_0x20_0068ECF0(); virtual void vfn_0x24_0068ECF0(); virtual void vfn_0x28_0068ECF0(); virtual void vfn_0x2C_0068ECF0();
	virtual void vfn_0x30_0068ECF0(); virtual void vfn_0x34_0068ECF0(); virtual void vfn_0x38_0068ECF0(); virtual void vfn_0x3C_0068ECF0();
	virtual void vfn_0x40_0068ECF0(); virtual void vfn_0x44_0068ECF0(); virtual void vfn_0x48_0068ECF0(); virtual void vfn_0x4C_0068ECF0();
	virtual void vfn_0x50_0068ECF0(); virtual void vfn_0x54_0068ECF0(); virtual void vfn_0x58_0068ECF0(); virtual void vfn_0x5C_0068ECF0();
	virtual void vfn_0x60_0068ECF0(); virtual void vfn_0x64_0068ECF0(); virtual void vfn_0x68_0068ECF0(); virtual void vfn_0x6C_0068ECF0();
	virtual void vfn_0x70_0068ECF0(); virtual void vfn_0x74_0068ECF0(); virtual void vfn_0x78_0068ECF0(); virtual void vfn_0x7C_0068ECF0();
	virtual void vfn_0x80_0068ECF0(); virtual void vfn_0x84_0068ECF0(); virtual void vfn_0x88_0068ECF0(); virtual void vfn_0x8C_0068ECF0();
	virtual void vfn_0x90_0068ECF0(); virtual void vfn_0x94_0068ECF0(); virtual void vfn_0x98_0068ECF0(); virtual void vfn_0x9C_0068ECF0();
	virtual void vfn_0xA0_0068ECF0(); virtual void vfn_0xA4_0068ECF0(); virtual void vfn_0xA8_0068ECF0(); virtual void vfn_0xAC_0068ECF0();
	virtual void vfn_0xB0_0068ECF0(); virtual void vfn_0xB4_0068ECF0(); virtual void vfn_0xB8_0068ECF0(); virtual void vfn_0xBC_0068ECF0();
	virtual void vfn_0xC0_0068ECF0(); virtual void vfn_0xC4_0068ECF0(); virtual void vfn_0xC8_0068ECF0(); virtual void vfn_0xCC_0068ECF0();
	virtual void vfn_0xD0_0068ECF0(); virtual void vfn_0xD4_0068ECF0(); virtual void vfn_0xD8_0068ECF0(); virtual void vfn_0xDC_0068ECF0();
	virtual void vfn_0xE0_0068ECF0(); virtual void vfn_0xE4_0068ECF0(); virtual void vfn_0xE8_0068ECF0(); virtual void vfn_0xEC_0068ECF0();
	virtual void vfn_0xF0_0068ECF0(); virtual void vfn_0xF4_0068ECF0(); virtual void vfn_0xF8_0068ECF0(); virtual void vfn_0xFC_0068ECF0();
	virtual void vfn_0x100_0068ECF0(); virtual void vfn_0x104_0068ECF0(); virtual void vfn_0x108_0068ECF0(); virtual void vfn_0x10C_0068ECF0();
	virtual void vfn_0x110_0068ECF0(); virtual void vfn_0x114_0068ECF0(); virtual void vfn_0x118_0068ECF0(); virtual void vfn_0x11C_0068ECF0();
	virtual void vfn_0x120_0068ECF0(); virtual void vfn_0x124_0068ECF0(); virtual void vfn_0x128_0068ECF0(); virtual void vfn_0x12C_0068ECF0();
	virtual void vfn_0x130_0068ECF0(); virtual void vfn_0x134_0068ECF0(); virtual void vfn_0x138_0068ECF0(); virtual void vfn_0x13C_0068ECF0();
	virtual void vfn_0x140_0068ECF0(); virtual void vfn_0x144_0068ECF0(); virtual void vfn_0x148_0068ECF0(); virtual void vfn_0x14C_0068ECF0();
	virtual void vfn_0x150_0068ECF0(); virtual void vfn_0x154_0068ECF0(); virtual void vfn_0x158_0068ECF0(); virtual void vfn_0x15C_0068ECF0();
	virtual void vfn_0x160_0068ECF0(); virtual void vfn_0x164_0068ECF0(); virtual void vfn_0x168_0068ECF0(); virtual void vfn_0x16C_0068ECF0();
	virtual void vfn_0x170_0068ECF0(); virtual void vfn_0x174_0068ECF0(); virtual void vfn_0x178_0068ECF0(); virtual void vfn_0x17C_0068ECF0();
	virtual void vfn_0x180_0068ECF0(); virtual void vfn_0x184_0068ECF0(); virtual void vfn_0x188_0068ECF0(); virtual void vfn_0x18C_0068ECF0();
	virtual void vfn_0x190_0068ECF0(); virtual void vfn_0x194_0068ECF0(); virtual void vfn_0x198_0068ECF0(); virtual void vfn_0x19C_0068ECF0();
	virtual void vfn_0x1A0_0068ECF0();
	virtual const int *RefSint32();   // +0x1A4
};
class cISCProperty_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0();
	virtual cIGZVariant *GetPropertyValue();   // +0x14
};
class cISCPropertyHolder_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0(); virtual void vfn_0x18_0068ECF0(); virtual void vfn_0x1C_0068ECF0();
	virtual void vfn_0x20_0068ECF0();
	virtual cISCProperty_0068ECF0 *GetProperty(uint32_t id);   // +0x24
};
class cISC4Occupant_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0();
	virtual cISCPropertyHolder_0068ECF0 *AsPropertyHolder();   // +0x18
	virtual uint32_t GetType();   // +0x1C
	virtual void GetPosition(cS3DVector3_0068ECF0 *position);   // +0x20
};
class cISC4Lot_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0(); virtual void vfn_0x18_0068ECF0(); virtual void vfn_0x1C_0068ECF0();
	virtual void vfn_0x20_0068ECF0(); virtual void vfn_0x24_0068ECF0(); virtual void vfn_0x28_0068ECF0(); virtual void vfn_0x2C_0068ECF0();
	virtual void vfn_0x30_0068ECF0(); virtual void vfn_0x34_0068ECF0();
	virtual void GetBoundingRect(cCellRect_0068ECF0 *bounds);   // +0x38
};
class cISC4LotManager_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0();
	virtual cISC4Lot_0068ECF0 *GetLot(int x, int z, bool unknown);   // +0x18
};
extern cISC4LotManager_0068ECF0 *gLotManager_0068ECF0;   // 0xB43D08
class cISC4City_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0(); virtual void vfn_0x18_0068ECF0(); virtual void vfn_0x1C_0068ECF0();
	virtual void vfn_0x20_0068ECF0(); virtual void vfn_0x24_0068ECF0(); virtual void vfn_0x28_0068ECF0(); virtual void vfn_0x2C_0068ECF0();
	virtual void vfn_0x30_0068ECF0(); virtual void vfn_0x34_0068ECF0(); virtual void vfn_0x38_0068ECF0(); virtual void vfn_0x3C_0068ECF0();
	virtual void vfn_0x40_0068ECF0(); virtual void vfn_0x44_0068ECF0(); virtual void vfn_0x48_0068ECF0(); virtual void vfn_0x4C_0068ECF0();
	virtual void vfn_0x50_0068ECF0(); virtual void vfn_0x54_0068ECF0(); virtual void vfn_0x58_0068ECF0(); virtual void vfn_0x5C_0068ECF0();
	virtual void vfn_0x60_0068ECF0(); virtual void vfn_0x64_0068ECF0(); virtual void vfn_0x68_0068ECF0(); virtual void vfn_0x6C_0068ECF0();
	virtual void vfn_0x70_0068ECF0(); virtual void vfn_0x74_0068ECF0(); virtual void vfn_0x78_0068ECF0(); virtual void vfn_0x7C_0068ECF0();
	virtual void vfn_0x80_0068ECF0(); virtual void vfn_0x84_0068ECF0(); virtual void vfn_0x88_0068ECF0(); virtual void vfn_0x8C_0068ECF0();
	virtual void vfn_0x90_0068ECF0(); virtual void vfn_0x94_0068ECF0(); virtual void vfn_0x98_0068ECF0(); virtual void vfn_0x9C_0068ECF0();
	virtual void vfn_0xA0_0068ECF0(); virtual void vfn_0xA4_0068ECF0(); virtual void vfn_0xA8_0068ECF0(); virtual void vfn_0xAC_0068ECF0();
	virtual void vfn_0xB0_0068ECF0(); virtual void vfn_0xB4_0068ECF0(); virtual void vfn_0xB8_0068ECF0(); virtual void vfn_0xBC_0068ECF0();
	virtual void vfn_0xC0_0068ECF0(); virtual void vfn_0xC4_0068ECF0(); virtual void vfn_0xC8_0068ECF0(); virtual void vfn_0xCC_0068ECF0();
	virtual void vfn_0xD0_0068ECF0(); virtual void vfn_0xD4_0068ECF0(); virtual void vfn_0xD8_0068ECF0(); virtual void vfn_0xDC_0068ECF0();
	virtual void vfn_0xE0_0068ECF0(); virtual void vfn_0xE4_0068ECF0(); virtual void vfn_0xE8_0068ECF0(); virtual void vfn_0xEC_0068ECF0();
	virtual void vfn_0xF0_0068ECF0(); virtual void vfn_0xF4_0068ECF0(); virtual void vfn_0xF8_0068ECF0(); virtual void vfn_0xFC_0068ECF0();
	virtual void vfn_0x100_0068ECF0(); virtual void vfn_0x104_0068ECF0(); virtual void vfn_0x108_0068ECF0(); virtual void vfn_0x10C_0068ECF0();
	virtual void vfn_0x110_0068ECF0(); virtual void vfn_0x114_0068ECF0(); virtual void vfn_0x118_0068ECF0(); virtual void vfn_0x11C_0068ECF0();
	virtual void vfn_0x120_0068ECF0(); virtual void vfn_0x124_0068ECF0(); virtual void vfn_0x128_0068ECF0(); virtual void vfn_0x12C_0068ECF0();
	virtual void vfn_0x130_0068ECF0(); virtual void vfn_0x134_0068ECF0(); virtual void vfn_0x138_0068ECF0(); virtual void vfn_0x13C_0068ECF0();
	virtual void vfn_0x140_0068ECF0(); virtual void vfn_0x144_0068ECF0(); virtual void vfn_0x148_0068ECF0(); virtual void vfn_0x14C_0068ECF0();
	virtual void vfn_0x150_0068ECF0(); virtual void vfn_0x154_0068ECF0(); virtual void vfn_0x158_0068ECF0(); virtual void vfn_0x15C_0068ECF0();
	virtual void vfn_0x160_0068ECF0(); virtual void vfn_0x164_0068ECF0(); virtual void vfn_0x168_0068ECF0();
	virtual float CellWidthX();   // +0x16C
	virtual float CellWidthZ();   // +0x170
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17C
};
struct BuildingFunding_0068ECF0
{
	BuildingFunding_0068ECF0() : fraction_0068ECF0(0.0f) {}
	uint32_t department;
	char pad_0x04[0x18];
	float fraction_0068ECF0;   // +0x1C
};
class cISC4BudgetSimulator_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0(); virtual void vfn_0x18_0068ECF0(); virtual void vfn_0x1C_0068ECF0();
	virtual void vfn_0x20_0068ECF0(); virtual void vfn_0x24_0068ECF0(); virtual void vfn_0x28_0068ECF0(); virtual void vfn_0x2C_0068ECF0();
	virtual void vfn_0x30_0068ECF0(); virtual void vfn_0x34_0068ECF0(); virtual void vfn_0x38_0068ECF0(); virtual void vfn_0x3C_0068ECF0();
	virtual void vfn_0x40_0068ECF0(); virtual void vfn_0x44_0068ECF0(); virtual void vfn_0x48_0068ECF0(); virtual void vfn_0x4C_0068ECF0();
	virtual void vfn_0x50_0068ECF0(); virtual void vfn_0x54_0068ECF0(); virtual void vfn_0x58_0068ECF0(); virtual void vfn_0x5C_0068ECF0();
	virtual void vfn_0x60_0068ECF0(); virtual void vfn_0x64_0068ECF0(); virtual void vfn_0x68_0068ECF0(); virtual void vfn_0x6C_0068ECF0();
	virtual void vfn_0x70_0068ECF0(); virtual void vfn_0x74_0068ECF0(); virtual void vfn_0x78_0068ECF0(); virtual void vfn_0x7C_0068ECF0();
	virtual void vfn_0x80_0068ECF0(); virtual void vfn_0x84_0068ECF0(); virtual void vfn_0x88_0068ECF0(); virtual void vfn_0x8C_0068ECF0();
	virtual void vfn_0x90_0068ECF0(); virtual void vfn_0x94_0068ECF0(); virtual void vfn_0x98_0068ECF0(); virtual void vfn_0x9C_0068ECF0();
	virtual void vfn_0xA0_0068ECF0(); virtual void vfn_0xA4_0068ECF0(); virtual void vfn_0xA8_0068ECF0(); virtual void vfn_0xAC_0068ECF0();
	virtual void vfn_0xB0_0068ECF0(); virtual void vfn_0xB4_0068ECF0(); virtual void vfn_0xB8_0068ECF0(); virtual void vfn_0xBC_0068ECF0();
	virtual void vfn_0xC0_0068ECF0(); virtual void vfn_0xC4_0068ECF0(); virtual void vfn_0xC8_0068ECF0();
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder_0068ECF0 *building, uint32_t line, BuildingFunding_0068ECF0 &funding);   // +0xCC
};
extern cISC4BudgetSimulator_0068ECF0 *gBudgetSimulator_0068ECF0;   // 0xB43D64

template <class T>
class cISC4SimGrid_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual bool Init();   // +0x0C
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0();
	virtual void SetInstanceID(uint32_t id);   // +0x18
	virtual void vfn_0x1C_0068ECF0(); virtual void vfn_0x20_0068ECF0();
	virtual void SetTractSize(int size);   // +0x24
	virtual int GetTractSize();   // +0x28
	virtual int GetTractShift();   // +0x2C
	virtual int GetTractCountX();   // +0x30
	virtual int GetTractCountZ();   // +0x34
	virtual void vfn_0x38_0068ECF0(); virtual void vfn_0x3C_0068ECF0(); virtual void vfn_0x40_0068ECF0(); virtual void vfn_0x44_0068ECF0();
	virtual void vfn_0x48_0068ECF0();
	virtual void PositionToTract(float x, float z, int *cellX, int *cellZ);   // +0x4C
	virtual void vfn_0x50_0068ECF0(); virtual void vfn_0x54_0068ECF0(); virtual void vfn_0x58_0068ECF0(); virtual void vfn_0x5C_0068ECF0();
	virtual std::vector<std::vector<T> > *GetGrid();   // +0x60
};
void *AllocateObject_0068ECF0(size_t size);   // 0x005E55E0
class cSC4SimGridSint16_0068ECF0 : public cISC4SimGrid_0068ECF0<short>
{
public:
	cSC4SimGridSint16_0068ECF0(uint32_t classID);   // 0x0045E410
	void *operator new(size_t size) { return AllocateObject_0068ECF0(size); }

private:
	char pad_0x04[0x40];
};

// add a cone of the given height and radius to a grid
void AddCone_0068ECF0(std::vector<std::vector<short> > *grid, int cellCountX, int cellCountZ, int x, int z, float radius, float height, float edge);   // 0x005E4500
void AddCone_0068ECF0(std::vector<std::vector<char> > *grid, int cellCountX, int cellCountZ, int x, int z, float radius, float height, float edge);    // 0x005E4130

class cSC4AuraSimulator_0068ECF0
{
public:
	virtual void vfn_0x00_0068ECF0(); virtual void vfn_0x04_0068ECF0(); virtual void vfn_0x08_0068ECF0(); virtual void vfn_0x0C_0068ECF0();
	virtual void vfn_0x10_0068ECF0(); virtual void vfn_0x14_0068ECF0();
	virtual void AddTransientEffect_0068ECF0(float x, float z, int kind);   // +0x18
	void UpdateOccupantAura(cISC4Occupant_0068ECF0 *occupant, bool added);
	
	private:
	char pad_0x04[0x2c];
	cISC4City_0068ECF0 *mCity;                         // +0x30
	char pad_0x34[8];
	int mCitySize;                                            // +0x3C
	char pad_0x40[0x10];
	cISC4SimGrid_0068ECF0<char> *mLandmarkAura;       // +0x50
	cISC4SimGrid_0068ECF0<short> *mGrid_0x54;         // +0x54
	cISC4SimGrid_0068ECF0<short> *mGrid_0x58;                          // +0x58
	std::map<uint32_t, cISC4SimGrid_0068ECF0<short> *> mDepartmentGrids;   // +0x5C
};

#pragma code_seg(".text$0068ECF0")
void cSC4AuraSimulator_0068ECF0::UpdateOccupantAura(cISC4Occupant_0068ECF0 *occupant, bool added)
{
	if (added && occupant->GetType() == 0xc772bf98)
	{
		cS3DVector3_0068ECF0 position;
		occupant->GetPosition(&position);
		AddTransientEffect_0068ECF0(position.x, position.z, 3);
	}
	cISCPropertyHolder_0068ECF0 *properties = occupant->AsPropertyHolder();
	cISCProperty_0068ECF0 *auraProperty = properties->GetProperty(0x27812850);
	cISCProperty_0068ECF0 *departmentProperty = properties->GetProperty(0x2781284f);
	if (auraProperty || departmentProperty)
	{
		cS3DVector3_0068ECF0 position;
		occupant->GetPosition(&position);
		int cellX, cellZ;
		mCity->PositionToCell(position.x, position.z, &cellX, &cellZ);
		cISC4Lot_0068ECF0 *lot = gLotManager_0068ECF0->GetLot(cellX, cellZ, false);
		if (lot)
		{
			// the middle of the lot; of two middle cells the one nearer to the occupant
			cCellRect_0068ECF0 bounds;
			lot->GetBoundingRect(&bounds);
			int width = bounds.right - bounds.left + 1;
			if (width % 2 == 1)
				cellX = width / 2 + bounds.left;
			else
			{
				float cellSize = mCity->CellWidthX();
				float edge = bounds.left * cellSize;
				if (position.x - edge < width * cellSize + edge - position.x)
					cellX = width / 2 + bounds.left - 1;
				else
					cellX = width / 2 + bounds.left;
			}
			int depth = bounds.bottom - bounds.top + 1;
			if (depth % 2 == 1)
				cellZ = depth / 2 + bounds.top;
			else
			{
				float cellSize = mCity->CellWidthZ();
				float edge = bounds.top * cellSize;
				if (position.z - edge < depth * cellSize + edge - position.z)
					cellZ = depth / 2 + bounds.top - 1;
				else
					cellZ = depth / 2 + bounds.top;
			}
		}
		if (auraProperty)
		{
			const int *values = auraProperty->GetPropertyValue()->RefSint32();
			int height = added ? values[0] : -values[0];
			float radius = (float)values[1];
			radius /= mGrid_0x54->GetTractSize();
			int shift = mGrid_0x54->GetTractShift();
			// both cells are shifted ahead of the arguments, here and for the department grid below
			int x = cellX >> shift;
			int z = cellZ >> shift;
			AddCone_0068ECF0(mGrid_0x54->GetGrid(), mGrid_0x54->GetTractCountX(), mGrid_0x54->GetTractCountZ(),
				x, z, radius, (float)height, 0.0f);
		}
		if (departmentProperty)
		{
			const int *values = departmentProperty->GetPropertyValue()->RefSint32();
			float height = (float)(added ? values[0] : -values[0]);
			float radius = (float)values[1];
			uint32_t department = 0;
			BuildingFunding_0068ECF0 funding;
			if (gBudgetSimulator_0068ECF0->GetBudgetItemForPurpose(properties, 0xaa59670c, funding))
				department = funding.department;
			std::map<uint32_t, cISC4SimGrid_0068ECF0<short> *>::iterator it = mDepartmentGrids.find(department);
			cISC4SimGrid_0068ECF0<short> *grid;
			if (it == mDepartmentGrids.end())
			{
				// leaves without comparing the iterator again (0x0068EFF2)
				if (!added)
					goto departmentDone;
				grid = new cSC4SimGridSint16_0068ECF0(0x49b9e600);
				grid->AddRef();
				grid->Init();
				grid->SetTractSize(mCitySize);
				grid->SetInstanceID(department);
				mDepartmentGrids[department] = grid;
			}
			else
				grid = (*it).second;
			radius /= grid->GetTractSize();
			int shift = grid->GetTractShift();
			int x = cellX >> shift;
			int z = cellZ >> shift;
			AddCone_0068ECF0(grid->GetGrid(), grid->GetTractCountX(), grid->GetTractCountZ(),
				x, z, radius, height, 0.0f);
		}
	}
departmentDone:
	cISCProperty_0068ECF0 *landmarkProperty = properties->GetProperty(0xca5b9305);
	if (landmarkProperty)
	{
		const int *values = landmarkProperty->GetPropertyValue()->RefSint32();
		int height = added ? values[0] : -values[0];
		float radius = (float)values[1];
		radius /= mLandmarkAura->GetTractSize();
		cS3DVector3_0068ECF0 position;
		occupant->GetPosition(&position);
		int cellX, cellZ;
		mLandmarkAura->PositionToTract(position.x, position.z, &cellX, &cellZ);
		AddCone_0068ECF0(mLandmarkAura->GetGrid(), mLandmarkAura->GetTractCountX(), mLandmarkAura->GetTractCountZ(),
			cellX, cellZ, radius, (float)height, 0.0f);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
