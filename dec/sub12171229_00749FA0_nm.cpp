#include <deque>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V16 V4 V4 V4 V4

struct cRect { int x0, y0, x1, y1; };
struct cTerrainCell {
    float h;
    char pad_0x4[0x1e];
    union {
        unsigned short flags;
        struct { unsigned short f0 : 2, b2 : 1, f3 : 13; };
    };
};
struct cShoreRec { unsigned a; unsigned cell; unsigned nb[5]; };
struct cShoreRecVec : std::vector<cShoreRec> {
    __forceinline void Push(const cShoreRec &x)
    {
        cShoreRec *e = _M_finish;
        if (e != _M_end_of_storage._M_data) {
            if (e)
                *e = x;
            _M_finish = e + 1;
        } else
            _M_insert_overflow(e, x, std::__false_type(), 1, true);
    }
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

struct cRandom { double Uniform(double lo, double hi); double Gauss(double m, double s); };
extern cRandom g_rng4;
extern float g_lo4;
extern float g_hi4;
extern unsigned g_max4;
extern unsigned DAT_00b0d60c;
extern float DAT_00b0d614;
extern int DAT_00ab3b80[8];
extern int DAT_00ab3ba4[8];

struct cSTETerrainBase {
    V16 V16 V16 V2
    virtual void SetHeight(int cell, float h);   // 0xC8
    V16 V1
    virtual void RedisplayTerrain(int a, int b, void *r, int c);   // 0x110
};
struct cSTETerrainSer { virtual void vfn_0x0(); };
struct cSTETerrain : cSTETerrainBase, cSTETerrainSer {
    char pad_0x08[0x20];
    int w28, h2c;
    char pad_0x30[8];
    unsigned nx, ny;
    char f40[0x1c];
    unsigned ncells;
    char pad_0x60[0xc];
    cTerrainCell *cells;
    char pad_0x70[0xc];
    float seaLevel;
    typedef char (cSTETerrain::*CellTest)(unsigned);
    char Test741b80(unsigned);
    char Test740550(unsigned);
    char Test7405a0(unsigned);
    unsigned FUN_00741680(unsigned);
    void Init9b0(cRect *r, int f);                 // 0x007409B0
    void Each1de0(CellTest fn, unsigned short mask);           // 0x00741DE0
    void RaiseShoreRun(cShoreRecVec *v);       // 0x00744220
    bool AnalyzeShoreAndCreateCliffs(cCellQueue *q);      // 0x00749FA0
    void TraceShoreBack(unsigned idx, cCellQueue *q, unsigned short mask);   // 0x0074AB60
    void TraceShoreFwd(unsigned idx, cCellQueue *q, unsigned short mask);    // 0x0074AD20
    void MarkRegion(int a, CellTest f1, CellTest f2, unsigned short d);   // 0x00743210
    void ComputeBoundsOfMarkedRegion(cRect *r, unsigned short f);   // 0x00740A20
    static void __stdcall SmoothenMarkedRegion(cRect *r, int n, unsigned short f);   // 0x00745020
    bool CreateShoreCliffs(bool redraw);
};

#pragma code_seg(".text$00744220")
void cSTETerrain::RaiseShoreRun(cShoreRecVec *v)
{
    float h = (float)(g_rng4.Uniform(g_lo4, g_hi4) + seaLevel);
    unsigned n = v->size();
    if (n > g_max4)
        n = g_max4;
    for (int i = 0; i < (int)n; i++)
    {
        cShoreRec *e = &(*v)[i];
        cells[e->a].b2 = 1;
        cells[e->cell].b2 = 1;
        double r = g_rng4.Gauss(0.0, 2.0);
        float hh;
        if (cells[e->cell].h > h)
        {
            hh = (float)(r + h);
            SetHeight(e->cell, hh);
        }
        else
        {
            hh = (float)(h - r);
            SetHeight(e->cell, hh);
        }
        unsigned *p = e->nb;
        for (int j = 0; j < 5; j++)
        {
            float a_4 = (float)(g_rng4.Uniform(-8.0, 8.0) + hh);
            SetHeight(*p, a_4);
            p++;
        }
    }
}
#pragma code_seg()



#pragma code_seg(".text$00749FA0")
bool cSTETerrain::AnalyzeShoreAndCreateCliffs(cCellQueue *q)
{
    int n = q->size();
    if ((unsigned)n < DAT_00b0d60c)
        return false;
    cShoreRecVec out;
    bool res = false;
    for (int i = 0; i < n; i++) {
        cShoreRec rec;
        rec.cell = (*q)[i];
        rec.a = FUN_00741680((*q)[i]);
        int d = rec.cell - rec.a;
        int k = 0;
        float sum = cells[rec.cell].h - seaLevel;
        int step = d;
        do {
            unsigned c = step + rec.cell;
            rec.nb[k] = c;
            unsigned x = c % nx, y = c / nx;
            if (x >= nx || y >= ny || cells[c].h < seaLevel)
                goto fail;
            sum += cells[c].h - seaLevel;
            k++;
            step += d;
        } while (k < 5);
        if (sum > DAT_00b0d614) {
            out.Push(rec);
            continue;
        }
fail:
        cShoreRec *b = out.begin();
        if ((unsigned)(out.end() - b) > DAT_00b0d60c) {
            RaiseShoreRun(&out);
            res = true;
        }
        out.erase(b, out.end());
    }
    if (out.size() > DAT_00b0d60c) {
        RaiseShoreRun(&out);
        res = true;
    }
    return res;
}
#pragma code_seg()



#pragma code_seg(".text$0074AB60")
void cSTETerrain::TraceShoreBack(unsigned idx, cCellQueue *q, unsigned short mask)
{
    unsigned x = idx % nx;
    unsigned y = idx / nx;
    int dir = 7;
    for (;;)
    {
        unsigned cx = DAT_00ab3b80[dir] + x;
        unsigned cy = DAT_00ab3ba4[dir] + y;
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
            unsigned cx = DAT_00ab3b80[dir] + x;
            unsigned cy = DAT_00ab3ba4[dir] + y;
            if (cx < nx && cy < ny)
            {
                unsigned i = nx * cy + cx;
                cTerrainCell *c = &cells[i];
                if ((c->flags & 0x10) && !(c->flags & mask))
                {
                    cells[i].flags |= mask;
                    ((cCellQueueX *)q)->PushFront(i);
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
void cSTETerrain::TraceShoreFwd(unsigned idx, cCellQueue *q, unsigned short mask)
{
    unsigned x = idx % nx;
    unsigned y = idx / nx;
    int dir = 0;
    for (;;)
    {
        unsigned cx = DAT_00ab3b80[dir] + x;
        unsigned cy = DAT_00ab3ba4[dir] + y;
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
            unsigned cx = DAT_00ab3b80[dir] + x;
            unsigned cy = DAT_00ab3ba4[dir] + y;
            if (cx < nx && cy < ny)
            {
                unsigned i = nx * cy + cx;
                cTerrainCell *c = &cells[i];
                if ((c->flags & 0x10) && !(c->flags & mask))
                {
                    cells[i].flags |= mask;
                    ((cCellQueueX *)q)->PushBack(i);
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

#pragma code_seg(".text$0074C0F0")
bool cSTETerrain::CreateShoreCliffs(bool redraw)
{
    cRect r;
    r.x0 = 0;
    r.y0 = 0;
    r.x1 = w28;
    r.y1 = h2c;
    Init9b0(&r, 0x10);
    Each1de0(&cSTETerrain::Test741b80, 0x10);
    bool changed = false;
    for (unsigned y = 0; y < ny; y++)
    {
        unsigned idx = nx * y;
        for (unsigned x = 0; x < nx; x++, idx++)
        {
            unsigned short fl = cells[idx].flags;
            if ((fl & 1) == 0 && (fl & 0x10) != 0)
            {
                cCellQueue q;
                q.clear();
                q.push_back(idx);
                cells[idx].flags |= 1;
                TraceShoreFwd(idx, &q, 1);
                TraceShoreBack(idx, &q, 1);
                if (AnalyzeShoreAndCreateCliffs(&q))
                    changed = true;
            }
        }
    }
    if (changed)
    {
        MarkRegion(8, &cSTETerrain::Test740550, &cSTETerrain::Test7405a0, 2);
        ComputeBoundsOfMarkedRegion(&r, 2);
        SmoothenMarkedRegion(&r, 0x14, 2);
        if (redraw)
            RedisplayTerrain(1, 1, f40, 0);
    }
    for (unsigned i = 0; i < ncells; ++i)
        cells[i].flags &= ~7;
    return changed;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00749FA0 0074C0F0
