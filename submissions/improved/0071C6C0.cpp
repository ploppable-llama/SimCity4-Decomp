// cSC4TrafficSimulator: runs the path search of one trip and applies the route it finds. When the search
// asks for a way back as well, the second path finder is set up from the first one and run after it.
// Returns the result of the path finder: 0 no path, 2 not finished yet.
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cSC4Rect
{
	bool Contains(int x, int z) const;              // 0x43FDE0
	int left, top, right, bottom;
};

struct tPathNode
{
	char pad_0x00[0x13];
	uint8_t travelType;                             // +0x13
};
typedef std::vector<uint8_t> tCompressedRoute;

class cSC4PathFinder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetFlags(int flags);               // +0x14
	virtual void vfn_0x18();
	virtual void Reset();                           // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int FindPath();                         // +0x5c
	virtual uint32_t GetTravellers();               // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void GetDestination(int *x, int *z);    // +0x6c
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual bool vfn_0x78();                        // true when no way back is needed
	virtual void vfn_0x7c();
	virtual void GetRoute(tCompressedRoute *route, uint32_t *travelTypes);   // +0x80

	char pad_0x04[0xc];
	tPathNode *path;                                // +0x10
	char pad_0x14[4];
	cSC4Rect goal;                                  // +0x18
	cSC4Rect start;                                 // +0x28
	char pad_0x38[0x58 - 0x38];
	int startX, startZ;                             // +0x58, the cell where the path begins
	char pad_0x60[4];
	uint16_t field_0x64;
	uint16_t startTravelTypes;                      // +0x66
	uint32_t field_0x68;
	uint32_t travellers;                            // +0x6c
	char pad_0x70[0x80 - 0x70];
	int destinationType;                            // +0x80
	char pad_0x84[0x90 - 0x84];
	int field_0x90;
	char pad_0x94[0xee - 0x94];
	short parkingX, parkingZ;                       // +0xee, -2 when the cars are not parked
	uint8_t parkingDirection;                       // +0xf2
};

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

struct tTrip
{
	tCompressedRoute route;                         // +0x00
	tCompressedRoute returnRoute;                   // +0x0c
	int travellers;                                 // +0x18
	uint8_t purpose;                                // +0x1c
	uint8_t wealth;
	bool isOneWay : 1;                              // +0x1e
	bool isNotApplied : 1;
	uint8_t state;
	uint16_t destinationX, destinationZ;            // +0x20
	int field_0x24;
	uint32_t travelTypes;                           // +0x28, one bit for each
};
struct tTripSearch
{
	enum { kFindRoute = 0, kFindRouteAgain = 1, kFindReturnRoute = 2 };
	char pad_0x00[0x48];
	int state;                                      // +0x48
	char field_0x4c;
	bool needsReturnRoute;                          // +0x4d
};
struct tNeighborConnection
{
	uint16_t networkFlags;
	uint16_t cityIndex;
	float commuteCost;
};
const int kHighwayFlags = 0x1108;

class cSC4TrafficSimulator
{
public:
	int PerformPathSearch(tTripSearch *search, tTrip *trip);
private:
	void ApplyRoute(const tCompressedRoute *route, uint32_t travellers, cSC4Rect destination, short toX, short toZ, int tripDirection, uint8_t purpose);   // 0x719910
	tNeighborConnection *GetTrafficNeighborConnection(int x, int z);   // 0x70F970
	void FindHighwayReturnTile(int *x, int *z, bool unknown);          // 0x70DD30

	char pad_0x000[0x18c];
	cSC4Rect cityRect;                              // +0x18c
	char pad_0x19c[0x830 - 0x19c];
	cSC4PathFinder *pathFinder;                     // +0x830
	cSC4PathFinder *returnPathFinder;               // +0x834
};

