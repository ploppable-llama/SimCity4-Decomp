#include <list>
#include <new>
#include "gzcom.h"

// As cRZAutoRefCount.h, with a copy constructor and a destructor that clears the pointer (0x004B94A9).
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
		{
			p->Release();
			p = 0;
		}
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	T **AsPP() { return &p; }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};


template <class T> struct SC4Rect_004B93B0
{
	T left, top, right, bottom;
	// Rect between two opposite corners. The original loads all four coordinates before the first store.
	void SetCorners(T x1, T z1, T x2, T z2)
	{
		left = x1 < x2 ? x1 : x2;
		top = z1 < z2 ? z1 : z2;
		right = x1 > x2 ? x1 : x2;
		bottom = z1 > z2 ? z1 : z2;
	}
	T Width() const { return right - left + 1; }
	T Height() const { return bottom - top + 1; }
};
struct tCell_004B93B0
{
	int x, z;
	bool operator==(const tCell_004B93B0 &other) const { return x == other.x && z == other.z; }
	bool operator!=(const tCell_004B93B0 &other) const { return !(*this == other); }
};
struct cRZColor_004B93B0 { float r, g, b, a; };

// The list nodes come from the framework's allocator service.
class cIGZFramework
{
public:
	virtual void vfn_0x00_004B93B0(); virtual void vfn_0x04_004B93B0(); virtual void vfn_0x08_004B93B0(); virtual void vfn_0x0C_004B93B0();
	virtual void vfn_0x10_004B93B0();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
class cIGZAllocatorService_004B93B0
{
public:
	virtual void vfn_0x00_004B93B0(); virtual void vfn_0x04_004B93B0(); virtual void vfn_0x08_004B93B0();
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);    // +0x10
};
class cRZAllocatorServicePtr_004B93B0
{
public:
	cRZAllocatorServicePtr_004B93B0() : service(0) {}
	~cRZAllocatorServicePtr_004B93B0();   // 0x00411870
	cIGZAllocatorService_004B93B0 *service;
};
extern cIGZAllocatorService_004B93B0 *gListAllocatorService_004B93B0;   // 0x00B207E4

template <class T> class cRZListAllocator_004B93B0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cRZListAllocator_004B93B0<U> other; };
	cRZListAllocator_004B93B0() {}
	cRZListAllocator_004B93B0(const cRZListAllocator_004B93B0 &) {}
	template <class U> cRZListAllocator_004B93B0(const cRZListAllocator_004B93B0<U> &) {}
	static cIGZAllocatorService_004B93B0 *Service_004B93B0()
	{
		if (gListAllocatorService_004B93B0 == 0)
		{
			cRZAllocatorServicePtr_004B93B0 allocator;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&allocator.service);
			gListAllocatorService_004B93B0 = allocator.service;
		}
		return gListAllocatorService_004B93B0;
	}
	T *allocate(size_type count, const void * = 0) { return static_cast<T *>(Service_004B93B0()->Allocate(count * sizeof(T))); }
	void deallocate(T *block, size_type) { Service_004B93B0()->Deallocate(block); }
	void construct(T *p, const T &value) { new (p) T(value); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cRZListAllocator_004B93B0<T> &, const cRZListAllocator_004B93B0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cRZListAllocator_004B93B0<T> &, const cRZListAllocator_004B93B0<U> &) { return false; }

class cISC4Occupant_004B93B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004B93B0(); virtual void vfn_0x10_004B93B0(); virtual void vfn_0x14_004B93B0(); virtual void vfn_0x18_004B93B0();
	virtual void vfn_0x1C_004B93B0(); virtual void vfn_0x20_004B93B0(); virtual void vfn_0x24_004B93B0(); virtual void vfn_0x28_004B93B0();
	virtual void vfn_0x2C_004B93B0(); virtual void vfn_0x30_004B93B0(); virtual void vfn_0x34_004B93B0(); virtual void vfn_0x38_004B93B0();
	virtual void vfn_0x3C_004B93B0();
	virtual uint32_t GetHighlight();                           // +0x40
	virtual void SetHighlight(uint32_t highlight, int flag);   // +0x44
};
typedef std::list<cISC4Occupant_004B93B0 *, cRZListAllocator_004B93B0<cISC4Occupant_004B93B0 *> > tOccupantList_004B93B0;

