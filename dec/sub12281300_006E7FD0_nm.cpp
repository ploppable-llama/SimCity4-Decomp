#include <algorithm>
#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gNeighborDealAllocService;   // 0xB20D58

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gNeighborDealAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gNeighborDealAllocService = hold.p;
		}
		return gNeighborDealAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISCPropertyHolder;
class cISCProperty;

// 0x005FD480: reads a uint32 property
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t propertyID, uint32_t &value);

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
};
class cISC4NeighborDeal
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetAmount();     // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual int GetAmountUsed(); // +0x50
	virtual void SetAmountUsed(int amount); // +0x54
};
typedef std::list<cRZAutoRefCount<cISC4NeighborDeal>, ListAlloc<cRZAutoRefCount<cISC4NeighborDeal> > > NeighborDealList;
typedef std::list<cISC4Occupant *> OccupantList;

class cISC4NeighborsSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void FindDeals(uint32_t dealType, NeighborDealList *deals);       // +0x78
};
class cISC4OrdinanceSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual float GetCumulativeFactor(uint32_t factorID, int index); // +0x64
};
class cISC4ZoneManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual int GetZoneType(int x, int z);   // +0x30
};
class cISC4ByteGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual unsigned char GetValue(int x, int z);   // +0x1C
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual cISC4ByteGrid *GetAirPollutingTrafficMap(); // +0x20
};
class cISC4ShortGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual short GetValue(int x, int z);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual uint32_t GetWidth();   // +0x30
	virtual uint32_t GetHeight();   // +0x34
};

struct cCellRect { int left, top, right, bottom; };

// Visits the cells of a rectangle in random order; layout from 0x0049C820, 0x0049CB10 and 0x0049D1C0.
class cRandomCellIterator
{
public:
	bool IsFinished() const { return mState == 2; }
	void Restart(bool reshuffle);  // 0x0049D1C0
	bool GetNext(int *x, int *z);  // 0x0049CB10

private:
	unsigned char mState;           // 2 = finished
	bool mbUseStep;
	bool mbRectChanged;
	cCellRect mRect;                // +0x04
	int mCellCount;                 // +0x14
	unsigned short *mCells[3];      // +0x18
	int mIndex;                     // +0x24
	int mCurrent;                   // +0x28
	int mStep;                      // +0x2C
};

// air, water and garbage factors of one zone type
struct PollutionFactors
{
	float air, water, garbage;
};

extern uint32_t DAT_00b49b68;            // 0xB49B68
extern uint32_t gMaxWaterChange;         // 0xB49B84
extern uint32_t gMaxAirChange;           // 0xB49B88
extern float gTrafficAirFactor;          // 0xB49B8C
extern float DAT_00b49bc4;               // 0xB49BC4

inline int RoundToInt(float value)
{
	value += 12582912.0f;
	return *(int *)&value - 0x4b400000;
}

class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetAirValue(int x, int z, int &value);   // +0x1C
	virtual void GetWaterValue(int x, int z, int &value);   // +0x20
	virtual void GetGarbageValue(int x, int z, int &value);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetAirValue(int x, int z, int value);   // +0x68
	virtual void SetWaterValue(int x, int z, int value);   // +0x6C
	virtual void SetGarbageValue(int x, int z, int value);   // +0x70
	virtual void AddToGarbageSupply(int amount);   // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual bool GetCurrentCapacity(uint32_t type, cISC4Occupant *occupant, uint32_t &capacity);   // +0xD4
};

class cSC4PollutionSimulator : public cISC4PollutionSimulator
{
public:
	void DoDailySimulation();

private:
	float EatGarbage(float amount, uint32_t &incineratorCapacity, uint32_t &energyCapacity);  // 0x006E3820
	void SetOccupantListUsedCapacity(OccupantList *occupants, uint32_t type, uint32_t propertyID,
		uint32_t amount, uint32_t *remaining, uint32_t count);                                 // 0x006E3FE0
	void CalcMaintenanceCosts(OccupantList *occupants);                                        // 0x006E4100
	void EndOfCycle();                                                                         // 0x006E7930

