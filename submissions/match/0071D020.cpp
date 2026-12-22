#include <list>
#include <vector>
struct TimeArg { __int64 deadline; };
__int64 ReadTimeStamp();
extern float gMillisecondsPerTick;   // 0xB0A840
struct TimeSlice
{
    unsigned step;
    int balance;
    TimeSlice() { step = 0x400; balance = 0; }
};
struct Budget
{
    __int64 deadline;
    unsigned count;
    unsigned step;
    bool expired;
    TimeSlice *slice;
    Budget(const TimeArg &arg, TimeSlice *s) : deadline(arg.deadline), count(0), step(s->step), expired(false), slice(s) {}
    ~Budget()   // 0x68B960
    {
        int chunks = count >> 10;
        if (chunks != 0)
        {
            if (chunks > 0x14)
            {
                slice->balance++;
                if (slice->balance >= 0x10)
                {
                    slice->balance = 0;
                    if (slice->step > 1)
                        slice->step = slice->step / 2;
                }
            }
            else if (chunks < 5)
            {
                slice->balance--;
                if (slice->balance <= -4)
                {
                    slice->balance = 0;
                    if (slice->step < 0x400)
                        slice->step = slice->step * 2;
                }
            }
        }
    }
    // codegen-only: noinline copy of 0x68BF80 (not byte-verified: the original reads the time stamp counter in line), visible so cl knows the budget does not escape
    __declspec(noinline) bool OutOfTime() { return deadline - ReadTimeStamp() < 0; }
    // codegen-only: noinline copy of 0x70E2B0 (not byte-verified, same reason)
    __declspec(noinline) int MillisecondsLeft()
    {
        int left = (int)((deadline - ReadTimeStamp()) * gMillisecondsPerTick);
        return left > 1 ? left : 1;
    }
    bool Tick() { count += step; return (count & 0x3ff) == 0 && OutOfTime(); }
};
// TODO(layout): vector element types are guesses, offsets and sizes are not.
struct Trip
{
    std::vector<int> path;
    std::vector<int> transfers;
    int travellers;
    char purpose;
    char wealth;
    char flags;
    char state;
    short destinationX, destinationZ;
    float cost;
};
typedef std::list<Trip> TripList;
struct TripSource
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual TripList *GetTrips();
};
struct TripSourcePtr
{
    TripSource *object;
    TripSourcePtr() : object(0) {}
    TripSourcePtr(const TripSourcePtr &other) : object(other.object) { if (object) object->AddRef(); }
    ~TripSourcePtr() { if (object) object->Release(); }
    TripSourcePtr &operator=(const TripSourcePtr &other)
    {
        if (&other != this)
        {
            TripSource *old = object;
            TripSource *source = other.object;
            if (source != old)
            {
                if (source)
                    source->AddRef();
                object = source;
                if (old)
                    old->Release();
            }
        }
        return *this;
    }
    TripSource **AsPPObj()
    {
        if (object)
        {
            TripSource *old = object;
            object = 0;
            old->Release();
        }
        return &object;
    }
    TripSource *operator->() const { return object; }
};
struct TripBuilding
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void vfn_0x0c();
    virtual TripSource *GetTripSource();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void GetCell(int *x, int *z);
};
struct TripConnection
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void vfn_0x0c();
    virtual TripSource *GetTripSource();
    virtual void vfn_0x14();
    virtual void GetCell(int *x, int *z);
};
struct BuildingNode { BuildingNode *next, *previous; TripBuilding *building; };
struct ConnectionNode { ConnectionNode *next, *previous; TripConnection *connection; };
struct BuildingList { BuildingNode *head; };
struct BuildingCursor { BuildingNode *node; BuildingList *list; };
struct TripSourceIterator
{
    BuildingCursor *buildings;
    ConnectionNode *connectionsEnd;
    ConnectionNode *connection;
    int state;
    // codegen-only: noinline copy of 0x7107F0 (logic from its integrated source, not byte-verified here), visible so cl
    // knows that the address of the caller's smart pointer does not escape
    __declspec(noinline) bool GetNext(TripSource **source, short *x, short *z)
    {
        int cellX, cellZ;
        if (state == 0)
        {
            BuildingCursor *cursor = buildings;
            if (cursor->list && cursor->node != cursor->list->head)
            {
                BuildingNode *node = cursor->node;
                cursor->node = node->next;
                TripBuilding *building = node->building;
                building->GetCell(&cellX, &cellZ);
                *x = (short)cellX;
                *z = (short)cellZ;
                *source = building->GetTripSource();
                building->AddRef();
                return true;
            }
            state = 1;
        }
        if (connection != connectionsEnd)
        {
            TripConnection *origin = connection->connection;
            origin->GetCell(&cellX, &cellZ);
            *x = (short)cellX;
            *z = (short)cellZ;
            *source = origin->GetTripSource();
            origin->AddRef();
            connection = connection->next;
            return true;
        }
        return false;
    }
};
struct PathFinder
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void Reset();
    virtual int vfn_0x5c(); virtual void vfn_0x60();
    virtual float GetCost();
};
// TODO(layout): the trip search state inside the simulator, +0x83C.
struct TripSearch
{
    int x, z;
    char pad_0x08[8];
    TripSourcePtr source;    // +0x10
    char pad_0x14[0x31];
    bool field_0x45;
    char pad_0x46[2];
    int state;               // +0x48
};
class cSC4TrafficSimulator
{
public:
    bool WorkOnReRouteTrips(TimeArg *limit);
    bool HasCapacity(Trip *trip);                      // 0x7136B0
    void SetupTrip(TripSearch *search, Trip *trip);    // 0x70EC40
    int FindPath(TripSearch *search, Trip *trip);      // 0x71C6C0

