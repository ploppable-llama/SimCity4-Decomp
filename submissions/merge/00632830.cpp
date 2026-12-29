#include <stdlib.h>
#include <algorithm>
#include <list>
#include <map>
#include <vector>
#pragma intrinsic(abs)
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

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
extern cIGZAllocatorService *gListAllocService_00B207E4;   // 0xB207E4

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
		if (gListAllocService_00B207E4 == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_00B207E4 = hold.p;
		}
		return gListAllocService_00B207E4;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct cPoint
{
	cPoint() {}
	cPoint(int newX, int newZ) : x(newX), z(newZ) {}
	int x, z;
};
struct cCellPosition { uint32_t x, z; };                          // unsigned: 0x00632580 compares them with jb
struct cSegment { uint32_t first, last; int field_0x08; };       // the cells of one row
class cISC4Occupant;
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > tOccupantList;
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual bool GetOccupants(tOccupantList &occupants, const cPoint &first, const cPoint &last, uint32_t networkFlags, int unknown);   // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupantList(tOccupantList &occupants);   // +0xc0
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void GetCellCornerAltitudes(int x, int z, float *heights);   // +0x44
	virtual float GetMaxSurfaceLevel(int x, int z);                   // +0x48
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool CellHasWater(int x, int z);                 // +0x88
};


struct tColor { float r, g, b, a; };
struct tNetworkTile                   // 0x50 bytes
{
	uint32_t occupantType;            // +0x00
	int x, z;                         // +0x04
	uint32_t pieceId;                 // +0x0c
	uint8_t rotation;                 // +0x10
	float heights[4];                 // +0x14
	float baseHeight;                 // +0x24
	int networkFlags;                 // +0x28
	tColor color;                     // +0x2c
	int texture;                      // +0x3c
	uint8_t edgeFlags;                // +0x40
	std::vector<uint32_t> extras;     // +0x44
};
struct tBridgeRequest                 // 0x28 bytes: one bridge of the dragged network
{
	int networkType;                  // +0x00
	int firstRow, lastRow;            // +0x04
	int bridgeType;                   // +0x0c
	float roadHeight;                 // +0x10
	float height;                     // +0x14
	bool field_0x18;
	std::vector<tNetworkTile> tiles;  // +0x1c
};
struct tPatternTile { float heightOffset; uint32_t pieceId; uint8_t rotation; int networkFlags; int slopeKind; };   // 0x14 bytes
struct tPattern { std::vector<tPatternTile> tiles; std::vector<float> rowHeights; };
struct tBridgeType                    // 0x178 bytes
{
	int field_0x00;
	uint32_t minLength;               // +0x04, in rows
	uint32_t maxLength;               // +0x08
	char pad_0x0c[0xc8 - 0xc];
	float minSlope;                   // +0xc8
	float maxSlope;                   // +0xcc
	char pad_0xd0[0x16c - 0xd0];
	std::map<int, tPattern> patterns; // +0x16c, by the number of rows
};
struct tBridgeTypes
{
	char pad_0x00[0x30];
	std::vector<tBridgeType> types;   // +0x30
};
struct sNetworkTypeInfo               // 0x114 bytes each, table at 0xB452C8
{
	char pad_0x00[0x30];
	std::vector<uint32_t> bridgeTypes;   // +0x30
	char pad_0x3c[0x114 - 0x3c];
};
extern sNetworkTypeInfo gNetworkTypes[];   // 0xB452C8

class cSC4NetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual bool AllowBridges();                         // +0x0f4
	void IdentifyBridges(int &rowCount, int networkType);
	bool AddBridge(int firstRow, int lastRow, float height, int networkType);

