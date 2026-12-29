#include <algorithm>
#include <list>
#include <vector>
#include <math.h>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef signed char int8_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZFramework : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0();
	virtual void vfn_0x10_0060ACD0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0060ACD0 : cIGZUnknown
{
	virtual void *Allocate(uint32_t size);
	virtual void Deallocate(void *block);
};
struct AllocHold_0060ACD0 { cIGZAllocatorService_0060ACD0 *p; ~AllocHold_0060ACD0(); };	// 0x411870
extern cIGZAllocatorService_0060ACD0 *gOccupantListAllocService_0060ACD0;	// 0xB207E4

// Standard allocator over the framework's allocator service.
template <class T> class ListAlloc_0060ACD0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0060ACD0<U> other; };
	ListAlloc_0060ACD0() {}
	ListAlloc_0060ACD0(const ListAlloc_0060ACD0 &) {}
	template <class U> ListAlloc_0060ACD0(const ListAlloc_0060ACD0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0060ACD0 *Service_0060ACD0()
	{
		if (gOccupantListAllocService_0060ACD0 == 0)
		{
			AllocHold_0060ACD0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_0060ACD0 = hold.p;
		}
		return gOccupantListAllocService_0060ACD0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0060ACD0()->Allocate(n * sizeof(T)); }
	void deallocate(T *block, size_type) { Service_0060ACD0()->Deallocate(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *slot, const T &value) { new (slot) T(value); }
	void destroy(T *slot) { slot->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0060ACD0<T> &, const ListAlloc_0060ACD0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0060ACD0<T> &, const ListAlloc_0060ACD0<U> &) { return false; }

struct cISC4Occupant_0060ACD0 : cIGZUnknown {};
typedef std::list<cISC4Occupant_0060ACD0 *, ListAlloc_0060ACD0<cISC4Occupant_0060ACD0 *> > OccupantList_0060ACD0;

struct cISC4NetworkOccupant_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0(); virtual void vfn_0x18_0060ACD0(); virtual void vfn_0x1c_0060ACD0();
	virtual bool HasNetworkFlag(uint32_t flag);	// +0x20
	virtual bool HasAnyNetworkFlag(uint32_t flags);	// +0x24
	virtual void vfn_0x28_0060ACD0(); virtual void vfn_0x2c_0060ACD0();
	virtual uint32_t GetNetworkFlag();	// +0x30
	virtual void vfn_0x34_0060ACD0(); virtual void vfn_0x38_0060ACD0(); virtual void vfn_0x3c_0060ACD0(); virtual void vfn_0x40_0060ACD0(); virtual void vfn_0x44_0060ACD0(); virtual void vfn_0x48_0060ACD0();
	virtual void vfn_0x4c_0060ACD0(); virtual void vfn_0x50_0060ACD0(); virtual void vfn_0x54_0060ACD0(); virtual void vfn_0x58_0060ACD0(); virtual void vfn_0x5c_0060ACD0(); virtual void vfn_0x60_0060ACD0();
	virtual void vfn_0x64_0060ACD0(); virtual void vfn_0x68_0060ACD0(); virtual void vfn_0x6c_0060ACD0(); virtual void vfn_0x70_0060ACD0(); virtual void vfn_0x74_0060ACD0(); virtual void vfn_0x78_0060ACD0();
	virtual void vfn_0x7c_0060ACD0(); virtual void vfn_0x80_0060ACD0(); virtual void vfn_0x84_0060ACD0(); virtual void vfn_0x88_0060ACD0(); virtual void vfn_0x8c_0060ACD0(); virtual void vfn_0x90_0060ACD0();
	virtual void vfn_0x94_0060ACD0();
	virtual uint32_t GetEdgeTypesFlag(int network);	// +0x98
	virtual void vfn_0x9c_0060ACD0(); virtual void vfn_0xa0_0060ACD0(); virtual void vfn_0xa4_0060ACD0(); virtual void vfn_0xa8_0060ACD0(); virtual void vfn_0xac_0060ACD0(); virtual void vfn_0xb0_0060ACD0();
	virtual void vfn_0xb4_0060ACD0(); virtual void vfn_0xb8_0060ACD0(); virtual void vfn_0xbc_0060ACD0(); virtual void vfn_0xc0_0060ACD0(); virtual void vfn_0xc4_0060ACD0(); virtual void vfn_0xc8_0060ACD0();
	virtual void vfn_0xcc_0060ACD0(); virtual void vfn_0xd0_0060ACD0(); virtual void vfn_0xd4_0060ACD0(); virtual void vfn_0xd8_0060ACD0(); virtual void vfn_0xdc_0060ACD0(); virtual void vfn_0xe0_0060ACD0();
	virtual void vfn_0xe4_0060ACD0(); virtual void vfn_0xe8_0060ACD0();
	virtual void GetOccupiedCell(uint32_t &x, uint32_t &z);	// +0xec
};
struct cISC4NetworkSurface_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0(); virtual void vfn_0x18_0060ACD0(); virtual void vfn_0x1c_0060ACD0(); virtual void vfn_0x20_0060ACD0();
	virtual void vfn_0x24_0060ACD0(); virtual void vfn_0x28_0060ACD0(); virtual void vfn_0x2c_0060ACD0(); virtual void vfn_0x30_0060ACD0(); virtual void vfn_0x34_0060ACD0(); virtual void vfn_0x38_0060ACD0();
	virtual void vfn_0x3c_0060ACD0(); virtual void vfn_0x40_0060ACD0(); virtual void vfn_0x44_0060ACD0(); virtual void vfn_0x48_0060ACD0(); virtual void vfn_0x4c_0060ACD0(); virtual void vfn_0x50_0060ACD0();
	virtual void vfn_0x54_0060ACD0(); virtual void vfn_0x58_0060ACD0(); virtual void vfn_0x5c_0060ACD0(); virtual void vfn_0x60_0060ACD0(); virtual void vfn_0x64_0060ACD0(); virtual void vfn_0x68_0060ACD0();
	virtual void vfn_0x6c_0060ACD0(); virtual void vfn_0x70_0060ACD0(); virtual void vfn_0x74_0060ACD0(); virtual void vfn_0x78_0060ACD0(); virtual void vfn_0x7c_0060ACD0(); virtual void vfn_0x80_0060ACD0();
	virtual void vfn_0x84_0060ACD0(); virtual void vfn_0x88_0060ACD0(); virtual void vfn_0x8c_0060ACD0(); virtual void vfn_0x90_0060ACD0(); virtual void vfn_0x94_0060ACD0(); virtual void vfn_0x98_0060ACD0();
	virtual void vfn_0x9c_0060ACD0(); virtual void vfn_0xa0_0060ACD0(); virtual void vfn_0xa4_0060ACD0(); virtual void vfn_0xa8_0060ACD0(); virtual void vfn_0xac_0060ACD0(); virtual void vfn_0xb0_0060ACD0();
	virtual void vfn_0xb4_0060ACD0(); virtual void vfn_0xb8_0060ACD0(); virtual void vfn_0xbc_0060ACD0(); virtual void vfn_0xc0_0060ACD0(); virtual void vfn_0xc4_0060ACD0(); virtual void vfn_0xc8_0060ACD0();
	virtual void vfn_0xcc_0060ACD0(); virtual void vfn_0xd0_0060ACD0(); virtual void vfn_0xd4_0060ACD0(); virtual void vfn_0xd8_0060ACD0(); virtual void vfn_0xdc_0060ACD0();
	virtual float GetHeight(float x, float z);	// +0xe0
};
struct cISC4OccupantFilter_0060ACD0 : cIGZUnknown
{
	virtual bool vfn_0x0C_0060ACD0(cISC4Occupant_0060ACD0 *occupant);
};
// 0x10 bytes; constructor 0x0061F530, allocation 0x005E55E0
struct cSC4NetworkORFilter_0060ACD0 : cISC4OccupantFilter_0060ACD0
{
	cSC4NetworkORFilter_0060ACD0(uint32_t networkFlags);
	static void *operator new(size_t size);
	uint32_t field_0x04;
	uint32_t field_0x08;
	uint32_t field_0x0c;
};
struct cISC4OccupantManager_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0(); virtual void vfn_0x18_0060ACD0(); virtual void vfn_0x1c_0060ACD0(); virtual void vfn_0x20_0060ACD0();
	virtual void vfn_0x24_0060ACD0(); virtual void vfn_0x28_0060ACD0(); virtual void vfn_0x2c_0060ACD0(); virtual void vfn_0x30_0060ACD0(); virtual void vfn_0x34_0060ACD0(); virtual void vfn_0x38_0060ACD0();
	virtual void vfn_0x3c_0060ACD0(); virtual void vfn_0x40_0060ACD0(); virtual void vfn_0x44_0060ACD0(); virtual void vfn_0x48_0060ACD0(); virtual void vfn_0x4c_0060ACD0(); virtual void vfn_0x50_0060ACD0();
	virtual void vfn_0x54_0060ACD0(); virtual void vfn_0x58_0060ACD0(); virtual void vfn_0x5c_0060ACD0(); virtual void vfn_0x60_0060ACD0(); virtual void vfn_0x64_0060ACD0(); virtual void vfn_0x68_0060ACD0();
	virtual void vfn_0x6c_0060ACD0(); virtual void vfn_0x70_0060ACD0(); virtual void vfn_0x74_0060ACD0(); virtual void vfn_0x78_0060ACD0(); virtual void vfn_0x7c_0060ACD0();
	virtual bool GetFirstOccupantByStandardCityCell(cISC4Occupant_0060ACD0 **occupant, uint32_t x, uint32_t z, cISC4OccupantFilter_0060ACD0 *filter);	// +0x80
	virtual void vfn_0x84_0060ACD0(); virtual void vfn_0x88_0060ACD0(); virtual void vfn_0x8c_0060ACD0(); virtual void vfn_0x90_0060ACD0(); virtual void vfn_0x94_0060ACD0(); virtual void vfn_0x98_0060ACD0();
	virtual void vfn_0x9c_0060ACD0(); virtual void vfn_0xa0_0060ACD0();
	virtual bool GetOccupants(OccupantList_0060ACD0 *occupants, const void *minimum, const void *maximum, uint32_t type, int limit);	// +0xa4
};
struct cISC4City_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0(); virtual void vfn_0x18_0060ACD0(); virtual void vfn_0x1c_0060ACD0(); virtual void vfn_0x20_0060ACD0();
	virtual void vfn_0x24_0060ACD0(); virtual void vfn_0x28_0060ACD0(); virtual void vfn_0x2c_0060ACD0(); virtual void vfn_0x30_0060ACD0(); virtual void vfn_0x34_0060ACD0(); virtual void vfn_0x38_0060ACD0();
	virtual void vfn_0x3c_0060ACD0(); virtual void vfn_0x40_0060ACD0(); virtual void vfn_0x44_0060ACD0(); virtual void vfn_0x48_0060ACD0(); virtual void vfn_0x4c_0060ACD0(); virtual void vfn_0x50_0060ACD0();
	virtual void vfn_0x54_0060ACD0(); virtual void vfn_0x58_0060ACD0(); virtual void vfn_0x5c_0060ACD0(); virtual void vfn_0x60_0060ACD0(); virtual void vfn_0x64_0060ACD0(); virtual void vfn_0x68_0060ACD0();
	virtual void vfn_0x6c_0060ACD0(); virtual void vfn_0x70_0060ACD0(); virtual void vfn_0x74_0060ACD0(); virtual void vfn_0x78_0060ACD0(); virtual void vfn_0x7c_0060ACD0(); virtual void vfn_0x80_0060ACD0();
	virtual void vfn_0x84_0060ACD0(); virtual void vfn_0x88_0060ACD0(); virtual void vfn_0x8c_0060ACD0(); virtual void vfn_0x90_0060ACD0(); virtual void vfn_0x94_0060ACD0(); virtual void vfn_0x98_0060ACD0();
	virtual void vfn_0x9c_0060ACD0(); virtual void vfn_0xa0_0060ACD0(); virtual void vfn_0xa4_0060ACD0(); virtual void vfn_0xa8_0060ACD0(); virtual void vfn_0xac_0060ACD0(); virtual void vfn_0xb0_0060ACD0();
	virtual void vfn_0xb4_0060ACD0(); virtual void vfn_0xb8_0060ACD0(); virtual void vfn_0xbc_0060ACD0(); virtual void vfn_0xc0_0060ACD0(); virtual void vfn_0xc4_0060ACD0(); virtual void vfn_0xc8_0060ACD0();
	virtual void vfn_0xcc_0060ACD0(); virtual void vfn_0xd0_0060ACD0(); virtual void vfn_0xd4_0060ACD0(); virtual void vfn_0xd8_0060ACD0(); virtual void vfn_0xdc_0060ACD0(); virtual void vfn_0xe0_0060ACD0();
	virtual void vfn_0xe4_0060ACD0(); virtual void vfn_0xe8_0060ACD0(); virtual void vfn_0xec_0060ACD0(); virtual void vfn_0xf0_0060ACD0(); virtual void vfn_0xf4_0060ACD0(); virtual void vfn_0xf8_0060ACD0();
	virtual void vfn_0xfc_0060ACD0(); virtual void vfn_0x100_0060ACD0(); virtual void vfn_0x104_0060ACD0(); virtual void vfn_0x108_0060ACD0(); virtual void vfn_0x10c_0060ACD0(); virtual void vfn_0x110_0060ACD0();
	virtual void vfn_0x114_0060ACD0(); virtual void vfn_0x118_0060ACD0(); virtual void vfn_0x11c_0060ACD0(); virtual void vfn_0x120_0060ACD0(); virtual void vfn_0x124_0060ACD0(); virtual void vfn_0x128_0060ACD0();
	virtual void vfn_0x12c_0060ACD0(); virtual void vfn_0x130_0060ACD0(); virtual void vfn_0x134_0060ACD0(); virtual void vfn_0x138_0060ACD0(); virtual void vfn_0x13c_0060ACD0(); virtual void vfn_0x140_0060ACD0();
	virtual void vfn_0x144_0060ACD0(); virtual void vfn_0x148_0060ACD0(); virtual void vfn_0x14c_0060ACD0(); virtual void vfn_0x150_0060ACD0(); virtual void vfn_0x154_0060ACD0(); virtual void vfn_0x158_0060ACD0();
	virtual void vfn_0x15c_0060ACD0(); virtual void vfn_0x160_0060ACD0(); virtual void vfn_0x164_0060ACD0(); virtual void vfn_0x168_0060ACD0(); virtual void vfn_0x16c_0060ACD0(); virtual void vfn_0x170_0060ACD0();
	virtual uint32_t CellCountX();	// +0x174
	virtual uint32_t CellCountZ();	// +0x178
};
struct cISTETerrain_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0(); virtual void vfn_0x18_0060ACD0(); virtual void vfn_0x1c_0060ACD0(); virtual void vfn_0x20_0060ACD0();
	virtual void vfn_0x24_0060ACD0(); virtual void vfn_0x28_0060ACD0(); virtual void vfn_0x2c_0060ACD0(); virtual void vfn_0x30_0060ACD0(); virtual void vfn_0x34_0060ACD0();
	virtual float GetAltitudeAtVertex(uint32_t x, uint32_t z);	// +0x38
	virtual void vfn_0x3c_0060ACD0(); virtual void vfn_0x40_0060ACD0(); virtual void vfn_0x44_0060ACD0(); virtual void vfn_0x48_0060ACD0(); virtual void vfn_0x4c_0060ACD0(); virtual void vfn_0x50_0060ACD0();
	virtual void vfn_0x54_0060ACD0(); virtual void vfn_0x58_0060ACD0(); virtual void vfn_0x5c_0060ACD0(); virtual void vfn_0x60_0060ACD0(); virtual void vfn_0x64_0060ACD0(); virtual void vfn_0x68_0060ACD0();
	virtual void vfn_0x6c_0060ACD0(); virtual void vfn_0x70_0060ACD0(); virtual void vfn_0x74_0060ACD0(); virtual void vfn_0x78_0060ACD0(); virtual void vfn_0x7c_0060ACD0(); virtual void vfn_0x80_0060ACD0();
	virtual float GetWaterDepthAtVertex(uint32_t x, uint32_t z);	// +0x84
	virtual void vfn_0x88_0060ACD0(); virtual void vfn_0x8c_0060ACD0(); virtual void vfn_0x90_0060ACD0(); virtual void vfn_0x94_0060ACD0(); virtual void vfn_0x98_0060ACD0(); virtual void vfn_0x9c_0060ACD0();
	virtual void vfn_0xa0_0060ACD0(); virtual void vfn_0xa4_0060ACD0(); virtual void vfn_0xa8_0060ACD0(); virtual void vfn_0xac_0060ACD0(); virtual void vfn_0xb0_0060ACD0(); virtual void vfn_0xb4_0060ACD0();
	virtual void vfn_0xb8_0060ACD0(); virtual void vfn_0xbc_0060ACD0(); virtual void vfn_0xc0_0060ACD0(); virtual void vfn_0xc4_0060ACD0(); virtual void vfn_0xc8_0060ACD0(); virtual void vfn_0xcc_0060ACD0();
	virtual void vfn_0xd0_0060ACD0(); virtual void vfn_0xd4_0060ACD0(); virtual void vfn_0xd8_0060ACD0(); virtual void vfn_0xdc_0060ACD0(); virtual void vfn_0xe0_0060ACD0(); virtual void vfn_0xe4_0060ACD0();
	virtual void vfn_0xe8_0060ACD0(); virtual void vfn_0xec_0060ACD0(); virtual void vfn_0xf0_0060ACD0(); virtual void vfn_0xf4_0060ACD0(); virtual void vfn_0xf8_0060ACD0(); virtual void vfn_0xfc_0060ACD0();
	virtual void vfn_0x100_0060ACD0(); virtual void vfn_0x104_0060ACD0(); virtual void vfn_0x108_0060ACD0(); virtual void vfn_0x10c_0060ACD0(); virtual void vfn_0x110_0060ACD0(); virtual void vfn_0x114_0060ACD0();
	virtual bool IsTriangulationFlipped(uint32_t x, uint32_t z);	// +0x118
};
struct cISC4BuildingInfo_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0(); virtual void vfn_0x18_0060ACD0(); virtual void vfn_0x1c_0060ACD0(); virtual void vfn_0x20_0060ACD0();
	virtual void vfn_0x24_0060ACD0(); virtual void vfn_0x28_0060ACD0(); virtual void vfn_0x2c_0060ACD0(); virtual void vfn_0x30_0060ACD0(); virtual void vfn_0x34_0060ACD0(); virtual void vfn_0x38_0060ACD0();
	virtual void vfn_0x3c_0060ACD0(); virtual void vfn_0x40_0060ACD0(); virtual void vfn_0x44_0060ACD0(); virtual void vfn_0x48_0060ACD0(); virtual void vfn_0x4c_0060ACD0(); virtual void vfn_0x50_0060ACD0();
	virtual void vfn_0x54_0060ACD0();
	virtual bool IsInGroup(uint32_t group);	// +0x58
};
struct cISC4BuildingOccupant_0060ACD0 : cIGZUnknown
{
	virtual cISC4BuildingInfo_0060ACD0 *AsOccupant();	// +0x0c
};
struct cISC4Lot_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0(); virtual void vfn_0x18_0060ACD0(); virtual void vfn_0x1c_0060ACD0(); virtual void vfn_0x20_0060ACD0();
	virtual void vfn_0x24_0060ACD0(); virtual void vfn_0x28_0060ACD0(); virtual void vfn_0x2c_0060ACD0(); virtual void vfn_0x30_0060ACD0(); virtual void vfn_0x34_0060ACD0(); virtual void vfn_0x38_0060ACD0();
	virtual void vfn_0x3c_0060ACD0(); virtual void vfn_0x40_0060ACD0(); virtual void vfn_0x44_0060ACD0(); virtual void vfn_0x48_0060ACD0(); virtual void vfn_0x4c_0060ACD0(); virtual void vfn_0x50_0060ACD0();
	virtual void vfn_0x54_0060ACD0(); virtual void vfn_0x58_0060ACD0(); virtual void vfn_0x5c_0060ACD0(); virtual void vfn_0x60_0060ACD0(); virtual void vfn_0x64_0060ACD0(); virtual void vfn_0x68_0060ACD0();
	virtual void vfn_0x6c_0060ACD0(); virtual void vfn_0x70_0060ACD0(); virtual void vfn_0x74_0060ACD0(); virtual void vfn_0x78_0060ACD0(); virtual void vfn_0x7c_0060ACD0(); virtual void vfn_0x80_0060ACD0();
	virtual void vfn_0x84_0060ACD0(); virtual void vfn_0x88_0060ACD0(); virtual void vfn_0x8c_0060ACD0(); virtual void vfn_0x90_0060ACD0(); virtual void vfn_0x94_0060ACD0(); virtual void vfn_0x98_0060ACD0();
	virtual void vfn_0x9c_0060ACD0(); virtual void vfn_0xa0_0060ACD0(); virtual void vfn_0xa4_0060ACD0(); virtual void vfn_0xa8_0060ACD0(); virtual void vfn_0xac_0060ACD0(); virtual void vfn_0xb0_0060ACD0();
	virtual void vfn_0xb4_0060ACD0(); virtual void vfn_0xb8_0060ACD0(); virtual void vfn_0xbc_0060ACD0();
	virtual cISC4BuildingOccupant_0060ACD0 *GetBuilding();	// +0xc0
};
struct cISC4LotManager_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0();
	virtual cISC4Lot_0060ACD0 *GetLot(uint32_t x, uint32_t z, bool flag);	// +0x18
};
struct cISC4ZoneGrid_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0(); virtual void vfn_0x14_0060ACD0(); virtual void vfn_0x18_0060ACD0(); virtual void vfn_0x1c_0060ACD0(); virtual void vfn_0x20_0060ACD0();
	virtual void vfn_0x24_0060ACD0(); virtual void vfn_0x28_0060ACD0(); virtual void vfn_0x2c_0060ACD0(); virtual void vfn_0x30_0060ACD0(); virtual void vfn_0x34_0060ACD0(); virtual void vfn_0x38_0060ACD0();
	virtual void vfn_0x3c_0060ACD0(); virtual void vfn_0x40_0060ACD0(); virtual void vfn_0x44_0060ACD0(); virtual void vfn_0x48_0060ACD0(); virtual void vfn_0x4c_0060ACD0(); virtual void vfn_0x50_0060ACD0();
	virtual void vfn_0x54_0060ACD0(); virtual void vfn_0x58_0060ACD0(); virtual void vfn_0x5c_0060ACD0(); virtual void vfn_0x60_0060ACD0();
	virtual std::vector<std::vector<int8_t> > *GetZones();	// +0x64
};
struct cISC4ZoneManager_0060ACD0 : cIGZUnknown
{
	virtual void vfn_0x0c_0060ACD0(); virtual void vfn_0x10_0060ACD0();
	virtual cISC4ZoneGrid_0060ACD0 *GetZoneGrid();	// +0x14
};