	char pad_0x04[0x1c];
	cISC4OrdinanceSimulator *mOrdinanceSimulator; // +0x20
	cISC4ZoneManager *mZoneManager;           // +0x24
	cISC4TrafficSimulator *mTrafficSimulator; // +0x28
	char pad_0x2C[4];
	cISC4NeighborsSimulator *mNeighborsSimulator; // +0x30
	char pad_0x34[0xc];
	cISC4ShortGrid *mAirMap;                  // +0x40
	cISC4ShortGrid *mWaterMap;                // +0x44
	cISC4ShortGrid *mGarbageMap;              // +0x48
	cISC4ShortGrid *mRadiationMap;            // +0x4C
	char pad_0x50[0x10];
	uint32_t mCellX;                          // +0x60
	uint32_t mCellZ;                          // +0x64
	OccupantList mWaterPlants;                // +0x68
	OccupantList mIncinerators;               // +0x6C
	OccupantList mEnergyPlants;               // +0x70
	OccupantList mRecyclingCenters;           // +0x74
	char pad_0x78[0x90];
	int mAirTotal;                            // +0x108
	int mWaterTotal;                          // +0x10C
	int mWaterProduced;                       // +0x110
	int mWaterTreated;                        // +0x114
	int mLastWaterProduced;                   // +0x118
	int mLastWaterTreated;                    // +0x11C
	int mDevelopedCells;                      // +0x120
	int mRadiationTotal;                      // +0x124
	char pad_0x128[4];
	uint32_t mIncineratorCapacity;            // +0x12C
	uint32_t mEnergyCapacity;                 // +0x130
	float mRecyclingCenterEffect;             // +0x134
	char pad_0x138[4];
	uint32_t mUncollectedGarbage;             // +0x13C
	__int64 mGarbageProduced;                 // +0x140
	__int64 mGarbageImported;                 // +0x148
	char pad_0x150[8];
	double mGarbageRecycled;                  // +0x158
	char pad_0x160[0x50];
	int field_0x1B0;                          // +0x1B0
	char pad_0x1B4[0x20];
	uint32_t mCellsPerDay;                    // +0x1D4
	cRandomCellIterator mCellIterator;        // +0x1D8
	char pad_0x208[0x24];
	int mGarbageSupply;                       // +0x22C
	int mGarbageCapacity;                     // +0x230
};