#pragma code_seg(".text$0071C6C0")
int cSC4TrafficSimulator::PerformPathSearch(tTripSearch *search, tTrip *trip)
{
	bool notApplied = trip->isNotApplied;
	cSC4PathFinder *finder = pathFinder;
	cSC4PathFinder *returnFinder = returnPathFinder;
	int result;
	if (search->state != tTripSearch::kFindReturnRoute)
	{
		result = finder->FindPath();
		if (result == 2)
		{
			search->state = tTripSearch::kFindRouteAgain;
			return 2;
		}
		if (result == 0)
		{
			search->state = tTripSearch::kFindRoute;
			return 0;
		}
		int destinationX, destinationZ;
		finder->GetDestination(&destinationX, &destinationZ);
		trip->destinationX = destinationX;
		trip->destinationZ = destinationZ;
		if (!search->needsReturnRoute)
		{
			finder->GetRoute(&trip->route, &trip->travelTypes);
			if (!notApplied)
				ApplyRoute(&trip->route, finder->GetTravellers(), finder->goal, trip->destinationX, trip->destinationZ, 0, trip->purpose);
			search->state = tTripSearch::kFindRoute;
			return result;
		}
		if (finder->vfn_0x78())
		{
			trip->isOneWay = true;
			finder->GetRoute(&trip->route, &trip->travelTypes);
			if (!notApplied)
				ApplyRoute(&trip->route, finder->GetTravellers(), finder->goal, trip->destinationX, trip->destinationZ, 2, trip->purpose);
			search->state = tTripSearch::kFindRoute;
			return result;
		}
		trip->isOneWay = false;
		if (cityRect.Contains(finder->startX, finder->startZ))
		{
			cISC4Lot *lot = gLotManager->GetLot(finder->startX, finder->startZ, false);
			if (lot)
				lot->GetBoundingRect(returnFinder->goal);
		}
		else
		{
			int travelType = finder->path->travelType;
			int x = finder->startX;
			int z = finder->startZ;
			if ((travelType == 1 || travelType == 2) && (GetTrafficNeighborConnection(x, z)->networkFlags & kHighwayFlags))
				FindHighwayReturnTile(&x, &z, false);
			returnFinder->goal.left = x;
			returnFinder->goal.top = z;
			returnFinder->goal.right = x;
			returnFinder->goal.bottom = z;
		}
		if (cityRect.Contains(finder->goal.left, finder->goal.top))
			returnFinder->start = finder->goal;
		else
		{
			int x = finder->goal.left;
			int z = finder->goal.top;
			tNeighborConnection *connection = GetTrafficNeighborConnection(x, z);
			if (connection && (connection->networkFlags & kHighwayFlags))
			{
				FindHighwayReturnTile(&x, &z, true);
				returnFinder->start.left = x;
				returnFinder->start.top = z;
				returnFinder->start.right = x;
				returnFinder->start.bottom = z;
			}
			else
				returnFinder->start = finder->goal;
		}
		returnFinder->Reset();
		returnFinder->SetFlags(1);
		returnFinder->field_0x68 = finder->travellers;
		returnFinder->destinationType = 3;
		returnFinder->field_0x64 = finder->field_0x64;
		returnFinder->startTravelTypes = 1 << finder->path->travelType;
		returnFinder->field_0x90 = finder->field_0x90;
		if (finder->parkingX != -2)
		{
			returnFinder->parkingX = finder->parkingX;
			returnFinder->parkingZ = finder->parkingZ;
			returnFinder->parkingDirection = finder->parkingDirection;
			returnFinder->SetFlags(8);
		}
		search->state = tTripSearch::kFindReturnRoute;
	}
	result = returnFinder->FindPath();
	if (result == 2)
		return 2;
	search->state = tTripSearch::kFindRoute;
	if (result == 0)
		return 0;
	finder->GetRoute(&trip->route, &trip->travelTypes);
	uint32_t returnTravelTypes;
	returnFinder->GetRoute(&trip->returnRoute, &returnTravelTypes);
	trip->travelTypes |= returnTravelTypes;
	if (!notApplied)
	{
		ApplyRoute(&trip->route, finder->GetTravellers(), finder->goal, trip->destinationX, trip->destinationZ, 0, trip->purpose);
		ApplyRoute(&trip->returnRoute, finder->GetTravellers(), finder->goal, trip->destinationX, trip->destinationZ, 1, trip->purpose);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: passes the rect, cell, direction and purpose to vtable slot +0x60, which takes no arguments; they are the arguments of ApplyRoute 0x719910 (ret 0x28), which the draft calls with two
// improves: 0071C6C0
