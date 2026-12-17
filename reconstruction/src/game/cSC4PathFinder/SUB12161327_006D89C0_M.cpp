#include <vector>
#include <stddef.h>
#define V1(n) virtual void n();
struct cSC4TripNodeHashMap { cSC4TripNodeHashMap(); };
struct cSC4PathIdVector : std::vector<int> {
    void resize(unsigned n, const int &value);
};
struct cSC4PathIdQueue {
    cSC4PathIdVector ids;
    int count;
    int top;
    cSC4PathIdQueue() : count(0) { ids.resize(100, 0); top = ids.size() - 1; ids[0] = 0; }
};
struct cSC4PathFinder {
    // the vtable (0x00AB2150, 34 slots) is emitted by the integrated cSC4PathFinder
    // source with one slot; declaring the same size keeps both ranges identical
    virtual void vfn_0x00();
    bool initialised;
    int referenceCount;
    void *trafficSimulator;
    void *goal;
    float heuristicWeight;
    char pad_0x18[0x60 - 0x18];
    float tripLength;
    unsigned short travelTypes, startTravelTypes;
    int trafficDensity;
    int trafficArrived;
    int tripFlags;
    void *route;
    int reserved78;
    int reserved7C;
    int destinationFilter;
    bool destinationFlags;
    int reserved88;
    int capacityKind;
    float *startingCosts;
    char pad_0x94[0xc0 - 0x94];
    int maxWorkTime;
    bool resume;
    char pad_0xc5[0xf4 - 0xc5];
    std::vector<int> xDistance, zDistance;
    int *xDistanceBase, *zDistanceBase;
    cSC4PathIdQueue queue;
    cSC4TripNodeHashMap nodes;
    cSC4PathFinder();
};
typedef char check_queue_006D89C0[offsetof(cSC4PathFinder, queue) == 0x114 ? 1 : -1];
#pragma code_seg(".text$006D89C0")
cSC4PathFinder::cSC4PathFinder()
    : initialised(false), referenceCount(0), goal(0), heuristicWeight(1.0f), tripLength(0), travelTypes(2), startTravelTypes(2),
      trafficDensity(0), tripFlags(0), route(0), reserved78(0), destinationFilter(3), destinationFlags(false), reserved88(0),
      startingCosts(0), maxWorkTime(0), resume(false)
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
