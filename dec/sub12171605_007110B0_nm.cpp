//@@block 007110B0
#include <hash_map>
#include <string.h>
struct cSC4LimitTimer { unsigned a, b; };
struct TimeStats
{
    unsigned step;
    int balance;
    TimeStats() : step(0x400), balance(0) {}
    __forceinline void Adjust(unsigned n)
    {
        if (n == 0)
            return;
        if ((int)n > 20)
        {
            if (++balance >= 16)
            {
                balance = 0;
                if (step > 1)
                    step >>= 1;
            }
        }
        else if ((int)n < 5)
        {
            if (--balance <= -4)
            {
                balance = 0;
                if (step < 0x400)
                    step *= 2;
            }
        }
    }
};
struct LimitTimer
{
    unsigned a, b;
    unsigned count;
    unsigned step;
    bool expired;
    TimeStats *stats;
    LimitTimer(const cSC4LimitTimer &l, TimeStats *s) : a(l.a), b(l.b), count(0), step(s->step), expired(false), stats(s) {}
    bool Expired();   // 0x68bf80
    __forceinline bool TimeUp(unsigned &c) { count += step; c = count; return (c & 0x3ff) == 0 && Expired(); }
};
struct IntRow { int *first, *last, *end; };
struct IntGrid { IntRow *first, *last, *end; };
struct cISC4SimGrid
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual IntGrid *GetGrid();
};
struct GridIterator { char state; int x; int y; int step; int x0; int y0; int xmax; int ymax; };
#pragma pack(push, 2)
struct TripCounts
{
    char pad_0x00[0x22];
    int counts[8];
    void Clear() { memset(counts, 0, sizeof(counts)); }
};
#pragma pack(pop)
typedef std::hash_map<unsigned long, TripCounts> TripMap;
struct ListNode { ListNode *next; ListNode *prev; char pad_0x08[2]; unsigned char x; unsigned char z; };
struct cSC4TrafficSimulator
{
    char pad_0x00[0x7c];
    IntGrid trafficGrid;            // 0x7c
    char pad_0x88[0x104 - 0x88];
    ListNode *lots;                 // 0x104
    char pad_0x108[0x178 - 0x108];
    TripMap trips;                  // 0x178
    char pad_0x18c[0x704 - 0x18c];
    cISC4SimGrid *grid704;          // 0x704
    char pad_0x708[0x818 - 0x708];
    GridIterator *scan;             // 0x818
    __forceinline void ClearCounts(unsigned key)
    {
        TripMap::iterator it = trips.find(key);
        if (it != trips.end())
            (*it).second.Clear();
    }
    bool ClearTripCounts(const cSC4LimitTimer &limit);
};
#pragma code_seg(".text$007110B0")
bool cSC4TrafficSimulator::ClearTripCounts(const cSC4LimitTimer &limit)
{
    static TimeStats s_stats;
    LimitTimer t(limit, &s_stats);
    IntGrid *other = grid704->GetGrid();
    unsigned n;
    for (;;)
    {
        GridIterator *it = scan;
        char st = it->state;
        if (st == 2)
            break;
        if (st == 0)
            it->state = 1;
        else
        {
            it->x += it->step;
            if (it->x > it->xmax)
            {
                it->x = it->x0;
                it->y += it->step;
                if (it->y > it->ymax)
                {
                    it->state = 2;
                    break;
                }
            }
        }
        int x = it->x;
        int y = it->y;
        if (trafficGrid.first[x].first[y] == 0 && other->first[x].first[y] == 0)
            continue;
        unsigned bx = (unsigned char)x;
        unsigned by = (unsigned char)y;
        for (int k = 0; k < 9; k++)
        {
            unsigned bk = (unsigned char)k;
            for (int j = 0; j < 2; j++)
                ClearCounts((((((unsigned)(unsigned char)j << 8) | bk) << 8 | bx) << 8) | by);
        }
        if (!t.TimeUp(n))
            continue;
        s_stats.Adjust(n >> 10);
        return false;
    }
    ListNode *end = lots;
    for (ListNode *n = end->next; n != end; n = n->next)
    {
        for (int k = 0; k < 9; k++)
        {
            unsigned bk = (unsigned char)k;
            for (int j = 0; j < 2; j++)
                ClearCounts((((((unsigned)(unsigned char)j << 8) | bk) << 8 | n->x) << 8) | n->z);
        }
    }
    s_stats.Adjust(t.count >> 10);
    return true;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007110B0
