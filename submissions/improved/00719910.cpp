// cSC4TrafficSimulator: adds the travellers of one finished trip to the traffic of
// every cell on its route, to the transit stops and to the destination.
#include <math.h>
#include <hash_map>
#include <list>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cSC4Rect
{
	cSC4Rect() {}
	cSC4Rect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	int left, top, right, bottom;
};

class cISC4Simulator                                // TODO(layout): the interface is not identified
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool vfn_0x20(uint32_t id);
};
extern cISC4Simulator *gSimulator;                  // 0xB43D90

class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cSC4Rect &rect);   // +0x38
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool unknown);   // +0x18
};
extern cISC4LotManager *gLotManager;                // 0xB43D08

template <class T> class cSC4SimGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<T> > &GetData();   // +0x60
};

struct tRouteCell                                   // 10 bytes
{
	short x, z;                                     // +0x00
	uint8_t travelType;                             // +0x04
	uint8_t outTravelType;                          // +0x05
	uint8_t isStep;                                 // +0x06
	uint8_t entryEdge;                              // +0x07
	uint8_t exitEdge;                               // +0x08
	uint8_t isFerry;                                // +0x09
};
class cSC4CompressedRouteReader
{
public:
	cSC4CompressedRouteReader(const void *route);   // 0x6D64B0
	bool GetNext(tRouteCell *cell);                 // 0x6D6510
private:
	const void *bytes;                              // +0x00
	const uint8_t *next;                            // +0x04
	uint8_t stepsLeft;                              // +0x08
	uint8_t stepIndex;                              // +0x09
	uint8_t stepBits;                               // +0x0a
	bool done;                                      // +0x0b
	tRouteCell cell;                                // +0x0c
};

// value of the map of 0x6D90F0
struct tJunctionTraffic
{
	int field_0x00;
	float traffic;                                  // +0x04
	int field_0x08[4];
	int field_0x18;
	std::vector<int> field_0x1c;
	int field_0x28;
	float costPerTraveller;                         // +0x2c
	int field_0x30;
	tJunctionTraffic() : field_0x18(0) {}
};
// value of the map of 0x6D7820
struct tCellTraffic
{
	uint16_t field_0x00[17];
	uint16_t flow[4][4];                            // +0x22, by the edges the travellers enter and leave
	bool operator==(const tCellTraffic &) const;
};
typedef std::hash_map<unsigned long, tJunctionTraffic> tJunctionMap;
typedef std::hash_map<unsigned long, tCellTraffic> tCellTrafficMap;

struct tStopLink                                    // to another transit stop
{
	uint16_t stopKey;
	char pad_0x02[0x18 - 2];
	uint16_t outboundNow, outboundNext;             // +0x18
	uint16_t returnNow, returnNext;                 // +0x1c
};
struct tLotLink                                     // to a lot near the stop
{
	short x, z;
	short otherX, otherZ;
	char pad_0x08[0x24 - 8];
	uint16_t outboundNow, outboundNext;             // +0x24
	uint16_t returnNow, returnNext;                 // +0x28
};
struct tTransitStop
{
	uint8_t x, z;
	char pad_0x02[0x10 - 2];
	std::list<tStopLink> stopLinks;                 // +0x10
	std::list<tLotLink> lotLinks;                   // +0x14
	uint16_t countNow, countNext;                   // +0x18
};
typedef std::list<tTransitStop>::iterator tTransitStopPtr;
typedef std::hash_map<unsigned short, tTransitStopPtr> tTransitStopMap;

struct tCellConnection
{
	char pad_0x00[6];
	uint8_t travelType;                             // +0x06
	char pad_0x07[0x14 - 7];
	tCellConnection *next;                          // +0x14
};

extern const int kLayerTravelType[9];               // 0xAB31A8

// 0x70D780, the edge of a cell towards its neighbour: 0 west, 1 north, 2 east, 3 south, -1 when they do not touch.
// Its body is visible here: the binary has it expanded in the loop of ApplyRoute.
#pragma code_seg(".text$0070D780")
int GetDirection(short fromX, short fromZ, short toX, short toZ)
{
	int direction = -1;
	short dx = toX - fromX;
	short dz = toZ - fromZ;
	if (dx == 0)
	{
		if (dz == -1)
			direction = 1;
		else if (dz == 1)
			direction = 3;
	}
	else if (dz == 0)
	{
		if (dx == -1)
			direction = 0;
		else if (dx == 1)
			direction = 2;
	}
	return direction;
}
#pragma code_seg()

