#include <deque>
#include <list>
#include <new>
#include <stddef.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cIGZFramework {
	virtual void vfn_0x00_00435840(); virtual void vfn_0x04_00435840(); virtual void vfn_0x08_00435840(); virtual void vfn_0x0c_00435840(); virtual void vfn_0x10_00435840();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00435840
{
	virtual void vfn_0x00_00435840(); virtual void vfn_0x04_00435840(); virtual void vfn_0x08_00435840();
	virtual void *Allocate(uint32_t size);
	virtual void Deallocate(void *block);
};
struct cAllocatorHolder_00435840 { cIGZAllocatorService_00435840 *p; ~cAllocatorHolder_00435840(); };   // 0x411870
extern cIGZAllocatorService_00435840 *gOccupantListAllocService_00435840;                        // 0xB207E4

template <class T> class ListAlloc_00435840
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00435840<U> other; };
	ListAlloc_00435840() {}
	ListAlloc_00435840(const ListAlloc_00435840 &) {}
	template <class U> ListAlloc_00435840(const ListAlloc_00435840<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00435840 *Service_00435840()
	{
		if (gOccupantListAllocService_00435840 == 0)
		{
			cAllocatorHolder_00435840 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_00435840 = hold.p;
		}
		return gOccupantListAllocService_00435840;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00435840()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00435840()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00435840<T> &, const ListAlloc_00435840<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00435840<T> &, const ListAlloc_00435840<U> &) { return false; }

template <class T> class SC4Rect_00435840
{
public:
	SC4Rect_00435840() {}
	SC4Rect_00435840(T l, T t, T r, T b) : left(l), top(t), right(r), bottom(b) {}
	// 0x4312E0 (integrated in CRect.cpp). The binary expands it at the stop search (NormalizeInline)
	// and calls it for the vehicle search.
	void Normalize();
	__forceinline void NormalizeInline()
	{
		if (left > right)
		{
			T swapped = left;
			left = right;
			right = swapped;
		}
		if (top > bottom)
		{
			T swapped = top;
			top = bottom;
			bottom = swapped;
		}
	}
	T left, top, right, bottom;
};
class cIGZMessageTarget2_00435840;
struct cAutomatonPathInfo_00435840 { int32_t unknown_0x00; int32_t kind; };
class cISC4Automaton_00435840 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00435840(); virtual void vfn_0x10_00435840(); virtual void vfn_0x14_00435840(); virtual void vfn_0x18_00435840();
	virtual void vfn_0x1C_00435840(); virtual void vfn_0x20_00435840(); virtual void vfn_0x24_00435840(); virtual void vfn_0x28_00435840();
	virtual void vfn_0x2C_00435840(); virtual void vfn_0x30_00435840(); virtual void vfn_0x34_00435840(); virtual void vfn_0x38_00435840();
	virtual void vfn_0x3C_00435840(); virtual void vfn_0x40_00435840(); virtual void vfn_0x44_00435840(); virtual void vfn_0x48_00435840();
	virtual void PlayAnim(int32_t offset);                    // +0x4c
	virtual void vfn_0x50_00435840(); virtual void vfn_0x54_00435840(); virtual void vfn_0x58_00435840(); virtual void vfn_0x5C_00435840();
	virtual void vfn_0x60_00435840(); virtual void vfn_0x64_00435840(); virtual void vfn_0x68_00435840(); virtual void vfn_0x6C_00435840();
	virtual void vfn_0x70_00435840(); virtual void vfn_0x74_00435840();
	virtual void SetAutomataFlag(uint32_t flag, bool on);                   // +0x78
	virtual void vfn_0x7C_00435840(); virtual void vfn_0x80_00435840(); virtual void vfn_0x84_00435840(); virtual void vfn_0x88_00435840();
	virtual void vfn_0x8C_00435840(); virtual void vfn_0x90_00435840(); virtual void vfn_0x94_00435840(); virtual void vfn_0x98_00435840();
	virtual bool AddCallback(cIGZMessageTarget2_00435840 *target);           // +0x9c
	virtual void vfn_0xA0_00435840(); virtual void vfn_0xA4_00435840(); virtual void vfn_0xA8_00435840(); virtual void vfn_0xAC_00435840();
	virtual void vfn_0xB0_00435840(); virtual void vfn_0xB4_00435840(); virtual void vfn_0xB8_00435840(); virtual void vfn_0xBC_00435840();
	virtual void vfn_0xC0_00435840(); virtual void vfn_0xC4_00435840(); virtual void vfn_0xC8_00435840(); virtual void vfn_0xCC_00435840();
	virtual void vfn_0xD0_00435840(); virtual void vfn_0xD4_00435840(); virtual void vfn_0xD8_00435840(); virtual void vfn_0xDC_00435840();
	virtual const cAutomatonPathInfo_00435840 *GetState();                // +0xe0
	virtual void vfn_0xE4_00435840(); virtual void vfn_0xE8_00435840(); virtual void vfn_0xEC_00435840(); virtual void vfn_0xF0_00435840();
	virtual void vfn_0xF4_00435840(); virtual void vfn_0xF8_00435840(); virtual void vfn_0xFC_00435840();
	virtual void SetPriority(int32_t opacity);                       // +0x100
};
struct cS3DVector3_00435840 { float x, y, z; };
class cISC4Occupant_00435840 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00435840(); virtual void vfn_0x10_00435840(); virtual void vfn_0x14_00435840(); virtual void vfn_0x18_00435840();
	virtual void vfn_0x1C_00435840();
	virtual void GetPosition(cS3DVector3_00435840 *position);                // +0x20
	virtual void vfn_0x24_00435840(); virtual void vfn_0x28_00435840(); virtual void vfn_0x2C_00435840(); virtual void vfn_0x30_00435840();
	virtual void vfn_0x34_00435840(); virtual void vfn_0x38_00435840(); virtual void vfn_0x3C_00435840(); virtual void vfn_0x40_00435840();
	virtual void vfn_0x44_00435840(); virtual void vfn_0x48_00435840(); virtual void vfn_0x4C_00435840(); virtual void vfn_0x50_00435840();
	virtual void vfn_0x54_00435840();
	virtual bool IsOccupantGroup(uint32_t group);                   // +0x58
};
typedef std::list<cISC4Occupant_00435840 *, ListAlloc_00435840<cISC4Occupant_00435840 *> > OccupantList_00435840;

