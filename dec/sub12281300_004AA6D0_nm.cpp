// cSC4RegionalCity::ApplyConnectionChanges (name inferred): draws or removes the network connections to the neighbour
// cities that are queued in mChanges, then empties the queue and posts message 0x6AC284F3.
#include <algorithm>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZAllocatorService : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);    // +0x10
};
struct cAllocatorServiceHolder
{
	cIGZAllocatorService *service;
	cAllocatorServiceHolder() : service(0) {}
	~cAllocatorServiceHolder();   // 0x00411870
};
extern cIGZAllocatorService *gListAllocator;   // 0x00B207E4

// Node allocator of the game's lists.
template <class T> class cListAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cListAllocator<U> other; };
	cListAllocator() {}
	cListAllocator(const cListAllocator &) {}
	template <class U> cListAllocator(const cListAllocator<U> &) {}
	static cIGZAllocatorService *Service()
	{
		if (gListAllocator == 0)
		{
			cAllocatorServiceHolder holder;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.service);
			gListAllocator = holder.service;
		}
		return gListAllocator;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cListAllocator<T> &, const cListAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cListAllocator<T> &, const cListAllocator<U> &) { return false; }

struct tCell
{
	int x, z;
	tCell() {}
	tCell(int x_, int z_) : x(x_), z(z_) {}
};
struct tCellRect
{
	int left, top, right, bottom;
	tCellRect() {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};

// One bit per cell, a column of 32-bit words for each x.
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x004422A0
	virtual ~cRZCellMapBool()
	{
		if (mColumns)
		{
			for (uint32_t i = 0; i < mWidth; i++)
				delete[] mColumns[i];
			delete[] mColumns;
		}
	}
	void SetValue(uint32_t x, uint32_t z, bool value)
	{
		uint32_t index = z >> 5;
		if (value)
			mColumns[x][index] |= 1 << (z & 31);
		else
			mColumns[x][index] &= ~(1 << (z & 31));
	}

	uint32_t mWidth, mHeight, mWordCount;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	tCellRect mBounds;
	cRZCellMapBool mCells;
};

class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool IsOfType(int network);   // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void SetEdgeTypesFlag(int network, uint32_t flags);   // +0x94
	virtual uint32_t GetEdgeTypesFlag(int network);   // +0x98
};
typedef cIGZUnknown cISC4Occupant;
typedef std::list<cISC4Occupant *, cListAllocator<cISC4Occupant *> > OccupantList;
class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual bool GetOccupantByType(cISC4Occupant **occupant, int cellX, int cellZ, uint32_t type);   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual uint32_t GetOccupants(OccupantList &occupants, const tCell &first, const tCell &last, uint32_t type, int flags);   // +0xA4
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void ReleaseOccupants(OccupantList &occupants);   // +0xC0
};
class cISC4TrafficNetwork : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetLot(int cellX, int cellZ);   // +0x2C
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C();
	virtual cISC4TrafficNetwork *GetTrafficNetwork();   // +0xA0
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
class cISC4NeighborsSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void CreateConnection(int network, int x, int z, bool isIncoming);   // +0x18
	virtual void DeleteConnection(int network, int x, int z);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int FindConnection(int network, int x, int z);   // +0x2C
};
class cISC4NetworkTool : public cIGZUnknown
{
public:
	virtual void Init();   // +0x0C
	virtual void Shutdown();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int PlaceNetworkOccupants(int startX, int startZ, int endX, int endZ, bool a, bool b, bool c, int d);   // +0x1C
};
class cISC4NetworkToolManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cISC4NetworkTool *GetTool(int kind, int option);   // +0x14
};
class cISC4Demolition : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool DemolishRegion(bool notify, const cSC4CellRegion &region, bool flag, uint32_t flags, int a, cIGZUnknown *filter, int b, int c, int d, int e, int f);   // +0x18
};
class cISC4ZoneManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool PlaceZone(const cSC4CellRegion &region, int zoneType, bool a, bool free, bool b, bool c, int d, int e, int f, int g);   // +0x2C
};
class cISC4OccupantFilter
{
public:
	virtual void vfn_0x00();
};
class cSC4OccupantFilter : public cIGZUnknown, public cISC4OccupantFilter
{
public:
	cSC4OccupantFilter();   // 0x005EA080
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint32_t mRefCount;
};
class cSC4ConnectionFilter : public cSC4OccupantFilter
{
public:
	cSC4ConnectionFilter(int cellCount) : mCellCount(cellCount) {}
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual void vfn_0x00();
private:
	int mCellCount;
};
class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);           // +0x14
private:
	char pad_0x04[0x2C - 4];
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual void MessagePost(cRZMessage2Standard *message, int flags);   // +0x10
};
cISC4NetworkToolManager *GetNetworkToolManager();   // 0x00602680
extern bool gDriveOnLeft;                           // 0x00B21CC1
extern cIGZMessageServer2 *gMessageServer;          // 0x00B43CCC
extern cISC4City *gCity;                            // 0x00B43CEC
extern cISC4Demolition *gDemolition;                // 0x00B43D00
extern cISC4OccupantManager *gOccupantManager;      // 0x00B43D0C
extern cISC4ZoneManager *gZoneManager;              // 0x00B43D14
extern cISC4NeighborsSimulator *gNeighborsSimulator;                        // 0x00B43D8C

