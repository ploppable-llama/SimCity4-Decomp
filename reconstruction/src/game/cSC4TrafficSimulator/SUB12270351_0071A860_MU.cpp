// cSC4TrafficSimulator_0071A860: rebuilds the network map (which sides of a cell are
// joined for each travel layer) of the cells around a changed area.
#include <algorithm>
#include <hash_map>
#include <hash_set>
#include <list>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cIGZFramework {
	virtual void vfn_0x00_0071A860(); virtual void vfn_0x04_0071A860(); virtual void vfn_0x08_0071A860(); virtual void vfn_0x0c_0071A860(); virtual void vfn_0x10_0071A860();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0071A860 {
	virtual void vfn_0x00_0071A860(); virtual void vfn_0x04_0071A860(); virtual void vfn_0x08_0071A860();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_0071A860 { cIGZAllocatorService_0071A860 *p; ~AllocHold_0071A860(); };   // 0x411870
extern cIGZAllocatorService_0071A860 *gOccupantListAllocator_0071A860;   // 0xB207E4

template <class T> class ListAlloc_0071A860
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0071A860<U> other; };
	ListAlloc_0071A860() {}
	ListAlloc_0071A860(const ListAlloc_0071A860 &) {}
	template <class U> ListAlloc_0071A860(const ListAlloc_0071A860<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0071A860 *Service_0071A860()
	{
		if (gOccupantListAllocator_0071A860 == 0)
		{
			AllocHold_0071A860 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocator_0071A860 = hold.p;
		}
		return gOccupantListAllocator_0071A860;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0071A860()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0071A860()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0071A860<T> &, const ListAlloc_0071A860<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0071A860<T> &, const ListAlloc_0071A860<U> &) { return false; }

struct tNetworkConnections_0071A860;
class cISC4TransitSwitches_0071A860;

class cISC4PathInfo_0071A860
{
public:
	virtual void vfn_0x00_0071A860(); virtual void vfn_0x04_0071A860(); virtual void vfn_0x08_0071A860(); virtual void vfn_0x0C_0071A860();
	virtual int GetPath(int networkMask, int side, int otherSide, int unknown1, int unknown2);   // +0x10
};

class cISC4NetworkOccupant_0071A860
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_0071A860(); virtual void vfn_0x10_0071A860(); virtual void vfn_0x14_0071A860(); virtual void vfn_0x18_0071A860();
	virtual void vfn_0x1C_0071A860();
	virtual bool HasNetworkFlag(uint32_t flag);   // +0x20
	virtual void vfn_0x24_0071A860(); virtual void vfn_0x28_0071A860(); virtual void vfn_0x2C_0071A860(); virtual void vfn_0x30_0071A860();
	virtual void vfn_0x34_0071A860(); virtual void vfn_0x38_0071A860(); virtual void vfn_0x3C_0071A860(); virtual void vfn_0x40_0071A860();
	virtual void vfn_0x44_0071A860(); virtual void vfn_0x48_0071A860(); virtual void vfn_0x4C_0071A860(); virtual void vfn_0x50_0071A860();
	virtual void vfn_0x54_0071A860();
	virtual bool IsOfType(int network);   // +0x58
	virtual void vfn_0x5C_0071A860(); virtual void vfn_0x60_0071A860(); virtual void vfn_0x64_0071A860(); virtual void vfn_0x68_0071A860();
	virtual void vfn_0x6C_0071A860(); virtual void vfn_0x70_0071A860(); virtual void vfn_0x74_0071A860(); virtual void vfn_0x78_0071A860();
	virtual void vfn_0x7C_0071A860(); virtual void vfn_0x80_0071A860(); virtual void vfn_0x84_0071A860(); virtual void vfn_0x88_0071A860();
	virtual void vfn_0x8C_0071A860(); virtual void vfn_0x90_0071A860(); virtual void vfn_0x94_0071A860(); virtual void vfn_0x98_0071A860();
	virtual void vfn_0x9C_0071A860(); virtual void vfn_0xA0_0071A860(); virtual void vfn_0xA4_0071A860(); virtual void vfn_0xA8_0071A860();
	virtual void vfn_0xAC_0071A860(); virtual void vfn_0xB0_0071A860(); virtual void vfn_0xB4_0071A860(); virtual void vfn_0xB8_0071A860();
	virtual void vfn_0xBC_0071A860(); virtual void vfn_0xC0_0071A860();
	virtual cISC4PathInfo_0071A860 *GetPathInfo();   // +0xC4
	virtual void vfn_0xC8_0071A860(); virtual void vfn_0xCC_0071A860(); virtual void vfn_0xD0_0071A860();
	virtual bool PathConnectionExists(int networkMask, int side, int otherSide);   // +0xD4
};