class cISC4BuildingOccupant_004B93B0 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_004B93B0 *AsOccupant();   // +0x0C
};
class cISC4Lot_004B93B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_004B93B0(); virtual void vfn_0x10_004B93B0(); virtual void vfn_0x14_004B93B0(); virtual void vfn_0x18_004B93B0();
	virtual void vfn_0x1C_004B93B0(); virtual void vfn_0x20_004B93B0(); virtual void vfn_0x24_004B93B0(); virtual void vfn_0x28_004B93B0();
	virtual void vfn_0x2C_004B93B0(); virtual void vfn_0x30_004B93B0(); virtual void vfn_0x34_004B93B0();
	virtual void GetBoundingRect(SC4Rect_004B93B0<int> *bounds);   // +0x38
	virtual void vfn_0x3C_004B93B0(); virtual void vfn_0x40_004B93B0(); virtual void vfn_0x44_004B93B0(); virtual void vfn_0x48_004B93B0();
	virtual void vfn_0x4C_004B93B0(); virtual void vfn_0x50_004B93B0(); virtual void vfn_0x54_004B93B0(); virtual void vfn_0x58_004B93B0();
	virtual void vfn_0x5C_004B93B0(); virtual void vfn_0x60_004B93B0(); virtual void vfn_0x64_004B93B0(); virtual void vfn_0x68_004B93B0();
	virtual void vfn_0x6C_004B93B0(); virtual void vfn_0x70_004B93B0(); virtual void vfn_0x74_004B93B0(); virtual void vfn_0x78_004B93B0();
	virtual void vfn_0x7C_004B93B0(); virtual void vfn_0x80_004B93B0();
	virtual int GetState();                       // +0x84
	virtual void vfn_0x88_004B93B0(); virtual void vfn_0x8C_004B93B0(); virtual void vfn_0x90_004B93B0(); virtual void vfn_0x94_004B93B0();
	virtual void vfn_0x98_004B93B0(); virtual void vfn_0x9C_004B93B0(); virtual void vfn_0xA0_004B93B0(); virtual void vfn_0xA4_004B93B0();
	virtual void vfn_0xA8_004B93B0(); virtual void vfn_0xAC_004B93B0(); virtual void vfn_0xB0_004B93B0(); virtual void vfn_0xB4_004B93B0();
	virtual void vfn_0xB8_004B93B0(); virtual void vfn_0xBC_004B93B0();
	virtual cISC4BuildingOccupant_004B93B0 *GetBuilding();   // +0xC0
};
class cISC4LotManager_004B93B0
{
public:
	virtual void vfn_0x00_004B93B0(); virtual void vfn_0x04_004B93B0(); virtual void vfn_0x08_004B93B0(); virtual void vfn_0x0C_004B93B0();
	virtual void vfn_0x10_004B93B0(); virtual void vfn_0x14_004B93B0();
	virtual cISC4Lot_004B93B0 *GetLot(int x, int z, int unused);   // +0x18
};
class cISC4OccupantFilter_004B93B0 : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant_004B93B0 *occupant);   // +0x0C
};
class cISC4OccupantManager_004B93B0
{
public:
	virtual void vfn_0x00_004B93B0(); virtual void vfn_0x04_004B93B0(); virtual void vfn_0x08_004B93B0(); virtual void vfn_0x0C_004B93B0();
	virtual void vfn_0x10_004B93B0(); virtual void vfn_0x14_004B93B0(); virtual void vfn_0x18_004B93B0(); virtual void vfn_0x1C_004B93B0();
	virtual void vfn_0x20_004B93B0(); virtual void vfn_0x24_004B93B0(); virtual void vfn_0x28_004B93B0(); virtual void vfn_0x2C_004B93B0();
	virtual void vfn_0x30_004B93B0(); virtual void vfn_0x34_004B93B0(); virtual void vfn_0x38_004B93B0(); virtual void vfn_0x3C_004B93B0();
	virtual void vfn_0x40_004B93B0(); virtual void vfn_0x44_004B93B0(); virtual void vfn_0x48_004B93B0(); virtual void vfn_0x4C_004B93B0();
	virtual void vfn_0x50_004B93B0(); virtual void vfn_0x54_004B93B0(); virtual void vfn_0x58_004B93B0(); virtual void vfn_0x5C_004B93B0();
	virtual void vfn_0x60_004B93B0(); virtual void vfn_0x64_004B93B0(); virtual void vfn_0x68_004B93B0(); virtual void vfn_0x6C_004B93B0();
	virtual void vfn_0x70_004B93B0(); virtual void vfn_0x74_004B93B0(); virtual void vfn_0x78_004B93B0(); virtual void vfn_0x7C_004B93B0();
	virtual void vfn_0x80_004B93B0(); virtual void vfn_0x84_004B93B0(); virtual void vfn_0x88_004B93B0(); virtual void vfn_0x8C_004B93B0();
	virtual void vfn_0x90_004B93B0(); virtual void vfn_0x94_004B93B0(); virtual void vfn_0x98_004B93B0(); virtual void vfn_0x9C_004B93B0();
	virtual void vfn_0xA0_004B93B0();
	virtual bool GetOccupantsByStandardCityCells(tOccupantList_004B93B0 &occupants, const tCell_004B93B0 *first, const tCell_004B93B0 *last, uint32_t type, int flags);   // +0xA4
	virtual void vfn_0xA8_004B93B0(); virtual void vfn_0xAC_004B93B0(); virtual void vfn_0xB0_004B93B0(); virtual void vfn_0xB4_004B93B0();
	virtual void vfn_0xB8_004B93B0(); virtual void vfn_0xBC_004B93B0();
	virtual void ReleaseOccupantList(tOccupantList_004B93B0 &occupants);   // +0xC0
};

