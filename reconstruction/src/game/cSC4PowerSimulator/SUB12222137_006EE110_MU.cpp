#include <algorithm>
#include <list>
#include <new>
#include <stddef.h>
#include <vector>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00_006EE110(); virtual void vfn_0x04_006EE110(); virtual void vfn_0x08_006EE110(); virtual void vfn_0x0c_006EE110(); virtual void vfn_0x10_006EE110();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006EE110 {
	virtual void vfn_0x00_006EE110(); virtual void vfn_0x04_006EE110(); virtual void vfn_0x08_006EE110();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006EE110 { cIGZAllocatorService_006EE110 *p; ~AllocHold_006EE110(); };   // 0x411870
extern cIGZAllocatorService_006EE110 *gPowerListAllocService_006EE110;   // 0xB20D58

template <class T> class PowerListAlloc_006EE110
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef PowerListAlloc_006EE110<U> other; };
	PowerListAlloc_006EE110() {}
	PowerListAlloc_006EE110(const PowerListAlloc_006EE110 &) {}
	template <class U> PowerListAlloc_006EE110(const PowerListAlloc_006EE110<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006EE110 *Service_006EE110()
	{
		if (gPowerListAllocService_006EE110 == 0)
		{
			AllocHold_006EE110 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gPowerListAllocService_006EE110 = hold.p;
		}
		return gPowerListAllocService_006EE110;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006EE110()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006EE110()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const PowerListAlloc_006EE110<T> &, const PowerListAlloc_006EE110<U> &) { return true; }
template <class T, class U> inline bool operator!=(const PowerListAlloc_006EE110<T> &, const PowerListAlloc_006EE110<U> &) { return false; }


struct cVector3_006EE110 { float x, y, z; };

class cISC4Occupant_006EE110
{
public:
	virtual void vfn_0x00_006EE110();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_006EE110(); virtual void vfn_0x10_006EE110(); virtual void vfn_0x14_006EE110(); virtual void vfn_0x18_006EE110();
	virtual void vfn_0x1C_006EE110(); virtual void vfn_0x20_006EE110(); virtual void vfn_0x24_006EE110();
	virtual void GetBoundingBox(cVector3_006EE110 *minimum, cVector3_006EE110 *maximum);   // +0x28
};
class cISC4PowerConsumer_006EE110
{
public:
	virtual void vfn_0x00_006EE110();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_006EE110(); virtual void vfn_0x10_006EE110(); virtual void vfn_0x14_006EE110(); virtual void vfn_0x18_006EE110();
	virtual int GetType();   // +0x1C
	virtual void vfn_0x20_006EE110(); virtual void vfn_0x24_006EE110();
	virtual int GetCapacity();   // +0x28
	virtual void vfn_0x2C_006EE110(); virtual void vfn_0x30_006EE110(); virtual void vfn_0x34_006EE110(); virtual void vfn_0x38_006EE110();
	virtual void vfn_0x3C_006EE110(); virtual void vfn_0x40_006EE110(); virtual void vfn_0x44_006EE110(); virtual void vfn_0x48_006EE110();
	virtual void vfn_0x4C_006EE110();
	virtual int GetAmount();   // +0x50
	virtual void SetAmount(int amount);   // +0x54
	virtual void vfn_0x58_006EE110(); virtual void vfn_0x5C_006EE110(); virtual void vfn_0x60_006EE110(); virtual void vfn_0x64_006EE110();
	virtual void vfn_0x68_006EE110(); virtual void vfn_0x6C_006EE110(); virtual void vfn_0x70_006EE110(); virtual void vfn_0x74_006EE110();
	virtual void vfn_0x78_006EE110(); virtual void vfn_0x7C_006EE110(); virtual void vfn_0x80_006EE110(); virtual void vfn_0x84_006EE110();
	virtual void vfn_0x88_006EE110(); virtual void vfn_0x8C_006EE110(); virtual void vfn_0x90_006EE110();
	virtual void SetFlag(uint32_t flag, bool on);   // +0x94
};
typedef std::list<cRZAutoRefCount<cISC4PowerConsumer_006EE110>, PowerListAlloc_006EE110<cRZAutoRefCount<cISC4PowerConsumer_006EE110> > > ConsumerList_006EE110;

class cISC4OccupantManager_006EE110
{
public:
	virtual void vfn_0x00_006EE110(); virtual void vfn_0x04_006EE110(); virtual void vfn_0x08_006EE110(); virtual void vfn_0x0C_006EE110();
	virtual void vfn_0x10_006EE110(); virtual void vfn_0x14_006EE110(); virtual void vfn_0x18_006EE110(); virtual void vfn_0x1C_006EE110();
	virtual void vfn_0x20_006EE110(); virtual void vfn_0x24_006EE110(); virtual void vfn_0x28_006EE110(); virtual void vfn_0x2C_006EE110();
	virtual void vfn_0x30_006EE110();
	virtual void vfn_0x34_006EE110();
	virtual void vfn_0x38_006EE110();
	virtual void vfn_0x3C_006EE110();
	virtual void vfn_0x40_006EE110();
	virtual void vfn_0x44_006EE110();
	virtual void vfn_0x48_006EE110(); virtual void vfn_0x4C_006EE110(); virtual void vfn_0x50_006EE110(); virtual void vfn_0x54_006EE110();
	virtual void vfn_0x58_006EE110(); virtual void vfn_0x5C_006EE110(); virtual void vfn_0x60_006EE110(); virtual void vfn_0x64_006EE110();
	virtual void vfn_0x68_006EE110(); virtual void vfn_0x6C_006EE110(); virtual void vfn_0x70_006EE110(); virtual void vfn_0x74_006EE110();
	virtual void GetConsumers(uint32_t type, ConsumerList_006EE110 *consumers);   // +0x78
};
class cISC4City_006EE110
{
public:
	virtual void vfn_0x00_006EE110(); virtual void vfn_0x04_006EE110(); virtual void vfn_0x08_006EE110(); virtual void vfn_0x0C_006EE110();
	virtual void vfn_0x10_006EE110(); virtual void vfn_0x14_006EE110(); virtual void vfn_0x18_006EE110(); virtual void vfn_0x1C_006EE110();
	virtual void vfn_0x20_006EE110(); virtual void vfn_0x24_006EE110(); virtual void vfn_0x28_006EE110(); virtual void vfn_0x2C_006EE110();
	virtual void vfn_0x30_006EE110(); virtual void vfn_0x34_006EE110(); virtual void vfn_0x38_006EE110(); virtual void vfn_0x3C_006EE110();
	virtual void vfn_0x40_006EE110(); virtual void vfn_0x44_006EE110(); virtual void vfn_0x48_006EE110(); virtual void vfn_0x4C_006EE110();
	virtual void vfn_0x50_006EE110(); virtual void vfn_0x54_006EE110(); virtual void vfn_0x58_006EE110(); virtual void vfn_0x5C_006EE110();
	virtual void vfn_0x60_006EE110(); virtual void vfn_0x64_006EE110(); virtual void vfn_0x68_006EE110(); virtual void vfn_0x6C_006EE110();
	virtual void vfn_0x70_006EE110(); virtual void vfn_0x74_006EE110(); virtual void vfn_0x78_006EE110(); virtual void vfn_0x7C_006EE110();
	virtual void vfn_0x80_006EE110(); virtual void vfn_0x84_006EE110(); virtual void vfn_0x88_006EE110(); virtual void vfn_0x8C_006EE110();
	virtual void vfn_0x90_006EE110(); virtual void vfn_0x94_006EE110(); virtual void vfn_0x98_006EE110(); virtual void vfn_0x9C_006EE110();
	virtual void vfn_0xA0_006EE110(); virtual void vfn_0xA4_006EE110(); virtual void vfn_0xA8_006EE110(); virtual void vfn_0xAC_006EE110();
	virtual void vfn_0xB0_006EE110(); virtual void vfn_0xB4_006EE110(); virtual void vfn_0xB8_006EE110(); virtual void vfn_0xBC_006EE110();
	virtual void vfn_0xC0_006EE110(); virtual void vfn_0xC4_006EE110(); virtual void vfn_0xC8_006EE110(); virtual void vfn_0xCC_006EE110();
	virtual void vfn_0xD0_006EE110(); virtual void vfn_0xD4_006EE110(); virtual void vfn_0xD8_006EE110(); virtual void vfn_0xDC_006EE110();
	virtual void vfn_0xE0_006EE110(); virtual void vfn_0xE4_006EE110(); virtual void vfn_0xE8_006EE110(); virtual void vfn_0xEC_006EE110();
	virtual void vfn_0xF0_006EE110(); virtual void vfn_0xF4_006EE110(); virtual void vfn_0xF8_006EE110(); virtual void vfn_0xFC_006EE110();
	virtual void vfn_0x100_006EE110(); virtual void vfn_0x104_006EE110(); virtual void vfn_0x108_006EE110(); virtual void vfn_0x10C_006EE110();
	virtual void vfn_0x110_006EE110(); virtual void vfn_0x114_006EE110(); virtual void vfn_0x118_006EE110(); virtual void vfn_0x11C_006EE110();
	virtual void vfn_0x120_006EE110(); virtual void vfn_0x124_006EE110(); virtual void vfn_0x128_006EE110(); virtual void vfn_0x12C_006EE110();
	virtual void vfn_0x130_006EE110(); virtual void vfn_0x134_006EE110(); virtual void vfn_0x138_006EE110(); virtual void vfn_0x13C_006EE110();
	virtual void vfn_0x140_006EE110(); virtual void vfn_0x144_006EE110(); virtual void vfn_0x148_006EE110(); virtual void vfn_0x14C_006EE110();
	virtual void vfn_0x150_006EE110(); virtual void vfn_0x154_006EE110(); virtual void vfn_0x158_006EE110(); virtual void vfn_0x15C_006EE110();
	virtual void vfn_0x160_006EE110(); virtual void vfn_0x164_006EE110(); virtual void vfn_0x168_006EE110(); virtual void vfn_0x16C_006EE110();
	virtual void vfn_0x170_006EE110();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};

struct cCellRect_006EE110
{
	int left, top, right, bottom;

	cCellRect_006EE110() {}
	cCellRect_006EE110(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int GetWidth() const { return right - left + 1; }
};

void ClearCellBits_006EE110(uint32_t *bits, int pitch);                                                         // 0x00603E00
int FloodFillCellBits_006EE110(uint32_t *bits, const uint32_t *source, int pitch, int maxSteps, int *minZ, int *maxZ);  // 0x00604570
bool TestCellBits_006EE110(const uint32_t *bits, int pitch, const cCellRect_006EE110 *rect);                             // 0x00604350
void CopyCellBits_006EE110(uint32_t *bits, const uint32_t *source, int pitch, const cCellRect_006EE110 *rect);           // 0x00604440

// Visits the cells of a rectangle in random order; layout from 0x0049C820, 0x0049CB10 and 0x0049D1C0.
class cRandomCellIterator_006EE110
{
public:
	cRandomCellIterator_006EE110(const cCellRect_006EE110 &area, bool useStep)
		: mState_006EE110(1), mCellCount_006EE110(0), mIndex_006EE110(0), mCurrent_006EE110(0), mStep_006EE110(1)
	{
		mbUseStep = useStep;
		SetArea(area);
		Reset(true);
	}
	void SetArea(const cCellRect_006EE110 &area)   // the inlined body of 0x0049C820
	{
		mRect = area;
		if (mRect.right < mRect.left)
			mRect.right = mRect.left;
		if (mRect.bottom < mRect.top)
			mRect.bottom = mRect.top;
		mbRectChanged = true;
	}
	void Reset(bool reshuffle);           // 0x0049D1C0

	// Body of 0x0049CB10 after its integrated source (not byte-verified here), as in 006F6A70.
	// codegen-only: noinline because the original calls it; the body must be visible, or tileX and tileZ get their
	// own slots (plain declaration tested in this source: 0.094).
	__declspec(noinline) bool GetNext(int *x, int *z)
	{
		if (mState_006EE110 == 2)
			return false;
		if (!mbUseStep)
		{
			int size = mCells.end() - mCells.begin();
			int i = mIndex_006EE110;
			if (i < size)
			{
				mIndex_006EE110 = i + 1;
				unsigned short cell = mCells[i];
				*x = (unsigned char)(cell >> 8);
				*z = (unsigned char)cell;
				if (mIndex_006EE110 == size)
					mState_006EE110 = 2;
				return true;
			}
		}
		else if (++mIndex_006EE110 <= mCellCount_006EE110)
		{
			mCurrent_006EE110 = (mStep_006EE110 + mCurrent_006EE110) % mCellCount_006EE110;
			*x = mCurrent_006EE110 % mRect.GetWidth() + mRect.left;
			*z = mCurrent_006EE110 / mRect.GetWidth() + mRect.top;
			if (mIndex_006EE110 == mCellCount_006EE110)
				mState_006EE110 = 2;
			return true;
		}
		mState_006EE110 = 2;
		return false;
	}

private:
	unsigned char mState_006EE110;           // 2 = finished
	bool mbUseStep;                 // too many cells for the list
	bool mbRectChanged;
	cCellRect_006EE110 mRect;                // +0x04
	int mCellCount_006EE110;                 // +0x14
	std::vector<unsigned short> mCells;   // +0x18
	int mIndex_006EE110;                     // +0x24
	int mCurrent_006EE110;                   // +0x28
	int mStep_006EE110;                      // +0x2C
};

struct cPowerPlantEntry_006EE110 { int state; cISC4Occupant_006EE110 *plant; };
struct cPowerPeriod_006EE110 { int field_0x00, field_0x04, field_0x08, field_0x0C, field_0x10, field_0x14, field_0x18, field_0x1C, field_0x20, field_0x24; };

enum { kPeriods = 12 };

class cISC4PowerSimulator_006EE110
{
public:
	virtual void vfn_0x00_006EE110(); virtual void vfn_0x04_006EE110(); virtual void vfn_0x08_006EE110(); virtual void vfn_0x0C_006EE110();
	virtual void vfn_0x10_006EE110();
	virtual void PositionToCell_006EE110(float x, float z, int &cellX, int &cellZ);   // +0x14
	virtual void vfn_0x18_006EE110(); virtual void vfn_0x1C_006EE110(); virtual void vfn_0x20_006EE110(); virtual void vfn_0x24_006EE110();
	virtual void vfn_0x28_006EE110(); virtual void vfn_0x2C_006EE110(); virtual void vfn_0x30_006EE110(); virtual void vfn_0x34_006EE110();
	virtual void vfn_0x38_006EE110(); virtual void vfn_0x3C_006EE110(); virtual void vfn_0x40_006EE110(); virtual void vfn_0x44_006EE110();
	virtual void vfn_0x48_006EE110(); virtual void vfn_0x4C_006EE110(); virtual void vfn_0x50_006EE110(); virtual void vfn_0x54_006EE110();
	virtual void vfn_0x58_006EE110(); virtual void vfn_0x5C_006EE110(); virtual void vfn_0x60_006EE110(); virtual void vfn_0x64_006EE110();
	virtual void vfn_0x68_006EE110(); virtual void vfn_0x6C_006EE110(); virtual void vfn_0x70_006EE110(); virtual void vfn_0x74_006EE110();
	virtual void vfn_0x78_006EE110(); virtual void vfn_0x7C_006EE110(); virtual void vfn_0x80_006EE110(); virtual void vfn_0x84_006EE110();
	virtual void vfn_0x88_006EE110(); virtual void vfn_0x8C_006EE110(); virtual void vfn_0x90_006EE110();
	virtual int HasPower_006EE110(int x, int z);   // +0x94
};

class cSC4PowerSimulator_006EE110 : public cISC4PowerSimulator_006EE110
{
public:
	void UpdatePowerGrid(uint32_t x, int z);

private:
	uint32_t GetCurrentPowerProduced_006EE110(cISC4Occupant_006EE110 *plant);                     // 0x006EB1C0
	bool IsNeighborConnectedToCurrentGrid_006EE110(int type, bool notify, bool mark);    // 0x006EDB40
	void SetPlantUsage_006EE110(uint32_t used, uint32_t capacity);                       // 0x006EBC10

	// same index arithmetic as the test in 0x006EDB40
	bool IsCellInCurrentGrid_006EE110(int x, int z)
	{
		int index = (mCity->CellCountX() / 32) * z + ((uint32_t)x >> 5);
		return (mCurrentGrid[index] & (1 << (x & 31))) != 0;
	}

	char pad_0x04[0x10];
	bool mbInitialized;                      // +0x14
	cISC4City_006EE110 *mCity;                        // +0x18
	char pad_0x1C[0x14];
	cISC4OccupantManager_006EE110 *mOccupantManager;  // +0x30
	char pad_0x34[4];
	int mPeriod;                             // +0x38
	int mProduced;                           // +0x3C
	int mConsumed;                           // +0x40
	int mLocalConsumed;                      // +0x44
	int mExported;                           // +0x48
	int mCellDemand;                         // +0x4C
	char pad_0x50[0x1c];
	int mPoweredCellCount;                   // +0x6C
	char pad_0x70[0x14];
	std::vector<std::vector<short> > mCellConsumption;  // +0x84
	cPowerPeriod_006EE110 mHistory[kPeriods + 1];     // +0x90
	std::list<cPowerPlantEntry_006EE110> mPlants;     // +0x298
	char pad_0x29C[0x10];
	float mConsumptionScale;                 // +0x2AC
	char pad_0x2B0[0x14];
	uint32_t *mCurrentGrid;                  // +0x2C4
	uint32_t *mWireCells;                    // +0x2C8
	char pad_0x2CC[4];
	uint32_t *mPoweredCells;                 // +0x2D0
};

#pragma code_seg(".text$006EE110")
void cSC4PowerSimulator_006EE110::UpdatePowerGrid(uint32_t x, int z)
{
	ClearCellBits_006EE110(mCurrentGrid, mCity->CellCountX());
	mCurrentGrid[(mCity->CellCountX() / 32) * z + (x >> 5)] |= 1 << (x & 31);

	int minZ = z;
	int maxZ = z + 1;
	FloodFillCellBits_006EE110(mCurrentGrid, mWireCells, mCity->CellCountX(), 600, &minZ, &maxZ);
	if (minZ > maxZ)
	{
		minZ = z;
		maxZ = z + 1;
	}
	if (maxZ >= mCity->CellCountZ())
		maxZ = mCity->CellCountZ() - 1;

	uint32_t produced = 0;
	for (std::list<cPowerPlantEntry_006EE110>::iterator it = mPlants.begin(), end = mPlants.end(); it != end; ++it)
	{
		if ((*it).state == 0)
		{
			cISC4Occupant_006EE110 *plant = (*it).plant;
			cVector3_006EE110 minimum, maximum;
			plant->GetBoundingBox(&minimum, &maximum);
			int left, top, right, bottom;
			PositionToCell_006EE110(minimum.x, minimum.z, left, top);
			PositionToCell_006EE110(maximum.x, maximum.z, right, bottom);
			cCellRect_006EE110 rect(left, top, right, bottom);
			if (TestCellBits_006EE110(mCurrentGrid, mCity->CellCountX(), &rect))
			{
				produced += GetCurrentPowerProduced_006EE110(plant);
				(*it).state = 1;
			}
		}
	}
	mProduced += produced;

	int demand = 0;
	ConsumerList_006EE110 consumers;
	mOccupantManager->GetConsumers(0x4773ffe0, &consumers);
	ConsumerList_006EE110::iterator it;   // one variable for the three loops: they share the slot at +0x10
	for (it = consumers.begin(); it != consumers.end(); ++it)
	{
		cISC4PowerConsumer_006EE110 *consumer = *it;
		int type = consumer->GetType();
		if (consumer->GetAmount() < consumer->GetCapacity() && IsNeighborConnectedToCurrentGrid_006EE110(type, true, false))
			demand += consumer->GetCapacity() - consumer->GetAmount();
	}

	uint32_t supply = demand - (uint32_t)(produced * -1.1f);
	uint32_t available = (uint32_t)(supply / mConsumptionScale);

	ConsumerList_006EE110 importers;
	mOccupantManager->GetConsumers(0x4773ffe1, &importers);
	for (it = importers.begin(); it != importers.end(); ++it)
	{
		cISC4PowerConsumer_006EE110 *importer = *it;
		int type = importer->GetType();
		if (importer->GetAmount() < importer->GetCapacity() && IsNeighborConnectedToCurrentGrid_006EE110(type, false, available > 0))
		{
			int amount = std::min<int>(available, importer->GetCapacity() - importer->GetAmount());
			if (amount > 0)
			{
				mExported += amount;
				available -= amount;
				importer->SetAmount(importer->GetAmount() + amount);
			}
			else
				importer->SetFlag(0x20, true);
		}
	}

	// the grid is served in random order, in tiles_006EE110 of 8 x 8 cells
	cCellRect_006EE110 tileArea;
	tileArea.left = 0;
	tileArea.right = (uint32_t)mCity->CellCountX() / 8 - 1;
	tileArea.top = (uint32_t)minZ / 8;
	tileArea.bottom = (uint32_t)maxZ / 8;
	cRandomCellIterator_006EE110 tiles_006EE110(tileArea, false);
	bool overloaded = false;
	int tileX, tileZ;
	while (tiles_006EE110.GetNext(&tileX, &tileZ))
	{
		cCellRect_006EE110 tile_006EE110(tileX * 8, tileZ * 8, tileX * 8 + 7, tileZ * 8 + 7);
		if (TestCellBits_006EE110(mCurrentGrid, mCity->CellCountX(), &tile_006EE110))
		{
			uint32_t consumption = 0;
			int cellCount = 0;
			for (int cellX = tile_006EE110.left; cellX <= tile_006EE110.right; ++cellX)
			{
				for (int cellZ = tile_006EE110.top; cellZ <= tile_006EE110.bottom; ++cellZ)
				{
					if (IsCellInCurrentGrid_006EE110(cellX, cellZ))
					{
						short cellConsumption = mCellConsumption[cellX][cellZ];
						if (cellConsumption > 0)
						{
							consumption += cellConsumption;
							++cellCount;
						}
					}
				}
			}
			bool served = available > 0 && consumption <= available;
			mCellDemand += consumption;
			if (served)
			{
				CopyCellBits_006EE110(mPoweredCells, mCurrentGrid, mCity->CellCountX(), &tile_006EE110);
				mPoweredCellCount += cellCount;
				available -= consumption;
			}
			else
				overloaded = true;
		}
	}
	if (overloaded)
		available = 0;

	uint32_t unused = (uint32_t)(available * mConsumptionScale);
	mConsumed += supply - unused;
	int used = supply - unused;

	mOccupantManager->GetConsumers(0x4773ffe0, &consumers);
	for (it = consumers.begin(); it != consumers.end(); ++it)
	{
		cISC4PowerConsumer_006EE110 *consumer = *it;
		int type = consumer->GetType();
		if (consumer->GetAmount() < consumer->GetCapacity() && IsNeighborConnectedToCurrentGrid_006EE110(type, false, false))
		{
			int amount = std::min(used, consumer->GetCapacity() - consumer->GetAmount());
			mLocalConsumed += amount;
			used -= amount;
			consumer->SetAmount(consumer->GetAmount() + amount);
		}
	}
	SetPlantUsage_006EE110(used, std::max<int>(produced, used));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
