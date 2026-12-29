// cSC4PathFinder::FindPath: searches the cheapest way from the trip's start to a destination, one node per cell, entry side
// and travel type. Returns kPathFound, kNoPath or, when the time for one call is used up, kOutOfTime (the next call goes on).
#include <hash_map>
#include <list>
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef short int16_t;

enum { kReturnToGoal = 2, kKeepStart = 4, kUseBridge = 8, kIgnoreFerries = 0x10 };   // tripFlags
enum { kNoPath = 0, kPathFound = 1, kOutOfTime = 2 };

struct cRect
{
	int left, top, right, bottom;
	void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
	void Grow(int cells) { left -= cells; top -= cells; right += cells; bottom += cells; }
};

// How many nodes are handled between two looks at the clock, adapted to how long they take.
struct cWorkTuning
{
	cWorkTuning() : step(0x400), balance(0) {}
	uint32_t step;
	int balance;
};
__int64 ReadTimeStamp();
extern float DAT_00b0a83c;                                         // processor clocks per millisecond
class cTimeLimit
{
public:
	// Both bodies are visible in the original: FindPath keeps the counter behind mEnd in a register across the call of IsOver
	// and knows at its early returns that the counter is still 0. With declarations only it reloads it (0.279).
	// They are not byte-verified: the original reads the clock with rdtsc in place, ReadTimeStamp() stands for it here.
	// codegen-only: noinline, the original calls both.
	__declspec(noinline) cTimeLimit(int milliseconds) { mEnd = ReadTimeStamp() + (__int64)(milliseconds * DAT_00b0a83c); }   // 0x0068BF50
	__declspec(noinline) bool IsOver() { return mEnd - ReadTimeStamp() < 0; }                                               // 0x0068BF80
private:
	__int64 mEnd;
};
class cWorkTimer
{
public:
	cWorkTimer(int milliseconds, cWorkTuning *tuning)
		: mLimit(milliseconds), mCount(0), mStep(tuning->step), mIsOver(false), mTuning(tuning) {}
	~cWorkTimer()                                              // 0x0068B960
	{
		int looks = mCount >> 10;
		if (looks != 0)
		{
			if (looks > 20)
			{
				mTuning->balance++;
				if (mTuning->balance >= 16)
				{
					mTuning->balance = 0;
					if (mTuning->step > 1)
						mTuning->step >>= 1;
				}
			}
			else if (looks < 5)
			{
				mTuning->balance--;
				if (mTuning->balance <= -4)
				{
					mTuning->balance = 0;
					if (mTuning->step < 0x400)
						mTuning->step *= 2;
				}
			}
		}
	}
	bool Tick()
	{
		mCount += mStep;
		return (mCount & 0x3ff) == 0 && mLimit.IsOver();
	}
private:
	cTimeLimit mLimit;
	uint32_t mCount;                                           // +0x08
	uint32_t mStep;
	bool mIsOver;                                              // +0x10
	cWorkTuning *mTuning;
};

struct cTripNode
{
	uint32_t key;
	cTripNode *previous;
	float cost;                                                // +0x08
	float score;                                               // cost and the estimate for the rest
	bool isQueued;                                             // +0x10
	bool isClosed;
	uint8_t entrySide;                                         // +0x12
	uint8_t travelType;
	int16_t x;                                                 // +0x14
	int16_t z;
	cTripNode *nextInBucket;                                   // +0x18
	int bucket;
};
class cTripNodeQueue                                               // binary heap, see 0x006D6380
{
public:
	cTripNode *Pop();                                          // 0x006D6380
	void Push(cTripNode *node);                                // 0x006D88B0
	bool IsEmpty() const { return count == 0; }
private:
	std::vector<cTripNode *> nodes;
	int count;                                                 // +0x0c
	int top;
};
class cTripNodeHashMap
{
public:
	cTripNode *First() const
	{
		for (cTripNode *const *bucket = buckets; bucket < bucketsEnd; ++bucket)
		{
			if (*bucket)
				return *bucket;
		}
		return 0;
	}
	cTripNode *Next(const cTripNode *node) const
	{
		if (node->nextInBucket)
			return node->nextInBucket;
		for (cTripNode *const *bucket = &buckets[node->bucket + 1]; bucket < bucketsEnd; ++bucket)
		{
			if (*bucket)
				return *bucket;
		}
		return 0;
	}
private:
	cTripNode **bucketsEnd;
	cTripNode *buckets[1];                                     // more than one, the size is not known here
};