inline int RoundToInt(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<int *>(&shifted) - 0x4b400000;
}
inline unsigned long CellKey(uint8_t z, uint8_t x, uint8_t layer, uint8_t returnTrip)
{
	return ((((returnTrip << 8) | layer) << 8 | x) << 8) | z;
}
inline uint16_t StopKey(int x, int z) { return (uint16_t)(x << 8 | z); }

class cSC4TrafficSimulator
{
public:
	void ApplyRoute(const void *route, uint32_t travellers, cSC4Rect destination, short toX, short toZ, int tripDirection, uint8_t purpose);

private:
	tStopLink *FindStopLink(tTransitStop &stop, uint16_t otherKey);         // 0x70F9C0
	tLotLink *FindLotLink(tTransitStop &stop, short x, short z);            // 0x70F9F0
	void ApplyTrafficToDestination(uint32_t travellers, short x, short z, uint8_t layer, uint8_t purpose);   // 0x714740
	tCellConnection *FindConnection(int travelType, int x, int z)
	{
		for (tCellConnection *connection = connections[x][z]; connection; connection = connection->next)
		{
			if (connection->travelType == travelType)
				return connection;
		}
		return 0;
	}

	char pad_0x000[0x7c];
	std::vector<std::vector<tCellConnection *> > connections;   // +0x07c
	char pad_0x088[0xdc - 0x88];
	tTransitStopMap ferryStops;                     // +0x0dc
	tTransitStopMap transitStops;                   // +0x0f0
	char pad_0x104[0x164 - 0x104];
	std::vector<cSC4SimGrid<float> *> trafficGrids; // +0x164, by travel type
	char pad_0x170[0x178 - 0x170];
	tCellTrafficMap cellTraffic;                    // +0x178
	cSC4Rect cityRect;                              // +0x18c
	char pad_0x19c[0x704 - 0x19c];
	cSC4SimGrid<unsigned long> *junctionGrid;       // +0x704
	char pad_0x708[4];
	tJunctionMap junctions;                         // +0x70c
	char pad_0x720[0x790 - 0x720];
	double totalTripCost;                           // +0x790
	double totalJunctionCost;                       // +0x798
	char pad_0x7a0[0xba4 - 0x7a0];
	float costPerCell[9];                           // +0xba4, by layer
	char pad_0xbc8[0xc34 - 0xbc8];
	bool countsTraffic[9];                          // +0xc34, by layer
	char pad_0xc3d[0xd08 - 0xc3d];
	float costPerStop;                              // +0xd08
};