struct cS3DVector3_0071A860
{
	float x, y, z;
	cS3DVector3_0071A860() {}
};

class cISC4Occupant_0071A860
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C_0071A860(); virtual void vfn_0x10_0071A860(); virtual void vfn_0x14_0071A860(); virtual void vfn_0x18_0071A860();
	virtual void vfn_0x1C_0071A860();
	virtual void GetPosition(cS3DVector3_0071A860 &position);   // +0x20
};

class cISC4City_0071A860
{
public:
	virtual void vfn_0x00_0071A860(); virtual void vfn_0x04_0071A860(); virtual void vfn_0x08_0071A860(); virtual void vfn_0x0C_0071A860();
	virtual void vfn_0x10_0071A860(); virtual void vfn_0x14_0071A860(); virtual void vfn_0x18_0071A860(); virtual void vfn_0x1C_0071A860();
	virtual void vfn_0x20_0071A860(); virtual void vfn_0x24_0071A860(); virtual void vfn_0x28_0071A860(); virtual void vfn_0x2C_0071A860();
	virtual void vfn_0x30_0071A860(); virtual void vfn_0x34_0071A860(); virtual void vfn_0x38_0071A860(); virtual void vfn_0x3C_0071A860();
	virtual void vfn_0x40_0071A860(); virtual void vfn_0x44_0071A860(); virtual void vfn_0x48_0071A860(); virtual void vfn_0x4C_0071A860();
	virtual void vfn_0x50_0071A860(); virtual void vfn_0x54_0071A860(); virtual void vfn_0x58_0071A860(); virtual void vfn_0x5C_0071A860();
	virtual void vfn_0x60_0071A860(); virtual void vfn_0x64_0071A860(); virtual void vfn_0x68_0071A860(); virtual void vfn_0x6C_0071A860();
	virtual void vfn_0x70_0071A860(); virtual void vfn_0x74_0071A860(); virtual void vfn_0x78_0071A860(); virtual void vfn_0x7C_0071A860();
	virtual void vfn_0x80_0071A860(); virtual void vfn_0x84_0071A860(); virtual void vfn_0x88_0071A860(); virtual void vfn_0x8C_0071A860();
	virtual void vfn_0x90_0071A860(); virtual void vfn_0x94_0071A860(); virtual void vfn_0x98_0071A860(); virtual void vfn_0x9C_0071A860();
	virtual void vfn_0xA0_0071A860(); virtual void vfn_0xA4_0071A860(); virtual void vfn_0xA8_0071A860(); virtual void vfn_0xAC_0071A860();
	virtual void vfn_0xB0_0071A860(); virtual void vfn_0xB4_0071A860(); virtual void vfn_0xB8_0071A860(); virtual void vfn_0xBC_0071A860();
	virtual void vfn_0xC0_0071A860(); virtual void vfn_0xC4_0071A860(); virtual void vfn_0xC8_0071A860(); virtual void vfn_0xCC_0071A860();
	virtual void vfn_0xD0_0071A860(); virtual void vfn_0xD4_0071A860(); virtual void vfn_0xD8_0071A860(); virtual void vfn_0xDC_0071A860();
	virtual void vfn_0xE0_0071A860(); virtual void vfn_0xE4_0071A860(); virtual void vfn_0xE8_0071A860(); virtual void vfn_0xEC_0071A860();
	virtual void vfn_0xF0_0071A860(); virtual void vfn_0xF4_0071A860(); virtual void vfn_0xF8_0071A860(); virtual void vfn_0xFC_0071A860();
	virtual void vfn_0x100_0071A860(); virtual void vfn_0x104_0071A860(); virtual void vfn_0x108_0071A860(); virtual void vfn_0x10C_0071A860();
	virtual void vfn_0x110_0071A860(); virtual void vfn_0x114_0071A860(); virtual void vfn_0x118_0071A860(); virtual void vfn_0x11C_0071A860();
	virtual void vfn_0x120_0071A860(); virtual void vfn_0x124_0071A860(); virtual void vfn_0x128_0071A860(); virtual void vfn_0x12C_0071A860();
	virtual void vfn_0x130_0071A860(); virtual void vfn_0x134_0071A860(); virtual void vfn_0x138_0071A860(); virtual void vfn_0x13C_0071A860();
	virtual void vfn_0x140_0071A860(); virtual void vfn_0x144_0071A860(); virtual void vfn_0x148_0071A860(); virtual void vfn_0x14C_0071A860();
	virtual void vfn_0x150_0071A860(); virtual void vfn_0x154_0071A860(); virtual void vfn_0x158_0071A860(); virtual void vfn_0x15C_0071A860();
	virtual void vfn_0x160_0071A860(); virtual void vfn_0x164_0071A860(); virtual void vfn_0x168_0071A860(); virtual void vfn_0x16C_0071A860();
	virtual void vfn_0x170_0071A860(); virtual void vfn_0x174_0071A860(); virtual void vfn_0x178_0071A860();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17C
};

