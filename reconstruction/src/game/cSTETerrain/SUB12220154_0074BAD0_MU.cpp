#include <deque>
#include <math.h>
#pragma intrinsic(atan2, sin, cos, fabs)

struct cSTETerrainVertex_0074BAD0
{
    float height;
    char pad_0x04[0x1e];
    union
    {
        unsigned short flags;   // +0x22
        struct
        {
            unsigned short wave : 1;
            unsigned short pad_bits1 : 3;
            unsigned short shore : 1;
            unsigned short pad_bits5 : 11;
        };
    };
};

typedef std::deque<unsigned> cCellQueue_0074BAD0;
struct cCellQueueX_0074BAD0 : cCellQueue_0074BAD0 {
    __forceinline void PushFront(unsigned v)
    {
        if (_M_start._M_cur != _M_start._M_first) {
            unsigned *p = _M_start._M_cur - 1;
            if (p) *p = v;
            --_M_start._M_cur;
        } else {
            if ((size_t)(_M_start._M_node - _M_map._M_data) < 1)
                _M_reallocate_map(1, true);
            *(_M_start._M_node - 1) = (unsigned *)_M_map_size.allocate(0x20);
            _M_start._M_set_node(_M_start._M_node - 1);
            _M_start._M_cur = _M_start._M_last - 1;
            unsigned *p = _M_start._M_cur;
            if (p) *p = v;
        }
    }
    __forceinline void PushBack(unsigned v)
    {
        if (_M_finish._M_cur != _M_finish._M_last - 1) {
            unsigned *p = _M_finish._M_cur;
            if (p) *p = v;
            ++_M_finish._M_cur;
        } else {
            if (2 > _M_map_size._M_data - (_M_finish._M_node - _M_map._M_data))
                _M_reallocate_map(1, false);
            *(_M_finish._M_node + 1) = (unsigned *)_M_map_size.allocate(0x20);
            unsigned *p = _M_finish._M_cur;
            if (p) *p = v;
            _M_finish._M_set_node(_M_finish._M_node + 1);
            _M_finish._M_cur = _M_finish._M_first;
        }
    }
};


class cWaveProducerManager_0074BAD0
{
public:
    char pad_0x00[0x18];
    int count;   // +0x18
    int max;     // +0x1c
    bool GetMeanWaveOrientation(float *orientation);   // 0x007623B0
    bool Add(float x, float z, float orientation);           // 0x007623D0
};

extern int gNeighbourX_0074BAD0[8];         // 0x00AB3B80
extern int gNeighbourZ_0074BAD0[8];         // 0x00AB3BA4
extern float gProducerSpacing_0074BAD0;     // 0x00B0D89C
extern float gProducerLength_0074BAD0;      // 0x00B0D800
extern float gProducerOffset_0074BAD0;      // 0x00B0D804
extern float gProducerTolerance_0074BAD0;   // 0x00B0D8A0

// inferred from the two identical inlined sequences in UpdateWaveProducers
__forceinline int FloatToIntCeil_0074BAD0(float value)
{
    float biased = (value - 0.5f) + 12582912.0f;
    int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
    if (value == (float)(result + 1))
        result = result + 1;
    return result;
}