extern cISC4OccupantManager_0060ACD0 *DAT_00b43d0c_0060ACD0;
extern cISC4City_0060ACD0 *DAT_00b43cec_0060ACD0;
extern cISTETerrain_0060ACD0 *DAT_00b43cf4_0060ACD0;
extern cISC4LotManager_0060ACD0 *DAT_00b43d08_0060ACD0;
extern cISC4ZoneManager_0060ACD0 *DAT_00b43d14_0060ACD0;

struct cSpreadRule_0060ACD0 { uint8_t fromCell, fromQuarter, toCell, toQuarter; };
extern const uint32_t DAT_00aa76b8_0060ACD0[9];		// networks in drawing order
extern const uint32_t DAT_00aa7540_0060ACD0[];		// flag of each network
extern const bool DAT_00aa7670_0060ACD0[];		// slot + 1 may spread to neighbouring quarters
extern const cSpreadRule_0060ACD0 DAT_00aa7680_0060ACD0[14];	// against the cell at x - 1
extern const cSpreadRule_0060ACD0 DAT_00aa7638_0060ACD0[14];	// against the cell at z - 1
extern const uint16_t DAT_00aa7620[4][3];	// corners of the four triangles

struct cQuadVertex_0060ACD0
{
	float x, y, z;
	uint32_t texture;
};