// One bit per cell.
class cRZCellMapBool_004B93B0
{
public:
	cRZCellMapBool_004B93B0(uint32_t width, uint32_t height, const bool &fill);   // 0x004422A0
	virtual ~cRZCellMapBool_004B93B0() { DestroyData_004B93B0(); }
	void DestroyData_004B93B0();   // 0x00441A60
	void SetValue(uint32_t x, uint32_t z, bool value)
	{
		uint32_t index = z >> 5;
		if (value)
			mColumns[x][index] |= 1 << (z & 31);
		else
			mColumns[x][index] &= ~(1 << (z & 31));
	}

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion_004B93B0
{
public:
	cSC4CellRegion_004B93B0(const SC4Rect_004B93B0<int> &bounds, bool fill)
		: mBounds_004B93B0(bounds), mCells_004B93B0(bounds.Width(), bounds.Height(), fill) {}
	int GetCellCount() const { return mBounds_004B93B0.Width() * mBounds_004B93B0.Height(); }
	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds_004B93B0.left, row = z - mBounds_004B93B0.top;
		mCells_004B93B0.SetValue(column, row, value);
	}

	SC4Rect_004B93B0<int> mBounds_004B93B0;
	cRZCellMapBool_004B93B0 mCells_004B93B0;
};

class cISC4Demolition_004B93B0
{
public:
	virtual void vfn_0x00_004B93B0(); virtual void vfn_0x04_004B93B0(); virtual void vfn_0x08_004B93B0(); virtual void vfn_0x0C_004B93B0();
	virtual void vfn_0x10_004B93B0(); virtual void vfn_0x14_004B93B0();
	virtual bool DemolishRegion(bool demolish, cSC4CellRegion_004B93B0 *region, uint32_t privilege, uint32_t flags, bool clearZone, cISC4OccupantFilter_004B93B0 *filter, int64_t *cost, void *demolished, cISC4Occupant_004B93B0 *effectOccupant, int x, int z);   // +0x18
	virtual void vfn_0x1C_004B93B0();
	virtual bool DemolishOccupant(bool demolish, cISC4Occupant_004B93B0 *occupant, uint32_t privilege, uint32_t flags, int64_t *cost, bool addDependents, tOccupantList_004B93B0 *dependents);   // +0x20
};

