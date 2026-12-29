#include <vector>
#include <list>
#include <hash_set>
#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService_006588D0;   // 0xB207E4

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
		if (gListAllocService_006588D0 == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_006588D0 = hold.p;
		}
		return gListAllocService_006588D0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISC4UndergroundOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void SetUsable(bool visible);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual uint32_t PieceId();   // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool GetRotationAndFlip();   // +0x68
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void GetVertexHeights(float *heights);   // +0x88
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual uint32_t GetEdgeTypesFlag(int32_t networkType);   // +0x98
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC();
	virtual cIGZUnknown *AsOccupant();   // +0xC0
	virtual void vfn_0xC4();
	virtual void ReleasePathInfo();   // +0xC8
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void GetOccupiedCell(int32_t *x, int32_t *z);   // +0xEC
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void SetEdgeHeights(const float *heights);   // +0x150
	virtual void vfn_0x154();
	virtual void SetModelDirty(bool dirty);   // +0x158
	virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void GetTerrainHeights(float *heights);   // +0x178
	virtual void SetTerrainHeights(const float *heights);   // +0x17C
};

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual float GetAltitude(uint32_t vertex);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void GetCellCornerAltitudes(int32_t x, int32_t z, float *heights);   // +0x44
};
extern cISTETerrain *gTerrain;   // 0x00B43CF4

typedef std::list<cISC4UndergroundOccupant *> OccupantList;
typedef std::list<cIGZUnknown *, ListAlloc<cIGZUnknown *> > DemolitionList;

class cISC4DemolitionEffects
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void PlayDemolition(DemolitionList &occupants);   // +0x18
};
cISC4DemolitionEffects *GetDemolitionEffects();   // 0x00602680

struct cCellPosition
{
	int32_t x, z;
};

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void GetOccupants(DemolitionList &occupants, const cCellPosition *first, const cCellPosition *last, int32_t kind, int32_t mask);   // +0xA0
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void RemoveOccupants(DemolitionList &occupants);   // +0xC0
};
extern cISC4OccupantManager *gOccupantManager;   // 0x00B43D0C

extern const uint32_t kNetworkTypeFlags[];   // 0x00AAA8FC

struct cHeightRange
{
	float low, high;
};

class cSC4NetworkCellInfo
{
public:
	cSC4NetworkCellInfo();                                        // 0x00647850
	void CopyFrom(const cSC4NetworkCellInfo &other);              // 0x00632D50
	void UpdateConnectionMask();                                  // 0x00647830

	int32_t x, z;                                 // +0x00
	uint32_t networkFlags;                        // +0x08
	cRZAutoRefCount<cIGZUnknown> occupant;        // +0x0C
	bool unknown10;                               // +0x10
	int32_t unknown14;                            // +0x14
	uint32_t connections[13];                     // +0x18
	uint32_t connectionMask;                      // +0x4C
	bool unknown50, unknown51, unknown52, unknown53, unknown54, unknown55, unknown56, unknown57;
	float edgeHeights[4];                         // +0x58
	cHeightRange allowedHeights[4];               // +0x68
	cHeightRange currentHeights[4];               // +0x88
	uint32_t cornerVertices[4];                   // +0xA8
	int32_t pieceIndex;                           // +0xB8
};

class cSC4NetworkWorldCache
{
public:
	void Clear();                                 // 0x00647B20
	cSC4NetworkCellInfo *GetCell(uint32_t key);   // 0x00647E10
private:
	uint8_t data[0x28];
};

class cVertexHeightMap
{
public:
	bool GetHeight(uint32_t vertex, float *height);   // 0x0065EB00
};

struct PlacedPiece
{
	uint32_t id;
	bool flipped;
	unsigned long key;   // the cell it stands on
};

