#include <deque>
#include <math.h>
#pragma intrinsic(atan2, sin, cos, fabs)

struct cSTETerrainVertex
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

typedef std::deque<unsigned> cCellQueue;
struct cCellQueueX : cCellQueue {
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


class cWaveProducerManager
{
public:
    char pad_0x00[0x18];
    int count;   // +0x18
    int max;     // +0x1c
    bool GetMeanWaveOrientation(float *orientation);   // 0x007623B0
    bool Add(float x, float z, float orientation);           // 0x007623D0
};

extern int gNeighbourX[8];         // 0x00AB3B80
extern int gNeighbourZ[8];         // 0x00AB3BA4
extern float gProducerSpacing;     // 0x00B0D89C
extern float gProducerLength;      // 0x00B0D800
extern float gProducerOffset;      // 0x00B0D804
extern float gProducerTolerance;   // 0x00B0D8A0

// inferred from the two identical inlined sequences in UpdateWaveProducers
__forceinline int FloatToIntCeil(float value)
{
    float biased = (value - 0.5f) + 12582912.0f;
    int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
    if (value == (float)(result + 1))
        result = result + 1;
    return result;
}

class cSTETerrain
{
public:
    virtual int vfn_0x00();
    virtual int vfn_0x04();
    virtual int vfn_0x08();
    virtual int vfn_0x0C();
    virtual int vfn_0x10();
    virtual int vfn_0x14();
    virtual int vfn_0x18();
    virtual int vfn_0x1C();
    virtual int vfn_0x20();
    virtual int vfn_0x24();
    virtual int vfn_0x28();
    virtual int vfn_0x2C();
    virtual int vfn_0x30();
    virtual int vfn_0x34();
    virtual int vfn_0x38();
    virtual int vfn_0x3C();
    virtual int vfn_0x40();
    virtual int vfn_0x44();
    virtual int vfn_0x48();
    virtual int vfn_0x4C();
    virtual int vfn_0x50();
    virtual int vfn_0x54();
    virtual int vfn_0x58();
    virtual int vfn_0x5C();
    virtual int vfn_0x60();
    virtual int vfn_0x64();
    virtual int vfn_0x68();
    virtual int vfn_0x6C();
    virtual int vfn_0x70();
    virtual int vfn_0x74();
    virtual int vfn_0x78();
    virtual int vfn_0x7C();
    virtual int vfn_0x80();
    virtual int vfn_0x84();
    virtual int vfn_0x88();
    virtual int vfn_0x8C();
    virtual int vfn_0x90();
    virtual int vfn_0x94();
    virtual int vfn_0x98();
    virtual int vfn_0x9C();
    virtual int vfn_0xA0();
    virtual int vfn_0xA4();
    virtual int vfn_0xA8();
    virtual int vfn_0xAC();
    virtual int vfn_0xB0();
    virtual int vfn_0xB4();
    virtual int vfn_0xB8();
    virtual int vfn_0xBC();
    virtual int vfn_0xC0();
    virtual int vfn_0xC4();
    virtual int vfn_0xC8();
    virtual int vfn_0xCC();
    virtual int vfn_0xD0();
    virtual int vfn_0xD4();
    virtual int vfn_0xD8();
    virtual int vfn_0xDC();
    virtual int vfn_0xE0();
    virtual int vfn_0xE4();
    virtual int vfn_0xE8();
    virtual int vfn_0xEC();
    virtual int vfn_0xF0();
    virtual int vfn_0xF4();
    virtual int vfn_0xF8();
    virtual int vfn_0xFC();
    virtual void UpdateWaveProducers();                                           // +0x100
    virtual bool IsGoodWaveProducerLocation(float x, float z, float orientation);   // +0x104

    char pad_0x04[0x34];
    unsigned nx;                     // +0x38
    unsigned ny;                     // +0x3c
    char pad_0x40[0x1c];
    unsigned ncells;                 // +0x5c
    char pad_0x60[0xc];
    cSTETerrainVertex *cells;        // +0x6c
    char pad_0x70[0xc];
    float seaLevel;                  // +0x7c
    char pad_0x80[0x74];
    cWaveProducerManager *waveProducers;   // +0xf4

    void FlagShoreVertices();   // 0x007428E0

