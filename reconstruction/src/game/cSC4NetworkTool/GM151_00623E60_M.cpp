extern unsigned DAT_00aa835c[];
#pragma code_seg(".text$00623E60")
int __cdecl G151_First_00623E60(unsigned f)
{
    int i;
    for (i = 0; i < 12; i += 6) {
        if (DAT_00aa835c[i] & f) return i;
        if (DAT_00aa835c[i+1] & f) return i+1;
        if (DAT_00aa835c[i+2] & f) return i+2;
        if (DAT_00aa835c[i+3] & f) return i+3;
        if (DAT_00aa835c[i+4] & f) return i+4;
        if (DAT_00aa835c[i+5] & f) return i+5;
    }
    return i;
}
#pragma code_seg(".text$00623EC0")
int __cdecl G151_Lowest_00623EC0(unsigned f)
{
    return G151_First_00623E60(f & ~(f - 1));
}
#pragma code_seg()

#include <algorithm>
#include <deque>
#include <hash_set>
#include <list>
#include <new>
#include <set>
#include <vector>
#include <stddef.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
// Standard allocator under a name of its own, so that the members of the cell sets are not taken for the framework's copies.
template <class T> struct cCellAllocator_0062A5C0 : std::allocator<T>
{
	template <class U> struct rebind { typedef cCellAllocator_0062A5C0<U> other; };
	cCellAllocator_0062A5C0() {}
	template <class U> cCellAllocator_0062A5C0(const cCellAllocator_0062A5C0<U> &) {}
};
typedef std::hash_set<uint32_t, std::hash<uint32_t>, std::equal_to<uint32_t>, cCellAllocator_0062A5C0<uint32_t> > tCellSet_0062A5C0;
// Smart pointer that releases a GZCOM interface when it goes out of scope.
// (as cRZAutoRefCount.h, but the destructor reads the pointer into a local: with the member read twice the operands
// of a cell key in DestroyOccupantsAndResolve are loaded in the other order)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		T *object = p;
		if (object)
			object->Release();
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};
#define SLOT_NAME2(a, b) a##b
#define SLOT_NAME(a, b) SLOT_NAME2(a, b)
#define SLOT1 virtual void SLOT_NAME(vfn_, __COUNTER__)();
#define SLOT2 SLOT1 SLOT1
#define SLOT4 SLOT2 SLOT2
#define SLOT8 SLOT4 SLOT4
#define SLOT16 SLOT8 SLOT8
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZFramework : cIGZUnknown
{
	SLOT2
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);	// +0x14
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0062A5C0 : cIGZUnknown
{
	virtual void *Allocate(uint32_t size);
	virtual void Deallocate(void *block);
};
struct AllocHold_0062A5C0 { cIGZAllocatorService_0062A5C0 *p; ~AllocHold_0062A5C0(); };	// 0x411870
extern cIGZAllocatorService_0062A5C0 *gOccupantListAllocService_0062A5C0;	// 0xB207E4
// Standard allocator over the framework's allocator service.
template <class T> class ListAlloc_0062A5C0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0062A5C0<U> other; };
	ListAlloc_0062A5C0() {}
	ListAlloc_0062A5C0(const ListAlloc_0062A5C0 &) {}
	template <class U> ListAlloc_0062A5C0(const ListAlloc_0062A5C0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0062A5C0 *Service()
	{
		if (gOccupantListAllocService_0062A5C0 == 0)
		{
			AllocHold_0062A5C0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_0062A5C0 = hold.p;
		}
		return gOccupantListAllocService_0062A5C0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *block, size_type) { Service()->Deallocate(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *slot, const T &value) { new (slot) T(value); }
	void destroy(T *slot) { slot->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0062A5C0<T> &, const ListAlloc_0062A5C0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0062A5C0<T> &, const ListAlloc_0062A5C0<U> &) { return false; }
struct cISC4Occupant_0062A5C0 : cIGZUnknown
{
	SLOT1
	virtual bool Shutdown();	// +0x10
};
typedef std::list<cISC4Occupant_0062A5C0 *, ListAlloc_0062A5C0<cISC4Occupant_0062A5C0 *> > OccupantList_0062A5C0;
// Two bits per side of the cell.
struct tOneWayDirections_0062A5C0
{
	uint8_t bits;
	tOneWayDirections_0062A5C0(uint8_t directions) : bits(directions) {}
	void Set(int side, uint8_t direction)
	{
		int shift = side * 2;
		bits = (bits & ~(3 << shift)) + (direction << shift);
	}
};
struct cISC4NetworkOccupant_0062A5C0 : cIGZUnknown
{
	SLOT4 SLOT1
	virtual bool HasNetworkFlag(uint32_t flag);	// +0x20
	SLOT2
	virtual void ClearNetworkFlag(uint32_t flag);	// +0x2c
	virtual uint32_t GetNetworkFlag();	// +0x30
	SLOT4 SLOT2 SLOT1
	virtual void SetUsable(bool usable);	// +0x50
	SLOT8 SLOT4 SLOT1
	virtual void GetVertexHeights(float *heights);	// +0x88
	SLOT2
	virtual void SetEdgeTypesFlag(int networkType, uint32_t edges);	// +0x94
	virtual uint32_t GetEdgeTypesFlag(int networkType);	// +0x98
	virtual void SetEdgeType(int networkType, int side, uint8_t edge);	// +0x9c
	virtual uint8_t GetActiveEdges();	// +0xa0
	SLOT4 SLOT2 SLOT1
	virtual cISC4Occupant_0062A5C0 *AsOccupant();	// +0xc0
	SLOT8 SLOT2
	virtual void GetOccupiedCell(uint32_t &x, uint32_t &z);	// +0xec
	SLOT8 SLOT1
	virtual uint8_t GetOneWayDirections();	// +0x114
	virtual void SetOneWayDirections(tOneWayDirections_0062A5C0 directions);	// +0x118
};
typedef std::list<cISC4NetworkOccupant_0062A5C0 *> tOccupantList_0062A5C0;
class cSC4NetworkOccupant_0062A5C0 : public cISC4NetworkOccupant_0062A5C0, public cISC4Occupant_0062A5C0 {};
struct cISC4TunnelOccupant_0062A5C0 : cIGZUnknown
{
	cISC4NetworkOccupant_0062A5C0 *GetOtherEnd();	// 0x647570
};
struct cISC4OccupantManager_0062A5C0 : cIGZUnknown
{
	SLOT16 SLOT2
	virtual bool RemoveOccupant(cISC4Occupant_0062A5C0 *occupant, bool, uint32_t);	// +0x54
	SLOT8 SLOT2
	virtual bool GetFirstOccupantByStandardCityCell(cISC4Occupant_0062A5C0 **occupant, uint32_t x, uint32_t z, cIGZUnknown *filter);	// +0x80
};
struct cISTETerrain_0062A5C0 : cIGZUnknown
{
	SLOT16 SLOT4 SLOT1
	virtual float MaxAllowedHeight();	// +0x60
};
class cRZMessage2Standard_0062A5C0
{
public:
	cRZMessage2Standard_0062A5C0();	// 0x9134D6
	static void *operator new(size_t size);	// 0x9133DA
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT2
	virtual void SetType(uint32_t type);	// +0x14
	SLOT4 SLOT2
	virtual void vfn_0x30(cISC4Occupant_0062A5C0 *occupant);
	SLOT16 SLOT4
	virtual void vfn_0x84(cISC4Occupant_0062A5C0 *occupant);

private:
	char pad_0x04[0x2c - 4];
};
struct cIGZMessageServer2_0062A5C0 : cIGZUnknown
{
	virtual void MessageSend(cRZMessage2Standard_0062A5C0 *message);	// +0x0c
};
class cSC4NetworkTool_0062A5C0;
struct cISC4NetworkManager_0062A5C0 : cIGZUnknown
{
	SLOT4 SLOT1
	virtual void RemoveOrReplaceOccupant(cSC4NetworkTool_0062A5C0 *tool, cISC4Occupant_0062A5C0 *occupant, bool *cellRemains);	// +0x20
	SLOT2 SLOT1
	virtual void GetAllIntersectionPieces(cISC4NetworkOccupant_0062A5C0 *occupant, OccupantList_0062A5C0 &occupants, cISC4OccupantManager_0062A5C0 *manager, cISC4NetworkOccupant_0062A5C0 *other);	// +0x30
};
cISC4NetworkManager_0062A5C0 *GetNetworkManager_0062A5C0();	// 0x602680
extern cIGZMessageServer2_0062A5C0 *DAT_00b43ccc;
extern cISC4OccupantManager_0062A5C0 *DAT_00b43d0c;
extern const int DAT_00aa8390[4];	// cell step in x per side
extern const int DAT_00aa83a0[4];	// cell step in z per side
struct tSolvedCell_0062A5C0 { uint32_t pieceId; uint8_t rotation; uint32_t cellKey; };
struct tCellPoint_0062A5C0
{
	uint32_t x, z;
};
struct tCellRect_0062A5C0 { uint32_t left, top, right, bottom; };
void MarkOccupants_0062A5C0(tOccupantList_0062A5C0 *occupants, bool release);	// 0x605B30
struct cSC4NetworkWorldCache_0062A5C0
{
	char pad_0x00[0x28];
	void Clear();	// 0x647B20
};
class cSC4VertexHtConstraintSatisfier_0062A5C0
{
public:
	bool Shutdown();	// 0x6601A0
	bool Init(int, float height);	// 0x65E710
	void InsertFixedVertex(int vertex, float height);	// 0x660360
};
class cSC4NetworkTool_0062A5C0
{
public:
	SLOT16 SLOT16 SLOT16 SLOT2
	virtual void DestroyOccupantsAndResolve(const std::vector<cISC4NetworkOccupant_0062A5C0 *> &occupants);	// +0xc8
	SLOT4
	virtual void InsertOccupantsForSolvedCells(std::vector<tSolvedCell_0062A5C0> &cells, tOccupantList_0062A5C0 *occupants, bool previewOnly);	// +0xdc

	bool GetNetworkOccupant(uint32_t x, uint32_t z, cIGZUnknown *filter, void **networkOccupant)	// 0x624B70
	{
		if (IsInside(x, z))
		{
			cRZAutoRefCount<cISC4Occupant_0062A5C0> occupant;
			if (mOccupantManager->GetFirstOccupantByStandardCityCell(&occupant.p, x, z, filter))
				return occupant->QueryInterface(0xa821ef94, networkOccupant);
		}
		return false;
	}
	bool IsInside(uint32_t x, uint32_t z) const { return x < mCellCountX && z < mCellCountZ; }
	int SolveNetwork(int networkType, bool);	// 0x635CB0

private:
	char pad_0x04[0x1c - 0x04];
	cSC4NetworkWorldCache_0062A5C0 mWorldCache;	// +0x1c
	cISTETerrain_0062A5C0 *mTerrain;	// +0x44
	cISC4OccupantManager_0062A5C0 *mOccupantManager;	// +0x48
	char pad_0x4c[4];
	bool field_0x50;
	char pad_0x51[2];
	bool field_0x53;
	char pad_0x54[0x78 - 0x54];
	int mCellCount;	// +0x78
	char pad_0x7c[0x84 - 0x7c];
	tCellSet_0062A5C0 mCells;	// +0x84
	std::vector<tSolvedCell_0062A5C0> mSolvedCells;	// +0x98
	char pad_0xa4[0x124 - 0xa4];
	cSC4VertexHtConstraintSatisfier_0062A5C0 mVertexHeights;	// +0x124
	char pad_0x125[0x240 - 0x125];
	uint32_t mCellCountX;	// +0x240
	uint32_t mCellCountZ;	// +0x244
	uint32_t mVertexCountX;	// +0x248
	char pad_0x24c[0x364 - 0x24c];
	cIGZUnknown *mNetworkFilter;	// +0x364
};
inline uint32_t GetEdgesInUse_0062A5C0(uint32_t edges)
{
	return ((edges & 0x07070707) + 0x07070707) & 0x08080808;
}
inline int CountEdges_0062A5C0(uint32_t edges)
{
	return (GetEdgesInUse_0062A5C0(edges) * 0x01010101) >> 27;
}
inline bool HasMoreThanOneFlag_0062A5C0(uint32_t flags)
{
	return (flags & (flags - 1)) != 0;
}
#pragma code_seg()
// Keeps the last row or column of an area inside the city.
inline void LimitToCity_0062A5C0(uint32_t &last, const uint32_t &cellCount)
{
	if (last >= cellCount)
		last = cellCount - 1;
}
#pragma code_seg(".text$0062A5C0")
// Destroys the occupants and every piece that cannot stand without them, then solves the cells around them again.
void cSC4NetworkTool_0062A5C0::DestroyOccupantsAndResolve(const std::vector<cISC4NetworkOccupant_0062A5C0 *> &occupants)
{
	if (occupants.empty())
		return;

	bool oldField_0x50 = field_0x50;
	field_0x53 = true;
	field_0x50 = true;

	std::deque<cISC4NetworkOccupant_0062A5C0 *> queue;
	tCellSet_0062A5C0 cellsToSolve(100);
	tCellSet_0062A5C0 cellsToClear(100);
	for (std::vector<cISC4NetworkOccupant_0062A5C0 *>::const_iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
	{
		cISC4NetworkOccupant_0062A5C0 *occupant = *it;
		queue.push_back(occupant);
		uint32_t x, z;
		occupant->GetOccupiedCell(x, z);
		cellsToClear.insert((z << 16) + x);
	}

	do
	{
		std::set<cISC4NetworkOccupant_0062A5C0 *> occupantsToDestroy;
		std::set<cISC4NetworkOccupant_0062A5C0 *> visited;
		tCellSet_0062A5C0 unusedCells(100);	// built and destroyed, never filled

		while (!queue.empty())
		{
			cRZAutoRefCount<cISC4NetworkOccupant_0062A5C0> occupant(queue.front());
			queue.pop_front();
			uint32_t flags = occupant->GetNetworkFlag();
			if (!visited.insert(occupant).second)
			{
				occupant->Release();
				continue;
			}
			if (!occupantsToDestroy.insert(occupant).second)
				occupant->Release();
			uint32_t x, z;
			occupant->GetOccupiedCell(x, z);
			for (int side = 0; side < 4; ++side)
			{
				uint32_t neighborX = DAT_00aa8390[side] + x;
				uint32_t neighborZ = DAT_00aa83a0[side] + z;
				if (IsInside(neighborX, neighborZ))
				{
					cRZAutoRefCount<cISC4NetworkOccupant_0062A5C0> neighbor;
					if (GetNetworkOccupant(neighborX, neighborZ, mNetworkFilter, (void **)&neighbor.p))
					{
						bool changed = false;
						for (int type = 0; type < 13; ++type)
						{
							if (DAT_00aa835c[type] & flags)
							{
								uint8_t edge = (uint8_t)(occupant->GetEdgeTypesFlag(type) >> (side * 8));
								if (edge & 4)
								{
									neighbor->AddRef();
									queue.push_back(neighbor);
									neighbor->SetEdgeType(type, (side - 2) & 3, 0);
									if (cellsToClear.find((z << 16) + x) != cellsToClear.end())
										cellsToClear.insert((neighborZ << 16) + neighborX);
								}
								else if (edge)
								{
									neighbor->SetEdgeType(type, (side - 2) & 3, 0);
									if (type == 10)
									{
										tOneWayDirections_0062A5C0 directions = neighbor->GetOneWayDirections();
										directions.Set((side - 2) & 3, 0);
										neighbor->SetOneWayDirections(directions);
									}
									changed = true;
									if (neighbor->GetEdgeTypesFlag(type) == 0 && HasMoreThanOneFlag_0062A5C0(neighbor->GetNetworkFlag() & 0x1fff))
										neighbor->ClearNetworkFlag(DAT_00aa835c[type]);
								}
							}
						}
						if (changed)
						{
							if (neighbor->HasNetworkFlag(0x200000))
								cellsToSolve.insert((neighborZ << 16) + neighborX);
							else if (neighbor->HasNetworkFlag(0x400000))
							{
								if (neighbor->HasNetworkFlag(0x100000))
								{
									OccupantList_0062A5C0 connected;
									GetNetworkManager_0062A5C0()->GetAllIntersectionPieces(neighbor, connected, 0, 0);
									for (OccupantList_0062A5C0::iterator it = connected.begin(), end = connected.end(); it != end; ++it)
									{
										cISC4Occupant_0062A5C0 *part = *it;
										cISC4NetworkOccupant_0062A5C0 *networkPart = 0;
										part->QueryInterface(0xa821ef94, (void **)&networkPart);
										if (networkPart && !occupantsToDestroy.insert(networkPart).second)
											networkPart->Release();
										part->Release();
									}
								}
								else
								{
									neighbor->AddRef();
									queue.push_back(neighbor);
								}
							}
							else
								cellsToSolve.insert((neighborZ << 16) + neighborX);
						}
					}
				}
			}
			if (flags & 0x80000)
			{
				cRZAutoRefCount<cISC4TunnelOccupant_0062A5C0> tunnel;
				occupant->QueryInterface(0x8a4bd52b, (void **)&tunnel.p);
				cISC4NetworkOccupant_0062A5C0 *otherEnd = tunnel->GetOtherEnd();
				otherEnd->AddRef();
				queue.push_back(otherEnd);
			}
			if (flags & 0x100000)
			{
				OccupantList_0062A5C0 connected;
				GetNetworkManager_0062A5C0()->GetAllIntersectionPieces(occupant, connected, 0, 0);
				for (OccupantList_0062A5C0::iterator it = connected.begin(), end = connected.end(); it != end; ++it)
				{
					cISC4Occupant_0062A5C0 *part = *it;
					cISC4NetworkOccupant_0062A5C0 *networkPart = 0;
					part->QueryInterface(0xa821ef94, (void **)&networkPart);
					if (networkPart && !occupantsToDestroy.insert(networkPart).second)
						networkPart->Release();
					part->Release();
				}
			}
		}

		mWorldCache.Clear();
		for (std::set<cISC4NetworkOccupant_0062A5C0 *>::iterator it = occupantsToDestroy.begin(), end = occupantsToDestroy.end(); it != end; ++it)
		{
			cISC4NetworkOccupant_0062A5C0 *occupant = *it;
			cIGZMessageServer2_0062A5C0 *messageServer = DAT_00b43ccc;
			{
				cRZAutoRefCount<cRZMessage2Standard_0062A5C0> message(new cRZMessage2Standard_0062A5C0());
				message->SetType(0xaa7a014d);
				message->vfn_0x30(occupant->AsOccupant());
				message->vfn_0x84(occupant->AsOccupant());
				messageServer->MessageSend(message);
			}
			bool cellRemains = false;
			uint32_t x, z;
			occupant->GetOccupiedCell(x, z);
			if (cellsToClear.find((z << 16) + x) != cellsToClear.end())
			{
				cISC4OccupantManager_0062A5C0 *occupantManager = DAT_00b43d0c;
				occupantManager->RemoveOccupant(occupant->AsOccupant(), false, 0);
			}
			else
				GetNetworkManager_0062A5C0()->RemoveOrReplaceOccupant(this, occupant->AsOccupant(), &cellRemains);
			if (cellRemains)
				cellsToSolve.insert((z << 16) + x);
			else
				cellsToSolve.erase((z << 16) + x);
			occupant->AsOccupant()->Shutdown();
			occupant->Release();
		}
		occupantsToDestroy.clear();

		mCells.clear();
		mVertexHeights.Shutdown();
		mSolvedCells.clear();
		float maxAllowedHeight = mTerrain->MaxAllowedHeight();
		mVertexHeights.Init(0, maxAllowedHeight + 20.0);
		for (tCellSet_0062A5C0::iterator it = cellsToSolve.begin(); it != cellsToSolve.end(); ++it)
		{
			uint32_t z = *it >> 16;
			uint32_t x = *it & 0xffff;
			tCellRect_0062A5C0 area;
			area.left = x > 2 ? x - 2 : 0;
			area.right = x + 2;
			LimitToCity_0062A5C0(area.right, mCellCountX);
			area.top = z > 2 ? z - 2 : 0;
			area.bottom = z + 2;
			LimitToCity_0062A5C0(area.bottom, mCellCountZ);
			for (z = area.top; z <= area.bottom; ++z)
			{
				for (x = area.left; x <= area.right; ++x)
				{
					cRZAutoRefCount<cISC4NetworkOccupant_0062A5C0> occupant;
					if (GetNetworkOccupant(x, z, mNetworkFilter, (void **)&occupant.p))
					{
						int vertex = mVertexCountX * z + x;
						uint32_t corners = 0xf;
						if (occupant->HasNetworkFlag(0x200000))
						{
							uint8_t edges = occupant->GetActiveEdges();
							if (!(edges & 3))
								corners &= ~1;
							if (!(edges & 9))
								corners &= ~2;
							if (!(edges & 12))
								corners &= ~4;
							if (!(edges & 6))
								corners &= ~8;
						}
						float heights[4];
						occupant->GetVertexHeights(heights);
						if (corners & 1)
							mVertexHeights.InsertFixedVertex(vertex, heights[0]);
						if (corners & 2)
							mVertexHeights.InsertFixedVertex(vertex + mVertexCountX, heights[1]);
						if (corners & 4)
							mVertexHeights.InsertFixedVertex(vertex + mVertexCountX + 1, heights[2]);
						if (corners & 8)
							mVertexHeights.InsertFixedVertex(vertex + 1, heights[3]);
						if (!occupant->HasNetworkFlag(0x400000))
							mCells.insert((z << 16) + x);
					}
				}
			}
		}
		cellsToSolve.clear();

		mCellCount = 0;
		SolveNetwork(-1, true);
		tOccupantList_0062A5C0 occupantList;
		InsertOccupantsForSolvedCells(mSolvedCells, &occupantList, false);
		for (tCellSet_0062A5C0::iterator it = mCells.begin(); it != mCells.end(); ++it)
		{
			uint32_t x = *it & 0xffff;
			uint32_t z = *it >> 16;
			cRZAutoRefCount<cISC4Occupant_0062A5C0> cellOccupant;
			if (!mOccupantManager->GetFirstOccupantByStandardCityCell(&cellOccupant.p, x, z, mNetworkFilter))
				continue;
			cISC4NetworkOccupant_0062A5C0 *occupant = static_cast<cSC4NetworkOccupant_0062A5C0 *>(cellOccupant.p);
			if (occupant->HasNetworkFlag(0x200000))
			{
				occupant->SetUsable(false);
				continue;
			}
			tCellPoint_0062A5C0 position;
			occupant->GetOccupiedCell(position.x, position.z);
			uint32_t flags = occupant->GetNetworkFlag() & 0x1fff;
			uint32_t secondFlag = flags & (flags - 1);
			uint32_t firstFlag = flags ^ secondFlag;
			bool resolved = false;
			if (secondFlag && !HasMoreThanOneFlag_0062A5C0(secondFlag))
			{
				int firstType = G151_First_00623E60(firstFlag);
				int secondType = G151_First_00623E60(secondFlag);
				uint32_t firstEdges = occupant->GetEdgeTypesFlag(firstType);
				uint32_t secondEdges = occupant->GetEdgeTypesFlag(secondType);
				int firstCount = CountEdges_0062A5C0(firstEdges);
				int secondCount = CountEdges_0062A5C0(secondEdges);
				if (firstCount < secondCount)
				{
					std::swap(firstEdges, secondEdges);
					std::swap(firstCount, secondCount);
					std::swap(firstType, secondType);
					std::swap(firstFlag, secondFlag);
				}
				if (firstCount != secondCount)
				{
					for (int side = 0; side < 4; ++side)
					{
						if (secondEdges & (0xff << (side * 8)))
						{
							uint32_t neighborX = DAT_00aa8390[side] + position.x;
							uint32_t neighborZ = DAT_00aa83a0[side] + position.z;
							cRZAutoRefCount<cISC4NetworkOccupant_0062A5C0> neighbor;
							if (GetNetworkOccupant(neighborX, neighborZ, mNetworkFilter, (void **)&neighbor.p))
							{
								neighbor->SetEdgeType(secondType, (side - 2) & 3, 0);
								if (neighbor->GetEdgeTypesFlag(secondType) == 0 && HasMoreThanOneFlag_0062A5C0(neighbor->GetNetworkFlag() & 0x1fff))
									neighbor->ClearNetworkFlag(secondFlag);
								cellsToSolve.insert((neighborZ << 16) + neighborX);
							}
						}
					}
					occupant->SetEdgeTypesFlag(secondType, 0);
					occupant->ClearNetworkFlag(secondFlag);
					cellsToSolve.insert((position.z << 16) + position.x);
					resolved = true;
				}
			}
			if (!resolved)
			{
				occupant->AddRef();
				queue.push_back(occupant);
			}
		}
		MarkOccupants_0062A5C0(&occupantList, true);
	}
	while (!cellsToSolve.empty() || !queue.empty());
	field_0x50 = oldField_0x50;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