class cISC4View3DWin_004B93B0
{
public:
	virtual void vfn_0x00_004B93B0(); virtual void vfn_0x04_004B93B0(); virtual void vfn_0x08_004B93B0(); virtual void vfn_0x0C_004B93B0();
	virtual void vfn_0x10_004B93B0(); virtual void vfn_0x14_004B93B0(); virtual void vfn_0x18_004B93B0(); virtual void vfn_0x1C_004B93B0();
	virtual void vfn_0x20_004B93B0(); virtual void vfn_0x24_004B93B0(); virtual void vfn_0x28_004B93B0(); virtual void vfn_0x2C_004B93B0();
	virtual void vfn_0x30_004B93B0(); virtual void vfn_0x34_004B93B0(); virtual void vfn_0x38_004B93B0(); virtual void vfn_0x3C_004B93B0();
	virtual void vfn_0x40_004B93B0(); virtual void vfn_0x44_004B93B0();
	virtual void GetCurrentViewFilterInfo(cISC4OccupantFilter_004B93B0 **filter);   // +0x48
	virtual void vfn_0x4C_004B93B0();
	virtual void vfn_0x50_004B93B0(); virtual void vfn_0x54_004B93B0(); virtual void vfn_0x58_004B93B0(); virtual void vfn_0x5C_004B93B0();
	virtual void vfn_0x60_004B93B0(); virtual void vfn_0x64_004B93B0(); virtual void vfn_0x68_004B93B0(); virtual void vfn_0x6C_004B93B0();
	virtual void vfn_0x70_004B93B0(); virtual void vfn_0x74_004B93B0(); virtual void vfn_0x78_004B93B0(); virtual void vfn_0x7C_004B93B0();
	virtual void vfn_0x80_004B93B0(); virtual void vfn_0x84_004B93B0(); virtual void vfn_0x88_004B93B0(); virtual void vfn_0x8C_004B93B0();
	virtual void vfn_0x90_004B93B0(); virtual void vfn_0x94_004B93B0(); virtual void vfn_0x98_004B93B0(); virtual void vfn_0x9C_004B93B0();
	virtual void vfn_0xA0_004B93B0(); virtual void vfn_0xA4_004B93B0();
	virtual void SetCostIndicator(int cost, int flag);   // +0xA8, vfn name descriptive only
};
extern cISC4View3DWin_004B93B0 *DAT_00b43dc4_004B93B0;

// The original copies the pointer and releases the first holder: a holder returned by value.
inline cRZAutoRefCount<cISC4OccupantFilter_004B93B0> GetActiveOccupantFilter_004B93B0()
{
	cRZAutoRefCount<cISC4OccupantFilter_004B93B0> filter;
	DAT_00b43dc4_004B93B0->GetCurrentViewFilterInfo(filter.AsPP());
	return filter;
}

class SC4MarkedCellView_004B93B0
{
public:
	void SetColor(const cRZColor_004B93B0 &color);               // 0x007DCB30
	void SetOutlineColor(const cRZColor_004B93B0 &color);        // 0x007DC2F0
	void ClearMarkedCells_004B93B0();                            // 0x007DCD00
	void AddMarkedCells_004B93B0(const cSC4CellRegion_004B93B0 &region);  // 0x004B9250
	// The original loads the region before the first of these two calls.
	void SetMarkedCells(const cSC4CellRegion_004B93B0 &region) { ClearMarkedCells_004B93B0(); AddMarkedCells_004B93B0(region); }
};

