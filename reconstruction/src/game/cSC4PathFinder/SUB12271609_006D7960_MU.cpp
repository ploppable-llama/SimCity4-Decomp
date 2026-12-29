#include <algorithm>
#include <list>
#include <new>
#include <vector>
#include <stddef.h>
#include "gzcom.h"

struct cIGZFramework {
	virtual void vfn_0x00_006D7960(); virtual void vfn_0x04_006D7960(); virtual void vfn_0x08_006D7960(); virtual void vfn_0x0c_006D7960(); virtual void vfn_0x10_006D7960();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006D7960
{
	virtual void vfn_0x00_006D7960(); virtual void vfn_0x04_006D7960(); virtual void vfn_0x08_006D7960();
	virtual void *Allocate(uint32_t size);
	virtual void Deallocate(void *block);
};
struct cAllocatorHolder_006D7960 { cIGZAllocatorService_006D7960 *p; ~cAllocatorHolder_006D7960(); };   // 0x411870
extern cIGZAllocatorService_006D7960 *gOccupantListAllocService_006D7960;                        // 0xB207E4

template <class T> class ListAlloc_006D7960
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006D7960<U> other; };
	ListAlloc_006D7960() {}
	ListAlloc_006D7960(const ListAlloc_006D7960 &) {}
	template <class U> ListAlloc_006D7960(const ListAlloc_006D7960<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006D7960 *Service_006D7960()
	{
		if (gOccupantListAllocService_006D7960 == 0)
		{
			cAllocatorHolder_006D7960 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_006D7960 = hold.p;
		}
		return gOccupantListAllocService_006D7960;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006D7960()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006D7960()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006D7960<T> &, const ListAlloc_006D7960<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006D7960<T> &, const ListAlloc_006D7960<U> &) { return false; }

class cISC4Occupant_006D7960 : public cIGZUnknown
{
};
typedef std::list<cISC4Occupant_006D7960 *, ListAlloc_006D7960<cISC4Occupant_006D7960 *> > OccupantList_006D7960;

class cISC4OccupantFilter_006D7960 : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant_006D7960 *occupant);   // +0x0C
};

struct cCellPoint_006D7960
{
	int32_t x, z;
};
class cISC4OccupantManager_006D7960
{
public:
	virtual void vfn_0x00_006D7960(); virtual void vfn_0x04_006D7960(); virtual void vfn_0x08_006D7960(); virtual void vfn_0x0C_006D7960();
	virtual void vfn_0x10_006D7960(); virtual void vfn_0x14_006D7960(); virtual void vfn_0x18_006D7960(); virtual void vfn_0x1C_006D7960();
	virtual void vfn_0x20_006D7960(); virtual void vfn_0x24_006D7960(); virtual void vfn_0x28_006D7960(); virtual void vfn_0x2C_006D7960();
	virtual void vfn_0x30_006D7960(); virtual void vfn_0x34_006D7960(); virtual void vfn_0x38_006D7960(); virtual void vfn_0x3C_006D7960();
	virtual void vfn_0x40_006D7960(); virtual void vfn_0x44_006D7960(); virtual void vfn_0x48_006D7960(); virtual void vfn_0x4C_006D7960();
	virtual void vfn_0x50_006D7960(); virtual void vfn_0x54_006D7960(); virtual void vfn_0x58_006D7960(); virtual void vfn_0x5C_006D7960();
	virtual void vfn_0x60_006D7960(); virtual void vfn_0x64_006D7960(); virtual void vfn_0x68_006D7960(); virtual void vfn_0x6C_006D7960();
	virtual void vfn_0x70_006D7960(); virtual void vfn_0x74_006D7960(); virtual void vfn_0x78_006D7960(); virtual void vfn_0x7C_006D7960();
	virtual void vfn_0x80_006D7960(); virtual void vfn_0x84_006D7960(); virtual void vfn_0x88_006D7960(); virtual void vfn_0x8C_006D7960();
	virtual void vfn_0x90_006D7960(); virtual void vfn_0x94_006D7960(); virtual void vfn_0x98_006D7960(); virtual void vfn_0x9C_006D7960();
	virtual bool GetOccupants(OccupantList_006D7960 &occupants, const cCellPoint_006D7960 &min, const cCellPoint_006D7960 &max, int32_t unknown, int32_t limit);   // +0xa0
	virtual void vfn_0xA4_006D7960(); virtual void vfn_0xA8_006D7960(); virtual void vfn_0xAC_006D7960(); virtual void vfn_0xB0_006D7960();
	virtual void vfn_0xB4_006D7960(); virtual void vfn_0xB8_006D7960(); virtual void vfn_0xBC_006D7960();
	virtual void ReleaseOccupantList_006D7960(OccupantList_006D7960 &occupants);         // +0xc0
};
extern cISC4OccupantManager_006D7960 *gOccupantManager_006D7960;                         // 0xB43D0C

