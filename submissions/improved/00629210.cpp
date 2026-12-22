//@@block 00629210
#include <vector>
#include <list>
#include <algorithm>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
struct tCellPoint
{
	int x, z;
	tCellPoint() {}
	tCellPoint(int cellX, int cellZ) : x(cellX), z(cellZ) {}
	tCellPoint operator+(const tCellPoint &other) const { return tCellPoint(x + other.x, z + other.z); }
	tCellPoint operator-(const tCellPoint &other) const { return tCellPoint(x - other.x, z - other.z); }
};
struct tCellSegment
{
	tCellPoint from, to;
	tCellSegment(const tCellPoint &a, const tCellPoint &b) : from(a), to(b) {}
};
struct tPathStep { int first, second, kind; };
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t id, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
};
struct cISC4NetworkOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool HasNetworkType(int networkType);     // +0x58
};
void *AllocObject(uint32_t size);                     // 0x5E55E0
struct cSC4NetworkFilter : cIGZUnknown
{
	cSC4NetworkFilter();                              // 0x61F510
	void *operator new(size_t size) { return AllocObject(size); }
	int vtable_0x04;
	int refCount;                                     // +0x08
	uint32_t networkMask;                             // +0x0c
};
struct cSC4NetworkConstructionCrew
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void AddSegment(int fromX, int fromZ, int toX, int toZ, int, int, bool preview, int);   // +0x1c
};
struct tCachedCell { int x, z; uint32_t networkFlags; };
struct cSC4NetworkWorldCache
{
	char pad_0x00[0x34];
	void Clear();                                     // 0x647B20
	tCachedCell *FindCell(int cellKey);               // 0x647A20
};
extern const int kNeighbourX[4];                      // 0xAA8390
extern const int kNeighbourZ[4];                      // 0xAA83A0

inline int Clamp(int value, int low, int high) { return std::max(std::min(value, high), low); }
inline int Sign(int value) { return (value >> 31) - (-value >> 31); }