struct cCellPoint_00435840;
class cISC4OccupantManager_00435840
{
public:
	virtual void vfn_0x00_00435840(); virtual void vfn_0x04_00435840(); virtual void vfn_0x08_00435840(); virtual void vfn_0x0C_00435840();
	virtual void vfn_0x10_00435840(); virtual void vfn_0x14_00435840(); virtual void vfn_0x18_00435840(); virtual void vfn_0x1C_00435840();
	virtual void vfn_0x20_00435840(); virtual void vfn_0x24_00435840(); virtual void vfn_0x28_00435840(); virtual void vfn_0x2C_00435840();
	virtual void vfn_0x30_00435840(); virtual void vfn_0x34_00435840(); virtual void vfn_0x38_00435840(); virtual void vfn_0x3C_00435840();
	virtual void vfn_0x40_00435840(); virtual void vfn_0x44_00435840(); virtual void vfn_0x48_00435840(); virtual void vfn_0x4C_00435840();
	virtual void vfn_0x50_00435840(); virtual void vfn_0x54_00435840(); virtual void vfn_0x58_00435840(); virtual void vfn_0x5C_00435840();
	virtual void vfn_0x60_00435840(); virtual void vfn_0x64_00435840(); virtual void vfn_0x68_00435840(); virtual void vfn_0x6C_00435840();
	virtual void vfn_0x70_00435840(); virtual void vfn_0x74_00435840(); virtual void vfn_0x78_00435840(); virtual void vfn_0x7C_00435840();
	virtual void vfn_0x80_00435840(); virtual void vfn_0x84_00435840(); virtual void vfn_0x88_00435840(); virtual void vfn_0x8C_00435840();
	virtual void vfn_0x90_00435840(); virtual void vfn_0x94_00435840(); virtual void vfn_0x98_00435840(); virtual void vfn_0x9C_00435840();
	virtual bool GetOccupants(OccupantList_00435840 &occupants, const cCellPoint_00435840 &min, const cCellPoint_00435840 &max, int32_t unknown, int32_t limit);   // +0xa0
	virtual void vfn_0xA4_00435840(); virtual void vfn_0xA8_00435840(); virtual void vfn_0xAC_00435840(); virtual void vfn_0xB0_00435840();
	virtual void vfn_0xB4_00435840(); virtual void vfn_0xB8_00435840(); virtual void vfn_0xBC_00435840();
	virtual void ReleaseOccupantList(OccupantList_00435840 &occupants);         // +0xc0
};
extern cISC4OccupantManager_00435840 *gOccupantManager_00435840;                         // 0xB43D0C

