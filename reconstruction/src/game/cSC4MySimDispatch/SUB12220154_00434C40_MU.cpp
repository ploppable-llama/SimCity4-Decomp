#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_00434C40(); virtual void vfn_0x04_00434C40(); virtual void vfn_0x08_00434C40(); virtual void vfn_0x0c_00434C40(); virtual void vfn_0x10_00434C40();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00434C40 {
	virtual void vfn_0x00_00434C40(); virtual void vfn_0x04_00434C40(); virtual void vfn_0x08_00434C40();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00434C40 { cIGZAllocatorService_00434C40 *p; ~AllocHold_00434C40(); };   // 0x411870
extern cIGZAllocatorService_00434C40 *gListAllocService_00434C40;   // 0xB207DC

template <class T> class ListAlloc_00434C40
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00434C40<U> other; };
	ListAlloc_00434C40() {}
	ListAlloc_00434C40(const ListAlloc_00434C40 &) {}
	template <class U> ListAlloc_00434C40(const ListAlloc_00434C40<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00434C40 *Service_00434C40()
	{
		if (gListAllocService_00434C40 == 0)
		{
			AllocHold_00434C40 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_00434C40 = hold.p;
		}
		return gListAllocService_00434C40;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00434C40()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00434C40()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00434C40<T> &, const ListAlloc_00434C40<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00434C40<T> &, const ListAlloc_00434C40<U> &) { return false; }

struct cISC4NeighborConnection_00434C40
{
	virtual void vfn_0x0_00434C40(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc_00434C40(); virtual void vfn_0x10_00434C40();
	virtual int GetNetworkType();                      // slot 5
	virtual void GetConnectionCell(int *x, int *z);          // slot 6
};
struct cISC4Region_00434C40 { virtual void vfn_0x0_00434C40(); virtual void vfn_0x4_00434C40(); virtual void vfn_0x8_00434C40(); virtual void vfn_0xc_00434C40(); virtual void vfn_0x10_00434C40(); virtual void vfn_0x14_00434C40(); virtual void vfn_0x18_00434C40(); virtual void vfn_0x1c_00434C40(); virtual void vfn_0x20_00434C40(); virtual void vfn_0x24_00434C40(); virtual void vfn_0x28_00434C40(); virtual int *GetCity(int x, int z); };
struct cISC4App_00434C40 { virtual void vfn_0x0_00434C40(); virtual void vfn_0x4_00434C40(); virtual void vfn_0x8_00434C40(); virtual void vfn_0xc_00434C40(); virtual void vfn_0x10_00434C40(); virtual void vfn_0x14_00434C40(); virtual void vfn_0x18_00434C40(); virtual void vfn_0x1c_00434C40(); virtual void vfn_0x20_00434C40(); virtual void vfn_0x24_00434C40(); virtual void vfn_0x28_00434C40(); virtual void vfn_0x2c_00434C40(); virtual void vfn_0x30_00434C40(); virtual void vfn_0x34_00434C40(); virtual void vfn_0x38_00434C40(); virtual void vfn_0x3c_00434C40(); virtual void vfn_0x40_00434C40(); virtual void vfn_0x44_00434C40(); virtual void vfn_0x48_00434C40(); virtual void vfn_0x4c_00434C40(); virtual void vfn_0x50_00434C40(); virtual void vfn_0x54_00434C40(); virtual void vfn_0x58_00434C40(); virtual void vfn_0x5c_00434C40(); virtual void vfn_0x60_00434C40(); virtual void vfn_0x64_00434C40(); virtual void vfn_0x68_00434C40(); virtual void vfn_0x6c_00434C40(); virtual void vfn_0x70_00434C40(); virtual void vfn_0x74_00434C40(); virtual void vfn_0x78_00434C40(); virtual void vfn_0x7c_00434C40(); virtual void vfn_0x80_00434C40(); virtual void vfn_0x84_00434C40(); virtual void vfn_0x88_00434C40(); virtual cISC4Region_00434C40 *GetRegion(); };
struct cISC4City_00434C40 { virtual void vfn_0x0_00434C40(); virtual void vfn_0x4_00434C40(); virtual void vfn_0x8_00434C40(); virtual void vfn_0xc_00434C40(); virtual void vfn_0x10_00434C40(); virtual void vfn_0x14_00434C40(); virtual void vfn_0x18_00434C40(); virtual void vfn_0x1c_00434C40(); virtual void vfn_0x20_00434C40(); virtual void vfn_0x24_00434C40(); virtual void vfn_0x28_00434C40(); virtual void vfn_0x2c_00434C40(); virtual void vfn_0x30_00434C40(); virtual void vfn_0x34_00434C40(); virtual void vfn_0x38_00434C40(); virtual void vfn_0x3c_00434C40(); virtual void vfn_0x40_00434C40(); virtual void vfn_0x44_00434C40(); virtual void vfn_0x48_00434C40(); virtual void vfn_0x4c_00434C40(); virtual void vfn_0x50_00434C40(); virtual void vfn_0x54_00434C40(); virtual void vfn_0x58_00434C40(); virtual void vfn_0x5c_00434C40(); virtual void vfn_0x60_00434C40(); virtual void vfn_0x64_00434C40(); virtual void vfn_0x68_00434C40(); virtual void vfn_0x6c_00434C40(); virtual void vfn_0x70_00434C40(); virtual void vfn_0x74_00434C40(); virtual void vfn_0x78_00434C40(); virtual void vfn_0x7c_00434C40(); virtual void vfn_0x80_00434C40(); virtual void vfn_0x84_00434C40(); virtual void vfn_0x88_00434C40(); virtual void vfn_0x8c_00434C40(); virtual void vfn_0x90_00434C40(); virtual void vfn_0x94_00434C40(); virtual void vfn_0x98_00434C40(); virtual void vfn_0x9c_00434C40(); virtual void vfn_0xa0_00434C40(); virtual void vfn_0xa4_00434C40(); virtual void vfn_0xa8_00434C40(); virtual void vfn_0xac_00434C40(); virtual void vfn_0xb0_00434C40(); virtual void vfn_0xb4_00434C40(); virtual void vfn_0xb8_00434C40(); virtual void vfn_0xbc_00434C40(); virtual void vfn_0xc0_00434C40(); virtual void vfn_0xc4_00434C40(); virtual void vfn_0xc8_00434C40(); virtual void vfn_0xcc_00434C40(); virtual void vfn_0xd0_00434C40(); virtual void vfn_0xd4_00434C40(); virtual void vfn_0xd8_00434C40(); virtual void vfn_0xdc_00434C40(); virtual void vfn_0xe0_00434C40(); virtual void vfn_0xe4_00434C40(); virtual void vfn_0xe8_00434C40(); virtual void vfn_0xec_00434C40(); virtual void vfn_0xf0_00434C40(); virtual void vfn_0xf4_00434C40(); virtual void vfn_0xf8_00434C40(); virtual void vfn_0xfc_00434C40(); virtual void vfn_0x100_00434C40(); virtual void vfn_0x104_00434C40(); virtual void vfn_0x108_00434C40(); virtual void vfn_0x10c_00434C40(); virtual void vfn_0x110_00434C40(); virtual void vfn_0x114_00434C40(); virtual void vfn_0x118_00434C40(); virtual void vfn_0x11c_00434C40(); virtual void vfn_0x120_00434C40(); virtual void vfn_0x124_00434C40(); virtual void vfn_0x128_00434C40(); virtual void vfn_0x12c_00434C40(); virtual void vfn_0x130_00434C40(); virtual void vfn_0x134_00434C40(); virtual void vfn_0x138_00434C40(); virtual void vfn_0x13c_00434C40(); virtual void vfn_0x140_00434C40(); virtual void vfn_0x144_00434C40(); virtual void vfn_0x148_00434C40(); virtual void vfn_0x14c_00434C40(); virtual void vfn_0x150_00434C40(); virtual void vfn_0x154_00434C40(); virtual void vfn_0x158_00434C40(); virtual void vfn_0x15c_00434C40(); virtual void vfn_0x160_00434C40(); virtual void vfn_0x164_00434C40(); virtual void vfn_0x168_00434C40(); virtual void vfn_0x16c_00434C40(); virtual void vfn_0x170_00434C40(); virtual int CellCountX(); virtual int CellCountZ(); };
extern cISC4App_00434C40 *DAT_00b43c94_00434C40;
extern cISC4City_00434C40 *DAT_00b43cec_00434C40;
extern int DAT_00b07dd0_00434C40[13];
typedef std::list<cRZAutoRefCount<cISC4NeighborConnection_00434C40>, ListAlloc_00434C40<cRZAutoRefCount<cISC4NeighborConnection_00434C40> > > ConnectionList_00434C40;

struct NeighborLocation_00434C40 { int pad_0x0; float x, z; int cellX, cellZ; int cityX, cityZ; char done; };
struct cSC4MySimDispatch_00434C40 { char updateNeighborLocation(int n, NeighborLocation_00434C40 *location); };

#pragma code_seg(".text$00434C40")
char cSC4MySimDispatch_00434C40::updateNeighborLocation(int n, NeighborLocation_00434C40 *location)
{
	if (location->done == 0)
	{
		int *city = DAT_00b43c94_00434C40->GetRegion()->GetCity(location->cityX, location->cityZ);
		if (city && *city)
		{
			ConnectionList_00434C40 connections;
			while (!connections.empty())
			{
				cISC4NeighborConnection_00434C40 *connection = connections.front();
				bool found = false;
				for (int i = 0; i < 13 && !found; ++i)
					found = DAT_00b07dd0_00434C40[i] == connection->GetNetworkType();
				if (found && --n == 0)
				{
					if (!connection)
						break;
					connection->GetConnectionCell(&location->cellX, &location->cellZ);
					if (location->cellX < 0)
						location->cellX = 0;
					if (location->cellZ < 0)
						location->cellZ = 0;
					if (location->cellX >= DAT_00b43cec_00434C40->CellCountX())
						location->cellX = DAT_00b43cec_00434C40->CellCountX() - 1;
					if (location->cellZ >= DAT_00b43cec_00434C40->CellCountZ())
						location->cellZ = DAT_00b43cec_00434C40->CellCountZ() - 1;
					location->x = (float)(location->cellX << 4);
					location->z = (float)(location->cellZ << 4);
					return 1;
				}
				connections.pop_front();
			}
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