private:
	bool IsStraightRow(int row, int networkType);           // 0x0062EB80
	bool ExtendRows(int length, int &firstRow, int &lastRow, int networkType);
	int PickPiece(int &first, int &last, bool useSetA, float slope, int step);
	bool FindBridgeExtent(int &firstRow, int &lastRow, float &waterDepth, float &height, int networkType);
	bool FindBridge(int row, int &firstRow, int &lastRow, int &piece, float &height, int networkType);   // 0x00630570
	void UpdateRoadHeight(tBridgeRequest *request);         // 0x0062EA90
	void AppendTiles(tBridgeRequest *request, const tPattern *pattern);   // 0x00632060
	void LayOutBridge(tBridgeRequest *request);             // 0x00631300

	char pad_0x004[0x44 - 4];
	cISTETerrain *mTerrain;                                 // +0x044
	cISC4OccupantManager *mOccupantManager;                 // +0x048
	char pad_0x04c[8];
	std::vector<cSegment> mSegments;                        // +0x054
	std::vector<cCellPosition> mCells;                      // +0x060
	char pad_0x06c[0x74 - 0x6c];
	int mLastUsableRow;                                     // +0x074
	int mRowCount;                                          // +0x078
	char pad_0x07c[0xd8 - 0x7c];
	std::vector<tBridgeRequest> mBridges;                   // +0x0d8
	char pad_0x0e4[0x1f4 - 0xe4];
	std::vector<uint32_t> mCandidates;                      // +0x1f4
	int mOnlyPiece;                                         // +0x200, below 0: any
	float mFixedHeight;                                     // +0x204, below 0: none
	char pad_0x208[0x290 - 0x208];
	float mMaxSlope;                                        // +0x290
	char pad_0x294[0x33c - 0x294];
	std::vector<int> mBridgePieces;                         // +0x33c
	std::vector<int> mOtherPieces;                          // +0x348
	char pad_0x354[4];
	tBridgeTypes *mBridgeTypes;                             // +0x358
	int mNetworkType;                                       // +0x35c
	int field_0x360;
	uint32_t mBlockingNetworks;                             // +0x364
};

#pragma code_seg(".text$0062E630")
// The callers pass the terrain in ecx and pop the two other arguments themselves.
static float GetLowestCorner(cISTETerrain *terrain, int x, int z)
{
	float heights[4];
	terrain->GetCellCornerAltitudes(x, z, heights);
	return std::min(std::min(heights[0], heights[1]), std::min(heights[2], heights[3]));
}
#pragma code_seg()

// Extends the rows firstRow..lastRow on both sides until they are at least length rows long.
// The body has to be visible for 0x00632580 (0x0062ECD0; same logic, close, but not byte-exact here).
inline bool cSC4NetworkTool::ExtendRows(int length, int &firstRow, int &lastRow, int networkType)
{
	int count = lastRow - firstRow + 1;
	if (count >= length)
		return true;
	bool extendFirst = firstRow > 1;
	bool extendLast = true;
	int missing = length - count;
	while (missing > 0)
	{
		if (!extendFirst && !extendLast)
			break;
		if (extendFirst)
		{
			if (--firstRow <= 1 || mSegments[firstRow].field_0x08 || mSegments[firstRow - 1].field_0x08 || !IsStraightRow(firstRow, networkType))
			{
				extendFirst = false;
				++firstRow;
			}
			if (extendFirst)
				--missing;
		}
		if (missing > 0 && extendLast)
		{
			if (++lastRow >= mRowCount)
			{
				--lastRow;
				extendLast = false;
			}
			else if (mSegments[lastRow].field_0x08 || !IsStraightRow(lastRow, networkType))
			{
				--lastRow;
				extendLast = false;
			}
			else
				--missing;
		}
	}
	if (missing > 0)
		return false;
	return lastRow < mLastUsableRow && lastRow - firstRow + 1 >= length;
}

