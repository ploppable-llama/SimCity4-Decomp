#include <list>
#include <hash_set>
#include <stddef.h>
#include <new>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
class cIGZAllocatorService_00529680
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void *Allocate(unsigned size);   // +0x0c
    virtual void Deallocate(void *p);        // +0x10
};
class cIGZFramework
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c_00529680(); virtual void vfn_0x10_00529680();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef_00529680 { cIGZAllocatorService_00529680 *p; ~cAllocatorRef_00529680(); };   // dtor 0x411870
extern cIGZAllocatorService_00529680 *DAT_00b207e4_00529680;
inline cIGZAllocatorService_00529680 *GetAllocator_00529680()
{
    if (DAT_00b207e4_00529680 == 0) {
        cAllocatorRef_00529680 ref;
        ref.p = DAT_00b207e4_00529680;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4_00529680 = ref.p;
    }
    return DAT_00b207e4_00529680;
}
template <class T> class cGZAllocator_00529680
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_00529680<U> other; };
    cGZAllocator_00529680() {}
    cGZAllocator_00529680(const cGZAllocator_00529680 &) {}
    template <class U> cGZAllocator_00529680(const cGZAllocator_00529680<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator_00529680()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator_00529680()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator_00529680<T> &, const cGZAllocator_00529680<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator_00529680<T> &, const cGZAllocator_00529680<U> &) { return false; }


// Classes of the city situation manager's walk; class, member and method names inferred.
class cISC4Occupant_00529680 : public cIGZUnknown
{
};
class cISC4NetworkOccupant_00529680 : public cIGZUnknown          // interface 0xA821EF94
{
public:
	virtual void vfn_0x0c_00529680(); virtual void vfn_0x10_00529680(); virtual void vfn_0x14_00529680(); virtual void vfn_0x18_00529680(); virtual void vfn_0x1c_00529680(); virtual void vfn_0x20_00529680(); virtual void vfn_0x24_00529680(); virtual void vfn_0x28_00529680(); virtual void vfn_0x2c_00529680(); virtual void vfn_0x30_00529680(); virtual void vfn_0x34_00529680(); virtual void vfn_0x38_00529680(); virtual void vfn_0x3c_00529680(); virtual void vfn_0x40_00529680(); virtual void vfn_0x44_00529680(); virtual void vfn_0x48_00529680(); virtual void vfn_0x4c_00529680(); virtual void vfn_0x50_00529680(); virtual void vfn_0x54_00529680(); virtual void vfn_0x58_00529680(); virtual void vfn_0x5c_00529680(); virtual void vfn_0x60_00529680(); virtual void vfn_0x64_00529680(); virtual void vfn_0x68_00529680(); virtual void vfn_0x6c_00529680(); virtual void vfn_0x70_00529680(); virtual void vfn_0x74_00529680(); virtual void vfn_0x78_00529680(); virtual void vfn_0x7c_00529680(); virtual void vfn_0x80_00529680(); virtual void vfn_0x84_00529680(); virtual void vfn_0x88_00529680(); virtual void vfn_0x8c_00529680(); virtual void vfn_0x90_00529680(); virtual void vfn_0x94_00529680(); virtual void vfn_0x98_00529680(); virtual void vfn_0x9c_00529680(); virtual void vfn_0xa0_00529680(); virtual void vfn_0xa4_00529680(); virtual void vfn_0xa8_00529680(); virtual void vfn_0xac_00529680(); virtual void vfn_0xb0_00529680(); virtual void vfn_0xb4_00529680(); virtual void vfn_0xb8_00529680(); virtual void vfn_0xbc_00529680(); virtual void vfn_0xc0_00529680(); virtual void vfn_0xc4_00529680(); virtual void vfn_0xc8_00529680(); virtual void vfn_0xcc_00529680(); virtual void vfn_0xd0_00529680(); virtual void vfn_0xd4_00529680(); virtual void vfn_0xd8_00529680(); virtual void vfn_0xdc_00529680(); virtual void vfn_0xe0_00529680(); virtual void vfn_0xe4_00529680(); virtual void vfn_0xe8_00529680();
	virtual void GetOccupiedCell(int &x, int &z);                // +0xec
};
typedef std::list<cISC4Occupant_00529680 *, cGZAllocator_00529680<cISC4Occupant_00529680 *> > tOccupantList_00529680;

struct sPoint3_00529680 { float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; } };
extern float DAT_00b227e0_00529680;                               // the value of a coordinate that is not set

