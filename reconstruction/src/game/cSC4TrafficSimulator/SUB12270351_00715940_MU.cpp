// Marks the lanes on which the stations of cell (x, z) connect to the paths of one layer, in the cell's nibble mask.
#include <list>
#include <vector>
#include <stddef.h>
#include <new>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
class cIGZFramework
{
public:
	virtual void vfn_0x00_00715940(); virtual void vfn_0x04_00715940(); virtual void vfn_0x08_00715940(); virtual void vfn_0x0c_00715940();
	virtual void vfn_0x10_00715940();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();
class cIGZAllocatorService_00715940
{
public:
	virtual void vfn_0x00_00715940(); virtual void vfn_0x04_00715940(); virtual void vfn_0x08_00715940();
	virtual void *Allocate(uint32_t size);        // +0x0c
	virtual void Deallocate(void *p);                // +0x10
};
struct AllocHold_00715940 { cIGZAllocatorService_00715940 *p; ~AllocHold_00715940(); };   // 0x411870
extern cIGZAllocatorService_00715940 *gOccupantListAllocService_00715940;        // 0xB207E4
template <class T> class OccupantListAlloc_00715940
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantListAlloc_00715940<U> other; };
	OccupantListAlloc_00715940() {}
	OccupantListAlloc_00715940(const OccupantListAlloc_00715940 &) {}
	template <class U> OccupantListAlloc_00715940(const OccupantListAlloc_00715940<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00715940 *Service_00715940()
	{
		if (gOccupantListAllocService_00715940 == 0)
		{
			AllocHold_00715940 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_00715940 = hold.p;
		}
		return gOccupantListAllocService_00715940;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00715940()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00715940()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantListAlloc_00715940<T> &, const OccupantListAlloc_00715940<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantListAlloc_00715940<T> &, const OccupantListAlloc_00715940<U> &) { return false; }

struct tPathPoint_00715940                              // 12 bytes
{
	int field_0x00, field_0x04, field_0x08;
	tPathPoint_00715940() {}
	tPathPoint_00715940(const tPathPoint_00715940 &other) : field_0x00(other.field_0x00), field_0x04(other.field_0x04), field_0x08(other.field_0x08) {}
};
struct tPathLane_00715940 { uint8_t field_0x00, lane, field_0x02, field_0x03; };
class cPathInfo_00715940
{
public:
	virtual void vfn_0x00_00715940(); virtual void vfn_0x04_00715940(); virtual void vfn_0x08_00715940(); virtual void vfn_0x0c_00715940(); virtual void vfn_0x10_00715940(); virtual void vfn_0x14_00715940();
	virtual void vfn_0x18_00715940();
	virtual std::vector<tPathLane_00715940> GetLanes(int kind, const tPathPoint_00715940 *point, int mask, int edge, float tolerance);   // +0x1c
};
class cPathSource_00715940                               // passed in by the caller
{
public:
	virtual void vfn_0x00_00715940(); virtual void vfn_0x04_00715940(); virtual void vfn_0x08_00715940();
	virtual tPathPoint_00715940 **GetPath(uint32_t id, int flags);                          // +0x0c
	virtual void vfn_0x10_00715940(); virtual void vfn_0x14_00715940(); virtual void vfn_0x18_00715940(); virtual void vfn_0x1c_00715940(); virtual void vfn_0x20_00715940(); virtual void vfn_0x24_00715940();
	virtual void vfn_0x28_00715940(); virtual void vfn_0x2c_00715940(); virtual void vfn_0x30_00715940(); virtual void vfn_0x34_00715940();
	virtual uint32_t GetPathIDs(int kind, int edge, std::vector<uint32_t> *ids);   // +0x38
};
class cISC4LotOccupant_00715940                          // iid 0xa821ef94
{
public:
	virtual void vfn_0x00_00715940(); virtual void vfn_0x04_00715940();
	virtual uint32_t Release();                // +0x08
	virtual void vfn_0x0c_00715940(); virtual void vfn_0x10_00715940(); virtual void vfn_0x14_00715940(); virtual void vfn_0x18_00715940(); virtual void vfn_0x1c_00715940(); virtual void vfn_0x20_00715940();
	virtual bool HasType(int type);            // +0x24
	virtual void vfn_0x28_00715940(); virtual void vfn_0x2c_00715940(); virtual void vfn_0x30_00715940(); virtual void vfn_0x34_00715940(); virtual void vfn_0x38_00715940(); virtual void vfn_0x3c_00715940();
	virtual void vfn_0x40_00715940(); virtual void vfn_0x44_00715940(); virtual void vfn_0x48_00715940(); virtual void vfn_0x4c_00715940(); virtual void vfn_0x50_00715940(); virtual void vfn_0x54_00715940();
	virtual void vfn_0x58_00715940(); virtual void vfn_0x5c_00715940(); virtual void vfn_0x60_00715940(); virtual void vfn_0x64_00715940(); virtual void vfn_0x68_00715940(); virtual void vfn_0x6c_00715940();
	virtual void vfn_0x70_00715940(); virtual void vfn_0x74_00715940(); virtual void vfn_0x78_00715940(); virtual void vfn_0x7c_00715940(); virtual void vfn_0x80_00715940(); virtual void vfn_0x84_00715940();
	virtual void vfn_0x88_00715940(); virtual void vfn_0x8c_00715940(); virtual void vfn_0x90_00715940(); virtual void vfn_0x94_00715940(); virtual void vfn_0x98_00715940(); virtual void vfn_0x9c_00715940();
	virtual void vfn_0xa0_00715940(); virtual void vfn_0xa4_00715940(); virtual void vfn_0xa8_00715940(); virtual void vfn_0xac_00715940(); virtual void vfn_0xb0_00715940(); virtual void vfn_0xb4_00715940();
	virtual void vfn_0xb8_00715940(); virtual void vfn_0xbc_00715940(); virtual void vfn_0xc0_00715940();
	virtual cPathInfo_00715940 *GetPathInfo();          // +0xc4
};
class cISC4Occupant_00715940
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();                // +0x08
};
typedef std::list<cISC4Occupant_00715940 *, OccupantListAlloc_00715940<cISC4Occupant_00715940 *> > OccupantList_00715940;
class cISC4OccupantManager_00715940
{
public:
	virtual void vfn_0x00_00715940(); virtual void vfn_0x04_00715940(); virtual void vfn_0x08_00715940(); virtual void vfn_0x0c_00715940(); virtual void vfn_0x10_00715940(); virtual void vfn_0x14_00715940();
	virtual void vfn_0x18_00715940(); virtual void vfn_0x1c_00715940(); virtual void vfn_0x20_00715940(); virtual void vfn_0x24_00715940(); virtual void vfn_0x28_00715940(); virtual void vfn_0x2c_00715940();
	virtual void vfn_0x30_00715940(); virtual void vfn_0x34_00715940(); virtual void vfn_0x38_00715940(); virtual void vfn_0x3c_00715940(); virtual void vfn_0x40_00715940(); virtual void vfn_0x44_00715940();
	virtual void vfn_0x48_00715940(); virtual void vfn_0x4c_00715940(); virtual void vfn_0x50_00715940(); virtual void vfn_0x54_00715940(); virtual void vfn_0x58_00715940(); virtual void vfn_0x5c_00715940();
	virtual void vfn_0x60_00715940(); virtual void vfn_0x64_00715940(); virtual void vfn_0x68_00715940(); virtual void vfn_0x6c_00715940(); virtual void vfn_0x70_00715940(); virtual void vfn_0x74_00715940();
	virtual void vfn_0x78_00715940(); virtual void vfn_0x7c_00715940(); virtual void vfn_0x80_00715940(); virtual void vfn_0x84_00715940(); virtual void vfn_0x88_00715940(); virtual void vfn_0x8c_00715940();
	virtual void vfn_0x90_00715940(); virtual void vfn_0x94_00715940(); virtual void vfn_0x98_00715940(); virtual void vfn_0x9c_00715940(); virtual void vfn_0xa0_00715940();
	virtual void GetOccupants(OccupantList_00715940 *out, const int *from, const int *to, uint32_t type, int flags);   // +0xa4
};
extern cISC4OccupantManager_00715940 *gOccupantManager_00715940;  // 0xB43D0C
extern int gEdgeStepX_00715940[];                        // 0xAB325C
extern int gEdgeStepZ_00715940[];                        // 0xAB326C