// One change of a connection to a neighbour city.
struct sConnectionChange
{
	int network;
	int x, z;        // the cell outside the city
	bool isAdding;
	bool operator==(const sConnectionChange &other) const
	{
		return network == other.network && x == other.x && z == other.z;
	}
};
// The range copy of vector::erase is a call in the original (0x007257C0).
// codegen-only: __declspec(noinline), cl expands the visible body in erase (rel 0.543 without the mark).
namespace _STL
{
template <> __declspec(noinline) sConnectionChange *__copy(sConnectionChange *first, sConnectionChange *last, sConnectionChange *result, const random_access_iterator_tag &, int *)
{
	for (int n = last - first; n > 0; --n)
	{
		*result = *first;
		++first;
		++result;
	}
	return result;
}
}
bool CompareConnectionChanges(const sConnectionChange &left, const sConnectionChange &right);   // 0x004A78E0

class cSC4RegionalCity
{
public:
	void ApplyConnectionChanges();
private:
	char pad_0x00[0x94];
	std::vector<sConnectionChange> mChanges;   // +0x94
};

// The network tool for a network and the number of cells it covers; false for a network without a tool.
__forceinline bool GetToolKind(int network, int &toolKind, int &cellCount)
{
	cellCount = 1;
	switch (network)
	{
	case 1:
		toolKind = 1;
		break;
	case 10:
		toolKind = 11;
		break;
	case 2:
		toolKind = 0;
		break;
	case 8:
		toolKind = 6;
		break;
	case 12:
		toolKind = 12;
		break;
	case 3:
		toolKind = 2;
		break;
	case 7:
		toolKind = 8;
		break;
	case 11:
		toolKind = 9;
		break;
	case 4:
		toolKind = 5;
		break;
	case 5:
		toolKind = 4;
		cellCount = 3;
		break;
	case 6:
		toolKind = 7;
		cellCount = 2;
		break;
	default:
		return false;
	}
	return true;
}