class cSTETerrain_0074BAD0
{
public:
    virtual int vfn_0x00_0074BAD0();
    virtual int vfn_0x04_0074BAD0();
    virtual int vfn_0x08_0074BAD0();
    virtual int vfn_0x0C_0074BAD0();
    virtual int vfn_0x10_0074BAD0();
    virtual int vfn_0x14_0074BAD0();
    virtual int vfn_0x18_0074BAD0();
    virtual int vfn_0x1C_0074BAD0();
    virtual int vfn_0x20_0074BAD0();
    virtual int vfn_0x24_0074BAD0();
    virtual int vfn_0x28_0074BAD0();
    virtual int vfn_0x2C_0074BAD0();
    virtual int vfn_0x30_0074BAD0();
    virtual int vfn_0x34_0074BAD0();
    virtual int vfn_0x38_0074BAD0();
    virtual int vfn_0x3C_0074BAD0();
    virtual int vfn_0x40_0074BAD0();
    virtual int vfn_0x44_0074BAD0();
    virtual int vfn_0x48_0074BAD0();
    virtual int vfn_0x4C_0074BAD0();
    virtual int vfn_0x50_0074BAD0();
    virtual int vfn_0x54_0074BAD0();
    virtual int vfn_0x58_0074BAD0();
    virtual int vfn_0x5C_0074BAD0();
    virtual int vfn_0x60_0074BAD0();
    virtual int vfn_0x64_0074BAD0();
    virtual int vfn_0x68_0074BAD0();
    virtual int vfn_0x6C_0074BAD0();
    virtual int vfn_0x70_0074BAD0();
    virtual int vfn_0x74_0074BAD0();
    virtual int vfn_0x78_0074BAD0();
    virtual int vfn_0x7C_0074BAD0();
    virtual int vfn_0x80_0074BAD0();
    virtual int vfn_0x84_0074BAD0();
    virtual int vfn_0x88_0074BAD0();
    virtual int vfn_0x8C_0074BAD0();
    virtual int vfn_0x90_0074BAD0();
    virtual int vfn_0x94_0074BAD0();
    virtual int vfn_0x98_0074BAD0();
    virtual int vfn_0x9C_0074BAD0();
    virtual int vfn_0xA0_0074BAD0();
    virtual int vfn_0xA4_0074BAD0();
    virtual int vfn_0xA8_0074BAD0();
    virtual int vfn_0xAC_0074BAD0();
    virtual int vfn_0xB0_0074BAD0();
    virtual int vfn_0xB4_0074BAD0();
    virtual int vfn_0xB8_0074BAD0();
    virtual int vfn_0xBC_0074BAD0();
    virtual int vfn_0xC0_0074BAD0();
    virtual int vfn_0xC4_0074BAD0();
    virtual int vfn_0xC8_0074BAD0();
    virtual int vfn_0xCC_0074BAD0();
    virtual int vfn_0xD0_0074BAD0();
    virtual int vfn_0xD4_0074BAD0();
    virtual int vfn_0xD8_0074BAD0();
    virtual int vfn_0xDC_0074BAD0();
    virtual int vfn_0xE0_0074BAD0();
    virtual int vfn_0xE4_0074BAD0();
    virtual int vfn_0xE8_0074BAD0();
    virtual int vfn_0xEC_0074BAD0();
    virtual int vfn_0xF0_0074BAD0();
    virtual int vfn_0xF4_0074BAD0();
    virtual int vfn_0xF8_0074BAD0();
    virtual int vfn_0xFC_0074BAD0();
    virtual void UpdateWaveProducers();                                           // +0x100
    virtual bool IsGoodWaveProducerLocation_0074BAD0(float x, float z, float orientation);   // +0x104

    char pad_0x04[0x34];
    unsigned nx;                     // +0x38
    unsigned ny;                     // +0x3c
    char pad_0x40[0x1c];
    unsigned ncells;                 // +0x5c
    char pad_0x60[0xc];
    cSTETerrainVertex_0074BAD0 *cells;        // +0x6c
    char pad_0x70[0xc];
    float seaLevel;                  // +0x7c
    char pad_0x80[0x74];
    cWaveProducerManager_0074BAD0 *waveProducers;   // +0xf4

    void FlagShoreVertices_0074BAD0();   // 0x007428E0

    // codegen-only: the bodies of the four members below are visible so that cl knows the deque does not
    // escape. 0x0074AB60, 0x0074AD20 and 0x0074B570 are taken from their integrated sources; 0x00749C40
    // follows its best draft and is not byte-verified.
    __declspec(noinline) void TraceShoreBack_0074BAD0(unsigned idx, cCellQueue_0074BAD0 *q, unsigned short mask)   // 0x0074AB60
    {
        unsigned x = idx % nx;
        unsigned y = idx / nx;
        int dir = 7;
        for (;;)
        {
            unsigned cx = gNeighbourX_0074BAD0[dir] + x;
            unsigned cy = gNeighbourZ_0074BAD0[dir] + y;
            if (cx < nx && cy < ny && cells[nx * cy + cx].height < seaLevel)
                break;
            if (--dir < 0)
                return;
        }
        int start = dir;
        if (--dir < 0)
            dir = 7;
        bool found;
        do
        {
            found = false;
            while (dir != start)
            {
                unsigned cx = gNeighbourX_0074BAD0[dir] + x;
                unsigned cy = gNeighbourZ_0074BAD0[dir] + y;
                if (cx < nx && cy < ny)
                {
                    unsigned i = nx * cy + cx;
                    cSTETerrainVertex_0074BAD0 *c = &cells[i];
                    if ((c->flags & 0x10) && !(c->flags & mask))
                    {
                        cells[i].flags |= mask;
                        static_cast<cCellQueueX_0074BAD0 *>(q)->PushFront(i);
                        x = cx;
                        y = cy;
                        found = true;
                        break;
                    }
                    if (c->height > seaLevel)
                        break;
                }
                if (--dir < 0)
                    dir = 7;
            }
            start = (dir - 4) & 7;
            dir = start - 1;
            if (dir < 0)
                dir = 7;
        }
        while (found);
    }