// One step of a route: a cell and how it is travelled.
struct cRouteData_00435840
{
	uint8_t x, z, travelType;
};
typedef std::deque<cRouteData_00435840> Route_00435840;

class cISC4MySimDispatch_00435840
{
public:
	virtual void vfn_0x00_00435840();
};
class cIGZSerializable_00435840 : public cIGZUnknown
{
};
class cIGZMessageTarget2_00435840 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);
};

struct cCellPoint_00435840
{
	cCellPoint_00435840() {}
	cCellPoint_00435840(int32_t cellX, int32_t cellZ) : x(cellX), z(cellZ) {}
	int32_t x, z;
};
inline bool operator==(const cCellPoint_00435840 &a, const cCellPoint_00435840 &b)   // 0x424EC0
{
	return a.x == b.x && a.z == b.z;
}

class cSC4MySimDispatch_00435840 : public cISC4MySimDispatch_00435840, public cIGZSerializable_00435840, public cIGZMessageTarget2_00435840
{
public:
	// A place a sim travels to: a cell of this city or a cell of the region (a commute to a neighbour city).
	class cLocation_00435840
	{
	public:
		cLocation_00435840(const cLocation_00435840 &other);                    // 0x425890
		~cLocation_00435840() {}
		cLocation_00435840 &operator=(const cLocation_00435840 &other);         // 0x425F80
		bool operator==(const cLocation_00435840 &other) const;
		bool operator!=(const cLocation_00435840 &other) const;        // 0x431690
		void SetCellPosition(int32_t cellX, int32_t cellZ);   // 0x4311B0
		void SetPosition(float newX, float newZ);             // 0x431400

		cRZAutoRefCount<cISC4Occupant_00435840> occupant;
		float x, z;                                           // +0x04
		cCellPoint_00435840 cell;                                      // +0x0c
		cCellPoint_00435840 regionCell;                                // +0x14
		bool isInCity;                                        // +0x1c
		bool isCommute;                                       // +0x1d
		int32_t duration;                                     // +0x20
		int32_t endTime;                                      // +0x24
	};

	bool switchTravel();

private:
	void notifyMySim_00435840(uint32_t messageId, uint32_t data1, uint32_t data2, uint32_t data3);   // 0x431A30
	void setAutomataOccupant_00435840(cISC4Occupant_00435840 *occupant);                                      // 0x432030
	int32_t basicDispatchOnNewPathLeg_00435840(cISC4Automaton_00435840 *reused, bool switching);              // 0x435540
	void setStuck_00435840();                                                                        // 0x4320D0

	bool getAutomaton(void **object);                                                       // 0x4317F0
	bool getOccupantAsAutomatonFromGroup(cISC4Occupant_00435840 *occupant, uint32_t group, void **object);
	int32_t getModelOffset_00435840(int32_t model);                                                  // 0x432960
	bool isBuilding_00435840(const cLocation_00435840 &location);                                             // 0x431730
	int32_t distanceBetweenLocations_00435840(const cLocation_00435840 &a, const cLocation_00435840 &b);               // 0x431900
	bool snapToNearestRoadTile_00435840(cLocation_00435840 &location);                                        // 0x4332F0
	int32_t basicDispatch_00435840(Route_00435840 &segment, cISC4Automaton_00435840 *reused, bool switching);          // 0x4352B0
	bool advancePathLeg_00435840();                                                                  // 0x434DF0, false at the end of the route
	bool setTravelType_00435840(int32_t type);                                                       // 0x431270
	bool setTravelTypeInline(int32_t type);                                                 // the expanded copy of it
	bool setFlags(uint32_t mask, bool on);                                                  // 0x431BC0
	bool setState_00435840(int32_t newState);                                                        // 0x431C10
	bool getFlag_00435840(int32_t bit) const { return (flags.all >> bit) & 1; }
	// bit 0 is read as a byte, on its own, wherever it is tested: a bit field
	bool isInterrupted_00435840() const { return flags.bits.interrupted; }