typedef std::vector<std::vector<unsigned long> > tPieceIDGrid_0071A860;

class cISC4NetworkLots_0071A860
{
public:
	virtual void vfn_0x00_0071A860(); virtual void vfn_0x04_0071A860(); virtual void vfn_0x08_0071A860(); virtual void vfn_0x0C_0071A860();
	virtual void vfn_0x10_0071A860(); virtual void vfn_0x14_0071A860(); virtual void vfn_0x18_0071A860(); virtual void vfn_0x1C_0071A860();
	virtual void vfn_0x20_0071A860(); virtual void vfn_0x24_0071A860(); virtual void vfn_0x28_0071A860(); virtual void vfn_0x2C_0071A860();
	virtual void vfn_0x30_0071A860(); virtual void vfn_0x34_0071A860(); virtual void vfn_0x38_0071A860(); virtual void vfn_0x3C_0071A860();
	virtual void vfn_0x40_0071A860(); virtual void vfn_0x44_0071A860(); virtual void vfn_0x48_0071A860(); virtual void vfn_0x4C_0071A860();
	virtual void vfn_0x50_0071A860(); virtual void vfn_0x54_0071A860(); virtual void vfn_0x58_0071A860(); virtual void vfn_0x5C_0071A860();
	virtual tPieceIDGrid_0071A860 *GetPieceIDs();   // +0x60
};

typedef std::list<cISC4Occupant_0071A860 *, ListAlloc_0071A860<cISC4Occupant_0071A860 *> > tOccupantList_0071A860;

struct tCellPoint_0071A860
{
	tCellPoint_0071A860() {}
	tCellPoint_0071A860(int newX, int newZ) : x(newX), z(newZ) {}
	int x;
	int z;
};

class cISC4OccupantManager_0071A860
{
public:
	virtual void vfn_0x00_0071A860(); virtual void vfn_0x04_0071A860(); virtual void vfn_0x08_0071A860(); virtual void vfn_0x0C_0071A860();
	virtual void vfn_0x10_0071A860(); virtual void vfn_0x14_0071A860(); virtual void vfn_0x18_0071A860(); virtual void vfn_0x1C_0071A860();
	virtual void vfn_0x20_0071A860(); virtual void vfn_0x24_0071A860(); virtual void vfn_0x28_0071A860(); virtual void vfn_0x2C_0071A860();
	virtual void vfn_0x30_0071A860(); virtual void vfn_0x34_0071A860(); virtual void vfn_0x38_0071A860(); virtual void vfn_0x3C_0071A860();
	virtual void vfn_0x40_0071A860(); virtual void vfn_0x44_0071A860(); virtual void vfn_0x48_0071A860(); virtual void vfn_0x4C_0071A860();
	virtual void vfn_0x50_0071A860(); virtual void vfn_0x54_0071A860(); virtual void vfn_0x58_0071A860(); virtual void vfn_0x5C_0071A860();
	virtual void vfn_0x60_0071A860(); virtual void vfn_0x64_0071A860(); virtual void vfn_0x68_0071A860(); virtual void vfn_0x6C_0071A860();
	virtual void vfn_0x70_0071A860(); virtual void vfn_0x74_0071A860(); virtual void vfn_0x78_0071A860(); virtual void vfn_0x7C_0071A860();
	virtual void vfn_0x80_0071A860(); virtual void vfn_0x84_0071A860(); virtual void vfn_0x88_0071A860(); virtual void vfn_0x8C_0071A860();
	virtual void vfn_0x90_0071A860(); virtual void vfn_0x94_0071A860(); virtual void vfn_0x98_0071A860(); virtual void vfn_0x9C_0071A860();
	virtual void vfn_0xA0_0071A860();
	virtual void GetOccupants(tOccupantList_0071A860 *occupants, const tCellPoint_0071A860 &minCell, const tCellPoint_0071A860 &maxCell, uint32_t type, int unknown);   // +0xA4
};