struct tCellLinks_00715940                               // 0x2e bytes, see 0x0071E7E0
{
	uint16_t paths[9];
	uint16_t transfers[9];
	uint16_t stationLanes[4];                   // +0x24, for each edge four lanes per layer
	uint8_t flags;
	uint8_t pad_0x2d;
};
class cSC4TrafficSimulator_00715940
{
public:
	void MarkStationLanes(int x, int z, cPathSource_00715940 *source, int edge, int layer);

	char pad_0x00[0x58];
	tCellLinks_00715940 *mCellLinks;                     // +0x58
};

#pragma code_seg(".text$00715940")
void cSC4TrafficSimulator_00715940::MarkStationLanes(int x, int z, cPathSource_00715940 *source, int edge, int layer)
{
	std::vector<uint32_t> ids;
	uint32_t idCount = source->GetPathIDs(1, edge, &ids);
	std::vector<tPathPoint_00715940> points;
	points.reserve(idCount);
	for (uint32_t i = 0; i < idCount; i++)
	{
		if ((uint8_t)ids[i] == layer)
		{
			tPathPoint_00715940 **path = source->GetPath(ids[i], 0);
			if (path)
				points.push_back(**path);
		}
	}
	if (!points.empty())
	{
		int pointCount = points.size();
		int cell[2];
		cell[0] = gEdgeStepX_00715940[edge] + x;
		cell[1] = gEdgeStepZ_00715940[edge] + z;
		OccupantList_00715940 occupants;
		gOccupantManager_00715940->GetOccupants(&occupants, cell, cell, 0xc772bf98, -1);
		OccupantList_00715940::iterator it = occupants.begin();
		OccupantList_00715940::iterator end = occupants.end();
		for (; it != end; ++it)
		{
			cISC4Occupant_00715940 *occupant = *it;
			cISC4LotOccupant_00715940 *lot;
			if (occupant->QueryInterface(0xa821ef94, (void **)&lot))
			{
				if (lot->HasType(0x1f4f))
				{
					cPathInfo_00715940 *info = lot->GetPathInfo();
					if (info)
					{
						int oppositeEdge = (edge + 2) % 4;   // computed once, before the loop test (0x715B20)
						uint16_t mask = 0;
						for (int i = 0; i < pointCount; i++)
						{
							std::vector<tPathLane_00715940> lanes = info->GetLanes(1, &points[i], 0xff, oppositeEdge, 4.0f);
							for (std::vector<tPathLane_00715940>::iterator lane = lanes.begin(); lane != lanes.end(); ++lane)
								mask |= 1 << lane->lane;
						}
						tCellLinks_00715940 &links = mCellLinks[(x << 8) | z];
						mask <<= layer * 4;
						links.stationLanes[edge] = (links.stationLanes[edge] & ~(0xf << (layer * 4))) | mask;
					}
				}
				lot->Release();
			}
			occupant->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