struct cRoadSegment                                                // what 0x0070FB30 finds for a network and a cell
{
	float trafficScale;
	char pad_0x04;
	uint8_t roadType;                                          // +0x05
	char pad_0x06[2];
	float extraCost;                                           // +0x08
};
struct cTrafficCell
{
	uint16_t connections[9];                                   // by travel type, four bits per entry side
	uint16_t transfers[9];                                     // +0x12, by travel type, four bits per side
	uint16_t turns[4];                                         // +0x24, by entry side
	uint8_t flags;                                             // +0x2c
	char pad_0x2d;
};
enum { kCellHasTransfer = 1, kCellHasTunnel = 2, kCellHasFerry = 4 };
struct cTunnelExit                                                 // names from the use here: the other end and what it costs
{
	uint8_t x, z;
	uint16_t travelTypes;
	float costs[9];
};
struct cCell
{
	int16_t x, z;
};
struct cFerryLink
{
	int16_t fromX;
	int16_t x, z;
	float cost;                                                // +0x08
};
struct cFerryPath
{
	cCell from;
	cCell to;
	float cost;                                                // +0x08
};
struct cFerryRoute                                                 // same class as in 0x0071E2F0
{
	char pad_0x00[0x0c];
	uint16_t travelTypes;                                      // +0x0c
	std::list<cFerryLink> links;                               // +0x10
	std::list<cFerryPath> paths;                               // +0x14
};
typedef std::list<cFerryRoute> FerryRouteList;
typedef std::hash_map<uint16_t, FerryRouteList::iterator> FerryRouteMap;   // by the key of a cell
typedef std::hash_map<uint16_t, cTunnelExit> TunnelMap;                  // by the key of a cell

template <class T> class cSimGrid
{
public:
	typedef std::vector<std::vector<T> > Cells;
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual Cells &GetData();                                  // +0x60
};
class cSC4TrafficSimulator
{
public:
	cRoadSegment *GetNetworkInfo(int network, int x, int z);   // 0x0070FB30
	float GetJunctionCost(uint32_t junction);                  // 0x0071CB20
	const cTrafficCell &GetCell(int x, int z) const { return cells[(x << 8) | z]; }

	char pad_0x00[0x58];
	cTrafficCell *cells;                                       // +0x58
	char pad_0x5c[0xc8 - 0x5c];
	TunnelMap tunnels;                                         // +0xc8
	FerryRouteMap ferryRoutes;                                 // +0xdc
	char pad_0xf0[0x164 - 0xf0];
	std::vector<cSimGrid<float> *> trafficGrids;               // +0x164, by network
	char pad_0x170[0x700 - 0x164 - sizeof(std::vector<cSimGrid<float> *>)];
	cSimGrid<uint32_t> *grid_0x700;
	cSimGrid<uint32_t> *junctionGrid;                          // +0x704
	char pad_0x708[0x7a4 - 0x708];
	int field_0x7a4;
	char pad_0x7a8[0xc3d - 0x7a8];
	bool canReachGoal[9];                                      // +0xc3d, by travel type
	char pad_0xc46[0xc78 - 0xc46];
	float startingCosts[9];                                    // +0xc78, by travel type
	char pad_0xc9c[0xcf8 - 0xc9c];
	float heuristicWeight;                                     // +0xcf8
};
class cSC4ResponseCurve
{
public:
	float GetResponse(float value);                            // 0x005F4250
};
extern cSC4ResponseCurve DAT_00b4b2f0;                             // speed factor by traffic
extern bool DAT_00b4b100[];                                        // by travel type: traffic slows it down
extern float DAT_00b4b110[][13];                                   // cost of a cell by travel type and road type
extern int DAT_00ab20d8[4];                                        // step in x by side
extern int DAT_00ab20e8[4];                                        // step in z by side
extern int gNetworkOfTravelType_006DA060[];                        // 0x00AB20F8
extern bool DAT_00ab211c[];                                        // by travel type: may not leave through the entry sides
extern bool DAT_00ab2138[];                                        // by road type

// Side of the cell on which the neighbour lies, in the order of the two step tables.
inline uint8_t GetSide(int x, int z, int neighbourX, int neighbourZ)
{
	if (neighbourX < x)
		return 0;
	if (neighbourX > x)
		return 2;
	return neighbourZ >= z ? 3 : 1;
}
inline uint16_t MakeCellKey(uint8_t x, int z) { return (x << 8) | z; }

