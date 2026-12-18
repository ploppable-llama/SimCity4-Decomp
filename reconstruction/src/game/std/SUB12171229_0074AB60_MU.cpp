#include <deque>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V16 V4 V4 V4 V4

struct cRect_0074AB60 { int x0, y0, x1, y1; };
struct cTerrainCell_0074AB60 {
    float h;
    char pad_0x4[0x1e];
    union {
        unsigned short flags;
        struct { unsigned short f0 : 2, b2 : 1, f3 : 13; };
    };
};
struct cShoreRec_0074AB60 { unsigned a; unsigned cell; unsigned nb[5]; };
struct cShoreRecVec_0074AB60 : std::vector<cShoreRec_0074AB60> {
    __forceinline void Push_0074AB60(const cShoreRec_0074AB60 &x)
    {
        cShoreRec_0074AB60 *e = _M_finish;
        if (e != _M_end_of_storage._M_data) {
            if (e)
                *e = x;
            _M_finish = e + 1;
        } else
            _M_insert_overflow(e, x, std::__false_type(), 1, true);
    }
};
typedef std::deque<unsigned> cCellQueue_0074AB60;
struct cCellQueueX_0074AB60 : cCellQueue_0074AB60 {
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

struct cRandom_0074AB60 { double Uniform_0074AB60(double lo, double hi); double Gauss_0074AB60(double m, double s); };
extern cRandom_0074AB60 g_rng4_0074AB60;
extern float g_lo4_0074AB60;
extern float g_hi4_0074AB60;
extern unsigned g_max4_0074AB60;
extern unsigned DAT_00b0d60c_0074AB60;
extern float DAT_00b0d614_0074AB60;
extern int DAT_00ab3b80_0074AB60[8];
extern int DAT_00ab3ba4_0074AB60[8];

struct cSTETerrainBase_0074AB60 {
    V16 V16 V16 V2
    virtual void SetHeight_0074AB60(int cell, float h);   // 0xC8
    V16 V1
    virtual void RedisplayTerrain_0074AB60(int a, int b, void *r, int c);   // 0x110
};
struct cSTETerrainSer_0074AB60 { virtual void vfn_0x0_0074AB60(); };
struct cSTETerrain_0074AB60 : cSTETerrainBase_0074AB60, cSTETerrainSer_0074AB60 {
    char pad_0x08[0x20];
    int w28, h2c;
    char pad_0x30[8];
    unsigned nx, ny;
    char f40[0x1c];
    unsigned ncells;
    char pad_0x60[0xc];
    cTerrainCell_0074AB60 *cells;
    char pad_0x70[0xc];
    float seaLevel;
    typedef char (cSTETerrain_0074AB60::*CellTest)(unsigned);
    char Test741b80_0074AB60(unsigned);
    char Test740550_0074AB60(unsigned);
    char Test7405a0_0074AB60(unsigned);
    unsigned FUN_00741680_0074AB60(unsigned);
    void Init9b0_0074AB60(cRect_0074AB60 *r, int f);                 // 0x007409B0
    void Each1de0_0074AB60(CellTest fn, unsigned short mask);           // 0x00741DE0
    void RaiseShoreRun_0074AB60(cShoreRecVec_0074AB60 *v);       // 0x00744220
    bool AnalyzeShoreAndCreateCliffs_0074AB60(cCellQueue_0074AB60 *q);      // 0x00749FA0
    void TraceShoreBack(unsigned idx, cCellQueue_0074AB60 *q, unsigned short mask);   // 0x0074AB60
    void TraceShoreFwd(unsigned idx, cCellQueue_0074AB60 *q, unsigned short mask);    // 0x0074AD20
    void MarkRegion_0074AB60(int a, CellTest f1, CellTest f2, unsigned short d);   // 0x00743210
    void ComputeBoundsOfMarkedRegion_0074AB60(cRect_0074AB60 *r, unsigned short f);   // 0x00740A20
    static void __stdcall SmoothenMarkedRegion_0074AB60(cRect_0074AB60 *r, int n, unsigned short f);   // 0x00745020
    bool CreateShoreCliffs_0074AB60(bool redraw);
};

#pragma code_seg()



#pragma code_seg()



#pragma code_seg(".text$0074AB60")
void cSTETerrain_0074AB60::TraceShoreBack(unsigned idx, cCellQueue_0074AB60 *q, unsigned short mask)
{
    unsigned x = idx % nx;
    unsigned y = idx / nx;
    int dir = 7;
    for (;;)
    {
        unsigned cx = DAT_00ab3b80_0074AB60[dir] + x;
        unsigned cy = DAT_00ab3ba4_0074AB60[dir] + y;
        if (cx < nx && cy < ny && cells[nx * cy + cx].h < seaLevel)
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
            unsigned cx = DAT_00ab3b80_0074AB60[dir] + x;
            unsigned cy = DAT_00ab3ba4_0074AB60[dir] + y;
            if (cx < nx && cy < ny)
            {
                unsigned i = nx * cy + cx;
                cTerrainCell_0074AB60 *c = &cells[i];
                if ((c->flags & 0x10) && !(c->flags & mask))
                {
                    cells[i].flags |= mask;
                    ((cCellQueueX_0074AB60 *)q)->PushFront(i);
                    x = cx;
                    y = cy;
                    found = true;
                    break;
                }
                if (c->h > seaLevel)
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
#pragma code_seg()

#pragma code_seg(".text$0074AD20")
void cSTETerrain_0074AB60::TraceShoreFwd(unsigned idx, cCellQueue_0074AB60 *q, unsigned short mask)
{
    unsigned x = idx % nx;
    unsigned y = idx / nx;
    int dir = 0;
    for (;;)
    {
        unsigned cx = DAT_00ab3b80_0074AB60[dir] + x;
        unsigned cy = DAT_00ab3ba4_0074AB60[dir] + y;
        if (cx < nx && cy < ny && cells[nx * cy + cx].h < seaLevel)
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
            unsigned cx = DAT_00ab3b80_0074AB60[dir] + x;
            unsigned cy = DAT_00ab3ba4_0074AB60[dir] + y;
            if (cx < nx && cy < ny)
            {
                unsigned i = nx * cy + cx;
                cTerrainCell_0074AB60 *c = &cells[i];
                if ((c->flags & 0x10) && !(c->flags & mask))
                {
                    cells[i].flags |= mask;
                    ((cCellQueueX_0074AB60 *)q)->PushBack(i);
                    x = cx;
                    y = cy;
                    found = true;
                    break;
                }
                if (c->h > seaLevel)
                    break;
            }
            dir = (dir + 1) & 7;
        }
        start = (dir - 4) & 7;
        dir = (start + 1) & 7;
    }
    while (found);
}
#pragma code_seg()

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
