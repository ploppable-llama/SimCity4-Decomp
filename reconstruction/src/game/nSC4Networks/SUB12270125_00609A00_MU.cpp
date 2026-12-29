#include <stddef.h>
#include <new>
#include <list>
#include <vector>
#include <set>
#include <hash_map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cIGZFramework {
	virtual void vfn_0x00_00609A00(); virtual void vfn_0x04_00609A00(); virtual void vfn_0x08_00609A00(); virtual void vfn_0x0c_00609A00(); virtual void vfn_0x10_00609A00();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00609A00 {
	virtual void vfn_0x00_00609A00(); virtual void vfn_0x04_00609A00(); virtual void vfn_0x08_00609A00();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00609A00 { cIGZAllocatorService_00609A00 *p; ~AllocHold_00609A00(); };   // 0x411870
extern cIGZAllocatorService_00609A00 *gOccupantListAllocService_00609A00;   // 0xB207E4

template <class T> class ListAlloc_00609A00
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00609A00<U> other; };
	ListAlloc_00609A00() {}
	ListAlloc_00609A00(const ListAlloc_00609A00 &) {}
	template <class U> ListAlloc_00609A00(const ListAlloc_00609A00<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00609A00 *Service_00609A00()
	{
		if (gOccupantListAllocService_00609A00 == 0)
		{
			AllocHold_00609A00 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_00609A00 = hold.p;
		}
		return gOccupantListAllocService_00609A00;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00609A00()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00609A00()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00609A00<T> &, const ListAlloc_00609A00<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00609A00<T> &, const ListAlloc_00609A00<U> &) { return false; }

void *AllocObject_00609A00(uint32_t size);   // 0x5E55E0
void FreeObject_00609A00(void *p);           // 0x5E5620
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4NetworkOccupant_00609A00 : cIGZUnknown
{
	virtual void vfn_0x0c_00609A00(); virtual void vfn_0x10_00609A00(); virtual void vfn_0x14_00609A00(); virtual void vfn_0x18_00609A00(); virtual void vfn_0x1c_00609A00();
	virtual bool HasNetworkFlag(uint32_t flag);   // +0x20
	virtual void vfn_0x24_00609A00(); virtual void vfn_0x28_00609A00(); virtual void vfn_0x2c_00609A00(); virtual void vfn_0x30_00609A00(); virtual void vfn_0x34_00609A00(); virtual void vfn_0x38_00609A00(); virtual void vfn_0x3c_00609A00(); virtual void vfn_0x40_00609A00(); virtual void vfn_0x44_00609A00(); virtual void vfn_0x48_00609A00(); virtual void vfn_0x4c_00609A00(); virtual void vfn_0x50_00609A00(); virtual void vfn_0x54_00609A00(); virtual void vfn_0x58_00609A00(); virtual void vfn_0x5c_00609A00(); virtual void vfn_0x60_00609A00(); virtual void vfn_0x64_00609A00(); virtual void vfn_0x68_00609A00(); virtual void vfn_0x6c_00609A00(); virtual void vfn_0x70_00609A00(); virtual void vfn_0x74_00609A00(); virtual void vfn_0x78_00609A00(); virtual void vfn_0x7c_00609A00(); virtual void vfn_0x80_00609A00(); virtual void vfn_0x84_00609A00(); virtual void vfn_0x88_00609A00(); virtual void vfn_0x8c_00609A00(); virtual void vfn_0x90_00609A00(); virtual void vfn_0x94_00609A00(); virtual void vfn_0x98_00609A00(); virtual void vfn_0x9c_00609A00(); virtual void vfn_0xa0_00609A00(); virtual void vfn_0xa4_00609A00(); virtual void vfn_0xa8_00609A00(); virtual void vfn_0xac_00609A00(); virtual void vfn_0xb0_00609A00(); virtual void vfn_0xb4_00609A00(); virtual void vfn_0xb8_00609A00(); virtual void vfn_0xbc_00609A00(); virtual void vfn_0xc0_00609A00(); virtual void vfn_0xc4_00609A00(); virtual void vfn_0xc8_00609A00(); virtual void vfn_0xcc_00609A00(); virtual void vfn_0xd0_00609A00(); virtual void vfn_0xd4_00609A00(); virtual void vfn_0xd8_00609A00(); virtual void vfn_0xdc_00609A00(); virtual void vfn_0xe0_00609A00(); virtual void vfn_0xe4_00609A00(); virtual void vfn_0xe8_00609A00(); virtual void vfn_0xec_00609A00(); virtual void vfn_0xf0_00609A00(); virtual void vfn_0xf4_00609A00(); virtual void vfn_0xf8_00609A00(); virtual void vfn_0xfc_00609A00(); virtual void vfn_0x100_00609A00(); virtual void vfn_0x104_00609A00(); virtual void vfn_0x108_00609A00(); virtual void vfn_0x10c_00609A00(); virtual void vfn_0x110_00609A00(); virtual void vfn_0x114_00609A00(); virtual void vfn_0x118_00609A00();
	virtual void GetComplexPieceOrigin(int *x, int *z);         // +0x11c
};
typedef std::list<cISC4NetworkOccupant_00609A00 *, ListAlloc_00609A00<cISC4NetworkOccupant_00609A00 *> > OccupantList_00609A00;
struct cISC4OccupantFilter_00609A00 : cIGZUnknown { };
struct cSC4NetworkORFilter_00609A00 : cISC4OccupantFilter_00609A00 { char pad_0x04[0xc]; cSC4NetworkORFilter_00609A00(int networks); void *operator new(size_t n) { return AllocObject_00609A00(n); } void operator delete(void *p) { FreeObject_00609A00(p); } };   // 0x61F530
struct cISC4OccupantManager_00609A00
{
	virtual void vfn_0x00_00609A00(); virtual void vfn_0x04_00609A00(); virtual void vfn_0x08_00609A00(); virtual void vfn_0x0c_00609A00(); virtual void vfn_0x10_00609A00(); virtual void vfn_0x14_00609A00(); virtual void vfn_0x18_00609A00(); virtual void vfn_0x1c_00609A00(); virtual void vfn_0x20_00609A00(); virtual void vfn_0x24_00609A00(); virtual void vfn_0x28_00609A00(); virtual void vfn_0x2c_00609A00(); virtual void vfn_0x30_00609A00(); virtual void vfn_0x34_00609A00(); virtual void vfn_0x38_00609A00(); virtual void vfn_0x3c_00609A00(); virtual void vfn_0x40_00609A00(); virtual void vfn_0x44_00609A00(); virtual void vfn_0x48_00609A00(); virtual void vfn_0x4c_00609A00(); virtual void vfn_0x50_00609A00(); virtual void vfn_0x54_00609A00(); virtual void vfn_0x58_00609A00(); virtual void vfn_0x5c_00609A00(); virtual void vfn_0x60_00609A00(); virtual void vfn_0x64_00609A00(); virtual void vfn_0x68_00609A00(); virtual void vfn_0x6c_00609A00(); virtual void vfn_0x70_00609A00(); virtual void vfn_0x74_00609A00(); virtual void vfn_0x78_00609A00(); virtual void vfn_0x7c_00609A00();
	virtual bool GetFirstOccupantByStandardCityCell(void **out, int x, int z, cISC4OccupantFilter_00609A00 *filter);   // +0x80
};
struct cISTETerrain_00609A00
{
	virtual void vfn_0x00_00609A00(); virtual void vfn_0x04_00609A00(); virtual void vfn_0x08_00609A00(); virtual void vfn_0x0c_00609A00(); virtual void vfn_0x10_00609A00(); virtual void vfn_0x14_00609A00(); virtual void vfn_0x18_00609A00(); virtual void vfn_0x1c_00609A00(); virtual void vfn_0x20_00609A00(); virtual void vfn_0x24_00609A00(); virtual void vfn_0x28_00609A00(); virtual void vfn_0x2c_00609A00(); virtual void vfn_0x30_00609A00(); virtual void vfn_0x34_00609A00(); virtual void vfn_0x38_00609A00(); virtual void vfn_0x3c_00609A00(); virtual void vfn_0x40_00609A00(); virtual void vfn_0x44_00609A00(); virtual void vfn_0x48_00609A00(); virtual void vfn_0x4c_00609A00(); virtual void vfn_0x50_00609A00(); virtual void vfn_0x54_00609A00(); virtual void vfn_0x58_00609A00(); virtual void vfn_0x5c_00609A00(); virtual void vfn_0x60_00609A00(); virtual void vfn_0x64_00609A00(); virtual void vfn_0x68_00609A00(); virtual void vfn_0x6c_00609A00(); virtual void vfn_0x70_00609A00(); virtual void vfn_0x74_00609A00(); virtual void vfn_0x78_00609A00(); virtual void vfn_0x7c_00609A00(); virtual void vfn_0x80_00609A00(); virtual void vfn_0x84_00609A00();
	virtual bool CellHasWater(int x, int z);    // +0x88
};
extern cISTETerrain_00609A00 *gTerrain_00609A00;              // 0xB43CF4
extern cISC4OccupantManager_00609A00 *gOccupantManager_00609A00;    // 0xB43D0C
extern const uint32_t kNetworkBits_00609A00[13];           // 0xAA74F8
extern const uint8_t kRotationMasks_00609A00[];            // 0xAA752C
struct sCell_00609A00 { int x, z; sCell_00609A00() : x(0), z(0) {} sCell_00609A00(int x_, int z_) : x(x_), z(z_) {} };

// One network cell of the tool's preview.
struct sNetworkCell_00609A00
{
	char pad_0x00[8];
	uint32_t networks;           // +0x08
	cRZAutoRefCount<cISC4NetworkOccupant_00609A00> occupant;   // +0x0c
	char pad_0x10[8];
	uint32_t edges[14];          // +0x18, indexed by network type
	uint8_t crossings;           // +0x50
	char pad_0x51;
	bool isIntersection;         // +0x52
	bool isLocked;               // +0x53
};
struct cSC4NetworkTool_00609A00
{
	char pad_0x000[0x364];
	int networkType;              // +0x364
	int GetNetworkType() const { return networkType; }
	sNetworkCell_00609A00 *GetCell(uint32_t packedCell);   // 0x633220
};
inline uint32_t PackCell_00609A00(int x, int z) { return (z << 16) + x; }
struct sEdgePattern_00609A00 { uint32_t value, mask; };
struct sRulePiece_00609A00
{
	signed char networks[2];
	sEdgePattern_00609A00 edges[2];
	bool allowOtherNetworks;     // +0x14
	bool isIntersection;         // +0x15
	bool isIgnored;              // +0x16
};
struct sRulePlacement_00609A00 { int x, z; uint8_t pieceKey; };

// two-dimensional array with one allocation per row, vtable 0xA86364
class cCellGrid_00609A00
{
public:
	~cCellGrid_00609A00()
	{
		if (rows)
		{
			for (uint32_t row = 0; row < rowCount; ++row)
				delete[] rows[row];
			delete[] rows;
		}
	}
	virtual void vfn_0x00_00609A00();

private:
	uint32_t rowCount;     // +0x04
	uint32_t columnCount;
	uint32_t field_0x0c;
	char **rows;           // +0x10
};
struct tDemolishResult_00609A00 { tDemolishResult_00609A00() : field_0x00_00609A00(0), field_0x04_00609A00(0) {} int field_0x00_00609A00, field_0x04_00609A00; };
struct cDemolitionRegion_00609A00
{
	char pad_0x00[0x10];
	cCellGrid_00609A00 cells;   // +0x10
};
bool ComputeDemolition_00609A00(std::vector<sCell_00609A00> &cells, cDemolitionRegion_00609A00 **region, tDemolishResult_00609A00 *result, std::set<cRZAutoRefCount<cISC4NetworkOccupant_00609A00> > &blockers, int networkType);   // 0x61F7C0

struct cIntRule_00609A00
{
	char pad_0x00[0x28];
	std::vector<sCell_00609A00> newCells;             // +0x28
	char pad_0x34[0xc];
	sCell_00609A00 anchor;                            // +0x40
	bool allowOccupant;                      // +0x48
	char pad_0x49[0xf];
	std::vector<sRulePlacement_00609A00> placements;  // +0x58
	std::hash_map<uint8_t, sRulePiece_00609A00> pieces;   // +0x64
	char pad_0x78[0x70];
	uint8_t rotation;                        // +0xe8
	int Test(int x, int z, cSC4NetworkTool_00609A00 *tool);
};
#pragma code_seg(".text$00609A00")
int cIntRule_00609A00::Test(int x, int z, cSC4NetworkTool_00609A00 *tool)
{
	uint8_t rotationMask = kRotationMasks_00609A00[rotation];
	cISTETerrain_00609A00 *terrain = gTerrain_00609A00;
	for (std::vector<sRulePlacement_00609A00>::iterator placement = placements.begin(), lastPlacement = placements.end(); placement != lastPlacement; ++placement)
	{
		const sRulePiece_00609A00 &piece = pieces.find(placement->pieceKey)->second;
		if (piece.isIgnored)
			continue;
		int cellZ = placement->z + z;
		int cellX = placement->x + x;
		sNetworkCell_00609A00 *cell = tool->GetCell(PackCell_00609A00(cellX, cellZ));
		if (!cell)
			return 2;
		if (piece.isIntersection)
		{
			bool hasOccupant = cell->occupant && cell->occupant->HasNetworkFlag(0x100000);
			if (hasOccupant || cell->isIntersection)
			{
				if (!allowOccupant)
					return 1;
				if (hasOccupant)
				{
					int occupantX, occupantZ;
					cell->occupant->GetComplexPieceOrigin(&occupantX, &occupantZ);
					if (occupantX != anchor.x + x || occupantZ != anchor.z + z)
						return 1;
				}
			}
			if (cell->isLocked && !cell->isIntersection)
				return 1;
		}
		uint32_t matched = 0;
		uint32_t streetEdges = 0;
		for (int i = 0; i < 2; ++i)
		{
			signed char network = piece.networks[i];
			if (network >= 0)
			{
				if (network == 10)
					streetEdges = piece.edges[i].value;
				uint32_t networkBit = kNetworkBits_00609A00[network];
				if (!(cell->networks & networkBit))
					return 1;
				matched |= networkBit;
				if ((cell->edges[network] ^ piece.edges[i].value) & piece.edges[i].mask)
					return 2;
			}
		}
		if (!piece.allowOtherNetworks && (cell->networks & ~matched & 0x1fff))
			return 1;
		if ((matched & 0x400) && !piece.isIntersection)
		{
			uint8_t required = (((streetEdges & 0x3030303) + 0x3030303) & 0x4040404) * 0xc30c30 >> 24;
			if ((cell->crossings ^ rotationMask) & required)
				return 2;
		}
	}
	if (newCells.empty())
		return 0;

	OccupantList_00609A00 occupants;
	cISC4OccupantManager_00609A00 *occupantManager = gOccupantManager_00609A00;
	cRZAutoRefCount<cSC4NetworkORFilter_00609A00> filter(new cSC4NetworkORFilter_00609A00(0x1f4f));
	std::vector<sCell_00609A00> cells;
	for (std::vector<sCell_00609A00>::iterator newCell = newCells.begin(), lastCell = newCells.end(); newCell != lastCell; ++newCell)
	{
		int cellX = newCell->x + x;
		int cellZ = newCell->z + z;
		if (terrain->CellHasWater(cellX, cellZ))
			return 1;
		cISC4NetworkOccupant_00609A00 *occupant = 0;
		if (occupantManager->GetFirstOccupantByStandardCityCell((void **)&occupant, cellX, cellZ, filter))
		{
			occupant->Release();
			return 1;
		}
		cells.push_back(sCell_00609A00(cellX, cellZ));
	}
	cDemolitionRegion_00609A00 *region = 0;
	tDemolishResult_00609A00 result;
	std::set<cRZAutoRefCount<cISC4NetworkOccupant_00609A00> > blockers;
	bool computed = ComputeDemolition_00609A00(cells, &region, &result, blockers, tool->GetNetworkType());
	delete region;
	return computed ? 0 : 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