// (the last underground occupant of the cell that has the interface of the network type)
#pragma code_seg(".text$006584D0")
bool FindUndergroundOccupant(int32_t x, int32_t z, cISC4UndergroundOccupant **occupant, int32_t networkType)
{
	bool result = false;
	cCellPosition cell = { x, z };
	DemolitionList occupants;
	occupants.clear();
	gOccupantManager->GetOccupants(occupants, &cell, &cell, 0, -1);
	DemolitionList::iterator it = occupants.begin(), end = occupants.end();
	*occupant = 0;
	while (it != end)
	{
		cIGZUnknown *item = *it;
		cISC4UndergroundOccupant *found = 0;
		if (item->QueryInterface(networkType, (void **)&found))
		{
			if (*occupant)
				(*occupant)->Release();
			*occupant = found;
			result = true;
		}
		item->Release();
		++it;
	}
	return result;
}
#pragma code_seg()

class cSC4UndergroundNetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140();
	virtual int32_t GetNetworkType();   // +0x144
	bool SolveNetwork(int32_t mode);              // 0x00637A80
	void UpdateUndergroundOccupantTerrainHeights(std::vector<uint32_t> cells, OccupantList &occupants, int32_t networkType);
	
	uint8_t pad_0x4[0x1c - 4];
	cSC4NetworkWorldCache mCache;                 // +0x1C
	cISTETerrain *mTerrain;                       // +0x44
	uint8_t pad_0x48[0x70 - 0x48];
	int32_t mFirstMode, mPassCount, mLastMode;    // +0x70
	uint8_t pad_0x7C[0x98 - 0x7c];
	std::vector<PlacedPiece> mPieces;             // +0x98
	std::hash_set<unsigned long> mCells;          // +0xA4
	uint8_t pad_0xB8[0x124 - 0xb8];
	cVertexHeightMap mVertexHeights;              // +0x124
	uint8_t pad_0x125[0x248 - 0x125];
	int32_t mVertexColumns;                       // +0x248
	uint8_t pad_0x24C[0x35c - 0x24c];
	int32_t mNetworkIndex;                        // +0x35C
	uint8_t pad_0x360[0x36c - 0x360];
	float mMinimumDepth;                          // +0x36C
	float mPipeHeight;                            // +0x370
	uint8_t pad_0x374[4];
	float mClearance;                             // +0x378
};

inline bool SameHeights(const float *a, const float *b)
{
	for (int32_t i = 0; i < 4; i++)
		if (a[i] != b[i])
			return false;
	return true;
}