class cSC4PathFinder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int FindPath();                                    // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void ReleasePathNodes();                           // +0x7c

private:
	bool IsInCity(uint32_t x, uint32_t z) const { return x < sizeX && z < sizeZ; }
	void FillDistances();                                      // 0x006D6040
	void AddStartArea();                                       // 0x006D6780
	bool RecalculateNodeScores();                              // 0x006D7E50
	bool AddStartNodes();                                      // 0x006D8A90
	bool IsGoal(int x, int z, int travelType, bool isBlocked);   // 0x006D7960
	void DoSuccessfulTrip();                                   // 0x006D8710
	void AddTripNode(int x, int z, uint8_t entrySide, uint8_t travelType, float cost, cTripNode *previous, float limit, bool isOutside);   // 0x006D8FA0
	float DistanceToRectangle(int x, int z, cRect rect);       // 0x006D5E50

	char pad_0x04[8];
	cSC4TrafficSimulator *trafficSimulator;                    // +0x0c
	cTripNode *lastNode;                                       // +0x10
	float heuristicWeight;
	cRect startArea;                                           // +0x18
	cRect goalArea;                                            // +0x28
	cRect searchArea;                                          // +0x38
	cRect excludedArea;                                        // +0x48
	char pad_0x58[8];
	float tripLength;                                          // +0x60
	uint16_t travelTypes;
	uint16_t startTravelTypes;
	int trafficDensity;
	int trafficArrived;                                        // +0x6c
	uint32_t tripFlags;                                        // +0x70
	void *route;                                               // +0x74
	int reserved78, reserved7C;
	int destinationFilter;                                     // +0x80
	char pad_0x84[0x90 - 0x84];
	float *startingCosts;                                      // +0x90
	float costLimits[9];                                       // +0x94, by travel type
	uint32_t sizeX;                                            // +0xb8
	uint32_t sizeZ;
	int maxWorkTime;                                           // +0xc0
	bool resume;
	int rejectedNodes[9];                                      // +0xc8, by travel type
	uint8_t rejectedTypes;                                     // +0xec
	int16_t bridgeX;                                           // +0xee
	int16_t bridgeZ;
	uint8_t bridgeSide;                                        // +0xf2
	char pad_0xf3[0x10c - 0xf3];
	int *xDistanceBase;                                        // +0x10c, distance of a column to the goal, from -1
	int *zDistanceBase;
	cTripNodeQueue queue;                                      // +0x114
	cTripNodeHashMap nodes;                                    // +0x128
};
#define SC4_ASSERT(name, c) typedef char sc4_assert_##name[(c) ? 1 : -1]
SC4_ASSERT(cell, sizeof(cTrafficCell) == 0x2e);
SC4_ASSERT(timer, sizeof(cWorkTimer) == 0x18);

#pragma code_seg(".text$006D6040")
// Visible in the original: FindPath goes on using ecx after the call.
void cSC4PathFinder::FillDistances()
{
	int left = goalArea.left;
	int right = goalArea.right;
	int endX = sizeX + 1;
	int x;
	for (x = -1; x < left; ++x)
		xDistanceBase[x] = left - x;
	for (; x <= right; ++x)
		xDistanceBase[x] = 0;
	for (; x < endX; ++x)
		xDistanceBase[x] = x - right;

	int top = goalArea.top;
	int bottom = goalArea.bottom;
	int endZ = sizeZ + 1;
	int z;
	for (z = -1; z < top; ++z)
		zDistanceBase[z] = top - z;
	for (; z <= bottom; ++z)
		zDistanceBase[z] = 0;
	for (; z < endZ; ++z)
		zDistanceBase[z] = z - bottom;
}
#pragma code_seg()