#pragma code_seg(".text$0062F760")
int cSC4NetworkTool::PickPiece(int &first, int &last, bool useSetA, float slope, int step)
{
	std::vector<tBridgeType> &records = mBridgeTypes->types;
	const std::vector<int> &pieces = useSetA ? mBridgePieces : mOtherPieces;
	uint32_t length = last - first + 1;
	int count = pieces.size();
	std::vector<uint32_t> fitting;
	for (int i = 0; i < count; ++i)
	{
		int piece = pieces[i];
		if (mOnlyPiece >= 0 && piece != mOnlyPiece)
			continue;
		if (records[piece].minSlope <= slope && records[piece].maxSlope >= slope)
		{
			bool fits;
			{
				int newFirst = first;
				int newLast = last;
				fits = records[piece].maxLength >= length
				       && (records[piece].minLength <= length || ExtendRows(records[piece].minLength, newFirst, newLast, step));
			}
			if (fits)
				fitting.push_back(piece);
		}
	}
	int best = -1;
	if (!fitting.empty())
	{
		int bestExcess = 0x7fffffff;
		int fittingCount = fitting.size();
		for (int j = 0; j < fittingCount; ++j)
		{
			int piece = fitting[j];
			int excess = length - records[piece].minLength;
			if (excess < 0)
				excess -= 100000;
			if (abs(excess) < abs(bestExcess))
			{
				bestExcess = excess;
				best = piece;
			}
		}
		if (bestExcess < 0)
			ExtendRows(records[best].minLength, first, last, step);
		mCandidates.swap(fitting);
		return best;
	}
	return -1;
}
#pragma code_seg()