class cISC4OccupantFilter_00529680 : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded_00529680(cISC4Occupant_00529680 *occupant);   // +0x0c
};
class cISC4OccupantFilterCreator_00529680
{
public:
	virtual void vfn_b_0x00_00529680();
};
class cSC4OccupantFilter_00529680 : public cISC4OccupantFilter_00529680, public cISC4OccupantFilterCreator_00529680
{
public:
	cSC4OccupantFilter_00529680();                                // 0x005EA080
	static void *operator new(size_t size);              // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t refCount;                                   // +0x08
};
class cNetworkFilter_00529680 : public cSC4OccupantFilter_00529680
{
public:
	cNetworkFilter_00529680() : kind(0), distanceSquared(0.0f) {}
	int kind;                                            // +0x0c
	float distanceSquared;                               // +0x10
};
class cNetworkDistanceFilter_00529680 : public cNetworkFilter_00529680     // vtables 0x00A97D94, 0x00A97D7C
{
public:
	cNetworkDistanceFilter_00529680() { position.x = DAT_00b227e0_00529680; position.y = DAT_00b227e0_00529680; position.z = DAT_00b227e0_00529680; }
	virtual bool IsOccupantIncluded_00529680(cISC4Occupant_00529680 *occupant);
	sPoint3_00529680 position;                                    // +0x14
};
class cISC4OccupantManager_00529680 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00529680(); virtual void vfn_0x10_00529680(); virtual void vfn_0x14_00529680(); virtual void vfn_0x18_00529680(); virtual void vfn_0x1c_00529680(); virtual void vfn_0x20_00529680(); virtual void vfn_0x24_00529680(); virtual void vfn_0x28_00529680(); virtual void vfn_0x2c_00529680(); virtual void vfn_0x30_00529680(); virtual void vfn_0x34_00529680(); virtual void vfn_0x38_00529680(); virtual void vfn_0x3c_00529680(); virtual void vfn_0x40_00529680(); virtual void vfn_0x44_00529680(); virtual void vfn_0x48_00529680(); virtual void vfn_0x4c_00529680(); virtual void vfn_0x50_00529680(); virtual void vfn_0x54_00529680(); virtual void vfn_0x58_00529680(); virtual void vfn_0x5c_00529680(); virtual void vfn_0x60_00529680(); virtual void vfn_0x64_00529680(); virtual void vfn_0x68_00529680(); virtual void vfn_0x6c_00529680(); virtual void vfn_0x70_00529680(); virtual void vfn_0x74_00529680(); virtual void vfn_0x78_00529680(); virtual void vfn_0x7c_00529680(); virtual void vfn_0x80_00529680(); virtual void vfn_0x84_00529680(); virtual void vfn_0x88_00529680(); virtual void vfn_0x8c_00529680();
	virtual bool GetOccupants(tOccupantList_00529680 &occupants, const sPoint3_00529680 &low, const sPoint3_00529680 &high, cISC4OccupantFilter_00529680 *filter, int limit);   // +0x90
	virtual void vfn_0x94_00529680(); virtual void vfn_0x98_00529680(); virtual void vfn_0x9c_00529680(); virtual void vfn_0xa0_00529680(); virtual void vfn_0xa4_00529680(); virtual void vfn_0xa8_00529680(); virtual void vfn_0xac_00529680(); virtual void vfn_0xb0_00529680(); virtual void vfn_0xb4_00529680(); virtual void vfn_0xb8_00529680(); virtual void vfn_0xbc_00529680();
	virtual void ReleaseOccupantList(tOccupantList_00529680 &occupants);   // +0xc0
};
extern cISC4OccupantManager_00529680 *DAT_00b43d0c_00529680;
extern cIGZUnknown *DAT_00b43d54_00529680;

