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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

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
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

void *AllocObject(uint32_t size);   // 0x5E55E0
void FreeObject(void *p);           // 0x5E5620
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasNetworkFlag(uint32_t flag);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void GetCell(int *x, int *z);         // +0x11c
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cISC4OccupantFilter : cIGZUnknown { };
struct cSC4NetworkORFilter : cISC4OccupantFilter { char pad_0x04[0xc]; cSC4NetworkORFilter(int networks); void *operator new(size_t n) { return AllocObject(n); } void operator delete(void *p) { FreeObject(p); } };   // 0x61F530
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool GetOccupantAt(void **out, int x, int z, cISC4OccupantFilter *filter);   // +0x80
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool IsCellOccupied(int x, int z);    // +0x88
};
extern cISC4LotManager *gLotManager;              // 0xB43CF4
extern cISC4OccupantManager *gOccupantManager;    // 0xB43D0C
extern const uint32_t kNetworkBits[13];           // 0xAA74F8
extern const uint8_t kRotationMasks[];            // 0xAA752C
struct sCell { int x, z; sCell() : x(0), z(0) {} sCell(int x_, int z_) : x(x_), z(z_) {} };

// One network cell of the tool's preview.
struct sNetworkCell
{
	char pad_0x00[8];
	uint32_t networks;           // +0x08
	cRZAutoRefCount<cISC4Occupant> occupant;   // +0x0c
	char pad_0x10[8];
	uint32_t edges[14];          // +0x18, indexed by network type
	uint8_t crossings;           // +0x50
	char pad_0x51;
	bool isIntersection;         // +0x52
	bool isLocked;               // +0x53
};
struct cSC4NetworkTool
{
	char pad_0x000[0x364];
	int slopeLimit;              // +0x364
	sNetworkCell *GetCell(uint32_t packedCell);   // 0x633220
};
inline uint32_t PackCell(int x, int z) { return (z << 16) + x; }
struct sEdgePattern { uint32_t value, mask; };
struct sRulePiece
{
	signed char networks[2];
	sEdgePattern edges[2];
	bool allowOtherNetworks;     // +0x14
	bool isIntersection;         // +0x15
	bool isIgnored;              // +0x16
};
struct sRulePlacement { int x, z; uint8_t pieceKey; };

struct cSharedArray
{
	uint32_t count;
	char pad_0x08[8];
	void **items;
	virtual ~cSharedArray();
};
inline cSharedArray::~cSharedArray()   // vtable 0xA86364
{
	if (items)
	{
		for (uint32_t i = 0; i < count; ++i)
			FreeObject(items[i]);
		FreeObject(items);
	}
}
struct sNetworkSurface { char pad_0x00[0x10]; cSharedArray rows; void operator delete(void *p) { FreeObject(p); } };
bool BuildNetworkSurface(std::vector<sCell> &cells, sNetworkSurface **surface, const sCell &origin, std::set<int> &fixedCells, int slopeLimit);   // 0x61F7C0

struct cIntRule
{
	char pad_0x00[0x28];
	std::vector<sCell> newCells;             // +0x28
	char pad_0x34[0xc];
	sCell anchor;                            // +0x40
	bool allowOccupant;                      // +0x48
	char pad_0x49[0xf];
	std::vector<sRulePlacement> placements;  // +0x58
	std::hash_map<uint8_t, sRulePiece> pieces;   // +0x64
	char pad_0x78[0x70];
	uint8_t rotation;                        // +0xe8
	int Test(int x, int z, cSC4NetworkTool *tool);
};
#pragma code_seg(".text$00609A00")
int cIntRule::Test(int x, int z, cSC4NetworkTool *tool)
{
	uint8_t rotationMask = kRotationMasks[rotation];
	cISC4LotManager *lotManager = gLotManager;
	for (std::vector<sRulePlacement>::iterator placement = placements.begin(), lastPlacement = placements.end(); placement != lastPlacement; ++placement)
	{
		const sRulePiece &piece = pieces.find(placement->pieceKey)->second;
		if (!piece.isIgnored)
		{
			sNetworkCell *cell = tool->GetCell(PackCell(placement->x + x, placement->z + z));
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
						cell->occupant->GetCell(&occupantX, &occupantZ);
						if (occupantX != anchor.x + x || occupantZ != anchor.z + z)
							return 1;
					}
				}
				if (cell->isLocked && !cell->isIntersection)
					return 1;
			}
			uint32_t streetEdges = 0;
			uint32_t matched = 0;
			for (int i = 0; i < 2; ++i)
			{
				signed char network = piece.networks[i];
				if (network >= 0)
				{
					if (network == 10)
						streetEdges = piece.edges[i].value;
					uint32_t networkBit = kNetworkBits[network];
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
	}
	if (newCells.empty())
		return 0;

	OccupantList occupants;
	cISC4OccupantManager *occupantManager = gOccupantManager;
	cRZAutoRefCount<cSC4NetworkORFilter> filter(new cSC4NetworkORFilter(0x1f4f));
	std::vector<sCell> cells;
	for (std::vector<sCell>::iterator newCell = newCells.begin(), lastCell = newCells.end(); newCell != lastCell; ++newCell)
	{
		int cellX = newCell->x + x;
		int cellZ = newCell->z + z;
		if (lotManager->IsCellOccupied(cellX, cellZ))
			return 1;
		cISC4Occupant *occupant = 0;
		if (occupantManager->GetOccupantAt((void **)&occupant, cellX, cellZ, filter))
		{
			occupant->Release();
			return 1;
		}
		cells.push_back(sCell(cellX, cellZ));
	}
	sNetworkSurface *surface = 0;
	sCell origin;
	std::set<int> fixedCells;
	bool built = BuildNetworkSurface(cells, &surface, origin, fixedCells, tool->slopeLimit);
	delete surface;
	return built ? 0 : 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00609A00