#pragma code_seg(".text$0062FDB0")
// True when no other network lies in the cells or next to them.
static bool IsAreaFree(cISC4OccupantManager *manager, uint32_t networkFlags, int firstX, int firstZ, int lastX, int lastZ)
{
	cPoint low, high;
	low.x = std::min(firstX, lastX) - 1;
	low.z = std::min(firstZ, lastZ) - 1;
	high.x = std::max(firstX, lastX) + 1;
	high.z = std::max(firstZ, lastZ) + 1;
	tOccupantList occupants;
	if (manager->GetOccupants(occupants, low, high, networkFlags, -1))
	{
		bool found = !occupants.empty();
		manager->ReleaseOccupantList(occupants);
		return !found;
	}
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$0062FED0")
// One plain test per line, each with its own exit: with the tests joined by || the stack slots of `ground` and the row limit swap.
bool cSC4NetworkTool::FindBridgeExtent(int &firstRow, int &lastRow, float &waterDepth, float &height, int networkType)
{
	float firstSteepHeight = 0.0f;
	float firstBankHeight = 0.0f;
	int lowestRow = 1;
	float steepRise = mMaxSlope * 14.0f;
	float bankRise = mMaxSlope * 4.0f;
	int row;
	for (row = firstRow; row > 1; --row)
	{
		if (mSegments[row].field_0x08 || mSegments[row - 1].field_0x08 || mSegments[row - 2].field_0x08)
		{
			lowestRow = row;
			break;
		}
		if (!IsAreaFree(mOccupantManager, mBlockingNetworks, mCells[mSegments[row].first].x, mCells[mSegments[row].first].z,
				mCells[mSegments[row].last].x, mCells[mSegments[row].last].z))
		{
			lowestRow = row;
			break;
		}
		if (!IsStraightRow(row, networkType))
		{
			lowestRow = row;
			break;
		}
		float ground = 0.0f;
		float bank = 0.0f;
		for (uint32_t cell = mSegments[row].first; cell <= mSegments[row].last; ++cell)
			ground = std::max(ground, GetLowestCorner(mTerrain, mCells[cell].x, mCells[cell].z));
		for (uint32_t cell = mSegments[row - 1].first; cell <= mSegments[row - 1].last; ++cell)
			bank = std::max(bank, mTerrain->GetMaxSurfaceLevel(mCells[cell].x, mCells[cell].z));
		float rise = bank - ground;
		if (rise > steepRise)
			firstSteepHeight = bank;
		if (rise > bankRise)
			firstBankHeight = bank;
	}

	float lastSteepHeight = 0.0f;
	float lastBankHeight = 0.0f;
	int highestRow = mRowCount - 2;
	bool bankFound = false;
	for (row = lastRow; row < highestRow; ++row)
	{
		if (mSegments[row].field_0x08 || mSegments[row + 1].field_0x08 || mSegments[row + 2].field_0x08)
		{
			highestRow = row;
			break;
		}
		if (!IsAreaFree(mOccupantManager, mBlockingNetworks, mCells[mSegments[row].first].x, mCells[mSegments[row].first].z,
				mCells[mSegments[row].last].x, mCells[mSegments[row].last].z))
		{
			highestRow = row;
			break;
		}
		if (!IsStraightRow(row, networkType))
		{
			highestRow = row;
			break;
		}
		if (!bankFound)
		{
			float ground = 0.0f;
			float bank = 0.0f;
			for (uint32_t cell = mSegments[row].first; cell <= mSegments[row].last; ++cell)
				ground = std::max(ground, GetLowestCorner(mTerrain, mCells[cell].x, mCells[cell].z));
			for (uint32_t cell = mSegments[row + 1].first; cell <= mSegments[row + 1].last; ++cell)
				bank = std::max(bank, mTerrain->GetMaxSurfaceLevel(mCells[cell].x, mCells[cell].z));
			float rise = bank - ground;
			if (rise > steepRise)
				lastSteepHeight = bank;
			if (rise > bankRise)
				lastBankHeight = bank;
			else
				bankFound = true;
		}
	}

	height = std::min(std::max(firstSteepHeight, lastSteepHeight), std::min(firstBankHeight, lastBankHeight));
	if (mFixedHeight >= 0.0f)
		height = mFixedHeight;

	for (; firstRow > lowestRow; --firstRow)
	{
		float ground = 0.0f;
		for (uint32_t cell = mSegments[firstRow].first; cell <= mSegments[firstRow].last; ++cell)
			ground = std::max(ground, mTerrain->GetMaxSurfaceLevel(mCells[cell].x, mCells[cell].z));
		if (ground >= height)
			break;
	}
	for (; lastRow < highestRow; ++lastRow)
	{
		float ground = 0.0f;
		for (uint32_t cell = mSegments[lastRow].first; cell <= mSegments[lastRow].last; ++cell)
			ground = std::max(ground, mTerrain->GetMaxSurfaceLevel(mCells[cell].x, mCells[cell].z));
		if (ground >= height)
			break;
	}
	if (height < 0.01)
		height = mTerrain->GetMaxSurfaceLevel(mCells[mSegments[firstRow].first].x, mCells[mSegments[firstRow].first].z);

	waterDepth = 0.0f;
	for (row = firstRow; row < lastRow; ++row)
	{
		for (uint32_t cell = mSegments[row].first; cell <= mSegments[row].last; ++cell)
		{
			// both are read once and kept in registers across the first call
			const cCellPosition &position = mCells[cell];
			int x = position.x;
			int z = position.z;
			if (mTerrain->CellHasWater(x, z))
			{
				waterDepth = std::max(waterDepth, height - mTerrain->GetMaxSurfaceLevel(x, z));
				break;
			}
		}
	}
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$00630570")
bool cSC4NetworkTool::FindBridge(int row, int &firstRow, int &lastRow, int &piece, float &height, int networkType)
{
	firstRow = row - 1;
	if (firstRow < 0 || mSegments[firstRow].field_0x08 || !IsStraightRow(firstRow, networkType))
		return false;
	lastRow = row + 1;
	if (lastRow >= mRowCount - 1)
		return false;
	do
	{
		if (mSegments[lastRow].field_0x08
			|| !IsAreaFree(mOccupantManager, mBlockingNetworks, mCells[mSegments[lastRow].first].x, mCells[mSegments[lastRow].first].z,
				mCells[mSegments[lastRow].last].x, mCells[mSegments[lastRow].last].z)
			|| !IsStraightRow(lastRow, networkType))
			return false;
		bool underWater = false;
		for (uint32_t cell = mSegments[lastRow].first; cell <= mSegments[lastRow].last; ++cell)
		{
			if (mTerrain->CellHasWater(mCells[cell].x, mCells[cell].z))
			{
				underWater = true;
				break;
			}
		}
		if (underWater)
		{
			++lastRow;
		}
		else
		{
			if (lastRow >= mLastUsableRow)
				return false;
			float waterDepth;
			FindBridgeExtent(firstRow, lastRow, waterDepth, height, networkType);
			piece = PickPiece(firstRow, lastRow, true, waterDepth, networkType);
			if (piece < 0)
				return false;
			return true;
		}
	} while (lastRow < mRowCount - 1);
	return false;
}
#pragma code_seg()

#pragma code_seg(".text$00632580")
// Adds a bridge over the rows firstRow..lastRow when a bridge type fits and nothing stands in its way.
bool cSC4NetworkTool::AddBridge(int firstRow, int lastRow, float height, int networkType)
{
	int first = firstRow;
	int last = lastRow;
	int type = PickPiece(first, last, false, 0.0f, networkType);
	if (type < 0)
		return false;
	const tBridgeType &typeInfo = mBridgeTypes->types[type];
	const cCellPosition &start = mCells[mSegments[first].first];
	const cCellPosition &end = mCells[mSegments[last].last];
	cPoint low, high;
	low.x = std::min(start.x, end.x) - 1;
	low.z = std::min(start.z, end.z) - 1;
	high.x = std::max(start.x, end.x) + 1;
	high.z = std::max(start.z, end.z) + 1;
	tOccupantList occupants;
	if (mOccupantManager->GetOccupants(occupants, low, high, 0, -1))
	{
		bool found = !occupants.empty();
		mOccupantManager->ReleaseOccupantList(occupants);
		if (found)
		{
			mCandidates.clear();
			return false;
		}
	}
	for (int row = first; row <= last; ++row)
		mSegments[row].field_0x08 = 1;
	mBridges.push_back(tBridgeRequest());
	tBridgeRequest *bridge = &mBridges.back();
	bridge->networkType = mNetworkType;
	bridge->firstRow = first;
	bridge->lastRow = last;
	bridge->bridgeType = type;
	bridge->roadHeight = height;
	bridge->height = height;
	bridge->field_0x18 = true;
	std::map<int, tPattern>::const_iterator pattern = typeInfo.patterns.find(last - first + 1);
	if (pattern != typeInfo.patterns.end())
		AppendTiles(bridge, &pattern->second);
	else
		LayOutBridge(bridge);
	return true;
}
#pragma code_seg()


#pragma code_seg(".text$00632830")
// Looks for rows of the dragged network that cross water and adds a bridge for each such stretch.
// rowCount is cut to the first row that needs a bridge none can be found for.
void cSC4NetworkTool::IdentifyBridges(int &rowCount, int networkType)
{
	if (!AllowBridges())
		return;
	if (rowCount < 4 || rowCount > mLastUsableRow)
		return;
	if (gNetworkTypes[networkType].bridgeTypes.empty())
		return;
	int row;
	for (row = 2; row < rowCount; ++row)
	{
		if (mSegments[row].field_0x08 || mSegments[row - 1].field_0x08 || mSegments[row - 2].field_0x08)
			continue;
		if (!IsAreaFree(mOccupantManager, mBlockingNetworks, mCells[mSegments[row].first].x, mCells[mSegments[row].first].z,
				mCells[mSegments[row].last].x, mCells[mSegments[row].last].z))
			continue;
		bool underWater = false;
		const cSegment &segment = mSegments[row];
		for (uint32_t cell = segment.first; cell <= segment.last; ++cell)
		{
			if (mTerrain->CellHasWater(mCells[cell].x, mCells[cell].z))
				underWater = true;
		}
		if (!IsStraightRow(row, networkType) || !underWater)
			continue;
		int firstRow, lastRow;
		int type = -1;
		float height;
		if (!FindBridge(row, firstRow, lastRow, type, height, networkType) || type < 0)
			break;
		const tBridgeType &typeInfo = mBridgeTypes->types[type];
		if (lastRow - firstRow < 4)
			continue;
		uint32_t length = lastRow - firstRow + 1;
		if (length < typeInfo.minLength)
			continue;
		for (int i = firstRow; i <= lastRow; ++i)
			mSegments[i].field_0x08 = 1;
		mBridges.push_back(tBridgeRequest());
		tBridgeRequest *bridge = &mBridges.back();
		bridge->networkType = networkType;
		bridge->firstRow = firstRow;
		bridge->lastRow = lastRow;
		bridge->bridgeType = type;
		bridge->height = height;
		bridge->field_0x18 = false;
		UpdateRoadHeight(bridge);
		std::map<int, tPattern>::const_iterator pattern = typeInfo.patterns.find(length);
		if (pattern != typeInfo.patterns.end())
			AppendTiles(bridge, &pattern->second);
		else
			LayOutBridge(bridge);
	}
	rowCount = row;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4NetworkTool/SUB12220616_0062F760_MU.cpp
// merge-vas: 00632830