#pragma code_seg(".text$006E7FD0")
// Daily pass: capacity and use of the water, garbage and incinerator plants, neighbor deals, then the pollution of every cell.
void cSC4PollutionSimulator::DoDailySimulation()
{
	uint32_t waterCapacity = 0, waterPlantCount = 0;
	for (OccupantList::iterator it = mWaterPlants.begin(), end = mWaterPlants.end(); it != end; ++it, ++waterPlantCount)
	{
		cISC4Occupant *occupant = *it;
		uint32_t capacity, used = 0;
		if (GetCurrentCapacity(0xc8ebd131, occupant, capacity) && GetPropertyValue(occupant->AsPropertyHolder(), 0x28ecf510, used))
			waterCapacity += capacity >= used ? capacity - used : 0;
	}
	uint32_t waterLeft = waterCapacity;

	mIncineratorCapacity = 0;
	uint32_t incineratorCapacity = 0, incineratorCount = 0;
	for (OccupantList::iterator it = mIncinerators.begin(), end = mIncinerators.end(); it != end; ++it, ++incineratorCount)
	{
		uint32_t total;
		if (GetCurrentCapacity(0xa8ebcf0c, *it, total))
			mIncineratorCapacity += total;
		cISC4Occupant *occupant = *it;
		uint32_t capacity, used = 0;
		if (GetCurrentCapacity(0xa8ebcf0c, occupant, capacity) && GetPropertyValue(occupant->AsPropertyHolder(), 0xe8ecf641, used))
			incineratorCapacity += capacity >= used ? capacity - used : 0;
	}
	uint32_t incineratorLeft = incineratorCapacity;

	mEnergyCapacity = 0;
	uint32_t energyCapacity = 0, energyPlantCount = 0;
	for (OccupantList::iterator it = mEnergyPlants.begin(), end = mEnergyPlants.end(); it != end; ++it, ++energyPlantCount)
	{
		uint32_t total;
		if (GetCurrentCapacity(0x48ebd0b1, *it, total))
			mEnergyCapacity += total;
		cISC4Occupant *occupant = *it;
		uint32_t capacity, used = 0;
		if (GetCurrentCapacity(0x48ebd0b1, occupant, capacity) && GetPropertyValue(occupant->AsPropertyHolder(), 0x88ecf76c, used))
			energyCapacity += capacity >= used ? capacity - used : 0;
	}
	uint32_t energyLeft = energyCapacity;

	NeighborDealList deals;
	int imported = 0;
	mNeighborsSimulator->FindDeals(0x4773ffe5, &deals);
	for (NeighborDealList::iterator it = deals.begin(); it != deals.end(); ++it)
	{
		cISC4NeighborDeal *deal = *it;
		float room = (float)(deal->GetAmount() - deal->GetAmountUsed());
		if (room > 0.0f)
		{
			int amount = RoundToInt(deal->GetAmount() * 0.1f);
			imported += amount;
			deal->SetAmountUsed(deal->GetAmountUsed() + amount);
			mGarbageImported += amount;
		}
	}
	mNeighborsSimulator->FindDeals(0x4773ffe4, &deals);
	for (NeighborDealList::iterator it = deals.begin(); it != deals.end(); ++it)
	{
		cISC4NeighborDeal *deal = *it;
		int room = deal->GetAmount() - deal->GetAmountUsed();
		if (room > 0)
		{
			int amount = RoundToInt(deal->GetAmount() * 0.1f);
			if (room < amount)
				amount = room;
			deal->SetAmountUsed(deal->GetAmountUsed() + amount);
			field_0x1B0 += amount;
		}
	}
	float garbage = (float)imported;
	imported = (int)(garbage - EatGarbage(garbage, incineratorLeft, energyLeft));
	AddToGarbageSupply(imported);

	float trafficFactor = mOrdinanceSimulator->GetCumulativeFactor(0x8a67e378, 0);
	float airDecay = mOrdinanceSimulator->GetCumulativeFactor(0x08f79b8e, 0);
	float waterDecay = mOrdinanceSimulator->GetCumulativeFactor(0xe8f79c8b, 0);
	float garbageDecay = mOrdinanceSimulator->GetCumulativeFactor(0xe8f79c90, 0);
	PollutionFactors zoneFactors[16];
	for (int zone = 0; zone < 16; ++zone)
	{
		zoneFactors[zone].air = mOrdinanceSimulator->GetCumulativeFactor(0x8a67e373, zone);
		zoneFactors[zone].water = mOrdinanceSimulator->GetCumulativeFactor(0x8a67e374, zone);
		zoneFactors[zone].garbage = mOrdinanceSimulator->GetCumulativeFactor(0x8a67e376, zone);
	}

	for (uint32_t cell = 0; cell < mCellsPerDay; ++cell)
	{
		short air = std::max<short>(mAirMap->GetValue(mCellX, mCellZ), 0);
		short water = std::max<short>(mWaterMap->GetValue(mCellX, mCellZ), 0);
		short trash = std::max<short>(mGarbageMap->GetValue(mCellX, mCellZ), 0);
		short radiation = std::max<short>(mRadiationMap->GetValue(mCellX, mCellZ), 0);
		air = (short)(air * airDecay);
		water = (short)(water * waterDecay);
		trash = (short)(trash * garbageDecay);

		PollutionFactors factors = { 0.0f, 0.0f, 0.0f };
		int landCells = 0;
		bool developed = false;
		for (int i = 0; i < 4; ++i)
		{
			int x = mCellX + (i & 1);
			int z = mCellZ + (i >> 1);
			int zone = mZoneManager->GetZoneType(x, z);
			if (zone != 14)
			{
				factors.air += zoneFactors[zone].air;
				factors.water += zoneFactors[zone].water;
				factors.garbage += zoneFactors[zone].garbage;
				++landCells;
				if (zone != 0)
					developed = true;
			}
		}
		if (developed)
			++mDevelopedCells;
		if (landCells > 0)
		{
			float scale = 1.0f / landCells;
			factors.air *= scale;
			factors.water *= scale;
			factors.garbage *= scale;
			air = (short)(air * factors.air);
			water = (short)(water * factors.water);
			trash = (short)(trash * factors.garbage);
		}

		int airValue = air;
		int waterValue = water;
		for (int i = 0; i < 4; ++i)
		{
			int x = mCellX + (i & 1);
			int z = mCellZ + (i >> 1);
			bool landfill = mZoneManager->GetZoneType(x, z) == 14;
			int oldGarbage;
			GetGarbageValue(x, z, oldGarbage);
			airValue = (int)(mTrafficSimulator->GetAirPollutingTrafficMap()->GetValue(x, z) * trafficFactor * gTrafficAirFactor + airValue);
			if (!landfill)
			{
				float cellTrash = trash, cells = landCells;
				float produced = cellTrash / cells;
				mGarbageProduced += RoundToInt(produced);
				if (mRecyclingCenterEffect > DAT_00b49bc4 && produced > 0.0f)
				{
					float recycled = produced * mRecyclingCenterEffect;
					if (recycled > produced)
						recycled = produced;
					mGarbageRecycled += recycled;
					produced -= recycled;
				}
				float amount = oldGarbage + produced;
				SetGarbageValue(x, z, 0);
				if (mUncollectedGarbage >= (uint32_t)oldGarbage)
					mUncollectedGarbage -= oldGarbage;
				amount -= EatGarbage(amount, incineratorLeft, energyLeft);
				if (amount > 0.0f)
				{
					if (amount > 32767.0f)
					{
						amount -= 32767.0f;
						SetGarbageValue(x, z, 32767);
						mUncollectedGarbage += 32767;
					}
					else
					{
						int freeCapacity = mGarbageCapacity - mGarbageSupply;
						if (freeCapacity < 0 && amount < 32767.0f)
						{
							int returned = -freeCapacity;
							if (returned > RoundToInt(cellTrash / landCells))
								returned = trash == 0 ? 1 : RoundToInt(cellTrash / landCells);
							if (returned + amount > 32767.0f)
								returned = (int)(32767.0f - amount);
							AddToGarbageSupply(-returned);
							float added = (float)returned;
							SetGarbageValue(x, z, (int)(added + amount));
							mUncollectedGarbage = (uint32_t)(mUncollectedGarbage + added + amount);
						}
						else
						{
							SetGarbageValue(x, z, (int)amount);
							mUncollectedGarbage = (uint32_t)(mUncollectedGarbage + amount);
						}
						amount = 0.0f;   // all of it lies in the cell
					}
					if (amount > 0.0f)
						AddToGarbageSupply((int)amount);
				}
			}
		}

		mWaterProduced += waterValue;
		if (waterLeft > 0 && waterValue > 0)
		{
			int treated;
			if (mLastWaterProduced > 0 && mLastWaterTreated > 0 && waterLeft <= (uint32_t)mLastWaterTreated)
			{
				treated = RoundToInt((float)mLastWaterTreated / mLastWaterProduced * waterValue);
				if (treated == 0)
					treated = 1;
			}
			else
				treated = waterLeft;
			if (treated > waterValue)
				treated = waterValue;
			if ((uint32_t)treated > waterLeft)
				treated = waterLeft;
			mWaterTreated += treated;
			waterValue -= treated;
			waterLeft -= treated;
		}
		mWaterTotal += waterValue;
		mAirTotal += airValue;
		mRadiationTotal += radiation;

		if (airValue < 0)
			airValue = 0;
		else if (airValue > 32767)
			airValue = 32767;
		if (waterValue < 0)
			waterValue = 0;
		else if (waterValue > 32767)
			waterValue = 32767;

		int current;
		GetAirValue(mCellX, mCellZ, current);
		if (current < airValue)
		{
			uint32_t change = airValue - current;
			if (change > gMaxAirChange)
				change = gMaxAirChange;
			SetAirValue(mCellX, mCellZ, current + change);
		}
		else if (current > airValue)
		{
			uint32_t change = current - airValue;
			if (change > gMaxAirChange)
				change = gMaxAirChange;
			SetAirValue(mCellX, mCellZ, current - change);
		}

		GetWaterValue(mCellX, mCellZ, current);
		if (current < waterValue)
		{
			uint32_t change = waterValue - current;
			if (change > gMaxWaterChange)
				change = gMaxWaterChange;
			SetWaterValue(mCellX, mCellZ, current + change);
		}
		else if (current > waterValue)
		{
			uint32_t change = current - waterValue;
			if (change > gMaxWaterChange)
				change = gMaxWaterChange;
			int value = current - change;
			if (value == 0)
			{
				// the last bit of pollution stays while a neighbour cell is polluted
				bool clean = true;
				int neighbor;
				if (mCellX > 0)
				{
					GetWaterValue(mCellX - 1, mCellZ, neighbor);
					if (neighbor > 1)
						clean = false;
				}
				if (mCellZ > 0 && clean)
				{
					GetWaterValue(mCellX, mCellZ - 1, neighbor);
					if (neighbor > 1)
						clean = false;
				}
				if (mCellX < mAirMap->GetWidth() - 1 && clean)
				{
					GetWaterValue(mCellX + 1, mCellZ, neighbor);
					if (neighbor > 1)
						clean = false;
				}
				if (mCellZ < mAirMap->GetHeight() - 1 && clean)
				{
					GetWaterValue(mCellX, mCellZ + 1, neighbor);
					if (neighbor > 1)
						clean = false;
				}
				if (!clean)
					value = 1;
			}
			SetWaterValue(mCellX, mCellZ, value);
		}

		if (mCellIterator.IsFinished())
		{
			mCellIterator.Restart(true);
			EndOfCycle();
		}
		int nextX, nextZ;
		mCellIterator.GetNext(&nextX, &nextZ);
		mCellX = nextX * 2;
		mCellZ = nextZ * 2;
	}

	int freeCapacity = mGarbageCapacity - mGarbageSupply;
	if (freeCapacity < 0)
	{
		int excess = -freeCapacity;
		int taken = (int)EatGarbage((float)excess, incineratorLeft, energyLeft);
		excess -= taken;
		if ((uint32_t)excess > DAT_00b49b68)
			taken += excess - DAT_00b49b68;
		AddToGarbageSupply(-taken);
	}

	if (uint32_t used = waterCapacity - waterLeft)
		SetOccupantListUsedCapacity(&mWaterPlants, 0xc8ebd131, 0x28ecf510, waterCapacity, &used, waterPlantCount);
	if (uint32_t used = incineratorCapacity - incineratorLeft)
		SetOccupantListUsedCapacity(&mIncinerators, 0xa8ebcf0c, 0xe8ecf641, incineratorCapacity, &used, incineratorCount);
	if (uint32_t used = energyCapacity - energyLeft)
		SetOccupantListUsedCapacity(&mEnergyPlants, 0x48ebd0b1, 0x88ecf76c, energyCapacity, &used, energyPlantCount);
	CalcMaintenanceCosts(&mWaterPlants);
	CalcMaintenanceCosts(&mIncinerators);
	CalcMaintenanceCosts(&mRecyclingCenters);
}
#pragma code_seg()

// submitted: alfrothull; model claude-opus-5-6
// improves: 006E7FD0