// Class and member names are inferred.
class cSC4NetworkQuadBuilder_0060ACD0
{
public:
	void Build();

private:
	char pad_0x00[0x0c];
	std::vector<cQuadVertex_0060ACD0> mVertices;	// +0x0c
	char pad_0x18[8];
	uint32_t mNetworkTextures[10];	// +0x20
	uint32_t mAirportTexture;	// +0x48
	uint32_t mSeaportTexture;	// +0x4c
	uint32_t mBuildingTexture_0x1006;	// +0x50
	uint32_t mBuildingTexture_0x1300;	// +0x54
	uint32_t mDefaultTexture;	// +0x58
};

inline bool CanSpread_0060ACD0(int slot)
{
	return DAT_00aa7670_0060ACD0[slot];
}
inline bool HasAtMostOneSide_0060ACD0(uint32_t edges)
{
	uint32_t sides = ((edges & 0x07070707) + 0x07070707) & 0x08080808;
	return (sides & (sides - 1)) == 0;
}
// height of the land or of the water over it
inline float GetSurfaceHeight_0060ACD0(cISTETerrain_0060ACD0 *terrain, uint32_t x, uint32_t z)
{
	float depth = terrain->GetWaterDepthAtVertex(x, z);
	return terrain->GetAltitudeAtVertex(x, z) + (fabsf(depth) + depth) * 0.5f;
}