#pragma code_seg(".text$006D91B0")
int cSC4PathFinder::FindPath()
{
	static cWorkTuning sTuning;                                // 0x00B49B34, guard 0x00B49B3C
	cWorkTimer timer(maxWorkTime, &sTuning);

	trafficArrived = 0;
	bool keepsStart = (tripFlags & kKeepStart) != 0;
	bool hasBridge = (tripFlags & kUseBridge) != 0;
	if (!hasBridge)
	{
		bridgeX = -2;
		bridgeZ = -2;
	}

	const float *costs = startingCosts;
	if (!costs)
		costs = trafficSimulator->startingCosts;
	for (int type = 0; type < 9; ++type)
		costLimits[type] = costs[type] + tripLength;

	if (!resume)
	{
		if (!keepsStart)
		{
			excludedArea.Set(-2, -2, -2, -2);
			ReleasePathNodes();
		}
		lastNode = 0;
		for (int type = 0; type < 9; ++type)
			rejectedNodes[type] = 0;
		rejectedTypes = 0;
	}

	const std::vector<std::vector<uint32_t> > &junctions = trafficSimulator->junctionGrid->GetData();
	trafficSimulator->grid_0x700->GetData();
	uint16_t allowedTypes = travelTypes;
	bool isRestricted = trafficSimulator->field_0x7a4 == 1;
	if (isRestricted)
		allowedTypes &= 0x33;
	bool ignoresFerries = (tripFlags & kIgnoreFerries) != 0;

	if (!resume)
	{
		searchArea = startArea;
		searchArea.Grow(4);
		switch (destinationFilter)
		{
		default:
			FillDistances();
			heuristicWeight = 1.0f;
			break;
		case 3:
			FillDistances();
			heuristicWeight = trafficSimulator->heuristicWeight;
			break;
		case 0:
			heuristicWeight = trafficSimulator->heuristicWeight;
			if (!RecalculateNodeScores())
				return kNoPath;
			FillDistances();
			if (keepsStart)
				AddStartArea();
			break;
		}
		if (startTravelTypes == 0)
			return kNoPath;
		if (!keepsStart && !AddStartNodes())
			return kNoPath;
	}

	std::vector<std::vector<float> > *trafficGrids[6];
	for (int network = 0; network < 6; ++network)
		trafficGrids[network] = &trafficSimulator->trafficGrids[network]->GetData();
	resume = false;

	while (!queue.IsEmpty())
	{
		cTripNode *node = queue.Pop();
		uint8_t nodeType = node->travelType;
		int x = node->x;
		int z = node->z;
		bool isInCity = IsInCity(x, z);
		int type = nodeType;
		bool isBlocked = !trafficSimulator->canReachGoal[type];
		if (!isBlocked && isInCity)
		{
			const cRoadSegment *road = trafficSimulator->GetNetworkInfo(gNetworkOfTravelType_006DA060[type], x, z);
			if (road)
				isBlocked = !DAT_00ab2138[road->roadType];
		}
		if (!isInCity || junctions[x][z] == 0)
		{
			if (IsGoal(x, z, type, isBlocked))
			{
				lastNode = node;
				queue.Push(node);
				DoSuccessfulTrip();
				return kPathFound;
			}
		}
		if (isInCity)
		{
			const cTrafficCell &cell = trafficSimulator->GetCell(x, z);
			uint32_t exits = (cell.connections[type] >> (node->entrySide * 4)) & 0xf;
			uint32_t transfers = cell.transfers[type];
			bool checksTurns = gNetworkOfTravelType_006DA060[type] == 1 && node->previous;
			if (DAT_00ab211c[type] && node->previous)
				exits &= ~((1 << node->previous->entrySide) | (1 << node->entrySide));

			for (int side = 0; side < 4; ++side)
			{
				if (exits & 1)
				{
					int nextX = DAT_00ab20d8[side] + x;
					int nextZ = DAT_00ab20e8[side] + z;
					uint8_t network = gNetworkOfTravelType_006DA060[type];
					if (IsInCity(nextX, nextZ))
					{
						uint8_t entrySide = GetSide(nextX, nextZ, x, z);
						const cRoadSegment *road = trafficSimulator->GetNetworkInfo(network, nextX, nextZ);
						if (road)
						{
							if (!checksTurns || (cell.turns[node->entrySide] & (1 << (node->previous->entrySide + side * 4))))
							{
								float cost = DAT_00b4b110[type][road->roadType];
								if (DAT_00b4b100[type])
								{
									float traffic = (*trafficGrids[network])[nextX][nextZ] * road->trafficScale;
									cost *= DAT_00b4b2f0.GetResponse(traffic);
								}
								AddTripNode(nextX, nextZ, entrySide, nodeType, cost + road->extraCost, node, costLimits[type], false);
							}
						}
						else
						{
							uint32_t junction = junctions[nextX][nextZ];
							if (junction)
							{
								float cost = trafficSimulator->GetJunctionCost(junction);
								AddTripNode(nextX, nextZ, entrySide, nodeType, cost, node, costLimits[type], false);
							}
						}
					}
					else
					{
						uint8_t entrySide = GetSide(x, z, nextX, nextZ);
						AddTripNode(x, z, entrySide, nodeType, node->score - node->cost, node, costLimits[type], true);
					}
				}

				uint16_t otherType = transfers & 0xf;
				if (otherType != 0xf && (allowedTypes & (1 << otherType)))
				{
					int nextX = DAT_00ab20d8[side] + x;
					int nextZ = DAT_00ab20e8[side] + z;
					uint8_t network = gNetworkOfTravelType_006DA060[otherType];
					uint8_t entrySide = GetSide(nextX, nextZ, x, z);
					uint32_t junction = junctions[nextX][nextZ];
					if (junction)
					{
						float cost = trafficSimulator->GetJunctionCost(junction);
						AddTripNode(nextX, nextZ, entrySide, otherType, cost, node, costLimits[otherType], false);
					}
					else
					{
						const cRoadSegment *road = trafficSimulator->GetNetworkInfo(network, nextX, nextZ);
						if (road)
						{
							float cost = DAT_00b4b110[otherType][road->roadType];
							if (DAT_00b4b100[otherType])
							{
								float traffic = (*trafficGrids[network])[nextX][nextZ] * road->trafficScale;
								cost *= DAT_00b4b2f0.GetResponse(traffic);
							}
							AddTripNode(nextX, nextZ, entrySide, otherType, cost + road->extraCost, node, costLimits[otherType], false);
						}
					}
				}
				exits >>= 1;
				transfers >>= 4;
			}

			uint8_t cellFlags = cell.flags;
			if (cellFlags)
			{
				if (cellFlags & kCellHasTunnel)
				{
					TunnelMap::iterator tunnel = trafficSimulator->tunnels.find(MakeCellKey(x, z));
					if (tunnel != trafficSimulator->tunnels.end() && (tunnel->second.travelTypes & (1 << type)))
						AddTripNode(tunnel->second.x, tunnel->second.z, node->entrySide, nodeType, tunnel->second.costs[type], node, costLimits[type], false);
				}
				if (!isRestricted)
				{
					if (cellFlags & kCellHasTransfer)
					{
						uint16_t otherType = nodeType == 6 ? 0 : 6;
						for (int side = 0; side < 4; ++side)
						{
							if ((uint16_t)(cell.connections[type] >> (node->entrySide * 4)))
								AddTripNode(x, z, side, otherType, 0.0f, node, costLimits[otherType], false);
						}
					}
					if (!ignoresFerries && (cellFlags & kCellHasFerry))
					{
						FerryRouteMap::iterator found = trafficSimulator->ferryRoutes.find(MakeCellKey(x, z));
						if (found != trafficSimulator->ferryRoutes.end())
						{
							cFerryRoute &ferry = *found->second;
							if (ferry.travelTypes & (1 << type))
							{
								for (std::list<cFerryLink>::iterator link = ferry.links.begin(), last = ferry.links.end(); link != last; ++link)
									AddTripNode(link->x, link->z, 0, nodeType, link->cost, node, costLimits[type], false);
								for (std::list<cFerryPath>::iterator path = ferry.paths.begin(), last = ferry.paths.end(); path != last; ++path)
								{
									uint8_t entrySide = GetSide(path->to.x, path->to.z, path->from.x, path->from.z);
									AddTripNode(path->to.x, path->to.z, entrySide, nodeType, path->cost, node, costLimits[type], true);
								}
							}
						}
					}
				}
			}

			if (hasBridge && x == bridgeX && z == bridgeZ)
			{
				int16_t nextX = DAT_00ab20d8[bridgeSide] + x;
				int16_t nextZ = DAT_00ab20e8[bridgeSide] + z;
				bool isOutside = !IsInCity(nextX, nextZ);
				uint8_t entrySide = GetSide(nextX, nextZ, x, z);
				AddTripNode(nextX, nextZ, entrySide, 1, 0.0f, node, costLimits[type], isOutside);
			}
		}
		node->isClosed = true;
		node->isQueued = false;
		if (maxWorkTime && timer.Tick())
		{
			resume = true;
			return kOutOfTime;
		}
	}

	if ((tripFlags & kReturnToGoal) && destinationFilter == 3 && route)
	{
		cTripNode *node = nodes.First();
		if (node)
		{
			cTripNode *best = node;
			float bestDistance = DistanceToRectangle(node->x, node->z, goalArea);
			for (node = nodes.Next(node); node; node = nodes.Next(node))
			{
				float distance = DistanceToRectangle(node->x, node->z, goalArea);
				if (distance < bestDistance)
				{
					bestDistance = distance;
					best = node;
				}
			}
			lastNode = best;
			DoSuccessfulTrip();
			return kPathFound;
		}
	}
	return kNoPath;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4PathFinder/M27_006D46F0.cpp
// merge-vas: 006D91B0

typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_006D46F0; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_006D46F0;
undefined4  FUN_006d38d0();
void __fastcall FUN_006d4640(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
void __fastcall FindDealsAll_006D4670(int arg1);
int FUN_006d4680(...);
void __fastcall GetConnectionCell_006D46F0(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
void __fastcall GetRegionCellOnOtherSideOfConnection_006D4710(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
byte __fastcall GetVisitedThisCycle_006D4730(int arg1);
void __fastcall SetVisitedThisCycle_006D4740(int arg1, int _edx, char arg2);
void __fastcall SetIsActive_006D4770(int arg1, int _edx, char arg2);
int __fastcall GetDirectoryName_006D4790(int arg1);
void __fastcall FUN_006d4820(int arg1, int _edx, undefined4 *arg2);
int FUN_006d4b90(...);
int FUN_006d4bb0(...);
int FUN_006d4c10(...);
undefined4  FUN_006d5050();
undefined4 __fastcall FUN_006d5060(int *arg1, int _edx, uint arg2, int *arg3);
int __fastcall FUN_006d5140(int *arg1);
bool __fastcall Write_006D5170(int arg1, int _edx, int *arg2);
int FUN_006d5200(...);
int FUN_006d5380(...);
int FUN_006d57d0(...);
int FUN_006d5860(...);
void __fastcall FUN_006d58b0(int arg1);
int FUN_006d5ae0(...);
int FUN_006d5c50(...);
undefined4 __fastcall FUN_006d5cf0(int arg1, int _edx, uint arg2, uint arg3);
int QueryInterface_006D5D20(...);
undefined4 __fastcall FUN_006d5d50(int *arg1);
void  FUN_006d5df0(int arg1, undefined1 *arg2, ushort *arg3, ushort *arg4);
float10_006D46F0  FUN_006d5e50(int arg1, int arg2, int arg3, int arg4, int arg5, int arg6);
char  FUN_006d6000(int arg1, int arg2, int arg3, int arg4);
float10_006D46F0 __fastcall GetTripLengthScaledForDisplay_006D6030(int arg1);
void __fastcall FUN_006d6040(int arg1);
void  FUN_006d6130(undefined2 *arg1, undefined2 *arg2, undefined2 *arg3);
float10_006D46F0 __fastcall FUN_006d6160(int arg1, int _edx, int arg2, int arg3);
int __fastcall FUN_006d61b0(int *arg1);
undefined4 __fastcall FUN_006d61e0(int arg1);
undefined4 __fastcall FUN_006d6380(int *arg1);
void __fastcall FUN_006d6460(int *arg1, int _edx, int arg2);
int FUN_006d64b0(...);
undefined4 __fastcall FUN_006d6510(int *arg1, int _edx, int *arg2);
void  FUN_006d66f0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void __fastcall ReleasePathNodes_006D6730(int arg1);
void __fastcall FUN_006d6780(int arg1);
void  FUN_006d6880(int arg1, int arg2, undefined1 *arg3);
int FUN_006d68b0(...);
int FUN_006d6920(...);
int FUN_006d6a00(...);
void __fastcall FUN_006d6bd0(int arg1);
int FUN_006d6c30(...);
int FUN_006d6ca0(...);
void __fastcall SetFlag_006D6CF0(int arg1, int _edx, uint arg2);
void __fastcall ClearFlag_006D6D00(int arg1, int _edx, uint arg2);
void __fastcall SetDestinationFlag_006D6D40(int arg1, int _edx, byte arg2);
void __fastcall ClearDestinationFlag_006D6D60(int arg1, int _edx, byte arg2);
void __fastcall FUN_006d6d90(int arg1, int _edx, ushort arg2, char arg3);
void __fastcall ClearTravelTypeFlag_006D6DB0(int arg1, int _edx, ushort arg2);
void __fastcall FUN_006d6e10(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
void __fastcall FUN_006d6e40(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
float10_006D46F0 __fastcall GetTripLength_006D6E90(int arg1);
void __fastcall GetEndCell_006D6EA0(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
int FUN_006d6ed0(...);
uint * __fastcall FUN_006d6fd0(int arg1, int _edx, uint *arg2);
int FUN_006d7050(...);
int FUN_00411870(...);
int FUN_00413dd0(...);
int FUN_00413fe0(...);
int FUN_00423320(...);
int FUN_00459e80(...);
int FUN_004a9150(...);
int FUN_004f0940(...);
int FUN_0051c950(...);
int FUN_005d7660(...);
int FUN_005daff0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4250(...);
int FUN_005ff100(...);
int FUN_005ff150(...);
int FUN_005ff510(...);
int FUN_006c0ff0(...);
int FUN_006d0930(...);
int FUN_006d17b0(...);
int FUN_006d50e0(...);
int FUN_006d5280(...);
int FUN_006d54f0(...);
int FUN_006d5630(...);
int FUN_007d0410(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00910003(...);
int FUN_00913a29(...);
int FUN_00913b74(...);
extern undefined DAT_00b0d3d8;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43d8c;
extern undefined PTR_FUN_00ab1fa0_006D46F0;
extern undefined PTR_FUN_00ab1fb8_006D46F0;
extern undefined PTR_FUN_00ab201c_006D46F0;
extern undefined PTR_FUN_00ab2034_006D46F0;
extern undefined PTR_FUN_00ab2084_006D46F0;
extern undefined PTR_FUN_00ab209c_006D46F0;
extern undefined PTR_FUN_00ab20ac_006D46F0;
extern undefined PTR_FUN_00ab2150_006D46F0;
extern undefined PTR_PTR_00a80784_006D46F0;
extern undefined PTR_PTR_00a81174_006D46F0;
extern undefined PTR_PTR_00ab1800_006D46F0;
extern undefined PTR_PTR_00ab1e7c_006D46F0;
undefined4  FUN_006d38d0();
void __fastcall FUN_006d4640(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
void __fastcall FindDealsAll_006D4670(int arg1);
byte __fastcall GetVisitedThisCycle_006D4730(int arg1);
undefined4 __fastcall FUN_006d5060(int *arg1, int _edx, uint arg2, int *arg3);
int __fastcall FUN_006d5140(int *arg1);
bool __fastcall Write_006D5170(int arg1, int _edx, int *arg2);
void __fastcall FUN_006d58b0(int arg1);
undefined4 __fastcall FUN_006d5d50(int *arg1);
void  FUN_006d5df0(int arg1, undefined1 *arg2, ushort *arg3, ushort *arg4);
float10_006D46F0  FUN_006d5e50(int arg1, int arg2, int arg3, int arg4, int arg5, int arg6);
char  FUN_006d6000(int arg1, int arg2, int arg3, int arg4);
float10_006D46F0 __fastcall GetTripLengthScaledForDisplay_006D6030(int arg1);
void  FUN_006d6130(undefined2 *arg1, undefined2 *arg2, undefined2 *arg3);
float10_006D46F0 __fastcall FUN_006d6160(int arg1, int _edx, int arg2, int arg3);
int __fastcall FUN_006d61b0(int *arg1);
undefined4 __fastcall FUN_006d61e0(int arg1);
undefined4 __fastcall FUN_006d6380(int *arg1);
void __fastcall FUN_006d6460(int *arg1, int _edx, int arg2);
undefined4 __fastcall FUN_006d6510(int *arg1, int _edx, int *arg2);
void  FUN_006d66f0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void __fastcall ReleasePathNodes_006D6730(int arg1);
void __fastcall FUN_006d6780(int arg1);
void  FUN_006d6880(int arg1, int arg2, undefined1 *arg3);
void __fastcall FUN_006d6bd0(int arg1);
void __fastcall FUN_006d6d90(int arg1, int _edx, ushort arg2, char arg3);
void __fastcall FUN_006d6e10(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
void __fastcall FUN_006d6e40(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
uint * __fastcall FUN_006d6fd0(int arg1, int _edx, uint *arg2);
#pragma code_seg(".text$006D46F0")
void __fastcall GetConnectionCell_006D46F0(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3)
{
  *arg2 = *(undefined4 *)(arg1 + 0x28);
  *arg3 = *(undefined4 *)(arg1 + 0x2c);
  return;
}
#pragma code_seg(".text$006D4710")
void __fastcall GetRegionCellOnOtherSideOfConnection_006D4710(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3)
{
  *arg2 = *(undefined4 *)(arg1 + 0x30);
  *arg3 = *(undefined4 *)(arg1 + 0x34);
  return;
}
#pragma code_seg(".text$006D4740")
void __fastcall SetVisitedThisCycle_006D4740(int arg1, int _edx, char arg2)
{
  if (arg2 != '\0') {
    *(byte *)(arg1 + 0x38) = *(byte *)(arg1 + 0x38) | 1;
    return;
  }
  *(byte *)(arg1 + 0x38) = *(byte *)(arg1 + 0x38) & 0xfe;
  return;
}
#pragma code_seg(".text$006D4770")
void __fastcall SetIsActive_006D4770(int arg1, int _edx, char arg2)
{
  if (arg2 == '\0') {
    *(byte *)(arg1 + 0x38) = *(byte *)(arg1 + 0x38) | 2;
    return;
  }
  *(byte *)(arg1 + 0x38) = *(byte *)(arg1 + 0x38) & 0xfd;
  return;
}
#pragma code_seg(".text$006D4790")
int __fastcall GetDirectoryName_006D4790(int arg1)
{
  return arg1 + 0x20;
}
#pragma code_seg(".text$006D4820")
void __fastcall FUN_006d4820(int arg1, int _edx, undefined4 *arg2)
{
  *arg2 = *(undefined4 *)(arg1 + 0xc);
  arg2[1] = *(undefined4 *)(arg1 + 0x10);
  arg2[2] = *(undefined4 *)(arg1 + 0xc);
  arg2[3] = *(undefined4 *)(arg1 + 0x10);
  return;
}
#pragma code_seg(".text$006D5050")
undefined4  FUN_006d5050()
{
  return 0xaa3fe6bc;
}
#pragma code_seg(".text$006D5CF0")
undefined4 __fastcall FUN_006d5cf0(int arg1, int _edx, uint arg2, uint arg3)
{
  if ((arg2 < *(uint *)(arg1 + 0xb8)) && (arg3 < *(uint *)(arg1 + 0xbc))) {
    return 1;
  }
  return 0;
}
void __fastcall FUN_006d6040(int arg1);
#pragma code_seg(".text$006D6CF0")
void __fastcall SetFlag_006D6CF0(int arg1, int _edx, uint arg2)
{
  *(uint *)(arg1 + 0x70) = *(uint *)(arg1 + 0x70) | arg2;
  return;
}
#pragma code_seg(".text$006D6D00")
void __fastcall ClearFlag_006D6D00(int arg1, int _edx, uint arg2)
{
  *(uint *)(arg1 + 0x70) = *(uint *)(arg1 + 0x70) & ~arg2;
  return;
}
#pragma code_seg(".text$006D6D40")
void __fastcall SetDestinationFlag_006D6D40(int arg1, int _edx, byte arg2)
{
  *(byte *)(arg1 + 0x84) = *(byte *)(arg1 + 0x84) | arg2;
  return;
}
#pragma code_seg(".text$006D6D60")
void __fastcall ClearDestinationFlag_006D6D60(int arg1, int _edx, byte arg2)
{
  *(byte *)(arg1 + 0x84) = *(byte *)(arg1 + 0x84) & ~arg2;
  return;
}
#pragma code_seg(".text$006D6DB0")
void __fastcall ClearTravelTypeFlag_006D6DB0(int arg1, int _edx, ushort arg2)
{
  *(ushort *)(arg1 + 100) = *(ushort *)(arg1 + 100) & ~arg2;
  *(ushort *)(arg1 + 0x66) = *(ushort *)(arg1 + 0x66) & ~arg2;
  return;
}
#pragma code_seg(".text$006D6E90")
float10_006D46F0 __fastcall GetTripLength_006D6E90(int arg1)
{
  return (float10_006D46F0)*(float *)(arg1 + 0x60);
}
#pragma code_seg(".text$006D6EA0")
void __fastcall GetEndCell_006D6EA0(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3)
{
  *arg2 = *(undefined4 *)(arg1 + 0x58);
  *arg3 = *(undefined4 *)(arg1 + 0x5c);
  return;
}
#pragma code_seg()