struct cCellRect_006D7960
{
	bool Contains(int32_t x, int32_t z) const   // 0x0043FDE0
	{
		return x >= left && z >= top && x <= right && z <= bottom;
	}
	int32_t left, top, right, bottom;
};

class cISCPropertyHolder_006D7960;

class cISC4Lot_006D7960 : public cIGZUnknown
{
public:
	virtual cISCPropertyHolder_006D7960 *AsPropertyHolder();   // +0x0C
	virtual void vfn_0x10_006D7960(); virtual void vfn_0x14_006D7960(); virtual void vfn_0x18_006D7960(); virtual void vfn_0x1C_006D7960();
	virtual void vfn_0x20_006D7960(); virtual void vfn_0x24_006D7960(); virtual void vfn_0x28_006D7960(); virtual void vfn_0x2C_006D7960();
	virtual void vfn_0x30_006D7960(); virtual void vfn_0x34_006D7960();
	virtual void GetBoundingRect(cCellRect_006D7960 &cells) const;   // +0x38
};

class cISC4LotManager_006D7960 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006D7960(); virtual void vfn_0x10_006D7960(); virtual void vfn_0x14_006D7960();
	virtual cISC4Lot_006D7960 *GetLot(int32_t x, int32_t z, int32_t layer);   // +0x18
};
extern cISC4LotManager_006D7960 *gLotManager_006D7960;   // 0x00B43D08

extern const int32_t gNeighborX_006D7960[4];   // 0x00AB20D8
extern const int32_t gNeighborZ_006D7960[4];   // 0x00AB20E8

class cSC4TrafficSimulator_006D7960
{
public:
	cISCPropertyHolder_006D7960 *GetNeighborPoolPropertyHolder(int32_t travelType, int32_t x, int32_t z);   // 0x007114E0
	uint8_t pad_0x0[0x4c];
	std::vector<std::vector<uint8_t> > modes;   // +0x4C, travel modes per cell, with a border of one cell
	uint8_t pad_0x58[0x1b0 - 0x58];
	uint32_t nodeCounts[4];                     // +0x1B0, per travel mode
};

class cSC4PathFinder_006D7960
{
public:
	bool AtGoal(int32_t x, int32_t z, int32_t travelType, bool cellOnly);
private:
	bool IsInCity_006D7960(int32_t x, int32_t z) const   // 0x006D5CF0
	{
		return (uint32_t)x < mCityWidth && (uint32_t)z < mCityHeight;
	}
	bool CheckDestinationCapacity_006D7960(cISCPropertyHolder_006D7960 *holder, uint8_t mode);   // 0x006D5D80

	uint8_t pad_0x0[0x0c];
	cSC4TrafficSimulator_006D7960 *mTrafficSimulator;   // +0x0C
	uint8_t pad_0x10[0x18 - 0x10];
	cCellRect_006D7960 mSource;            // +0x18
	cCellRect_006D7960 mTarget;            // +0x28
	uint8_t pad_0x38[0x48 - 0x38];
	cCellRect_006D7960 mExcluded;          // +0x48
	int32_t mDestinationX, mDestinationZ;   // +0x58
	uint8_t pad_0x60[0x68 - 0x60];
	uint32_t mMaxTrips;           // +0x68
	uint32_t mTrips;              // +0x6C
	uint8_t pad_0x70[0x80 - 0x70];
	int32_t mDestinationType;     // +0x80, same name as in 0x006D8710
	uint8_t mTravelModes;         // +0x84
	uint8_t pad_0x85[0x88 - 0x85];
	cISC4OccupantFilter_006D7960 *mFilter; // +0x88
	uint8_t pad_0x8c[0xb8 - 0x8c];
	uint32_t mCityWidth;          // +0xB8
	uint32_t mCityHeight;         // +0xBC
};

