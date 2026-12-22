#include <algorithm>
#include <hash_map>
#include <hash_set>
#include <list>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct cSC4Cell
{
	cSC4Cell() {}
	cSC4Cell(uint16_t cellX, uint16_t cellZ) : x(cellX), z(cellZ) {}
	cSC4Cell(const cSC4Cell &other) : x(other.x), z(other.z) {}
	uint16_t x, z;
};
inline bool operator==(const cSC4Cell &a, const cSC4Cell &b) { return a.x == b.x && a.z == b.z; }
struct tCellHash { size_t operator()(const cSC4Cell &cell) const { return (static_cast<uint32_t>(cell.z) << 16) | cell.x; } };

template <class T> struct SC4Rect { T left, top, right, bottom; };

class cISTETerrainDecal
{
public:
	virtual void vfn_0x00() = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0c(int) = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30(int, const SC4Rect<float> &area, int) = 0;
};

// Holds one reference to an interface.
template <class T> class cHeldRef
{
public:
	cHeldRef() : object(0) {}
	cHeldRef(const cHeldRef &other) : object(other.object)
	{
		if (object)
			object->AddRef();
	}
	~cHeldRef()
	{
		if (object)
			object->Release();
	}
	T *operator->() const { return object; }
	// for an out parameter: releases the current object first
	T **AsOutParam()
	{
		if (object)
		{
			T *old = object;
			object = 0;
			old->Release();
		}
		return &object;
	}

private:
	T *object;
};

typedef std::hash_set<cSC4Cell, tCellHash> tCellSet;
typedef std::hash_map<cSC4Cell, cHeldRef<cISTETerrainDecal>, tCellHash> tCellDecalMap;
typedef std::list<cSC4Cell> tCellList;

class cSC4Situation
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual int GetTargetType() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual const SC4Rect<uint16_t> *GetTargetArea() = 0;
	virtual const tCellList &GetTargetCells() = 0;
};
class cISC4City
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0;
	virtual void vfn_0xc8() = 0;
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual void vfn_0xd4() = 0;
	virtual void vfn_0xd8() = 0;
	virtual void vfn_0xdc() = 0;
	virtual void vfn_0xe0() = 0;
	virtual void vfn_0xe4() = 0;
	virtual void vfn_0xe8() = 0;
	virtual void vfn_0xec() = 0;
	virtual void vfn_0xf0() = 0;
	virtual void vfn_0xf4() = 0;
	virtual void vfn_0xf8() = 0;
	virtual void vfn_0xfc() = 0;
	virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0;
	virtual void vfn_0x108() = 0;
	virtual void vfn_0x10c() = 0;
	virtual void vfn_0x110() = 0;
	virtual void vfn_0x114() = 0;
	virtual void vfn_0x118() = 0;
	virtual void vfn_0x11c() = 0;
	virtual void vfn_0x120() = 0;
	virtual void vfn_0x124() = 0;
	virtual void vfn_0x128() = 0;
	virtual void vfn_0x12c() = 0;
	virtual void vfn_0x130() = 0;
	virtual void vfn_0x134() = 0;
	virtual void vfn_0x138() = 0;
	virtual void vfn_0x13c() = 0;
	virtual void vfn_0x140() = 0;
	virtual void vfn_0x144() = 0;
	virtual void vfn_0x148() = 0;
	virtual void vfn_0x14c() = 0;
	virtual void vfn_0x150() = 0;
	virtual void vfn_0x154() = 0;
	virtual void vfn_0x158() = 0;
	virtual void vfn_0x15c() = 0;
	virtual void vfn_0x160() = 0;
	virtual void vfn_0x164() = 0;
	virtual void vfn_0x168() = 0;
	virtual void vfn_0x16c() = 0;
	virtual void vfn_0x170() = 0;
	virtual int CellCountX() = 0;
	virtual int CellCountZ() = 0;
};
class cDecalFactory
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual bool CreateDecal(uint32_t textureId, cISTETerrainDecal **decal) = 0;
};

