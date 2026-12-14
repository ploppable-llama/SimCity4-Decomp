//@@block 0074C0F0
typedef unsigned u32;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Rect831 { int x0, y0, x1, y1; };
struct Cell831 { char pad[0x22]; union { unsigned short flags; unsigned char flb; }; };
struct DqIt831 { u32 *cur, *first, *last; u32 **node; };
struct Dq831 {
    DqIt831 start, finish; Z_prmz<u32 **> map; Z_prmz<u32> map_size;
    void InitMap(u32 n);              // 0x00745980
    void Init2();                     // 0x006DB440
    short Realloc(u32 n, bool front);  // 0x006DB4A0
    __forceinline void push_back(const u32 &x)
    {
        if (finish.cur != finish.last - 1)
        {
            if (finish.cur)
            {
                *finish.cur = x;
            }
            ++finish.cur;
        }
        else
        {
            if (map_size - (u32)(finish.node - map) < 2)
            {
                Realloc(1, false);
            }
            u32 **nn = finish.node + 1;
            *nn = (u32 *)operator new(0x80);
            if (finish.cur)
            {
                *finish.cur = x;
            }
            finish.node = nn;
            finish.first = *nn;
            finish.cur = finish.first;
            finish.last = finish.first + 0x20;
        }
    }
};
void Fn741b80();
void Fn740550();
void Fn7405a0();
struct cSTETerrain831 {
    V64 V4 virtual void Redraw(int a, int b, void *r, int c);   // slot 68
    char pad04[0x24]; int w28, h2c; char pad30[8]; u32 nx38, ny3c;
    char f40[0x1c]; u32 n5c; char pad60[0xc]; Cell831 *cells;
    void Init9b0(Rect831 *r, int f);                 // 0x007409B0
    void Each1de0(void *fn, int a, int b);           // 0x00741DE0
    void Grow1(u32 idx, Dq831 *q, int f);            // 0x0074AD20
    void Grow2(u32 idx, Dq831 *q, int f);            // 0x0074AB60
    bool AnalyzeShoreAndCreateCliffs(Dq831 *q);      // 0x00749FA0
    void MarkRegion(int a, void *f1, int b, void *f2, int c, int d);   // 0x00743210
    void ComputeBoundsOfMarkedRegion(Rect831 *r, int f);   // 0x00740A20
    static void __cdecl SmoothenMarkedRegion(Rect831 *r, int n, int f);   // 0x00745020
    char F(char redraw);
};
#pragma code_seg(".text$0074C0F0")
char cSTETerrain831::F(char redraw)
{
    Dq831 q;
    Rect831 r;
    r.x1 = w28;
    r.y1 = h2c;
    r.x0 = 0;
    r.y0 = 0;
    Init9b0(&r, 0x10);
    Each1de0((void *)Fn741b80, 0, 0x10);
    bool changed = 0;
    for (u32 y = 0; y < ny3c; y++)
    {
        u32 idx = nx38 * y;
        for (u32 x = 0; x < nx38; x++, idx++)
        {
            short fl = cells[idx].flags;
            if ((fl & 1) == 0)
            {
                if ((fl & 0x10) != 0)
                {
                    q.start.last = 0;
                    q.start.cur = 0;
                    q.start.first = 0;
                    q.start.node = 0;
                    q.finish.cur = 0;
                    q.finish.first = 0;
                    q.finish.last = 0;
                    q.finish.node = 0;
                    q.InitMap(0);
                    q.Init2();
                    q.push_back(idx);
                    cells[idx].flb |= 1;
                    Grow1(idx, &q, 1);
                    Grow2(idx, &q, 1);
                    if (AnalyzeShoreAndCreateCliffs(&q))
                    {
                        changed = 1;
                    }
                    if (q.map)
                    {
                        for (u32 **n = q.start.node; n < q.finish.node + 1; ++n)
                        {
                            if (*n)
                            {
                                operator delete(*n);
                            }
                        }
                        operator delete(q.map);
                    }
                }
            }
        }
    }
    if (0 != changed)
    {
        MarkRegion(8, (void *)Fn740550, 0, ((void *)Fn7405a0), 0, 2);
        ComputeBoundsOfMarkedRegion(&r, 2);
        SmoothenMarkedRegion(&r, 0x14, 2);
        if (redraw)
        {
            Redraw(1, 1, f40, 0);
        }
    }
    for (u32 i = 0; i < n5c; ++i)
    {
        cells[i].flb &= 0xf8;
    }
    return changed;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the best draft calls Each1de0 before Init9b0 (orig: Init9b0 first), its deque push_back increments cur before storing (stores one slot too far), and it uses invalid 'unsigned unsigned' types; clean rewrite with inline deque push_back, no volatile
// improves: 0074C0F0