extern cISC4OccupantManager_0071A860 *gOccupantManager_0071A860;      // 00B43D0C

#pragma pack(push, 2)
struct tCellLinks_0071A860                                   // 0x2e bytes
{
	uint16_t paths[9];                              // per layer: bit (side + 4 * other side)
	uint16_t transfers[9];                          // per layer: four bits per side
	uint16_t stationLanes[4];                       // +0x24, by side, see 0x00715940
	uint8_t flags;
	uint8_t pad_0x2d;
};
struct tPiecePath_0071A860                                   // 0xa bytes
{
	uint8_t kind;
	uint8_t sides[4];
	uint8_t pad_0x05;
	uint16_t fromLayer;
	uint16_t toLayer;
};
struct tCellTraffic_0071A860                                   // 0x42 bytes
{
	int volumes[16];
	short field_0x40;
};
#pragma pack(pop)

struct tPieceInfo_0071A860                                   // 0x34 bytes, constructor as in 0x006D90F0
{
	int field_0x00[6];
	int field_0x18_0071A860;
	std::vector<tPiecePath_0071A860> paths;                  // +0x1c
	int field_0x28[3];
	tPieceInfo_0071A860() : field_0x18_0071A860(0) {}
};

typedef std::hash_map<unsigned long, tPieceInfo_0071A860> tPieceMap_0071A860;

struct cCellRect_0071A860
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};

struct tTravelCost_0071A860
{
	float speed;
	uint8_t pathCount;
	uint8_t network;
	uint8_t pad_0x06;
	uint8_t flags;
	int field_0x08;
};

struct tCellConnection_0071A860
{
	char pad_0x00[6];
	uint8_t travelType;
	char pad_0x07[0x14 - 7];
	tCellConnection_0071A860 *next;
};

struct tExtraLink_0071A860
{
	uint8_t x1, z1;
	uint8_t x2, z2;
	int field_0x04;
	int field_0x08;
	uint16_t layers;
};

extern const uint8_t kIsTrafficNetwork_0071A860[13];         // 00AB3164
extern const int kNetworkTravelTypes_0071A860[13];           // 00AB3174
extern const int kLayerTravelType_0071A860[9];               // 00AB31A8
extern const tCellTraffic_0071A860 kNoTraffic_0071A860;               // 00AB31D0
extern const int kTravelTypeNetworkMask_0071A860[6];         // 00AB3214
extern const int kSideX_0071A860[4];                         // 00AB325C
extern const int kSideZ_0071A860[4];                         // 00AB326C

// Key of a cell in the traffic map: return trip, layer, x and z, one byte each (as in 0x006DA060 and 0x007110B0).
inline unsigned long CellKey_0071A860(uint8_t z, uint8_t x, uint8_t layer, uint8_t returnTrip)
{
	return ((((returnTrip << 8) | layer) << 8 | x) << 8) | z;
}
uint8_t GetFacingSide_0071A860(int x, int z, int fromX, int fromZ);  // 006D6000