    char pad_0x000[0x830];
    PathFinder *finder;             // +0x830
    PathFinder *otherFinder;        // +0x834
    bool needNextSource;            // +0x838
    TripSearch search;              // +0x83C
    bool resetFinders;              // +0x888
    int searchBudget;               // +0x88C
    char pad_0x890[0x908 - 0x890];
    TripSourceIterator *sources;    // +0x908
    short sourceX, sourceZ;         // +0x90C
    char pad_0x910[4];
    int tripsSearched;              // +0x914
    char pad_0x918[0x944 - 0x918];
    int tripsWithoutCapacity;       // +0x944
    char pad_0x948[4];
    int tripsRouted;                // +0x94C
    char pad_0x950[8];
    int tripsRejected;              // +0x958
};
#pragma code_seg(".text$0071D020")
bool cSC4TrafficSimulator::WorkOnReRouteTrips(TimeArg *limit)
{
    static TimeSlice slice;
    Budget budget(*limit, &slice);
    TripSourcePtr next;
    while (!budget.Tick() && !budget.expired)
    {
        if (needNextSource)
        {
            short x, z;
            if (!sources->GetNext(next.AsPPObj(), &x, &z))
                return true;
            sourceX = search.x = x;
            sourceZ = search.z = z;
            search.source = next;
            needNextSource = false;
            search.field_0x45 = false;
        }
        if (resetFinders)
        {
            finder->Reset();
            otherFinder->Reset();
            search.state = 0;
            resetFinders = false;
        }
        TripSourcePtr source(search.source);
        TripList::iterator it = source->GetTrips()->begin();
        TripList::iterator end = source->GetTrips()->end();
        while (it != end)
        {
            if (budget.Tick())
            {
                budget.expired = true;
                break;
            }
            Trip &trip = *it;
            if (trip.state == 1)
            {
                if (search.state == 0)
                {
                    if (!HasCapacity(&trip))
                    {
                        trip.state = 0;
                        ++tripsWithoutCapacity;
                        ++tripsRejected;
                    }
                    else
                        SetupTrip(&search, &trip);
                }
                if (trip.state == 1)
                {
                    searchBudget = budget.MillisecondsLeft();
                    int result = FindPath(&search, &trip);
                    if (result == 2)
                        return false;
                    ++tripsSearched;
                    if (result == 1)
                    {
                        trip.state = 3;
                        trip.cost = finder->GetCost();
                        ++tripsRouted;
                    }
                    else
                        trip.state = 5;
                }
            }
            ++it;
        }
        if (it == end)
        {
            for (TripList::iterator first = source->GetTrips()->begin(); first != end; ++first)
            {
                if ((*first).state == 0)
                {
                    TripList::iterator other = first;
                    ++other;
                    while (other != end)
                    {
                        if ((*first).state != 3 && (*other).purpose == (*first).purpose && (*other).wealth == (*first).wealth)
                        {
                            (*first).travellers += (*other).travellers;
                            other = source->GetTrips()->erase(other);
                        }
                        else
                            ++other;
                    }
                }
            }
            needNextSource = true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