// Draws or removes one connection.
__forceinline void ApplyConnectionChange(const sConnectionChange &change, int index, int lastX, int lastZ,
	std::vector<bool> &drawsNetwork, std::vector<bool> &isIncoming, cISC4OccupantManager *occupantManager, cISC4NeighborsSimulator *region)
{
	int network = change.network;
	int x = change.x;
	int z = change.z;
	int side;
	tCell start(lastX, lastZ);
	tCell end;
	if (x < 0)
	{
		side = 0;
		start.x = 0;
		start.z = z;
		end.x = 2;
		end.z = z;
	}
	else if (z < 0)
	{
		side = 1;
		start.x = x;
		start.z = 0;
		end.x = x;
		end.z = 2;
	}
	else if (x > lastX)
	{
		side = 2;
		start.z = z;
		end.x = lastX - 2;
		end.z = z;
	}
	else
	{
		side = 3;
		start.x = x;
		end.x = x;
		end.z = lastZ - 2;
	}
	uint32_t edgeMask = 0xff << (side * 8);
	uint32_t edgeFlags = 2 << (side * 8);
	int toolKind, cellCount;
	if (!GetToolKind(network, toolKind, cellCount))
	{
		region->CreateConnection(network, x, z, isIncoming[index]);
		return;
	}

	cISC4NetworkTool *tool = GetNetworkToolManager()->GetTool(toolKind, 0);
	if (!tool)
		return;
	tool->AddRef();
	if (change.isAdding)
	{
		if (region->FindConnection(change.network, change.x, change.z) == 0)
		{
			if (drawsNetwork[index])
			{
				cISC4TrafficNetwork *lots = gCity->GetTrafficNetwork();
				tCellRect area;
				area.left = start.x;
				area.top = start.z;
				area.right = end.x;
				area.bottom = end.z;
				if (start.x > end.x)
				{
					area.left = end.x;
					area.right = start.x;
				}
				if (start.z > end.z)
				{
					area.top = end.z;
					area.bottom = start.z;
				}
				cSC4CellRegion cells(area, true);
				for (int cellX = area.left; cellX <= area.right; cellX++)
				{
					for (int cellZ = area.top; cellZ <= area.bottom; cellZ++)
					{
						if (change.network == 4)
						{
							cISC4Occupant *occupant = 0;
							occupantManager->GetOccupantByType(&occupant, cellX, cellZ, 0x2890d4de);
							if (occupant)
							{
								cells.SetCell(cellX, cellZ, false);
								occupant->Release();
							}
							else
							{
								cISC4Occupant *otherOccupant = 0;
								occupantManager->GetOccupantByType(&otherOccupant, cellX, cellZ, 0x0990b2ea);
								if (otherOccupant)
								{
									cells.SetCell(cellX, cellZ, false);
									otherOccupant->Release();
								}
							}
						}
						else if (lots->GetLot(cellX, cellZ))
							cells.SetCell(cellX, cellZ, false);
					}
				}
				cRZAutoRefCount<cSC4ConnectionFilter> filter(new cSC4ConnectionFilter(cellCount));
				gDemolition->DemolishRegion(true, cells, false, 1, 0, filter, 0, 0, 0, 0, 0);
				tool->Init();
				if (change.network == 4)
					gZoneManager->PlaceZone(cells, 0, true, true, false, true, 0, 0, 0, 0);
			}
			region->CreateConnection(change.network, change.x, change.z, isIncoming[index]);
			if (drawsNetwork[index])
			{
				tool->PlaceNetworkOccupants(start.x, start.z, end.x, end.z, false, false, true, -1);

				bool found = false;
				OccupantList occupants;
				tCell cell;
				cell.x = start.x;
				cell.z = start.z;
				occupantManager->GetOccupants(occupants, cell, cell, change.network == 4 ? 0x2890d4de : 0xc772bf98, -1);
				for (OccupantList::iterator entry = occupants.begin(); entry != occupants.end(); ++entry)
				{
					if (change.network == 4)
					{
						found = true;
						break;
					}
					cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
					if ((*entry)->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid()) && networkOccupant->IsOfType(toolKind))
					{
						found = true;
						break;
					}
				}
				occupantManager->ReleaseOccupants(occupants);
				if (!found)
					region->DeleteConnection(change.network, change.x, change.z);

				uint32_t edges = 0;
				OccupantList edgeOccupants;
				gOccupantManager->GetOccupants(edgeOccupants, cell, cell, 0xc772bf98, -1);
				for (OccupantList::iterator entry = edgeOccupants.begin(); entry != edgeOccupants.end(); ++entry)
				{
					cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
					if ((*entry)->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid()) && networkOccupant->IsOfType(toolKind))
					{
						uint32_t flags = networkOccupant->GetEdgeTypesFlag(toolKind);
						edges = flags & 0x04040404;
						networkOccupant->SetEdgeTypesFlag(toolKind, (flags & ~edgeMask) | edgeFlags);
					}
				}
				gOccupantManager->ReleaseOccupants(edgeOccupants);
				if (edges)
				{
					if (edges & 0x00000004)
						--cell.x;
					else if (edges & 0x00000400)
						--cell.z;
					else if (edges & 0x00040000)
						++cell.x;
					else if (edges & 0x04000000)
						++cell.z;
					gOccupantManager->GetOccupants(edgeOccupants, cell, cell, 0xc772bf98, -1);
					for (OccupantList::iterator entry = edgeOccupants.begin(); entry != edgeOccupants.end(); ++entry)
					{
						cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
						if ((*entry)->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid()) && networkOccupant->IsOfType(toolKind))
							networkOccupant->SetEdgeTypesFlag(toolKind, (networkOccupant->GetEdgeTypesFlag(toolKind) & ~edgeMask) | edgeFlags);
					}
					gOccupantManager->ReleaseOccupants(edgeOccupants);
				}
				tool->PlaceNetworkOccupants(start.x, start.z, end.x, end.z, false, false, true, -1);
			}
		}
	}
	else if (region->FindConnection(change.network, change.x, change.z) != 0)
	{
		region->DeleteConnection(change.network, change.x, change.z);

		uint32_t edges = 0;
		OccupantList edgeOccupants;
		tCell cell;
		cell.x = start.x;
		cell.z = start.z;
		gOccupantManager->GetOccupants(edgeOccupants, cell, cell, 0xc772bf98, -1);
		for (OccupantList::iterator entry = edgeOccupants.begin(); entry != edgeOccupants.end(); ++entry)
		{
			cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
			if ((*entry)->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid()) && networkOccupant->IsOfType(toolKind))
			{
				uint32_t flags = networkOccupant->GetEdgeTypesFlag(toolKind);
				edges = flags & 0x04040404;
				networkOccupant->SetEdgeTypesFlag(toolKind, flags & ~edgeMask);
			}
		}
		gOccupantManager->ReleaseOccupants(edgeOccupants);
		if (edges)
		{
			if (edges & 0x00000004)
				--cell.x;
			else if (edges & 0x00000400)
				--cell.z;
			else if (edges & 0x00040000)
				++cell.x;
			else if (edges & 0x04000000)
				++cell.z;
			gOccupantManager->GetOccupants(edgeOccupants, cell, cell, 0xc772bf98, -1);
			for (OccupantList::iterator entry = edgeOccupants.begin(); entry != edgeOccupants.end(); ++entry)
			{
				cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
				if ((*entry)->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid()) && networkOccupant->IsOfType(toolKind))
					networkOccupant->SetEdgeTypesFlag(toolKind, networkOccupant->GetEdgeTypesFlag(toolKind) & ~edgeMask);
			}
			gOccupantManager->ReleaseOccupants(edgeOccupants);
		}
		tool->Init();
		tool->PlaceNetworkOccupants(start.x, start.z, start.x, start.z, false, false, true, -1);
	}
	tool->Shutdown();
	tool->Release();
}