    // codegen-only: the bodies of the four members below are visible so that cl knows the deque does not
    // escape. 0x0074AB60, 0x0074AD20 and 0x0074B570 are taken from their integrated sources; 0x00749C40
    // follows its best draft and is not byte-verified.
    __declspec(noinline) void TraceShoreBack(unsigned idx, cCellQueue *q, unsigned short mask)   // 0x0074AB60
    {
        unsigned x = idx % nx;
        unsigned y = idx / nx;
        int dir = 7;
        for (;;)
        {
            unsigned cx = gNeighbourX[dir] + x;
            unsigned cy = gNeighbourZ[dir] + y;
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
                unsigned cx = gNeighbourX[dir] + x;
                unsigned cy = gNeighbourZ[dir] + y;
                if (cx < nx && cy < ny)
                {
                    unsigned i = nx * cy + cx;
                    cSTETerrainVertex *c = &cells[i];
                    if ((c->flags & 0x10) && !(c->flags & mask))
                    {
                        cells[i].flags |= mask;
                        static_cast<cCellQueueX *>(q)->PushFront(i);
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

    __declspec(noinline) void TraceShoreFwd(unsigned idx, cCellQueue *q, unsigned short mask)   // 0x0074AD20
    {
        unsigned x = idx % nx;
        unsigned y = idx / nx;
        int dir = 0;
        for (;;)
        {
            unsigned cx = gNeighbourX[dir] + x;
            unsigned cy = gNeighbourZ[dir] + y;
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
                unsigned cx = gNeighbourX[dir] + x;
                unsigned cy = gNeighbourZ[dir] + y;
                if (cx < nx && cy < ny)
                {
                    unsigned i = nx * cy + cx;
                    cSTETerrainVertex *c = &cells[i];
                    if ((c->flags & 0x10) && !(c->flags & mask))
                    {
                        cells[i].flags |= mask;
                        static_cast<cCellQueueX *>(q)->PushBack(i);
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

    __declspec(noinline) void TraceShore(unsigned idx, cCellQueue *q, unsigned short mask)   // 0x0074B570
    {
        q->clear();
        q->push_back(idx);
        cells[idx].flags |= mask;
        TraceShoreFwd(idx, q, mask);
        TraceShoreBack(idx, q, mask);
    }

    float CellX(unsigned idx) const { return (float)((idx % nx) << 4); }
    float CellZ(unsigned idx) const { return (float)((idx / nx) << 4); }

    __declspec(noinline) bool PickWaveProducer(cCellQueue *q, int first, int last, float *x, float *z, float *orientation)   // 0x00749C40
    {
        float offset = gProducerOffset;
        float tolerance = gProducerTolerance;
        float mean;
        bool hasMean = waveProducers->GetMeanWaveOrientation(&mean);
        cCellQueue::iterator a = q->begin() + first;
        cCellQueue::iterator b = q->begin() + first;
        cCellQueue::iterator c = q->begin() + last;
        float angle = atan2(CellZ(*c) - CellZ(*b), CellX(*c) - CellX(*a)) + 6.2831855f;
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
        float centreZ = CellZ(middle);
        float centreX = CellX(middle);
        *x = centreX - cos(*orientation) * offset;
        float producerZ = centreZ - sin(*orientation) * offset;
        *z = producerZ;
        return IsGoodWaveProducerLocation(*x, producerZ, *orientation);
    }
};

#pragma code_seg(".text$0074BAD0")
void cSTETerrain::UpdateWaveProducers()
{
    if (waveProducers)
    {
        int count = waveProducers->count;
        int max = waveProducers->max;
        if (count < max)
        {
            int spacing = FloatToIntCeil(gProducerSpacing) / 16;
            int step = FloatToIntCeil(gProducerLength * 1.5f) / 16;
            int half = step / 2;
            FlagShoreVertices();
            for (unsigned z = 0; z < ny; z++)
            {
                int idx = nx * z;
                for (unsigned x = 0; x < nx; x++, idx++)
                {
                    if (!cells[idx].wave && cells[idx].shore)
                    {
                        cCellQueue shoreCells;
                        TraceShore(idx, &shoreCells, 1);
                        int n = shoreCells.size();
                        int first = 0;
                        int last = step;
                        while (last < n)
                        {
                            float producerX, producerZ, orientation;
                            bool added = PickWaveProducer(&shoreCells, first, last, &producerX, &producerZ, &orientation);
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
// submitted: noratheexplora; model Claude Opus 5.6