#pragma code_seg(".text$006588D0")
void cSC4UndergroundNetworkTool::UpdateUndergroundOccupantTerrainHeights(std::vector<uint32_t> cells, OccupantList &occupants, int32_t networkType)
{
	OccupantList updated;
	mCache.Clear();
	mCells.clear();
	mPieces.clear();

	OccupantList::iterator it = occupants.begin(), end = occupants.end();
	for (; it != end; ++it)
	{
		cISC4UndergroundOccupant *occupant = *it;
		float oldHeights[4], newHeights[4];
		int32_t x, z;
		occupant->GetTerrainHeights(oldHeights);
		occupant->GetOccupiedCell(&x, &z);
		gTerrain->GetCellCornerAltitudes(x, z, newHeights);
		if (!SameHeights(oldHeights, newHeights))
		{
			cSC4NetworkCellInfo info;
			float edgeHeights[4];
			occupant->GetVertexHeights(edgeHeights);
			info.x = x;
			info.z = z;
			info.networkFlags = kNetworkTypeFlags[networkType];
			info.unknown10 = false;
			info.unknown14 = -1;
			info.unknown51 = false;
			info.unknown53 = false;
			info.unknown54 = true;
			info.unknown55 = false;
			info.unknown56 = false;
			info.unknown57 = true;
			info.unknown52 = false;
			info.connections[mNetworkIndex] = occupant->GetEdgeTypesFlag(networkType);
			info.UpdateConnectionMask();
			for (int32_t i = 0; i < 4; i++)
			{
				info.edgeHeights[i] = edgeHeights[i];
				float height = newHeights[i] - mMinimumDepth;
				info.allowedHeights[i].high = height;
				info.allowedHeights[i].low = -500.0f;
				info.currentHeights[i].high = height;
				info.currentHeights[i].low = height;
			}
			info.cornerVertices[0] = mVertexColumns * z + x;
			info.cornerVertices[1] = info.cornerVertices[0] + mVertexColumns;
			info.cornerVertices[2] = info.cornerVertices[1] + 1;
			info.cornerVertices[3] = info.cornerVertices[0] + 1;
			info.pieceIndex = mPieces.size();

			unsigned long key = (z << 16) + x;
			mCache.GetCell(key)->CopyFrom(info);
			PlacedPiece piece;
			piece.id = occupant->PieceId();
			piece.flipped = occupant->GetRotationAndFlip();
			mCells.insert(key);
			piece.key = key;
			mPieces.push_back(piece);
		}
	}

	mFirstMode = 2;
	mLastMode = 2;
	mPassCount = 1;
	if (SolveNetwork(2))
	{
		std::hash_set<unsigned long>::iterator cell, lastCell;
		cell = mCells.begin();
		lastCell = mCells.end();
		while (cell != lastCell)
		{
			cSC4NetworkCellInfo *info = mCache.GetCell(*cell);
			cISC4UndergroundOccupant *occupant;
			if (FindUndergroundOccupant(info->x, info->z, &occupant, GetNetworkType()))
			{
				float heights[4];
				for (int32_t i = 0; i < 4; i++)
				{
					heights[i] = mTerrain->GetAltitude(info->cornerVertices[i]);
					mVertexHeights.GetHeight(info->cornerVertices[i], &info->edgeHeights[i]);
				}
				occupant->SetEdgeHeights(info->edgeHeights);
				occupant->SetTerrainHeights(heights);
				updated.push_back(occupant);
				OccupantList::iterator found = std::find(occupants.begin(), occupants.end(), occupant);
				if (found != occupants.end())
				{
					(*found)->Release();
					occupants.erase(found);
				}
			}
			++cell;
		}
	}
	else
	{
		float clearance = mClearance + mPipeHeight;
		std::vector<PlacedPiece>::iterator piece = mPieces.begin(), lastPiece = mPieces.end();
		DemolitionList demolished;
		for (; piece != lastPiece; ++piece)
		{
			cSC4NetworkCellInfo *info = mCache.GetCell(piece->key);
			cISC4UndergroundOccupant *occupant;
			if (FindUndergroundOccupant(info->x, info->z, &occupant, GetNetworkType()))
			{
				float edgeHeights[4], heights[4];
				occupant->GetVertexHeights(edgeHeights);
				bool deepEnough = true;
				for (int32_t i = 0; i < 4 && deepEnough; i++)
				{
					heights[i] = mTerrain->GetAltitude(info->cornerVertices[i]);
					if (heights[i] < clearance + edgeHeights[i])
						deepEnough = false;
				}
				if (deepEnough)
				{
					occupant->SetTerrainHeights(heights);
					updated.push_back(occupant);
					OccupantList::iterator found = std::find(occupants.begin(), occupants.end(), occupant);
					if (found != occupants.end())
						occupants.erase(found);
				}
				else
				{
					demolished.push_back(occupant->AsOccupant());
					occupant->AsOccupant()->AddRef();
				}
			}
		}
		GetDemolitionEffects()->PlayDemolition(demolished);
		gOccupantManager->RemoveOccupants(demolished);
	}

	for (it = updated.begin(); it != updated.end(); ++it)
	{
		cISC4UndergroundOccupant *occupant = *it;
		occupant->SetModelDirty(true);
		occupant->SetUsable(false);
		occupant->ReleasePathInfo();
		occupant->SetUsable(true);
		occupant->Release();
	}
	updated.clear();
	for (it = occupants.begin(); it != end; ++it)
		(*it)->Release();
	occupants.clear();
	mPieces.clear();
	mCells.clear();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4UndergroundNetworkTool/GM1262_006584D0_M.cpp
// merge-vas: 006588D0