extern cISC4City *gCity;                  // 0x00B43CEC
extern cDecalFactory *gDecalFactory;      // 0x00B43D1C
extern uint32_t gTargetDecalId;           // 0x00B09AE0
extern uint32_t gAreaTargetDecalId;       // 0x00B09AE8

class cSC4CitySituationManager
{
public:
	bool RebuildTargetCoverage();
	void InitLotCoverageCells();          // 0x005299C0
	void InitNetworkCoverageCells();      // 0x00529680
	void InitZoneCoverageCells();         // 0x0052B450
	void UpdateTargetMarker();            // 0x00529560

	char pad_0x000[0x9f4];
	cSC4Situation *situation;             // +0x9f4
	char pad_0x9f8[0x54];
	void *trackedObject;                  // +0xa4c
	char pad_0xa50[0x58];
	tCellSet coverageCells;               // +0xaa8
	uint32_t treatedCellCount;            // +0xabc
	uint32_t coverageCellCount;           // +0xac0
	tCellDecalMap cellDecals;             // +0xac4
	cSC4Cell coverageCenter;              // +0xad8
};

#pragma code_seg(".text$0052C4E0")
bool cSC4CitySituationManager::RebuildTargetCoverage()
{
	coverageCells.clear();
	if (situation && trackedObject)
	{
		switch (situation->GetTargetType())
		{
		case 2:
			InitLotCoverageCells();
			break;
		case 3:
			InitNetworkCoverageCells();
			break;
		case 4:
			{
				SC4Rect<uint16_t> area = *situation->GetTargetArea();
				for (uint16_t x = area.left; x <= area.right; ++x)
					for (uint16_t z = area.top; z <= area.bottom; ++z)
						coverageCells.insert(cSC4Cell(x, z));
			}
			break;
		case 7:
			{
				int centerX = gCity->CellCountX() / 2;
				int centerZ = gCity->CellCountZ() / 2;
				coverageCells.clear();
				const tCellList &cells = situation->GetTargetCells();
				for (tCellList::const_iterator it = cells.begin(), end = cells.end(); it != end; ++it)
				{
					cSC4Cell cell;
					cell.z = it->z + centerZ;
					cell.x = it->x + centerX;
					if (!coverageCells.count(cell))
						coverageCells.insert(cell);
				}
			}
			break;
		case 1:
		case 5:
		case 6:
			InitZoneCoverageCells();
			break;
		}

		coverageCellCount = coverageCells.size();
		treatedCellCount = 0;
		if (coverageCellCount > 0)
		{
			cDecalFactory *factory = gDecalFactory;
			if (factory)
			{
				cHeldRef<cISTETerrainDecal> decal;
				tCellSet::iterator it = coverageCells.begin();
				SC4Rect<long> bounds;
				bounds.left = bounds.right = it->x;
				bounds.top = bounds.bottom = it->z;
				for (it = coverageCells.begin(); it != coverageCells.end(); ++it)
				{
					bounds.left = std::min<int>(bounds.left, it->x);
					bounds.right = std::max<int>(bounds.right, it->x);
					bounds.top = std::min<int>(bounds.top, it->z);
					bounds.bottom = std::min<int>(bounds.bottom, it->z);   // the original takes the minimum here too
					uint32_t textureId = situation->GetTargetType() == 6 ? gAreaTargetDecalId : gTargetDecalId;
					if (factory->CreateDecal(textureId, decal.AsOutParam()))
					{
						SC4Rect<int> cellArea;
						cellArea.left = it->x;
						cellArea.right = cellArea.left + 1;
						cellArea.top = it->z;
						cellArea.bottom = cellArea.top + 1;
						SC4Rect<float> area = { (float)cellArea.left, (float)cellArea.top, (float)cellArea.right, (float)cellArea.bottom };
						decal->vfn_0x30(12, area, 4);
						decal->vfn_0x0c(0);
						cellDecals.insert(tCellDecalMap::value_type(*it, decal));
					}
				}
				coverageCenter.x = bounds.left + (bounds.right - bounds.left) / 2;
				coverageCenter.z = bounds.top + (bounds.bottom - bounds.top) / 2;
				UpdateTargetMarker();
			}
		}
		return coverageCellCount > 0;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0052C4E0