#pragma code_seg(".text$00719910")
void cSC4TrafficSimulator::ApplyRoute(const void *route, uint32_t travellers, cSC4Rect destination, short toX, short toZ, int tripDirection, uint8_t purpose)
{
	cSC4CompressedRouteReader reader(route);
	std::vector<std::vector<unsigned long> > &junctionIDs = junctionGrid->GetData();
	float people = (float)travellers;
	float cars = people;
	if (gSimulator->vfn_0x20(0xa2bf1ddc))
		cars = (float)ceil(people * 0.8f);
	float tripCost = 0.0f;
	float junctionCost = 0.0f;
	tRouteCell cell;
	if (!reader.GetNext(&cell))
		return;

	cSC4Rect bounds;
	if (tripDirection != 1)
		bounds = destination;
	else
	{
		bounds = cSC4Rect(toX, toZ, toX, toZ);
		if (cityRect.Contains(toX, toZ))
		{
			cISC4Lot *lot = gLotManager->GetLot(toX, toZ, false);
			if (lot)
				lot->GetBoundingRect(bounds);
		}
	}

	int startX = cell.x;
	int startZ = cell.z;
	bool besideX = startX == bounds.left - 1 || startX == bounds.right + 1;
	bool besideZ = startZ == bounds.top - 1 || startZ == bounds.bottom + 1;
	if ((!besideX && !besideZ) || (besideX && besideZ))
	{
		// The first cell does not touch the lot: the trip starts at a transit stop.
		tTransitStopMap::iterator stop = transitStops.find(StopKey(startX, startZ));
		if (stop != transitStops.end())
		{
			tLotLink *link = FindLotLink(*stop->second, bounds.left, bounds.top);
			if (link)
			{
				float amount = cell.travelType == 1 ? cars : people;
				tripCost = amount * costPerStop;
				int count = RoundToInt(amount);
				switch (tripDirection)
				{
					case 0:
						link->outboundNext += count;
						break;
					case 1:
						link->returnNext += count;
						break;
					case 2:
						link->outboundNext += count;
						link->returnNext += count;
						break;
				}
			}
		}
	}
	if (startX < bounds.left)
		startX++;
	else if (startX > bounds.right)
		startX--;
	else if (startZ < bounds.top)
		startZ++;
	else
		startZ--;
	cell.entryEdge = GetDirection(cell.x, cell.z, startX, startZ);

	unsigned long lastJunction = 0;
	for (;;)
	{
		uint8_t layer = cell.travelType;
		int x = cell.x;
		int z = cell.z;
		float amount = layer == 1 ? cars : people;
		int count = RoundToInt(amount);
		bool inCity = cityRect.Contains(x, z);
		tRouteCell nextCell;
		bool isLast = !reader.GetNext(&nextCell);
		if (inCity)
		{
			if (FindConnection(kLayerTravelType[layer], x, z) && countsTraffic[layer])
			{
				float &traffic = trafficGrids[kLayerTravelType[layer]]->GetData()[x][z];
				traffic += amount;
				if (tripDirection == 2)
					traffic += amount;
			}
			unsigned long junctionID = junctionIDs[x][z];
			if (junctionID != lastJunction)
			{
				if (junctionID)
				{
					tJunctionTraffic &junction = junctions[junctionID];
					if (layer != 6 || nextCell.travelType != 6)
					{
						junction.traffic += amount;
						junctionCost += amount * junction.costPerTraveller;
					}
				}
				lastJunction = junctionID;
			}
			int entryEdge = cell.entryEdge;
			int exitEdge = cell.exitEdge;
			if (isLast)
			{
				if (tripDirection != 1)
					exitEdge = GetDirection(x, z, toX, toZ);
				else if (x < destination.left)
					exitEdge = 2;
				else if (x > destination.right)
					exitEdge = 0;
				else
					exitEdge = z < destination.top ? 3 : 1;
			}
			bool hasEdges = entryEdge != -1 && exitEdge != -1 && entryEdge != 0xff && exitEdge != 0xff;
			if (!isLast && !hasEdges)
				return;
			if (hasEdges)
			{
				uint16_t &flow = cellTraffic[CellKey(z, x, layer, tripDirection == 1)].flow[entryEdge][exitEdge];
				uint32_t total = flow + count;
				if (total > 0xffff)
					total = 0xffff;
				flow = (uint16_t)total;
				if (tripDirection == 2)
				{
					uint16_t &backFlow = cellTraffic[CellKey(z, x, layer, 1)].flow[exitEdge][entryEdge];
					uint32_t backTotal = backFlow + count;
					if (backTotal > 0xffff)
						backTotal = 0xffff;
					backFlow = (uint16_t)backTotal;
				}
			}
			if (!isLast && nextCell.isFerry)
			{
				uint16_t stopKey = StopKey(x, z);
				tTransitStopMap::iterator found = ferryStops.find(stopKey);
				if (found != ferryStops.end())
				{
					tTransitStop &stop = *found->second;
					stop.countNext += count;
					tripCost += amount * costPerStop;
					if (tripDirection == 2)
						stop.countNext += count;
					tTransitStopMap::iterator other = transitStops.find(StopKey(nextCell.x, nextCell.z));
					if (other != transitStops.end())
					{
						tTransitStop &otherStop = *other->second;
						tStopLink *link = FindStopLink(stop, StopKey(otherStop.x, otherStop.z));
						if (link)
						{
							if (tripDirection == 1)
								link->returnNext += count;
							else
								link->outboundNext += count;
						}
						if (tripDirection == 2)
						{
							tStopLink *backLink = FindStopLink(otherStop, stopKey);
							if (backLink)
								backLink->returnNext += count;
						}
					}
					else
					{
						tLotLink *link = FindLotLink(stop, nextCell.x, nextCell.z);
						if (link)
						{
							switch (tripDirection)
							{
								case 0:
									link->outboundNext += count;
									break;
								case 1:
									link->returnNext += count;
									break;
								case 2:
									link->outboundNext += count;
									link->returnNext += count;
									break;
							}
						}
					}
				}
			}
		}
		tripCost += amount * costPerCell[layer];
		if (isLast)
		{
			if (tripDirection != 1)
				ApplyTrafficToDestination(travellers, toX, toZ, layer, purpose);
			break;
		}
		cell = nextCell;
	}
	totalTripCost += tripCost;
	totalJunctionCost += junctionCost;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: traffic cell reads an unset float, the clamped total is read before it is set, the return-trip counter uses [entry][exit] instead of [exit][entry], a cell without a connection skips the junction and edge code
// improves: 00719910
// needs-merge-with: src/game/_unsorted/PRM_0070D780_M.cpp
