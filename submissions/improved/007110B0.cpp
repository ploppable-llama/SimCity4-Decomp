// Time-sliced pass that clears the per-cell records of every occupied cell (and then of every
// cell in the list at +0x104). Clean rewrite of the volatile draft (which called vtable slot
// +0x50 instead of +0x60 and mixed the two phases).
#include <vector>
#include <list>
#include <string.h>

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

typedef std::vector<std::vector<long> > CellGrid;

// adaptive work quota shared by all calls (halved when a slice overruns often, doubled back)
struct SliceQuota {
    unsigned long step;
    long streak;
    SliceQuota() : step(0x400), streak(0) {}
    // adapts the quota to how many 1024-step slices the last call used
    __forceinline void Adapt(unsigned long count)
    {
        long slices = count >> 10;
        if (slices != 0)
        {
            if (slices > 20)
            {
                if (++streak >= 16)
                {
                    streak = 0;
                    if (step > 1)
                        step >>= 1;
                }
            }
            else if (slices < 5)
            {
                if (--streak <= -4)
                {
                    streak = 0;
                    if (step < 0x400)
                        step <<= 1;
                }
            }
        }
    }
};

// TODO(layout): time slicer; Expired() is 0068BF80
struct cSC4TimeSlicer {
    unsigned long deadlineLo, deadlineHi;
    unsigned long count;
    unsigned long step;
    bool expired;
    SliceQuota *quota;
    __forceinline cSC4TimeSlicer(const unsigned long *deadline, SliceQuota &q)
    {
        deadlineLo = deadline[0];
        deadlineHi = deadline[1];
        count = 0;
        step = q.step;
        expired = false;
        quota = &q;
    }
    bool Expired();
    __forceinline bool Tick()
    {
        count += step;
        return (count & 0x3ff) == 0 && Expired();
    }
};

// TODO(layout): heap-allocated cell walker at +0x818
struct CellWalker {
    char state;
    long x, z;
    long step;
    long startX, startZ;
    long maxX, maxZ;
    __forceinline bool Next()
    {
        if (state == 2)
            return false;
        if (state == 0)
            state = 1;
        else
        {
            x += step;
            if (x > maxX)
            {
                x = startX;
                z += step;
                if (z > maxZ)
                {
                    state = 2;
                    return false;
                }
            }
        }
        return true;
    }
};

// TODO(layout): record kept per (cell, level, side); 0x20 bytes cleared at +0x22
struct CellRecord {
    char pad_0x0[0x22];
    unsigned char history[0x20];
};
struct CellRecordNode {
    CellRecordNode *next;
    unsigned long key;
    CellRecord value;
};
struct CellRecordMap {
    CellRecordNode **bucketsBegin, **bucketsEnd;
    __forceinline CellRecordNode *find(unsigned long key)
    {
        CellRecordNode *node = bucketsBegin[key % (unsigned long)(bucketsEnd - bucketsBegin)];
        for (; node; node = node->next)
            if (node->key == key)
                break;
        return node;
    }
};
__forceinline unsigned long CellRecordKey(unsigned char x, unsigned char z, unsigned char level, unsigned char side)
{
    return ((((unsigned long)side << 8 | level) << 8 | x) << 8) | z;
}

struct CellItem {           // TODO(layout)
    char pad_0x0[2];
    unsigned char x, z;
};

struct cISC4GridSource { V16 V4 V4 virtual CellGrid *GetGrid(); };   // +0x60

struct cSC4CellRecordSimulator {
    char pad_0x0[0x7c];
    CellGrid cells;                 // 0x7c
    char pad_0x88[0x104 - 0x88];
    std::list<CellItem> items;      // 0x104
    char pad_0x108[0x17c - 0x108];
    CellRecordMap records;          // 0x17c
    char pad_0x184[0x704 - 0x184];
    cISC4GridSource *gridSource;    // 0x704
    char pad_0x708[0x818 - 0x708];
    CellWalker *walker;             // 0x818
    bool ClearRecords(const unsigned long *deadline);
};

#pragma code_seg(".text$007110B0")
bool cSC4CellRecordSimulator::ClearRecords(const unsigned long *deadline)
{
    static SliceQuota sQuota;
    cSC4TimeSlicer slicer(deadline, sQuota);
    CellGrid *grid = gridSource->GetGrid();
    for (;;)
    {
        CellWalker *w = walker;
        if (!w->Next())
            break;
        long x = w->x;
        long z = w->z;
        if (cells[x][z] == 0 && (*grid)[x][z] == 0)
            continue;
        for (int level = 0; level < 9; level++)
        {
            for (int side = 0; side < 2; side++)
            {
                CellRecordNode *node = records.find(CellRecordKey((unsigned char)x, (unsigned char)z, (unsigned char)level, (unsigned char)side));
                if (node)
                    memset(node->value.history, 0, sizeof(node->value.history));
            }
        }
        if (slicer.Tick())
        {
            sQuota.Adapt(slicer.count);
            return false;
        }
    }
    std::list<CellItem>::iterator end = items.end();
    for (std::list<CellItem>::iterator it = items.begin(); it != end; ++it)
    {
        for (int level = 0; level < 9; level++)
        {
            for (int side = 0; side < 2; side++)
            {
                CellRecordNode *node = records.find(CellRecordKey(it->x, it->z, (unsigned char)level, (unsigned char)side));
                if (node)
                    memset(node->value.history, 0, sizeof(node->value.history));
            }
        }
    }
    sQuota.Adapt(slicer.count);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft calls vtable slot +0x50 instead of +0x60 for the grid, mixes the two phases and relies on volatile; clean rewrite with static slice quota, time slicer, record hash find and item list phase
// improves: 007110B0