class cSC4NetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool PlaceNetworkOccupants(int fromX, int fromZ, int toX, int toZ, uint32_t networkMask, cSC4NetworkConstructionCrew *crew, bool preview, int networkType);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool DrawNetworkLine(const tCellPoint &from, const tCellPoint &to, int, int networkType);   // +0x48
	bool PlaceNetwork(bool preview, cSC4NetworkConstructionCrew *crew, int, int, int networkType);      // 0x63B830
	bool GetNetworkOccupant(int x, int z, cSC4NetworkFilter *filter, void **out);                       // 0x624B70

	char pad_0x04[0x1c - 0x04];
	cSC4NetworkWorldCache worldCache;                 // +0x1c
	bool buildForReal;                                // +0x50
	char pad_0x51[3];
	std::vector<tPathStep> steps;                     // +0x54
	char pad_0x60[0x70 - 0x60];
	int stepCount;                                    // +0x70
	int startStep;                                    // +0x74
	char pad_0x78[0x118 - 0x78];
	std::vector<tCellPoint> anchorPoints;             // +0x118
	char pad_0x124[0x208 - 0x124];
	int state;                                        // +0x208
	int failureReason;                                // +0x20c
	char pad_0x210[0x240 - 0x210];
	int cellCountX;                                   // +0x240
	int cellCountZ;                                   // +0x244
	char pad_0x248[0x35c - 0x248];
	int defaultNetworkType;                           // +0x35c
};
#pragma code_seg(".text$00629210")
bool cSC4NetworkTool::PlaceNetworkOccupants(int fromX, int fromZ, int toX, int toZ, uint32_t networkMask, cSC4NetworkConstructionCrew *crew, bool preview, int networkType)
{
	int type = defaultNetworkType;
	if (networkType >= 0)
		type = networkType;
	bool result = true;
	state = 3;
	failureReason = 0;
	tCellPoint from(Clamp(fromX, 0, cellCountX - 1), Clamp(fromZ, 0, cellCountZ - 1));
	tCellPoint to(Clamp(toX, 0, cellCountX - 1), Clamp(toZ, 0, cellCountZ - 1));
	steps.clear();
	stepCount = 0;
	startStep = 0;
	if (preview)
		worldCache.Clear();
	if (networkMask == 0)
	{
		anchorPoints.clear();
		anchorPoints.push_back(from);
		anchorPoints.push_back(to);
		result = DrawNetworkLine(from, to, 0, type);
		if (result)
			result = PlaceNetwork(preview, 0, 0, 0, type);
		if (failureReason)
			result = false;
	}
	else
	{
		cRZAutoRefCount<cSC4NetworkFilter> filter(new cSC4NetworkFilter);
		int deltaX = toX - fromX;
		int deltaZ = toZ - fromZ;
		filter->networkMask = networkMask;
		cRZAutoRefCount<cISC4NetworkOccupant> occupant;
		if (deltaX == 0 || deltaZ == 0)
		{
			std::list<tCellSegment> segments;
			if (deltaX == 0 && deltaZ == 0)
			{
				bool found[4];
				for (int i = 0; i < 4; i++)
				{
					int x = kNeighbourX[i] + fromX;
					int z = kNeighbourZ[i] + fromZ;
					found[i] = false;
					found[i] = GetNetworkOccupant(x, z, filter, occupant.AsPPVoid());
				}
				if (found[0] || found[2])
					deltaX = 1;
				if (found[1] || found[3])
					deltaZ = 1;
			}
			if (deltaX == 0 && deltaZ == 0)
			{
				anchorPoints.clear();
				anchorPoints.push_back(from);
				anchorPoints.push_back(to);
				result = DrawNetworkLine(from, to, 0, type);
				if (result)
					result = PlaceNetwork(preview, 0, 0, 0, type);
			}
			else
			{
				tCellPoint directions[2];
				int directionCount = 0;
				if (deltaX != 0)
				{
					directions[directionCount].x = Sign(deltaX);
					directions[directionCount].z = 0;
					directionCount++;
				}
				if (deltaZ != 0)
				{
					directions[directionCount].x = 0;
					directions[directionCount].z = Sign(deltaZ);
					directionCount++;
				}
				for (int i = 0; i < directionCount; i++)
				{
					tCellPoint start = from;
					tCellPoint end = to;
					tCellPoint before = from - directions[i];
					tCellPoint after = to + directions[i];
					if (GetNetworkOccupant(before.x, before.z, filter, occupant.AsPPVoid()))
					{
						if (occupant->HasNetworkType(type))
							start = before;
						else
							segments.push_back(tCellSegment(from, before));
					}
					else if (!preview)
					{
						tCachedCell *cell = worldCache.FindCell((before.z << 16) + before.x);
						if (cell && (cell->networkFlags & networkMask))
							start = before;
					}
					if (GetNetworkOccupant(after.x, after.z, filter, occupant.AsPPVoid()))
					{
						if (occupant->HasNetworkType(type))
							end = after;
						else
							segments.push_back(tCellSegment(after, to));
					}
					else if (!preview)
					{
						tCachedCell *cell = worldCache.FindCell((after.z << 16) + after.x);
						if (cell && (cell->networkFlags & networkMask))
							end = after;
					}
					anchorPoints.clear();
					anchorPoints.push_back(start);
					anchorPoints.push_back(end);
					if (!DrawNetworkLine(start, end, 0, type))
						result = false;
					else
						result = PlaceNetwork(preview, 0, 0, 0, type);
				}
			}
			if (failureReason)
				result = false;
			if (buildForReal && crew)
			{
				for (std::list<tCellSegment>::iterator it = segments.begin(); it != segments.end(); ++it)
					crew->AddSegment(it->from.x, it->from.z, it->to.x, it->to.z, 0, 0, preview, -1);
			}
		}
	}
	anchorPoints.clear();
	state = 1;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00629210