    __declspec(noinline) void TraceShoreFwd_0074BAD0(unsigned idx, cCellQueue_0074BAD0 *q, unsigned short mask)   // 0x0074AD20
    {
        unsigned x = idx % nx;
        unsigned y = idx / nx;
        int dir = 0;
        for (;;)
        {
            unsigned cx = gNeighbourX_0074BAD0[dir] + x;
            unsigned cy = gNeighbourZ_0074BAD0[dir] + y;
            if (cx < nx && cy < ny && cells[nx * cy + cx].height < seaLevel)
                break;
            if (++dir >= 8)
                return;
        }
        int start = dir;
        dir = (dir + 1) & 7;
        bool found;
        do
        {
            found = false;
            while (dir != start)
            {
                unsigned cx = gNeighbourX_0074BAD0[dir] + x;
                unsigned cy = gNeighbourZ_0074BAD0[dir] + y;
                if (cx < nx && cy < ny)
                {
                    unsigned i = nx * cy + cx;
                    cSTETerrainVertex_0074BAD0 *c = &cells[i];
                    if ((c->flags & 0x10) && !(c->flags & mask))
                    {
                        cells[i].flags |= mask;
                        static_cast<cCellQueueX_0074BAD0 *>(q)->PushBack(i);
                        x = cx;
                        y = cy;
                        found = true;
                        break;
                    }
                    if (c->height > seaLevel)
                        break;
                }
                dir = (dir + 1) & 7;
            }
            start = (dir - 4) & 7;
            dir = (start + 1) & 7;
        }
        while (found);
    }

    __declspec(noinline) void TraceShore_0074BAD0(unsigned idx, cCellQueue_0074BAD0 *q, unsigned short mask)   // 0x0074B570
    {
        q->clear();
        q->push_back(idx);
        cells[idx].flags |= mask;
        TraceShoreFwd_0074BAD0(idx, q, mask);
        TraceShoreBack_0074BAD0(idx, q, mask);
    }

    float CellX_0074BAD0(unsigned idx) const { return (float)((idx % nx) << 4); }
    float CellZ_0074BAD0(unsigned idx) const { return (float)((idx / nx) << 4); }

    __declspec(noinline) bool PickWaveProducer_0074BAD0(cCellQueue_0074BAD0 *q, int first, int last, float *x, float *z, float *orientation)   // 0x00749C40
    {
        float offset = gProducerOffset_0074BAD0;
        float tolerance = gProducerTolerance_0074BAD0;
        float mean;
        bool hasMean = waveProducers->GetMeanWaveOrientation(&mean);
        cCellQueue_0074BAD0::iterator a = q->begin() + first;
        cCellQueue_0074BAD0::iterator b = q->begin() + first;
        cCellQueue_0074BAD0::iterator c = q->begin() + last;
        float angle = atan2(CellZ_0074BAD0(*c) - CellZ_0074BAD0(*b), CellX_0074BAD0(*c) - CellX_0074BAD0(*a)) + 6.2831855f;
        if (angle >= 6.2831855f)
            angle -= 6.2831855f;
        angle += 1.5707964f;
        *orientation = angle;
        if (angle >= 6.2831855f)
            *orientation = angle - 6.2831855f;
        if (hasMean)
        {
            float delta = fabs(*orientation - mean);
            if (delta > 3.1415927f)
                delta = 6.2831855f - delta;
            if (delta > tolerance && 6.2831855f - delta > tolerance)
                return false;
        }
        unsigned middle = *(q->begin() + (last + first) / 2);
        float centreZ = CellZ_0074BAD0(middle);
        float centreX = CellX_0074BAD0(middle);
        *x = centreX - cos(*orientation) * offset;
        float producerZ = centreZ - sin(*orientation) * offset;
        *z = producerZ;
        return IsGoodWaveProducerLocation_0074BAD0(*x, producerZ, *orientation);
    }
};

#pragma code_seg(".text$0074BAD0")
void cSTETerrain_0074BAD0::UpdateWaveProducers()
{
    if (waveProducers)
    {
        int count = waveProducers->count;
        int max = waveProducers->max;
        if (count < max)
        {
            int spacing = FloatToIntCeil_0074BAD0(gProducerSpacing_0074BAD0) / 16;
            int step = FloatToIntCeil_0074BAD0(gProducerLength_0074BAD0 * 1.5f) / 16;
            int half = step / 2;
            FlagShoreVertices_0074BAD0();
            for (unsigned z = 0; z < ny; z++)
            {
                int idx = nx * z;
                for (unsigned x = 0; x < nx; x++, idx++)
                {
                    if (!cells[idx].wave && cells[idx].shore)
                    {
                        cCellQueue_0074BAD0 shoreCells;
                        TraceShore_0074BAD0(idx, &shoreCells, 1);
                        int n = shoreCells.size();
                        int first = 0;
                        int last = step;
                        while (last < n)
                        {
                            float producerX, producerZ, orientation;
                            cCellQueue_0074BAD0 *queue = &shoreCells;   // codegen-only: named pointer
                            bool added = PickWaveProducer_0074BAD0(queue, first, last, &producerX, &producerZ, &orientation);
                            if (added)
                                added = waveProducers->Add(producerX, producerZ, orientation);
                            if (added)
                            {
                                count++;
                                if (count >= max)
                                    goto done;
                                first = last + spacing;
                                last = first + step;
                            }
                            else
                            {
                                first += half;
                                last += half;
                            }
                        }
                    }
                }
            }
        done:
            for (unsigned i = 0; i < ncells; i++)
                cells[i].wave = 0;
        }
    }
}
#pragma code_seg()