class cSC4TrafficSimulator_0071A860
{
public:
	virtual void vfn_0x00_0071A860(); virtual void vfn_0x04_0071A860(); virtual void vfn_0x08_0071A860(); virtual void vfn_0x0C_0071A860();
	virtual void vfn_0x10_0071A860(); virtual void vfn_0x14_0071A860(); virtual void vfn_0x18_0071A860(); virtual void vfn_0x1C_0071A860();
	virtual void vfn_0x20_0071A860(); virtual void vfn_0x24_0071A860(); virtual void vfn_0x28_0071A860(); virtual void vfn_0x2C_0071A860();
	virtual void vfn_0x30_0071A860(); virtual void vfn_0x34_0071A860(); virtual void vfn_0x38_0071A860(); virtual void vfn_0x3C_0071A860();
	virtual bool IsRoadDamaged_0071A860(int x, int z);   // +0x40
	void AddChangedArea(int x1, int z1, int x2, int z2);                    // 0070EB60
	void RemoveConnection_0071A860(uint32_t travelType, int x, int z);               // 0070FC70
	tTravelCost_0071A860 *AddConnection_0071A860(int travelType, int x, int z);               // 0070FB70
	void AddPath_0071A860(int x, int z, int fromSide, int toSide, int layer);        // 0070EAB0
	void AddTransitStop_0071A860(int x, int z, cISC4PathInfo_0071A860 *pieces, int side, int otherSide); // 00715940
	void UpdateNetworkMap(int x1, int z1, int x2, int z2);                  // 0071A860

	tCellLinks_0071A860 &Cell_0071A860(int x, int z) { return cells[x << 8 | z]; }
	tCellConnection_0071A860 *FindConnection_0071A860(int travelType, int x, int z)
	{
		for (tCellConnection_0071A860 *connection = connections[x][z]; connection; connection = connection->next)
		{
			if (connection->travelType == travelType)
				return connection;
		}
		return 0;
	}

	char pad_0x04[0x14 - 0x04];
	cISC4City_0071A860 *city;                                        // +0x014
	char pad_0x18[0x28 - 0x18];
	int lastX;                                              // +0x028
	int lastZ;                                              // +0x02c
	char pad_0x30[0x58 - 0x30];
	tCellLinks_0071A860 *cells;                                      // +0x058
	char pad_0x5c[0x62 - 0x5c];
	bool networkMapValid;                                   // +0x062
	char pad_0x63[0x7c - 0x63];
	std::vector<std::vector<tCellConnection_0071A860 *> > connections;   // +0x07c
	char pad_0x88[0xc8 - 0x88];
	std::hash_set<uint16_t> blockedCells;                   // +0x0c8
	char pad_0xdc[0x104 - 0xdc];
	std::list<tExtraLink_0071A860> extraLinks;                       // +0x104
	char pad_0x108[0x178 - 0x108];
	std::hash_map<unsigned long, tCellTraffic_0071A860> cellTraffic; // +0x178, see 0x007110B0
	cCellRect_0071A860 bounds;                                       // +0x18c
	char pad_0x19c[0x704 - 0x19c];
	cISC4NetworkLots_0071A860 *networkLots;                          // +0x704
	char pad_0x708[0x70c - 0x708];
	tPieceMap_0071A860 pieces;                                       // +0x70c
	char pad_0x720[0x81c - 0x720];
	bool hasChangedArea;                                    // +0x81c
	cCellRect_0071A860 changedArea;                                  // +0x820
	char pad_0x830[0x881 - 0x830];
	bool field_0x881;
	char pad_0x882[0x888 - 0x882];
	bool field_0x888;
	char pad_0x889[0xb90 - 0x889];
	int bridgeCost;                                         // +0xb90
	char pad_0xb94[0xc00 - 0xb94];
	float networkSpeed[13];                                 // +0xc00
};

// 0070EB60, integrated from GM203_0070EB60_M.cpp: a leaf, so the caller keeps its corner values in registers over the call.
inline void cSC4TrafficSimulator_0071A860::AddChangedArea(int x1, int z1, int x2, int z2)
{
	if (hasChangedArea)
	{
		changedArea.left = std::min(changedArea.left, x1);
		changedArea.top = std::min(changedArea.top, z1);
		changedArea.right = std::max(changedArea.right, x2);
		changedArea.bottom = std::max(changedArea.bottom, z2);
	}
	else
	{
		changedArea.left = x1;
		changedArea.top = z1;
		changedArea.right = x2;
		changedArea.bottom = z2;
		hasChangedArea = true;
	}
}