class cSC4ViewInputControl_004B93B0
{
public:
	virtual void vfn_0x00_004B93B0(); virtual void vfn_0x04_004B93B0(); virtual void vfn_0x08_004B93B0(); virtual void vfn_0x0C_004B93B0();
	virtual void vfn_0x10_004B93B0(); virtual void vfn_0x14_004B93B0(); virtual void vfn_0x18_004B93B0(); virtual void vfn_0x1C_004B93B0();
	virtual void vfn_0x20_004B93B0(); virtual void vfn_0x24_004B93B0(); virtual void vfn_0x28_004B93B0(); virtual void vfn_0x2C_004B93B0();
	virtual void vfn_0x30_004B93B0(); virtual void vfn_0x34_004B93B0(); virtual void vfn_0x38_004B93B0(); virtual void vfn_0x3C_004B93B0();
	virtual void vfn_0x40_004B93B0(); virtual void vfn_0x44_004B93B0(); virtual void vfn_0x48_004B93B0(); virtual void vfn_0x4C_004B93B0();
	virtual void vfn_0x50_004B93B0(); virtual void vfn_0x54_004B93B0(); virtual void vfn_0x58_004B93B0(); virtual void vfn_0x5C_004B93B0();
	virtual void vfn_0x60_004B93B0(); virtual void vfn_0x64_004B93B0(); virtual void vfn_0x68_004B93B0(); virtual void vfn_0x6C_004B93B0();
	virtual void PlayResultSound_004B93B0(uint32_t soundID);   // +0x70

protected:
	int pad_0x04[(0x1c - 4) / 4];
	cISC4View3DWin_004B93B0 *mView;                             // +0x1C
	int pad_0x20[4];
};
class cSC4ViewInputControlDemolish_004B93B0 : public cSC4ViewInputControl_004B93B0
{
public:
	void UpdateSelectedRegion();

private:
	cISC4Demolition_004B93B0 *mDemolition;                      // +0x30
	int pad_0x34;
	cISC4LotManager_004B93B0 *mLotManager;                      // +0x38
	cISC4OccupantFilter_004B93B0 *mPickFilter;                  // +0x3C
	cISC4OccupantManager_004B93B0 *mOccupantManager;            // +0x40
	bool mPlaySound;                                   // +0x44
	SC4Rect_004B93B0<int> mPickedCells;                         // +0x48
	tCell_004B93B0 mDragStart;                                  // +0x58
	tCell_004B93B0 mDragEnd;                                    // +0x60
	cSC4CellRegion_004B93B0 *mRegion;                           // +0x68
	bool mCanDemolish;                                 // +0x6C
	cRZAutoRefCount<cISC4Occupant_004B93B0> mPickedOccupant;    // +0x70
	cRZAutoRefCount<cISC4Occupant_004B93B0> mHighlighted;       // +0x74
	uint32_t mOldHighlight;                            // +0x78
	int pad_0x7c[3];
	int64_t mCost;                                     // +0x88
	SC4MarkedCellView_004B93B0 *mCellView;                      // +0x90
	bool mSingleOccupant;                              // +0x94
	cRZColor_004B93B0 mOutlineColor;                            // +0x98
	cRZColor_004B93B0 mBlockedOutlineColor;                     // +0xA8
	cRZColor_004B93B0 mColor;                                   // +0xB8
	cRZColor_004B93B0 mBlockedColor;                            // +0xC8
};

