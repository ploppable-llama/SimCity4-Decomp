//@@block 006BC150
// cSC4LandfillZone: enlarges the zone by a region. The new region covers both, the cell records are
// rebuilt for the new size and the old records are copied back.
#include <vector>
typedef unsigned int uint32_t;

void *GameNew(uint32_t size);                       // 0x5E55E0
void GameDelete(void *p);                           // 0x5E5620

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4AgentServer : public cIGZUnknown         // TODO(names)
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void Remove(cIGZUnknown *agent);        // +0x74
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cISC4AgentServer *vfn_0x8c();           // +0x8c
};

struct cSC4Rect
{
	cSC4Rect() {}
	cSC4Rect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	int left, top, right, bottom;
};

// one bit per cell
class cSC4CellMap
{
public:
	cSC4CellMap(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cSC4CellMap()                          // vtable 0xA86364
	{
		if (mColumns)
		{
			for (uint32_t x = 0; x < mWidth; x++)
				GameDelete(mColumns[x]);
			GameDelete(mColumns);
		}
	}
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const cSC4Rect &bounds, bool fill)
		: mBounds(bounds), mCellMap(bounds.right - bounds.left + 1, bounds.bottom - bounds.top + 1, fill) {}
	void *operator new(size_t size) { return GameNew(size); }
	void operator delete(void *p) { GameDelete(p); }
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left;
		uint32_t row = z - mBounds.top;
		if (column < mCellMap.mWidth && row < mCellMap.mHeight)
			return mCellMap.GetValue(column, row);
		return false;
	}
	void AddCell(int x, int z)
	{
		mCellMap.mColumns[x - mBounds.left][(uint32_t)(z - mBounds.top) >> 5] |= 1 << ((z - mBounds.top) & 31);
	}

	cSC4Rect mBounds;
	cSC4CellMap mCellMap;                           // +0x10
};

struct tCell
{
	int x, z;
};
struct tLandfillCell
{
	tLandfillCell() : isEmpty(true), field_0x0d(false), field_0x10(0), field_0x14(0), field_0x18(0) {}
	virtual ~tLandfillCell() {}                     // vtable 0xAB15DC
	tCell cell;
	bool isEmpty, field_0x0d;
	int field_0x10, field_0x14, field_0x18;
	int sortZ;                                      // +0x1c, TODO(names): starts as z
};

class cSC4LandfillZone
{
public:
	void AddRegionToZone(cSC4CellRegion *region);
	void LevelRect(const cSC4Rect &rect, float height, bool immediate);   // 0x6BA6B0
	void RemoveCell(int x, int z);                  // 0x6BA5C0

	char pad_0x00[0xc];
	cSC4CellRegion *mRegion;                        // +0x0c
	int mCellCount;                                 // +0x10
	int mHeight, mWidth;                            // +0x14
	std::vector<tLandfillCell> mCells;              // +0x1c
	char pad_0x28[8];
	bool mChanged;                                  // +0x30
	char pad_0x31[7];
	float mLevel;                                   // +0x38
	char pad_0x3c[8];
	cIGZUnknown *mAgent;                            // +0x44
	char pad_0x48[0x14];
	cISC4City *mCity;                               // +0x5c
};

#pragma code_seg(".text$006BC150")
void cSC4LandfillZone::AddRegionToZone(cSC4CellRegion *region)
{
	if (mAgent)
	{
		if (mCity)
		{
			cISC4AgentServer *server = mCity->vfn_0x8c();
			if (server)
				server->Remove(mAgent);
		}
		if (mAgent)
		{
			cIGZUnknown *agent = mAgent;
			mAgent = 0;
			agent->Release();
		}
	}

	int oldCellCount = mCellCount;
	std::vector<tLandfillCell> oldCells(mCells);
	cSC4Rect bounds;
	bounds.left = mRegion->mBounds.left < region->mBounds.left ? mRegion->mBounds.left : region->mBounds.left;
	bounds.top = mRegion->mBounds.top < region->mBounds.top ? mRegion->mBounds.top : region->mBounds.top;
	bounds.right = mRegion->mBounds.right > region->mBounds.right ? mRegion->mBounds.right : region->mBounds.right;
	bounds.bottom = mRegion->mBounds.bottom > region->mBounds.bottom ? mRegion->mBounds.bottom : region->mBounds.bottom;
	cSC4CellRegion *newRegion = new cSC4CellRegion(bounds, false);
	for (int x = mRegion->mBounds.left; x <= mRegion->mBounds.right; x++)
	{
		for (int z = mRegion->mBounds.top; z <= mRegion->mBounds.bottom; z++)
		{
			if (mRegion->Contains(x, z))
				newRegion->AddCell(x, z);
		}
	}
	for (int x = region->mBounds.left; x <= region->mBounds.right; x++)
	{
		for (int z = region->mBounds.top; z <= region->mBounds.bottom; z++)
		{
			if (region->Contains(x, z))
			{
				newRegion->AddCell(x, z);
				LevelRect(cSC4Rect(x, z, x + 1, z + 1), mLevel, false);
			}
		}
	}

	delete mRegion;
	mRegion = newRegion;
	mWidth = newRegion->mBounds.right - newRegion->mBounds.left;
	mHeight = newRegion->mBounds.bottom - newRegion->mBounds.top;
	mCellCount = mWidth * mHeight;

	mCells.clear();
	tLandfillCell newCell;
	for (int z = 0; z < mHeight; z++)
	{
		for (int x = 0; x < mWidth; x++)
		{
			newCell.cell.x = x;
			newCell.cell.z = z;
			newCell.sortZ = z;
			mCells.push_back(newCell);
		}
	}
	for (uint32_t i = 0; i < oldCellCount; i++)
		mCells[oldCells[i].cell.z * mWidth + oldCells[i].cell.x] = oldCells[i];

	for (int x = mRegion->mBounds.left; x <= mRegion->mBounds.right; x++)
	{
		for (int z = mRegion->mBounds.top; z <= mRegion->mBounds.bottom; z++)
		{
			if (!mRegion->Contains(x, z))
				RemoveCell(x, z);
		}
	}
	mChanged = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006BC150