#pragma code_seg(".text$0071A860")
void cSC4TrafficSimulator_0071A860::UpdateNetworkMap(int x1, int z1, int x2, int z2)
{
	int x, z;
	tCellPoint_0071A860 minCell;
	tCellPoint_0071A860 maxCell;
	minCell.x = std::max(x1 - 2, 0);
	minCell.z = std::max(z1 - 2, 0);
	maxCell.x = std::min(x2 + 2, lastX);
	maxCell.z = std::min(z2 + 2, lastZ);
	AddChangedArea(minCell.x, minCell.z, maxCell.x, maxCell.z);
	field_0x881 = false;

	for (x = minCell.x; x <= maxCell.x; x++)
	{
		for (z = minCell.z; z <= maxCell.z; z++)
		{
			for (int travelType = 0; travelType < 6; travelType++)
				RemoveConnection_0071A860(travelType, x, z);
			tCellLinks_0071A860 &cell = Cell_0071A860(x, z);
			for (int layer = 0; layer < 9; layer++)
			{
				cell.paths[layer] = 0;
				cell.transfers[layer] = 0xffff;
			}
			for (int side = 0; side < 4; side++)
				cell.stationLanes[side] = 0xffff;
			cell.flags = 0;
		}
	}

	tOccupantList_0071A860 occupants;
	std::list<cISC4Occupant_0071A860 *> unusedOccupants;
	gOccupantManager_0071A860->GetOccupants(&occupants, minCell, maxCell, 0xc772bf98, -1);
	for (tOccupantList_0071A860::iterator it = occupants.begin(); it != occupants.end(); ++it)
	{
		cISC4Occupant_0071A860 *occupant = *it;
		cISC4NetworkOccupant_0071A860 *network;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network))
		{
			bool carriesTraffic = false;
			for (int i = 0; i < 13; i++)
			{
				if (kIsTrafficNetwork_0071A860[i] && network->IsOfType(i))
					carriesTraffic = true;
			}
			if (network->HasNetworkFlag(0x200000))
				carriesTraffic = false;
			if (!carriesTraffic)
			{
				network->Release();
				occupant->Release();
				continue;
			}
			cS3DVector3_0071A860 position;
			int cellX, cellZ;
			occupant->GetPosition(position);
			city->PositionToCell(position.x, position.z, &cellX, &cellZ);
			cISC4PathInfo_0071A860 *networkPieces = 0;
			tCellLinks_0071A860 &cell = Cell_0071A860(cellX, cellZ);
			for (int travelType = 0; travelType < 6; travelType++)
			{
				int networkMask = kTravelTypeNetworkMask_0071A860[travelType];
				uint16_t pathCount = 0;
				for (int side = 0; side < 4; side++)
				{
					int sidePaths = 0;
					for (int otherSide = 0; otherSide < 4; otherSide++)
					{
						if (network->PathConnectionExists(networkMask, side, otherSide))
						{
							pathCount++;
							sidePaths++;
							for (int layer = 0; layer < 9; layer++)
							{
								if (kLayerTravelType_0071A860[layer] == travelType)
								{
									cell.paths[layer] |= 1 << (otherSide + side * 4);
									if (layer == 1)
										AddTransitStop_0071A860(cellX, cellZ, network->GetPathInfo(), side, otherSide);
								}
							}
						}
					}
					if (sidePaths == 0)
					{
						if (networkPieces == 0)
						{
							networkPieces = network->GetPathInfo();
							if (networkPieces == 0)
								continue;
						}
						if (networkPieces->GetPath(networkMask, side, 0xff, 0, 0))
						{
							pathCount++;
							for (int layer = 0; layer < 9; layer++)
							{
								if (kLayerTravelType_0071A860[layer] == travelType)
									AddPath_0071A860(cellX, cellZ, side, side, layer);
							}
						}
					}
				}
				if (pathCount > 0)
				{
					tTravelCost_0071A860 *cost = AddConnection_0071A860(travelType, cellX, cellZ);
					cost->pathCount = (uint8_t)pathCount;
					if (travelType == 1 && IsRoadDamaged_0071A860(cellX, cellZ))
						cost->field_0x08 = bridgeCost;
					else
						cost->field_0x08 = 0;
					if (network->HasNetworkFlag(0x40000))
						cost->flags |= 1;
					cost->network = 0xff;
					for (int i = 0; i < 13; i++)
					{
						if ((kNetworkTravelTypes_0071A860[i] & (1 << travelType)) && network->IsOfType(i))
						{
							if (i == 3)
							{
								if (cost->network != 0xff)
									continue;
							}
							else if (i == 0 && cost->network == 2)
								continue;
							cost->network = (uint8_t)i;
							cost->speed = networkSpeed[i];
						}
					}
					if (cost->network == 0xff)
					{
						cost->network = 0;
						cost->speed = 1.0f;
					}
					for (int layer = 0; layer < 9; layer++)
					{
						if (kLayerTravelType_0071A860[layer] == travelType)
						{
							unsigned long key = CellKey_0071A860(cellZ, cellX, layer, 0);
							if (cellTraffic.find(key) == cellTraffic.end())
								cellTraffic[key] = kNoTraffic_0071A860;
							key = CellKey_0071A860(cellZ, cellX, layer, 1);
							if (cellTraffic.find(key) == cellTraffic.end())
								cellTraffic[key] = kNoTraffic_0071A860;
						}
					}
				}
			}
			network->Release();
		}
		occupant->Release();
	}

	minCell.x = std::max(minCell.x - 1, 0);
	minCell.z = std::max(minCell.z - 1, 0);
	maxCell.x = std::min(maxCell.x + 1, lastX);
	maxCell.z = std::min(maxCell.z + 1, lastZ);

	tPieceIDGrid_0071A860 *pieceIDs = networkLots->GetPieceIDs();
	for (x = minCell.x; x <= maxCell.x; x++)
	{
		for (z = minCell.z; z <= maxCell.z; z++)
		{
			unsigned long pieceID = (*pieceIDs)[x][z];
			if (pieceID == 0)
				continue;
			tPieceInfo_0071A860 &piece = pieces[pieceID];
			tCellLinks_0071A860 &cell = Cell_0071A860(x, z);
			int pathCount = piece.paths.size();
			for (int layer = 0; layer < 9; layer++)
			{
				if (layer != 6)
				{
					cell.paths[layer] = 0;
					cell.transfers[layer] = 0xffff;
				}
			}
			for (int side = 0; side < 4; side++)
			{
				int nextX = kSideX_0071A860[side] + x;
				int nextZ = kSideZ_0071A860[side] + z;
				if (!bounds.Contains(nextX, nextZ))
					continue;
				if ((*pieceIDs)[nextX][nextZ] == pieceID)
				{
					for (int i = 0; i < pathCount; i++)
					{
						tPiecePath_0071A860 &path = piece.paths[i];
						if (path.kind == 0 && path.sides[side])
						{
							for (int from = 0; from < 4; from++)
							{
								if (path.sides[from])
									AddPath_0071A860(x, z, from, side, path.toLayer);
							}
						}
					}
				}
				else
				{
					tCellLinks_0071A860 &nextCell = Cell_0071A860(nextX, nextZ);
					int nextSide = GetFacingSide_0071A860(nextX, nextZ, x, z);
					for (int i = 0; i < pathCount; i++)
					{
						tPiecePath_0071A860 &path = piece.paths[i];
						if (!path.sides[side])
							continue;
						int fromLayer = path.fromLayer;
						int toLayer = path.toLayer;
						if (path.kind != 0)
						{
							if (FindConnection_0071A860(kLayerTravelType_0071A860[toLayer], nextX, nextZ))
							{
								if (fromLayer == toLayer)
								{
									for (int from = 0; from < 4; from++)
										AddPath_0071A860(x, z, from, side, fromLayer);
								}
								else
								{
									uint16_t shift = (uint16_t)(side << 2);
									cell.transfers[fromLayer] = (uint16_t)((cell.transfers[fromLayer] & ~(0xf << shift)) | (toLayer << shift));
								}
							}
							for (int other = 0; other < 4; other++)
							{
								if (other == nextSide)
									continue;
								for (int from = 0; from < 4; from++)
								{
									if (nextCell.paths[toLayer] & (1 << (other + from * 4)))
									{
										AddPath_0071A860(nextX, nextZ, nextSide, other, toLayer);
										break;
									}
								}
							}
						}
						else if (FindConnection_0071A860(kLayerTravelType_0071A860[fromLayer], nextX, nextZ))
						{
							if (fromLayer != toLayer)
							{
								uint16_t shift = (uint16_t)(nextSide << 2);
								nextCell.transfers[fromLayer] = (uint16_t)((nextCell.transfers[fromLayer] & ~(0xf << shift)) | (toLayer << shift));
							}
							else
							{
								for (int from = 0; from < 4; from++)
								{
									if (nextCell.paths[fromLayer] & (0xf << (from * 4)))
										AddPath_0071A860(nextX, nextZ, from, nextSide, fromLayer);
								}
							}
							if (fromLayer == 1)
							{
								for (int other = 0; other < 4; other++)
								{
									if (other == nextSide)
										continue;
									for (int from = 0; from < 4; from++)
									{
										if (nextCell.paths[1] & (1 << (other + from * 4)))
										{
											AddPath_0071A860(nextX, nextZ, nextSide, other, 1);
											break;
										}
									}
								}
							}
						}
					}
				}
			}
		}
	}

	for (x = minCell.x; x <= maxCell.x; x++)
	{
		for (z = minCell.z; z <= maxCell.z; z++)
		{
			if (blockedCells.find((uint16_t)(x << 8 | z)) != blockedCells.end())
			{
				tCellLinks_0071A860 &cell = Cell_0071A860(x, z);
				cell.flags |= 2;
			}
		}
	}

	std::list<tExtraLink_0071A860>::iterator lastLink = extraLinks.end();
	for (std::list<tExtraLink_0071A860>::iterator link = extraLinks.begin(); link != lastLink; ++link)
	{
		if (link->x1 >= minCell.x && link->x1 <= maxCell.x && link->z1 >= minCell.z && link->z1 <= maxCell.z)
		{
			tCellLinks_0071A860 &cell = Cell_0071A860(link->x1, link->z1);
			cell.flags |= 4;
			for (int travelType = 0; travelType <= 1; travelType++)
			{
				if (!FindConnection_0071A860(travelType, link->x1, link->z1))
				{
					tTravelCost_0071A860 *cost = AddConnection_0071A860(travelType, link->x1, link->z1);
					cost->pathCount = 1;
					cost->network = 0;
					cost->speed = networkSpeed[0];
					cost->field_0x08 = 0;
				}
			}
			for (int side = 0; side < 4; side++)
			{
				int nextX = kSideX_0071A860[side] + link->x1;
				int nextZ = kSideZ_0071A860[side] + link->z1;
				if (!bounds.Contains(nextX, nextZ))
					continue;
				tCellLinks_0071A860 &nextCell = Cell_0071A860(nextX, nextZ);
				int nextSide = GetFacingSide_0071A860(nextX, nextZ, link->x1, link->z1);
				for (int layer = 0; layer < 9; layer++)
				{
					if (link->layers & (1 << layer))
					{
						for (int from = 0; from < 4; from++)
						{
							if (from != nextSide && (nextCell.paths[layer] & (0xf << (from * 4))))
								AddPath_0071A860(nextX, nextZ, from, nextSide, layer);
						}
					}
					else
					{
						for (int from = 0; from < 4; from++)
						{
							if (nextCell.paths[layer] & (1 << (nextSide + from * 4)))
								nextCell.paths[layer] &= ~(1 << (nextSide + from * 4));
						}
					}
				}
			}
		}
		if (link->x2 >= minCell.x && link->x2 <= maxCell.x && link->z2 >= minCell.z && link->z2 <= maxCell.z)
		{
			for (int side = 0; side < 4; side++)
			{
				int nextX = kSideX_0071A860[side] + link->x2;
				int nextZ = kSideZ_0071A860[side] + link->z2;
				if (!bounds.Contains(nextX, nextZ))
					continue;
				tCellLinks_0071A860 &nextCell = Cell_0071A860(nextX, nextZ);
				int nextSide = GetFacingSide_0071A860(nextX, nextZ, link->x2, link->z2);
				for (int layer = 0; layer < 9; layer++)
				{
					if (link->layers & (1 << layer))
					{
						bool found = false;
						for (int from = 0; from < 4; from++)
						{
							if (from == nextSide)
								continue;
							for (int to = 0; to < 4; to++)
							{
								if (nextCell.paths[layer] & (1 << (to + from * 4)))
								{
									AddPath_0071A860(nextX, nextZ, nextSide, to, layer);
									found = true;
								}
							}
						}
						if (found)
						{
							for (int from = 0; from < 4; from++)
								AddPath_0071A860(link->x2, link->z2, from, side, layer);
						}
					}
					else
					{
						for (int from = 0; from < 4; from++)
						{
							if (nextCell.paths[layer] & (1 << (nextSide + from * 4)))
								nextCell.paths[layer] &= ~(1 << (nextSide + from * 4));
						}
					}
				}
			}
		}
	}
	networkMapValid = true;
	field_0x881 = false;
	field_0x888 = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
