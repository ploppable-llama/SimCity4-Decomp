void __cdecl FreeArr5C5(void* p);
struct cRZRect5C5 { int x0, y0, x1, y1; };
namespace std5C5 {
    template <class T> inline const T& max(const T& a, const T& b) { return a < b ? b : a; }
    template <class T> inline const T& min(const T& a, const T& b) { return b < a ? b : a; }
}
struct CellMap5C5 {
    void* vt;
    unsigned int w;
    unsigned int h;
    unsigned int words;
    unsigned int** data;
    CellMap5C5* Init(unsigned int w, unsigned int h, const bool& fill);
    CellMap5C5(unsigned int w_, unsigned int h_, const bool& fill) { Init(w_, h_, fill); }
    bool Get(unsigned int x, unsigned int y) const { return (data[x][y >> 5] & (1 << (y & 0x1f))) != 0; }
    void Set(unsigned int x, unsigned int y) { data[x][y >> 5] |= 1 << (y & 0x1f); }
    void Set(unsigned int x, unsigned int y, bool v) {
        unsigned int* p = &data[x][y >> 5];
        if (v) *p |= 1 << (y & 0x1f);
        else *p &= ~(1 << (y & 0x1f));
    }
};
struct Region5C5 {
    cRZRect5C5 rect;
    CellMap5C5 map;
    void SetRect(const cRZRect5C5& r, bool val);
};
#pragma code_seg(".text$005C5140")
void Region5C5::SetRect(const cRZRect5C5& r, bool val)
{
    const int& hy = std5C5::max(r.y1, rect.y1);
    const int& hx = std5C5::max(r.x1, rect.x1);
    const int& ly = std5C5::min(r.y0, rect.y0);
    const int& lx = std5C5::min(r.x0, rect.x0);
    cRZRect5C5 nr;
    nr.x0 = lx;
    nr.y0 = ly;
    nr.x1 = hx;
    nr.y1 = hy;
    if (nr.x0 != rect.x0 || nr.y0 != rect.y0 || nr.x1 != rect.x1 || nr.y1 != rect.y1)
    {
        bool fill = false;
        CellMap5C5 nm(nr.x1 - nr.x0 + 1, nr.y1 - nr.y0 + 1, fill);
        int dx = rect.x0 - nr.x0;
        int dy = rect.y0 - nr.y0;
        int w = rect.x1 - rect.x0;
        unsigned int** nd = nm.data;
        for (int x = 0; x <= w; ++x)
        {
            int h = rect.y1 - rect.y0;
            for (int y = 0; y <= h; ++y)
            {
                if (map.Get(x, y))
                {
                    unsigned int yy = y + dy;
                    nd[x + dx][yy >> 5] |= 1 << (yy & 0x1f);
                }
            }
        }
        rect = nr;
        unsigned int oldW = map.w;
        unsigned int** oldData = map.data;
        map.w = nm.w;
        map.h = nm.h;
        map.words = nm.words;
        map.data = nm.data;
        if (oldData)
        {
            for (unsigned int i = 0; i < oldW; ++i)
                FreeArr5C5(oldData[i]);
            FreeArr5C5(oldData);
        }
    }
    int xe = r.x1 - rect.x0;
    for (int x = r.x0 - rect.x0; x <= xe; ++x)
    {
        int ye = r.y1 - rect.y0;
        for (int y = r.y0 - rect.y0; y <= ye; ++y)
            map.Set(x, y, val);
    }
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005C5140