// Tells whether a path may end at this cell and stores where it ends and how many trips it can carry.
#pragma code_seg(".text$006D7960")
bool cSC4PathFinder_006D7960::AtGoal(int32_t x, int32_t z, int32_t travelType, bool cellOnly)
{
	switch (mDestinationType)
	{
	case 0:   // a lot or neighbor connection with room for more trips
		if (!IsInCity_006D7960(x, z) && !mSource.Contains(x, z) && !mExcluded.Contains(x, z))
		{
			uint8_t &cell = mTrafficSimulator->modes[x + 1][z + 1];
			cISCPropertyHolder_006D7960 *connection = mTrafficSimulator->GetNeighborPoolPropertyHolder(travelType, x, z);
			if (connection)
			{
				for (int32_t mode = 0; mode < 4; mode++)
				{
					uint8_t modeBit = 1 << mode;
					if (mTravelModes & cell & modeBit)
					{
						if (CheckDestinationCapacity_006D7960(connection, mode))
						{
							mDestinationX = x;
							mDestinationZ = z;
							return true;
						}
						cell &= ~modeBit;
					}
				}
			}
			return false;
		}
		if (cellOnly)
			return false;
		for (int32_t i = 0; i < 4; i++)
		{
			int32_t nextX = gNeighborX_006D7960[i] + x;
			int32_t nextZ = gNeighborZ_006D7960[i] + z;
			if (IsInCity_006D7960(nextX, nextZ)
				&& !mSource.Contains(nextX, nextZ))
			{
				uint8_t cellModes = mTrafficSimulator->modes[nextX + 1][nextZ + 1];
				if (cellModes & mTravelModes)
				{
					cISC4Lot_006D7960 *lot = gLotManager_006D7960->GetLot(nextX, nextZ, 0);
					if (lot)
					{
						cISCPropertyHolder_006D7960 *holder = lot->AsPropertyHolder();
						for (int32_t mode = 0; mode < 4; mode++)
						{
							uint8_t modeBit = 1 << mode;
							if (mTravelModes & modeBit & cellModes)
							{
								if (CheckDestinationCapacity_006D7960(holder, mode))
								{
									mDestinationX = nextX;
									mDestinationZ = nextZ;
									return true;
								}
								cCellRect_006D7960 cells;
								lot->GetBoundingRect(cells);
								for (int32_t cellX = cells.left; cellX <= cells.right; cellX++)
									for (int32_t cellZ = cells.top; cellZ <= cells.bottom; cellZ++)
										mTrafficSimulator->modes[cellX + 1][cellZ + 1] &= ~modeBit;
								if (mTrafficSimulator->nodeCounts[mode] > 0)
									mTrafficSimulator->nodeCounts[mode]--;
							}
						}
					}
				}
			}
		}
		return false;

	case 3:   // the target rectangle
		if (mTarget.Contains(x, z) && (!cellOnly || !IsInCity_006D7960(x, z)))
		{
			mDestinationX = x;
			mDestinationZ = z;
			mTrips = mMaxTrips;
			return true;
		}
		if (!IsInCity_006D7960(mTarget.left, mTarget.top))
			return false;
		for (int32_t i = 0; i < 4; i++)
		{
			int32_t nextX = gNeighborX_006D7960[i] + x;
			int32_t nextZ = gNeighborZ_006D7960[i] + z;
			if (mTarget.Contains(nextX, nextZ)
				&& (!cellOnly || !IsInCity_006D7960(nextX, nextZ)))
			{
				mTrips = mMaxTrips;
				mDestinationX = nextX;
				mDestinationZ = nextZ;
				return true;
			}
		}
		return false;

	case 2:   // an occupant that the filter accepts, at most one cell away
		{
			OccupantList_006D7960 occupants;
			cCellPoint_006D7960 low, high;
			low.x = std::max<int>(x - 1, 0);
			low.z = std::max<int>(z - 1, 0);
			high.x = std::min<int>(x + 1, mCityWidth - 1);
			high.z = std::min<int>(z + 1, mCityHeight - 1);
			gOccupantManager_006D7960->GetOccupants(occupants, low, high, 0, -1);
			bool found = false;
			for (OccupantList_006D7960::iterator it = occupants.begin(); it != occupants.end(); ++it)
			{
				cISC4Occupant_006D7960 *occupant = *it;
				if (mFilter->IsOccupantIncluded(occupant))
				{
					mTrips = mMaxTrips;
					found = true;
				}
				occupant->Release();
			}
			return found;
		}

	case 4:
		return false;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