#pragma code_seg(".text$0060ACD0")
void cSC4NetworkQuadBuilder_0060ACD0::Build()
{
	uint32_t x, z;
	OccupantList_0060ACD0 occupants;
	cISC4OccupantManager_0060ACD0 *manager = DAT_00b43d0c_0060ACD0;
	cRZAutoRefCount<cSC4NetworkORFilter_0060ACD0> filter(new cSC4NetworkORFilter_0060ACD0(0x1f4f));
	manager->GetOccupants(&occupants, 0, 0, 0xc772bf98, -1);

	uint32_t cellCountX = DAT_00b43cec_0060ACD0->CellCountX();
	uint32_t cellCountZ = DAT_00b43cec_0060ACD0->CellCountZ();
	// four quarters per cell, each: network slot + 1, then the cell of the occupant (x << 8, z << 16)
	std::vector<uint32_t> grid(256 * 256 * 4);

	for (OccupantList_0060ACD0::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
	{
		cISC4Occupant_0060ACD0 *occupant = *it;
		cRZAutoRefCount<cISC4NetworkOccupant_0060ACD0> network;
		occupant->QueryInterface(0xa821ef94, (void **)&network.p);
		occupant->Release();
		if (!network->HasAnyNetworkFlag(0x1f4f))
			continue;
		network->GetOccupiedCell(x, z);
		uint32_t *cell = &grid[((x << 8) + z) * 4];
		uint32_t flags = network->GetNetworkFlag() & 0x1f4f;
		if (flags == 9 && HasAtMostOneSide_0060ACD0(network->GetEdgeTypesFlag(0)) && HasAtMostOneSide_0060ACD0(network->GetEdgeTypesFlag(3)))
			flags = 8;
		for (uint32_t i = 0; i < 9; ++i)
		{
			uint32_t type = DAT_00aa76b8_0060ACD0[i];
			if (DAT_00aa7540_0060ACD0[type] & flags)
			{
				uint32_t edges = network->GetEdgeTypesFlag(type);
				if (edges == 0)
				{
					if (network->HasNetworkFlag(0x100000))
						continue;
				}
				else if ((edges & 0x04040404) == 0)
				{
					uint32_t single = ~(edges + edges) & edges;
					uint32_t singleX = single & 0x02000200;
					uint32_t singleZ;
					if (singleX != 0x02000200 && (singleZ = single & 0x00020002) != 0x00020002
						&& (singleX == 0 || (edges & 0x00ff00ff) != 0) && (singleZ == 0 || (edges & 0xff00ff00) != 0))
					{
						if (edges & 0x000000ff)
							cell[0] = (((z << 8) + x) << 8) + i + 1;
						if (edges & 0x0000ff00)
							cell[1] = (((z << 8) + x) << 8) + i + 1;
						if (edges & 0x00ff0000)
							cell[2] = (((z << 8) + x) << 8) + i + 1;
						if (edges & 0xff000000)
							cell[3] = (((z << 8) + x) << 8) + i + 1;
						continue;
					}
				}
				cell[0] = cell[1] = cell[2] = cell[3] = (((z << 8) + x) << 8) + i + 1;
			}
		}
	}

	uint32_t outsideX[4] = { 0 };
	uint32_t outsideZ[4] = { 0 };
	uint32_t *cells[2];
	for (x = 0; x < cellCountX; ++x)
	{
		for (z = 0; z < cellCountZ; ++z)
		{
			cells[0] = &grid[((x << 8) + z) * 4];
			if (x)
				cells[1] = &grid[((x << 8) + z - 256) * 4];
			else
				cells[1] = outsideX;
			for (uint32_t i = 0; i < 14; ++i)
			{
				uint32_t *source = cells[DAT_00aa7680_0060ACD0[i].fromCell];
				uint32_t *target = cells[DAT_00aa7680_0060ACD0[i].toCell];
				int slot = source[DAT_00aa7680_0060ACD0[i].fromQuarter] & 0xff;
				if (slot > (int)(target[DAT_00aa7680_0060ACD0[i].toQuarter] & 0xff) && CanSpread_0060ACD0(slot))
					target[DAT_00aa7680_0060ACD0[i].toQuarter] = source[DAT_00aa7680_0060ACD0[i].fromQuarter];
			}
		}
	}
	for (x = 0; x < cellCountX; ++x)
	{
		for (z = 0; z < cellCountZ; ++z)
		{
			cells[0] = &grid[((x << 8) + z) * 4];
			if (z)
				cells[1] = &grid[((x << 8) + z - 1) * 4];
			else
				cells[1] = outsideZ;
			for (uint32_t i = 0; i < 14; ++i)
			{
				uint32_t *source = cells[DAT_00aa7638_0060ACD0[i].fromCell];
				uint32_t *target = cells[DAT_00aa7638_0060ACD0[i].toCell];
				int slot = source[DAT_00aa7638_0060ACD0[i].fromQuarter] & 0xff;
				if (slot > (int)(target[DAT_00aa7638_0060ACD0[i].toQuarter] & 0xff) && CanSpread_0060ACD0(slot))
					target[DAT_00aa7638_0060ACD0[i].toQuarter] = source[DAT_00aa7638_0060ACD0[i].fromQuarter];
			}
		}
	}

	cISTETerrain_0060ACD0 *terrain = DAT_00b43cf4_0060ACD0;
	cISC4LotManager_0060ACD0 *lotManager = DAT_00b43d08_0060ACD0;
	std::vector<std::vector<int8_t> > *zones = DAT_00b43d14_0060ACD0->GetZoneGrid()->GetZones();
	mVertices.clear();
	for (x = 0; x < cellCountX; ++x)
	{
		const int8_t *zoneRow = &(*zones)[x][0];
		for (z = 0; z < cellCountZ; ++z)
		{
			uint32_t *cell = &grid[((x << 8) + z) * 4];
			cQuadVertex_0060ACD0 corners[5] = { 0 };
			if (cell[0] == 0 && cell[1] == 0 && cell[2] == 0 && cell[3] == 0)
			{
				uint32_t texture;
				switch (zoneRow[z])
				{
				case 0:
					continue;
				case 12:
				{
					cISC4Lot_0060ACD0 *lot = lotManager->GetLot(x, z, false);
					if (lot)
					{
						cISC4BuildingOccupant_0060ACD0 *building = lot->GetBuilding();
						if (building && !building->AsOccupant()->IsInGroup(0x1509))
							continue;
					}
					texture = mSeaportTexture;
					break;
				}
				case 11:
					texture = mAirportTexture;
					break;
				case 15:
				{
					cISC4Lot_0060ACD0 *lot = lotManager->GetLot(x, z, false);
					if (lot)
					{
						cISC4BuildingOccupant_0060ACD0 *building = lot->GetBuilding();
						if (building)
						{
							cISC4BuildingInfo_0060ACD0 *info = building->AsOccupant();
							if (info->IsInGroup(0x1006))
							{
								texture = mBuildingTexture_0x1006;
								break;
							}
							if (info->IsInGroup(0x1300))
							{
								texture = mBuildingTexture_0x1300;
								break;
							}
						}
					}
				}
				default:
					texture = mDefaultTexture;
					break;
				}
				if (texture == 0)
					continue;
				corners[0].x = x << 4;
				corners[0].z = z << 4;
				corners[0].y = GetSurfaceHeight_0060ACD0(terrain, x, z);
				corners[1].x = corners[0].x + 16.0f;
				corners[1].z = corners[0].z;
				corners[1].y = GetSurfaceHeight_0060ACD0(terrain, x + 1, z);
				corners[2].x = corners[1].x;
				corners[2].z = corners[0].z + 16.0f;
				corners[2].y = GetSurfaceHeight_0060ACD0(terrain, x + 1, z + 1);
				corners[3].x = corners[0].x;
				corners[3].z = corners[2].z;
				corners[3].y = GetSurfaceHeight_0060ACD0(terrain, x, z + 1);
				corners[0].texture = texture;
				corners[1].texture = texture;
				corners[2].texture = texture;
				corners[3].texture = texture;
				mVertices.push_back(corners[0]);
				mVertices.push_back(corners[2]);
				mVertices.push_back(corners[1]);
				mVertices.push_back(corners[0]);
				mVertices.push_back(corners[3]);
				mVertices.push_back(corners[2]);
			}
			else
			{
				corners[0].x = x << 4;
				corners[0].z = z << 4;
				corners[0].y = GetSurfaceHeight_0060ACD0(terrain, x, z);
				corners[1].x = corners[0].x + 16.0f;
				corners[1].z = corners[0].z;
				corners[1].y = GetSurfaceHeight_0060ACD0(terrain, x + 1, z);
				corners[2].x = corners[1].x;
				corners[2].z = corners[0].z + 16.0f;
				corners[2].y = GetSurfaceHeight_0060ACD0(terrain, x + 1, z + 1);
				corners[3].x = corners[0].x;
				corners[3].z = corners[2].z;
				corners[3].y = GetSurfaceHeight_0060ACD0(terrain, x, z + 1);
				corners[4].x = corners[0].x + 8.0f;
				corners[4].z = corners[0].z + 8.0f;
				if (terrain->IsTriangulationFlipped(x, z))
					corners[4].y = (corners[3].y + corners[1].y) * 0.5f;
				else
					corners[4].y = (corners[2].y + corners[0].y) * 0.5f;
				for (int i = 0; i < 4; ++i)
				{
					uint32_t entry = cell[i];
					uint32_t slot = entry & 0xff;
					if (slot != 0)
					{
						cRZAutoRefCount<cISC4Occupant_0060ACD0> occupant;
						if (manager->GetFirstOccupantByStandardCityCell(&occupant.p, (entry >> 8) & 0xff, entry >> 16, filter))
						{
							cRZAutoRefCount<cISC4NetworkSurface_0060ACD0> surface;
							occupant->QueryInterface(0xa821ef94, (void **)&surface.p);
							for (int j = 0; j < 3; ++j)
							{
								int index = DAT_00aa7620[i][j];
								corners[index].texture = mNetworkTextures[slot];
								mVertices.push_back(corners[index]);
								cQuadVertex_0060ACD0 &added = mVertices.back();
								added.y = std::max(added.y, surface->GetHeight(added.x, added.z));
							}
						}
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