	uint32_t refCount;                                 // +0x0c
	char pad_0x10[0x18 - 0x10];
	int32_t switchDistance;                            // +0x18, in cells
	int32_t shortWait;                                 // +0x1c
	int32_t unknown_0x20;
	int32_t transitWait;                               // +0x24
	uint32_t transitGroup;                             // +0x28, occupant group of the vehicles that stop here
	int32_t nextPathLeg;                               // +0x2c
	int32_t currentPathLeg;                            // +0x30
	int32_t changeCount;                               // +0x34
	char pad_0x38[0x40 - 0x38];
	int32_t state;                                     // +0x40
	int32_t previousState;                             // +0x44
	union
	{
		uint32_t all;
		struct { unsigned interrupted : 1; } bits;
	} flags;                                           // +0x48
	int32_t currentTime;                               // +0x4c
	int32_t travelType;                                // +0x50, 0xff: none, 0xfe: no route
	int32_t waitStartTime;                             // +0x54
	int32_t neighborAttempts;                          // +0x58
	cLocation_00435840 currentLocation;                         // +0x5c
	cLocation_00435840 currentDefaultDestination;               // +0x84
	cLocation_00435840 currentDestination;                      // +0xac
	cLocation_00435840 currentCommuteDestination;               // +0xd4
	char pad_0xfc[0x118 - 0xfc];
	cRZAutoRefCount<cISC4Occupant_00435840> automaton;          // +0x118
	char pad_0x11c[0x128 - 0x11c];
	Route_00435840 route;                                       // +0x128
	char pad_0x150[0x15c - 0x150];
	int32_t modelType;                                 // +0x15c
	std::deque<cLocation_00435840> destinations;                // +0x160
};

// The bodies below are not byte-verified. They are visible because the original expands setFlags, setTravelType_00435840,
// getAutomaton and the group test here (and calls setTravelType_00435840 and getAutomaton at other places), and keeps the
// flags in edi across the operator!= calls.
inline bool cSC4MySimDispatch_00435840::cLocation_00435840::operator==(const cLocation_00435840 &other) const
{
	return isInCity == other.isInCity && occupant.p == other.occupant.p && isCommute == other.isCommute
		&& cell.x == other.cell.x && cell.z == other.cell.z && regionCell == other.regionCell;
}
inline bool cSC4MySimDispatch_00435840::cLocation_00435840::operator!=(const cLocation_00435840 &other) const
{
	return !(*this == other);
}
inline bool cSC4MySimDispatch_00435840::getAutomaton(void **object)
{
	*object = 0;
	if (automaton && automaton->QueryInterface(0xa9b40f05, object))
		return true;
	return false;
}
inline bool cSC4MySimDispatch_00435840::getOccupantAsAutomatonFromGroup(cISC4Occupant_00435840 *occupant, uint32_t group, void **object)
{
	*object = 0;
	return occupant && occupant->IsOccupantGroup(group) && occupant->QueryInterface(0xa9b40f05, object);
}
__forceinline bool cSC4MySimDispatch_00435840::setTravelTypeInline(int32_t type)
{
	if (type != travelType)
		++changeCount;
	travelType = type;
	return true;
}
inline bool cSC4MySimDispatch_00435840::setFlags(uint32_t mask, bool on)
{
	uint32_t old = flags.all;
	if (on)
		flags.all |= mask;
	else
		flags.all &= ~mask;
	if (old != flags.all)
	{
		notifyMySim_00435840(0x4bb2d020, old, flags.all, 0);
		++changeCount;
	}
	return true;
}

