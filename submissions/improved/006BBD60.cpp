extern "C" void* PTR_FUN_00ab1610;   // cLandfill vtable
extern "C" void* PTR_FUN_00ab15dc;   // Heap vtable

// TODO(layout): one landfill cell record (0x20 bytes), vptr written raw.
struct Heap
{
    void* vt;
    int x;
    int y;
    bool c;
    bool d;
    int m10;
    int m14;
    int m18;
    int m1c;
    __forceinline Heap() { vt = &PTR_FUN_00ab15dc; c = true; d = false; m10 = 0; m14 = 0; m18 = 0; }
    __forceinline Heap(const Heap& h)
    {
        vt = &PTR_FUN_00ab15dc;
        x = h.x; y = h.y; c = h.c; d = h.d;
        m10 = h.m10; m14 = h.m14; m18 = h.m18; m1c = h.m1c;
    }
};
inline void* operator new(unsigned, void* p) { return p; }

struct FalseType {};

// vector<Heap> (begin, end, end of storage); the growth paths are out of line.
struct HeapVector
{
    Heap* b;
    Heap* e;
    Heap* cap;
    __forceinline HeapVector() : b(0), e(0), cap(0) {}
    void erase(Heap* first, Heap* last);                                                   // 0x6bbb10
    void insert_overflow(Heap* pos, const Heap& x, const FalseType&, unsigned n, bool atend); // 0x6bbc10
    __forceinline void clear() { erase(b, e); }
    __forceinline void push_back(const Heap& h)
    {
        if (e != cap)
        {
            if (e)
                new (e) Heap(h);
            ++e;
        }
        else
            { FalseType tag; insert_overflow(e, h, tag, 1, true); }
    }
};

struct Reg
{
    int x0, y0, x1, y1;
    int pad_0x10[5];
    Reg(int a);   // 0x6bb570
};

// TODO(layout): vptr written raw by a base so it precedes the member inits.
struct LandfillBase
{
    void* vt;
    __forceinline LandfillBase() { vt = &PTR_FUN_00ab1610; }
};

struct cLandfill : LandfillBase
{
    int m4;
    char m8;
    Reg* region;
    int area;
    int height;
    int width;
    HeapVector cells;
    char m28;
    char m29;
    int m2c;
    char m30;
    int m34, m38, m3c, m40, m44, m48, m4c, m50, m54, m58, m5c, m60, m64, m68, m6c;
    cLandfill(int a);
};

#pragma code_seg(".text$006BBD60")
cLandfill::cLandfill(int a)
    : m4(0), m8(0), region(0), area(0), height(0), width(0),
      m28(0), m29(0), m2c(0), m30(1),
      m34(0), m38(0), m3c(0), m40(0), m44(0), m48(0), m4c(0), m50(0),
      m54(0), m58(0), m5c(0), m60(0), m64(0), m68(0), m6c(0)
{
    region = new Reg(a);
    width = region->x1 - region->x0;
    height = region->y1 - region->y0;
    area = width * height;
    cells.clear();
    if (area > 0)
    {
        Heap cell;
        for (int y = 0; y < height; y++)
        {
            for (int x = 0; x < width; x++)
            {
                cell.m1c = y;
                cell.x = x;
                cell.y = y;
                cells.push_back(cell);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft is a plain method that never zeroes the cell vector at +0x1c..+0x24 (original is the cLandfill ctor and zeroes it); correct ctor with HeapVector ctor, clear and push_back
// improves: 006BBD60
