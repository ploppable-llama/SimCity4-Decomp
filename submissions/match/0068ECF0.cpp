//@@block 0068ECF0
// cSC4AuraSimulator: adds (or takes back) the aura an occupant spreads over the simulator's grids.
#include <map>
#include <vector>

typedef unsigned int uint32_t;

struct cS3DVector3 { float x, y, z; };
struct cCellRect { int left, top, right, bottom; };

class cIGZVariant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19C();
	virtual void vfn_0x1A0();
	virtual const int *RefSint32();   // +0x1A4
};
class cISCProperty
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();   // +0x14
};
class cISCPropertyHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id);   // +0x24
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual uint32_t GetOccupantType();   // +0x1C
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(cCellRect *bounds);   // +0x38
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool unknown);   // +0x18
};
extern cISC4LotManager *gLotManager;   // 0xB43D08
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual float GetCellSizeX();   // +0x16C
	virtual float GetCellSizeZ();   // +0x170
	virtual int GetCellCountX();   // +0x174
	virtual int GetCellCountZ();   // +0x178
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17C
};
struct BuildingFunding
{
	BuildingFunding() : fraction(0.0f) {}
	uint32_t department;
	char pad_0x04[0x18];
	float fraction;   // +0x1C
};
class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual bool GetBuildingFunding(cISCPropertyHolder *building, uint32_t line, BuildingFunding &funding);   // +0xCC
};
extern cISC4BudgetSimulator *gBudgetSimulator;   // 0xB43D64

template <class T>
class cISC4SimGrid
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual bool Init();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetID(uint32_t id);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void SetCitySize(int size);   // +0x24
	virtual int GetCellSize();   // +0x28
	virtual int GetCellShift();   // +0x2C
	virtual int GetCellCountX();   // +0x30
	virtual int GetCellCountZ();   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual std::vector<std::vector<T> > *GetGrid();   // +0x60
};
void *AllocateObject(size_t size);   // 0x005E55E0
class cSC4SimGridSint16 : public cISC4SimGrid<short>
{
public:
	cSC4SimGridSint16(uint32_t classID);   // 0x0045E410
	void *operator new(size_t size) { return AllocateObject(size); }

private:
	char pad_0x04[0x40];
};

// add a cone of the given height and radius to a grid
void AddCone(std::vector<std::vector<short> > *grid, int cellCountX, int cellCountZ, int x, int z, float radius, float height, float edge);   // 0x005E4500
void AddCone(std::vector<std::vector<char> > *grid, int cellCountX, int cellCountZ, int x, int z, float radius, float height, float edge);    // 0x005E4130

class cSC4AuraSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void AddTransientAura(float x, float z, int kind);   // +0x18
	void UpdateOccupantAura(cISC4Occupant *occupant, bool added);
	
	private:
	char pad_0x04[0x2c];
	cISC4City *mCity;                         // +0x30
	char pad_0x34[8];
	int mCitySize;                                            // +0x3C
	char pad_0x40[0x10];
	cISC4SimGrid<char> *mLandmarkAura;       // +0x50
	cISC4SimGrid<short> *mGrid_0x54;         // +0x54
	cISC4SimGrid<short> *mGrid_0x58;                          // +0x58
	std::map<uint32_t, cISC4SimGrid<short> *> mDepartmentGrids;   // +0x5C
};

#pragma code_seg(".text$0068ECF0")
void cSC4AuraSimulator::UpdateOccupantAura(cISC4Occupant *occupant, bool added)
{
	if (added && occupant->GetOccupantType() == 0xc772bf98)
	{
		cS3DVector3 position;
		occupant->GetPosition(&position);
		AddTransientAura(position.x, position.z, 3);
	}
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	cISCProperty *auraProperty = properties->GetProperty(0x27812850);
	cISCProperty *departmentProperty = properties->GetProperty(0x2781284f);
	if (auraProperty || departmentProperty)
	{
		cS3DVector3 position;
		occupant->GetPosition(&position);
		int cellX, cellZ;
		mCity->PositionToCell(position.x, position.z, &cellX, &cellZ);
		cISC4Lot *lot = gLotManager->GetLot(cellX, cellZ, false);
		if (lot)
		{
			// the middle of the lot; of two middle cells the one nearer to the occupant
			cCellRect bounds;
			lot->GetBounds(&bounds);
			int width = bounds.right - bounds.left + 1;
			if (width % 2 == 1)
				cellX = width / 2 + bounds.left;
			else
			{
				float cellSize = mCity->GetCellSizeX();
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
				float cellSize = mCity->GetCellSizeZ();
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
			radius /= mGrid_0x54->GetCellSize();
			int shift = mGrid_0x54->GetCellShift();
			// both cells are shifted ahead of the arguments, here and for the department grid below
			int x = cellX >> shift;
			int z = cellZ >> shift;
			AddCone(mGrid_0x54->GetGrid(), mGrid_0x54->GetCellCountX(), mGrid_0x54->GetCellCountZ(),
				x, z, radius, (float)height, 0.0f);
		}
		if (departmentProperty)
		{
			const int *values = departmentProperty->GetPropertyValue()->RefSint32();
			float height = (float)(added ? values[0] : -values[0]);
			float radius = (float)values[1];
			uint32_t department = 0;
			BuildingFunding funding;
			if (gBudgetSimulator->GetBuildingFunding(properties, 0xaa59670c, funding))
				department = funding.department;
			std::map<uint32_t, cISC4SimGrid<short> *>::iterator it = mDepartmentGrids.find(department);
			cISC4SimGrid<short> *grid;
			if (it == mDepartmentGrids.end())
			{
				// leaves without comparing the iterator again (0x0068EFF2)
				if (!added)
					goto departmentDone;
				grid = new cSC4SimGridSint16(0x49b9e600);
				grid->AddRef();
				grid->Init();
				grid->SetCitySize(mCitySize);
				grid->SetID(department);
				mDepartmentGrids[department] = grid;
			}
			else
				grid = (*it).second;
			radius /= grid->GetCellSize();
			int shift = grid->GetCellShift();
			int x = cellX >> shift;
			int z = cellZ >> shift;
			AddCone(grid->GetGrid(), grid->GetCellCountX(), grid->GetCellCountZ(),
				x, z, radius, height, 0.0f);
		}
	}
departmentDone:
	cISCProperty *landmarkProperty = properties->GetProperty(0xca5b9305);
	if (landmarkProperty)
	{
		const int *values = landmarkProperty->GetPropertyValue()->RefSint32();
		int height = added ? values[0] : -values[0];
		float radius = (float)values[1];
		radius /= mLandmarkAura->GetCellSize();
		cS3DVector3 position;
		occupant->GetPosition(&position);
		int cellX, cellZ;
		mLandmarkAura->PositionToCell(position.x, position.z, &cellX, &cellZ);
		AddCone(mLandmarkAura->GetGrid(), mLandmarkAura->GetCellCountX(), mLandmarkAura->GetCellCountZ(),
			cellX, cellZ, radius, (float)height, 0.0f);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