#pragma code_seg(".text$004AA6D0")
void cSC4RegionalCity::ApplyConnectionChanges()
{
	typedef std::vector<sConnectionChange>::iterator ChangeIterator;
	cISC4OccupantManager *occupantManager = gOccupantManager;
	cISC4City *city = gCity;
	cISC4NeighborsSimulator *region = gNeighborsSimulator;
	int lastX = city->CellCountX() - 1;
	int lastZ = city->CellCountZ() - 1;

	// a later change of the same connection replaces the earlier one
	for (ChangeIterator it = mChanges.begin(); it != mChanges.end(); )
	{
		ChangeIterator next = it + 1;
		for (ChangeIterator other = next; other != mChanges.end(); ++other)
		{
			if (*other == *it)
			{
				next = mChanges.erase(it);
				break;
			}
		}
		it = next;
	}
	std::sort(mChanges.begin(), mChanges.end(), CompareConnectionChanges);

	// the two halves of a divided network point in opposite directions; the second one draws the network for both
	int changeCount = mChanges.size();
	std::vector<bool> drawsNetwork;
	drawsNetwork.resize(changeCount, true);
	std::vector<bool> isIncoming;
	isIncoming.resize(changeCount, false);
	int halfCount = 0;
	int index = 0;
	ChangeIterator it;
	for (it = mChanges.begin(); it != mChanges.end(); ++it, ++index)
	{
		if (it->isAdding)
		{
			const sConnectionChange &change = *it;
			if (change.network != 3 && change.network != 12 && change.network != 8)
				continue;
			bool half = ++halfCount % 2 == 0;
			drawsNetwork[index] = half;
			if (it->x >= 0 && it->z <= lastZ)
				half = !half;
			if (!gDriveOnLeft)
				half = !half;
			isIncoming[index] = half;
		}
	}

	index = 0;
	for (it = mChanges.begin(); it != mChanges.end(); ++it, ++index)
	{
		ApplyConnectionChange(*it, index, lastX, lastZ, drawsNetwork, isIncoming, occupantManager, region);
	}
	mChanges.clear();

	cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard);
	message->SetType(0x6ac284f3);
	gMessageServer->MessagePost(message, 0);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// fixes-bug: In arm 1 the last PlaceNetworkOccupants call (0x004AB346-0x004AB368) starts at startX/startZ (slots 0x2C/0x28); the recorded draft passes the moved cell.x/cell.z.
// improves: 004AA6D0