// Runs when the sim changes from one way of travelling to the next: walking, waiting for a vehicle, riding.
#pragma code_seg(".text$00435840")
bool cSC4MySimDispatch_00435840::switchTravel()
{
	int32_t newState = state;
	int32_t newTravelType = travelType;
	uint32_t flagsToClear = 0;
	uint32_t flagsToSet = 0;

	if (getFlag_00435840(6) && !isInterrupted_00435840())
		newState = -1;
	else if (isInterrupted_00435840())
	{
		cRZAutoRefCount<cISC4Automaton_00435840> vehicle;
		if (automaton)
			automaton->QueryInterface(0xa9b40f05, (void **)&vehicle.p);
		const cAutomatonPathInfo_00435840 *pathInfo = 0;
		if (vehicle)
			pathInfo = vehicle->GetState();
		bool canDispatch = getFlag_00435840(13);
		flagsToClear = 0x2002;
		int32_t modelOffset = -1;
		if (canDispatch)
		{
			notifyMySim_00435840(0xeba06bd0, 0, 0, 0);
			modelOffset = getModelOffset_00435840(modelType);
		}
		if (!(vehicle && modelType == 2 && pathInfo && pathInfo->kind == 7 && (travelType == 0 || travelType == 0xfe)))
		{
			cLocation_00435840 location(currentLocation);
			if (route[currentPathLeg].travelType != 0xfe)
			{
				location.cell.x = route[currentPathLeg].x;
				location.cell.z = route[currentPathLeg].z;
				location.x = (float)(location.cell.x << 4);
				location.z = (float)(location.cell.z << 4);
			}
			// named result: the binary lays the failure block behind the success block (written in the if it goes first)
			bool snapped = snapToNearestRoadTile_00435840(currentLocation) || snapToNearestRoadTile_00435840(location);
			if (snapped)
			{
				currentLocation = location;
				Route_00435840 segment;
				cRouteData_00435840 step;
				step.x = route[currentPathLeg].x;
				step.z = route[currentPathLeg].z;
				step.travelType = 0;
				segment.push_back(step);
				notifyMySim_00435840(0xeba06bd0, 0, 0, 0);
				int32_t type = basicDispatch_00435840(segment, 0, true);
				if (type == 0xff || travelType != 0xfe)
					newTravelType = type;
				if (type == 0xff)
				{
					newState = -1;
					notifyMySim_00435840(0xeba06c12, 0, 0, 0);
				}
			}
			else
			{
				newState = -1;
				notifyMySim_00435840(0xeba06c12, 0, 0, 0);
				canDispatch = false;
			}
		}
		if (canDispatch)
		{
			getAutomaton(vehicle.AsPPVoid());
			if (currentLocation.endTime >= currentTime && vehicle)
			{
				if (modelOffset > 0)
				{
					vehicle->PlayAnim(modelOffset);
					flagsToClear = 0x2002;
				}
			}
			else
			{
				setFlags(1, false);
				// the binary reads switchDistance after the call, here and below
				int32_t distance = distanceBetweenLocations_00435840(currentDestination, currentLocation);
				int isClose = distance < switchDistance * switchDistance;
				if (travelType == 0xfe && getFlag_00435840(5))
				{
					if (isBuilding_00435840(currentDestination) && isClose)
						currentLocation = currentDestination;
					newState = 3;
					currentLocation.endTime = currentLocation.duration + currentTime;
					flagsToClear = 0xa403;
				}
				else
				{
					newTravelType = basicDispatchOnNewPathLeg_00435840(0, false);
					if (newTravelType == 0xff)
					{
						if (advancePathLeg_00435840())
						{
							cRouteData_00435840 step = route[currentPathLeg - 1];
							newTravelType = step.travelType;
							flagsToSet = 0x220;
							flagsToClear = 0x2002;
							currentLocation.SetCellPosition(step.x, step.z);
						}
						else if (isClose)
						{
							if (isBuilding_00435840(currentDestination))
								currentLocation = currentDestination;
							newState = 3;
							currentLocation.endTime = currentLocation.duration + currentTime;
							flagsToClear = 0xa403;
						}
						else
						{
							newState = -1;
							notifyMySim_00435840(0xeba06c12, 0, 0, 0);
						}
					}
					else
					{
						flagsToSet = 0x200;
						flagsToClear = 0x2437;
					}
				}
			}
		}
	}
	else if (newTravelType == 0xfe && !getFlag_00435840(2) && currentLocation != currentDefaultDestination && currentLocation != currentCommuteDestination)
	{
		flagsToSet = 1;
		currentLocation.endTime = currentTime + shortWait;
	}
	else if (getFlag_00435840(4))
	{
		// waiting at a stop
		int32_t legType = route[currentPathLeg].travelType;
		cISC4OccupantManager_00435840 *occupantManager = gOccupantManager_00435840;
		OccupantList_00435840 occupants;
		if (!currentLocation.occupant)
		{
			uint32_t stopGroup = 0;
			switch (legType)
			{
			case 2: transitGroup = 0x4200; stopGroup = 0x1301; break;
			case 3: transitGroup = 0x4215; stopGroup = 0x1300; break;
			case 6: transitGroup = 0x4217; stopGroup = 0x1302; break;
			case 7: transitGroup = 0x422c; stopGroup = 0x1303; break;
			case 8: transitGroup = 0x422e; stopGroup = 0x1307; break;
			}
			// the cells next to the sim and to the next step of the route
			SC4Rect_00435840<long> area(currentLocation.cell.x, currentLocation.cell.z, route[currentPathLeg].x, route[currentPathLeg].z);
			area.NormalizeInline();
			--area.left;
			--area.top;
			++area.right;
			++area.bottom;
			cCellPoint_00435840 min(area.left, area.top);
			cCellPoint_00435840 max(area.right, area.bottom);
			cISC4OccupantManager_00435840 *manager = gOccupantManager_00435840;
			OccupantList_00435840 stops;
			manager->GetOccupants(stops, min, max, 0, -1);
			for (OccupantList_00435840::iterator it = stops.begin(), end = stops.end(); it != end; )
			{
				cISC4Occupant_00435840 *stop = *it++;
				if (stop->IsOccupantGroup(stopGroup))
				{
					currentLocation.occupant = stop;
					cS3DVector3_00435840 position;
					currentLocation.occupant->GetPosition(&position);
					currentLocation.SetPosition(position.x, position.z);
					waitStartTime = currentTime;
					currentLocation.endTime = currentTime + transitWait;
					notifyMySim_00435840(0xeba0732e, stopGroup, 0, 0);
					setAutomataOccupant_00435840(0);
					break;
				}
			}
			manager->ReleaseOccupantList(stops);
			stops.clear();
		}
		if (currentLocation.occupant)
		{
			cRZAutoRefCount<cISC4Automaton_00435840> vehicle;
			if (currentLocation.endTime < currentTime)
			{
				newTravelType = basicDispatchOnNewPathLeg_00435840(0, false);
				if (newTravelType == 0xff)
					flagsToSet = 0x40;
				else
				{
					flagsToSet = 0x200;
					flagsToClear = 0x436;
				}
			}
			else
			{
				SC4Rect_00435840<long> area(currentLocation.cell.x, currentLocation.cell.z, currentLocation.cell.x, currentLocation.cell.z);
				area.Normalize();
				cCellPoint_00435840 min(area.left, area.top);
				cCellPoint_00435840 max(area.right, area.bottom);
				occupantManager->GetOccupants(occupants, min, max, 0, -1);
				for (OccupantList_00435840::iterator it = occupants.begin(), end = occupants.end(); it != end; )
				{
					cISC4Occupant_00435840 *occupant = *it++;
					if (getOccupantAsAutomatonFromGroup(occupant, transitGroup, vehicle.AsPPVoid()))
					{
						cISC4Automaton_00435840 *found = vehicle;
						found->AddCallback(this);
						found->SetAutomataFlag(0x1000000, true);
						found->SetAutomataFlag(0x10000, true);
						found->SetPriority(0xff);
						newTravelType = basicDispatchOnNewPathLeg_00435840(found, false);
						if (newTravelType == 0xff)
							flagsToSet = 0x40;
						else
						{
							flagsToSet = 0x200;
							flagsToClear = 0x436;
						}
						break;
					}
				}
				occupantManager->ReleaseOccupantList(occupants);
				occupants.clear();
			}
		}
		else
			flagsToSet = 0x40;
	}
	else if (getFlag_00435840(2))
	{
		if (currentLocation.endTime < currentTime)
		{
			newTravelType = basicDispatchOnNewPathLeg_00435840(0, false);
			if (newTravelType == 0xff)
				flagsToSet = 0x40;
			else
			{
				flagsToSet = 0x200;
				flagsToClear = 0x436;
			}
		}
	}
	else if (getFlag_00435840(5))
	{
		int32_t legType = route[currentPathLeg].travelType;
		flagsToClear = 0x20;
		if (legType == 0xfe)
		{
			// the end of the route
			flagsToClear = 0x460;
			flagsToSet = 2;
			if (!currentLocation.isInCity || !currentDestination.isInCity)
			{
				flagsToSet = 6;
				currentLocation.occupant = 0;
				setAutomataOccupant_00435840(0);
			}
			int32_t distance = distanceBetweenLocations_00435840(currentDestination, currentLocation);
			if (distance > switchDistance * switchDistance)
			{
				flagsToSet |= 0x421;
				currentLocation.endTime = currentTime + shortWait;
				notifyMySim_00435840(0x2bac398f, 0, 0, 0);
			}
			else
			{
				if (!getFlag_00435840(2) && !(flagsToSet & 4) && !isInterrupted_00435840()
					&& currentDestination != currentDefaultDestination && currentDestination != currentCommuteDestination)
				{
					flagsToSet |= 0x421;
					currentLocation.endTime = currentTime + shortWait;
					notifyMySim_00435840(0xeba06bd4, 0, 0, 0);
				}
				else
				{
					flagsToClear = 0x8460;
					currentLocation.duration += currentTime;
					newState = 3;
					if (isBuilding_00435840(currentDestination))
						currentLocation = currentDestination;
					notifyMySim_00435840(0xeba06bd4, 0, 0, 0);
				}
			}
			newTravelType = 0xfe;
		}
		else if (legType != newTravelType)
		{
			switch (newTravelType)
			{
			case 0: case 1: case 2: case 3: case 6: case 7: case 8:
				switch (legType)
				{
				case 2: case 3: case 6: case 7: case 8:
					flagsToSet = 0x10;
					currentLocation.occupant = 0;
					currentLocation.endTime = currentTime + transitWait;
					break;
				case 0: case 1:
					flagsToSet = 1;
					currentLocation.occupant = 0;
					currentLocation.endTime = currentTime + shortWait;
					break;
				}
				setAutomataOccupant_00435840(0);
				break;
			case 0xfe: case 0xff:
				newState = -1;
				break;
			}
		}
		else
		{
			cRZAutoRefCount<cISC4Automaton_00435840> vehicle;
			getAutomaton(vehicle.AsPPVoid());
			int32_t type = basicDispatchOnNewPathLeg_00435840(vehicle, false);
			if (type == 0xff)
				setStuck_00435840();
			else
			{
				setFlags(0x200, true);
				setFlags(0x400, false);
				setTravelType_00435840(type);
			}
		}
		if (!(flagsToSet & 0x53))
		{
			flagsToSet |= 3;
			newTravelType = 0xfe;
			destinations.clear();
			currentLocation.endTime = currentTime + shortWait;
		}
	}
	else
	{
		newTravelType = basicDispatchOnNewPathLeg_00435840(0, false);
		if (newTravelType == 0xff)
		{
			if (advancePathLeg_00435840())
			{
				cRouteData_00435840 step = route[currentPathLeg - 1];
				newTravelType = step.travelType;
				flagsToSet = 0x220;
				flagsToClear = 2;
				currentLocation.SetCellPosition(step.x, step.z);
			}
			else
			{
				newState = -1;
				notifyMySim_00435840(0xeba06c12, 0, 0, 0);
			}
		}
		else
		{
			flagsToSet = 0x200;
			flagsToClear = 0x436;
		}
	}

	setTravelTypeInline(newTravelType);
	setState_00435840(newState);
	if (flagsToSet & 0x40)
		setStuck_00435840();
	if (flagsToSet & 1)
		setFlags(0x2401, true);
	setFlags(flagsToClear, false);
	setFlags(flagsToSet, true);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