#pragma code_seg(".text$004B93B0")
void cSC4ViewInputControlDemolish_004B93B0::UpdateSelectedRegion()
{
	bool isDrag = mDragStart != mDragEnd;
	SC4Rect_004B93B0<int> cells;
	if (isDrag)
	{
		tCell_004B93B0 start = mDragStart, end = mDragEnd;
		cells.SetCorners(start.x, start.z, end.x, end.z);
	}
	else
	{
		cells = mPickedCells;
	}

	int oldCellCount = 0;
	if (mRegion)
	{
		oldCellCount = mRegion->GetCellCount();
		delete mRegion;
	}

	// Lots that reach over the edge of the selected cells are demolished as a whole.
	cRZAutoRefCount<cISC4OccupantFilter_004B93B0> filter(GetActiveOccupantFilter_004B93B0());
	SC4Rect_004B93B0<int> expanded = cells;
	bool isExpanded = false;
	for (int x = cells.left; x <= cells.right; ++x)
	{
		for (int z = cells.top; z <= cells.bottom; ++z)
		{
			cISC4Lot_004B93B0 *lot = mLotManager->GetLot(x, z, 0);
			if (lot && lot->GetState() > 1)
			{
				cISC4BuildingOccupant_004B93B0 *building = lot->GetBuilding();
				if (!building || !filter || filter->IsOccupantIncluded(building->AsOccupant()))
				{
					SC4Rect_004B93B0<int> bounds;
					lot->GetBoundingRect(&bounds);
					if (bounds.left < cells.left || bounds.right > cells.right || bounds.top < cells.top || bounds.bottom > cells.bottom)
					{
						isExpanded = true;
						expanded.left = expanded.left < bounds.left ? expanded.left : bounds.left;
						expanded.top = expanded.top < bounds.top ? expanded.top : bounds.top;
						expanded.right = expanded.right > bounds.right ? expanded.right : bounds.right;
						expanded.bottom = expanded.bottom > bounds.bottom ? expanded.bottom : bounds.bottom;
					}
				}
			}
		}
	}
	if (!isExpanded)
	{
		mRegion = new cSC4CellRegion_004B93B0(cells, true);
	}
	else
	{
		mRegion = new cSC4CellRegion_004B93B0(expanded, false);
		for (int x = cells.left; x <= cells.right; ++x)
			for (int z = cells.top; z <= cells.bottom; ++z)
				mRegion->SetCell(x, z, true);
		for (int x = expanded.left; x <= expanded.right; ++x)
		{
			for (int z = expanded.top; z <= expanded.bottom; ++z)
			{
				cISC4Lot_004B93B0 *lot = mLotManager->GetLot(x, z, 0);
				if (lot && lot->GetState() > 1)
				{
					cISC4BuildingOccupant_004B93B0 *building = lot->GetBuilding();
					if (!building || !filter || filter->IsOccupantIncluded(building->AsOccupant()))
					{
						SC4Rect_004B93B0<int> bounds;
						lot->GetBoundingRect(&bounds);
						if (bounds.left < cells.left || bounds.right > cells.right || bounds.top < cells.top || bounds.bottom > cells.bottom)
							mRegion->SetCell(x, z, true);
					}
				}
			}
		}
	}

	mCost = 0;
	if (mSingleOccupant)
		mCanDemolish = mDemolition->DemolishOccupant(false, mPickedOccupant, 1, 1, &mCost, false, 0);
	else
		mCanDemolish = mDemolition->DemolishRegion(false, mRegion, 1, 1, false, 0, &mCost, 0, 0, 0, 0);

	if (mHighlighted)
	{
		mHighlighted->SetHighlight(mOldHighlight, 0);
		mOldHighlight = 0;
		mHighlighted = 0;
	}
	if (!isDrag)
	{
		if (mSingleOccupant)
		{
			mHighlighted = mPickedOccupant;
		}
		else
		{
			cISC4Lot_004B93B0 *lot = mLotManager->GetLot(mPickedCells.left, mPickedCells.top, 0);
			if (lot)
			{
				cISC4BuildingOccupant_004B93B0 *building = lot->GetBuilding();
				if (building)
					mHighlighted = building->AsOccupant();
			}
			else
			{
				tOccupantList_004B93B0 occupants;
				tCell_004B93B0 first = { mPickedCells.left, mPickedCells.top };
				tCell_004B93B0 last = first;
				if (mOccupantManager->GetOccupantsByStandardCityCells(occupants, &first, &last, 0xc772bf98, -1))
				{
					for (tOccupantList_004B93B0::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
					{
						cISC4Occupant_004B93B0 *occupant = *it;
						if (mPickFilter->IsOccupantIncluded(occupant))
						{
							mHighlighted = occupant;
							break;
						}
					}
					mOccupantManager->ReleaseOccupantList(occupants);
				}
			}
		}
		if (mHighlighted)
		{
			mOldHighlight = mHighlighted->GetHighlight();
			// The binary tests the flag and has two calls with the same arguments.
			if (mCanDemolish)
				mHighlighted->SetHighlight(5, 0);
			else
				mHighlighted->SetHighlight(5, 0);
		}
	}

	if (mCanDemolish)
	{
		mCellView->SetColor(mColor);
		mCellView->SetOutlineColor(mOutlineColor);
	}
	else
	{
		mCellView->SetColor(mBlockedColor);
		mCellView->SetOutlineColor(mBlockedOutlineColor);
	}
	mCellView->SetMarkedCells(*mRegion);
	mView->SetCostIndicator((int)mCost, 0);

	if (oldCellCount != mRegion->GetCellCount())
	{
		if (mCanDemolish)
		{
			if (mPlaySound)
				PlayResultSound_004B93B0(0x0a5c32ab);
		}
		else
		{
			PlayResultSound_004B93B0(0xaa62c9d5);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004B93B0
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004B93B0
// submitted: noratheexplora; model Claude Opus 5.6
