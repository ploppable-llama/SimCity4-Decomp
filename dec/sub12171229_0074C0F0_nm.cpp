#include <deque>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect831 { int x0, y0, x1, y1; };
struct Cell831 { char pad_0x0[0x22]; unsigned short flags; char pad_0x24[0x0]; };
struct TerrainBase831 { V64 V4 virtual void RedisplayTerrain(int a, int b, void *r, int c); };
struct TerrainSer831 { virtual void vfn_0x0(); };
struct cSTETerrain831 : TerrainBase831, TerrainSer831 {
    char pad_0x08[0x20]; int w28, h2c; char pad_0x30[8]; unsigned nx38, ny3c;
    char f40[0x1c]; unsigned n5c; char pad_0x60[0xc]; Cell831 *cells;
    typedef char (cSTETerrain831::*CellTest)(unsigned);
    char Test741b80(unsigned);
    char Test740550(unsigned);
    char Test7405a0(unsigned);
    void Init9b0(Rect831 *r, int f);                 // 0x007409B0
    void Each1de0(CellTest fn, unsigned short mask);           // 0x00741DE0
    void Grow1(int idx, std::deque<int> *q, unsigned short f);            // 0x0074AD20
    void Grow2(int idx, std::deque<int> *q, unsigned short f);            // 0x0074AB60
    bool AnalyzeShoreAndCreateCliffs(std::deque<int> *q);      // 0x00749FA0
    void MarkRegion(int a, CellTest f1, CellTest f2, unsigned short d);   // 0x00743210
    void ComputeBoundsOfMarkedRegion(Rect831 *r, unsigned short f);   // 0x00740A20
    static void __stdcall SmoothenMarkedRegion(Rect831 *r, int n, unsigned short f);   // 0x00745020
    bool CreateShoreCliffs(bool redraw);
};
#pragma code_seg(".text$0074C0F0")
bool cSTETerrain831::CreateShoreCliffs(bool redraw)
{
    Rect831 r;
    r.x0 = 0;
    r.y0 = 0;
    r.x1 = w28;
    r.y1 = h2c;
    Init9b0(&r, 0x10);
    Each1de0(&cSTETerrain831::Test741b80, 0x10);
    bool changed = false;
    for (unsigned y = 0; y < ny3c; y++)
    {
        int idx = nx38 * y;
        for (unsigned x = 0; x < nx38; x++, idx++)
        {
            unsigned short fl = cells[idx].flags;
            if ((fl & 1) == 0 && (fl & 0x10) != 0)
            {
                std::deque<int> q;
                q.clear();
                q.push_back(idx);
                cells[idx].flags |= 1;
                Grow1(idx, &q, 1);
                Grow2(idx, &q, 1);
                if (AnalyzeShoreAndCreateCliffs(&q))
                    changed = true;
            }
        }
    }
    if (changed)
    {
        MarkRegion(8, &cSTETerrain831::Test740550, &cSTETerrain831::Test7405a0, 2);
        ComputeBoundsOfMarkedRegion(&r, 2);
        SmoothenMarkedRegion(&r, 0x14, 2);
        if (redraw)
            RedisplayTerrain(1, 1, f40, 0);
    }
    for (unsigned i = 0; i < n5c; ++i)
        cells[i].flags &= ~7;
    return changed;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0074C0F0