class cWalkSettings_00529680 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00529680(); virtual void vfn_0x10_00529680(); virtual void vfn_0x14_00529680(); virtual void vfn_0x18_00529680(); virtual void vfn_0x1c_00529680();
	virtual float GetFilterDistance();                   // +0x20
	virtual float GetSearchDistance();                   // +0x24
	virtual void vfn_0x28_00529680(); virtual void vfn_0x2c_00529680(); virtual void vfn_0x30_00529680(); virtual void vfn_0x34_00529680(); virtual void vfn_0x38_00529680(); virtual void vfn_0x3c_00529680(); virtual void vfn_0x40_00529680(); virtual void vfn_0x44_00529680(); virtual void vfn_0x48_00529680(); virtual void vfn_0x4c_00529680(); virtual void vfn_0x50_00529680(); virtual void vfn_0x54_00529680(); virtual void vfn_0x58_00529680(); virtual void vfn_0x5c_00529680(); virtual void vfn_0x60_00529680(); virtual void vfn_0x64_00529680(); virtual void vfn_0x68_00529680(); virtual void vfn_0x6c_00529680(); virtual void vfn_0x70_00529680(); virtual void vfn_0x74_00529680(); virtual void vfn_0x78_00529680(); virtual void vfn_0x7c_00529680(); virtual void vfn_0x80_00529680(); virtual void vfn_0x84_00529680(); virtual void vfn_0x88_00529680(); virtual void vfn_0x8c_00529680(); virtual void vfn_0x90_00529680(); virtual void vfn_0x94_00529680(); virtual void vfn_0x98_00529680();
	virtual int GetNetworkKind();                        // +0x9c
	virtual void vfn_0xa0_00529680(); virtual void vfn_0xa4_00529680();
	virtual int GetMinimumCells();                       // +0xa8
	virtual int GetMaximumCells();                       // +0xac
};
struct cWalkSource_00529680
{
	virtual void vfn_0x00_00529680(); virtual void vfn_0x04_00529680(); virtual void vfn_0x08_00529680(); virtual void vfn_0x0c_00529680(); virtual void vfn_0x10_00529680(); virtual void vfn_0x14_00529680(); virtual void vfn_0x18_00529680();
	virtual void GetPosition(sPoint3_00529680 &position);         // +0x1c
};
class cRZRandom_00529680
{
public:
	int RangeUniform(int low, int high);                 // 0x00913A14
	uint32_t RandInt(uint32_t range);        // 0x00913A06
};
struct tNetworkCell_00529680                                      // as in 0x00527D30
{
	tNetworkCell_00529680(uint16_t cellX, uint16_t cellZ) : x(cellX), z(cellZ) {}
	tNetworkCell_00529680(const tNetworkCell_00529680 &src) : x(src.x), z(src.z) {}
	bool operator==(const tNetworkCell_00529680 &other) const { return x == other.x && z == other.z; }
	uint16_t x, z;
};
struct tNetworkCellHash_00529680
{
	size_t operator()(const tNetworkCell_00529680 &cell) const { return (cell.z << 16) | cell.x; }
};

class cSC4CitySituationManager_00529680
{
public:
	char pad_0x000[0x28];
	cRZRandom_00529680 mRandom;                                   // +0x28
	char pad_0x029[0x9f4 - 0x29];
	cRZAutoRefCount<cWalkSettings_00529680> mSettings;                            // +0x9f4
	char pad_0x9f8[0xa4c - 0x9f8];
	cWalkSource_00529680 *mSource;                                // +0xa4c
	char pad_0xa50[0xaa8 - 0xa50];
	std::hash_set<tNetworkCell_00529680, tNetworkCellHash_00529680> networkCells;   // +0xaa8
	cISC4Occupant_00529680 *ChooseRandomOccupant_00529680(tOccupantList_00529680 &occupants);   // 0x00526380
	void CollectNetworkCells_00529680(tNetworkCell_00529680 cell, uint8_t direction, int network_00529680, uint32_t *cellsLeft);   // 0x00527D30
	void Run();
};
inline float Square_00529680(float value) { return value * value; }
#pragma code_seg(".text$00529680")
void cSC4CitySituationManager_00529680::Run()
{
	float searchDistance = Square_00529680(mSettings->GetSearchDistance());
	float filterDistance = Square_00529680(mSettings->GetFilterDistance());
	cRZAutoRefCount<cISC4OccupantManager_00529680> occupantManager_00529680(DAT_00b43d0c_00529680);
	int kind = mSettings->GetNetworkKind();
	cRZAutoRefCount<cNetworkDistanceFilter_00529680> filter(new cNetworkDistanceFilter_00529680);
	filter->distanceSquared = filterDistance;
	filter->kind = kind;
	mSource->GetPosition(filter->position);
	sPoint3_00529680 low, high;
	mSource->GetPosition(low);
	mSource->GetPosition(high);
	low[0] -= searchDistance;
	low[1] = -3.4028234663852886e+38f;
	low[2] -= searchDistance;
	high[0] += searchDistance;
	high[1] = 3.4028234663852886e+38f;
	high[2] += searchDistance;
	tOccupantList_00529680 occupants;
	if (occupantManager_00529680->GetOccupants(occupants, low, high, filter, -1) && !occupants.empty())
	{
		cRZAutoRefCount<cIGZUnknown> network_00529680(DAT_00b43d54_00529680);
		cISC4Occupant_00529680 *occupant = ChooseRandomOccupant_00529680(occupants);
		cRZAutoRefCount<cISC4NetworkOccupant_00529680> networkOccupant;
		if (occupant && occupant->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid()))
		{
			int x, z;
			networkOccupant->GetOccupiedCell(x, z);
			tNetworkCell_00529680 cell((uint16_t)x, (uint16_t)z);
			networkCells.insert(cell);
			uint32_t count = mRandom.RangeUniform(mSettings->GetMinimumCells(), mSettings->GetMaximumCells());
			if (count < 8)
				count = 8;
			else if (count > 50)
				count = 50;
			uint8_t start = (uint8_t)mRandom.RandInt(4);
			for (uint8_t i = 0; i < 4 && count > 0; i++)
				CollectNetworkCells_00529680(cell, (uint8_t)((start + i) % 4), kind, &count);
		}
		occupantManager_00529680->ReleaseOccupantList(occupants);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
