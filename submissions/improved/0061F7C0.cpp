#include <vector>
void *G20NewArray(unsigned int size);   // 0x005E55E0
struct Pt { int x, y; };
struct Rect { int x0, y0, x1, y1; };
class cBitGrid2D   // TODO(layout): vtable, width, height, words per row, rows
{
public:
    cBitGrid2D(unsigned int width, unsigned int height, const bool& initial);   // 0x004422A0
    void Set(unsigned int x, unsigned int y) { rows[x][y >> 5] |= 1 << (y & 0x1f); }
private:
    void *vtbl;
    unsigned int width;
    unsigned int height;
    unsigned int words;
    unsigned int **rows;
};
struct DemolitionMap
{
    Rect bounds;
    cBitGrid2D cells;
    DemolitionMap(const Rect& r)
        : bounds(r), cells(r.x1 - r.x0 + 1, r.y1 - r.y0 + 1, false) {}
    void Set(int x, int y) { cells.Set(x - bounds.x0, y - bounds.y0); }
    static void *operator new(unsigned int size) { return G20NewArray(size); }
};
struct Res { int a, b; };
class cIGZUnknownLike { public: virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
class cLot { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void GetBounds(Rect *r); };
class cLotGrid { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual cLot *GetLot(int x, int z, int flags); };
class cLotManager { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual cLotGrid *GetLotGrid(); };
class cCellChecker { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual int GetCellType(int x, int z); };
class cDemolisher { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual bool CanDemolish(cIGZUnknownLike **blocker, int x, int z, int p5); };
// occupant filter base (0x005EA080 ctor): two vtables and one int
class cFilterBaseA { public: virtual void a0(); };
class cFilterBaseB { public: cFilterBaseB() {} virtual void b0(); };
class cSC4OccupantFilter : public cFilterBaseA, public cFilterBaseB { public: cSC4OccupantFilter(); virtual void a0(); virtual void b0(); int x; };
class cDemolitionFilter : public cSC4OccupantFilter   // vtables 0x00AA825C / 0x00AA8244
{
public:
    virtual void AddRef();
    virtual void Release();
    static void *operator new(unsigned int size) { return G20NewArray(size); }
};
class cTool { public: virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool Demolish(int a, DemolitionMap *m, int b, unsigned __int64 flags, cDemolitionFilter *f, Res *r, int p4, int e, int g, int h); };
extern cLotManager *DAT_00b43cec;   // 0x00B43CEC
extern cDemolisher *DAT_00b43d0c;   // 0x00B43D0C
extern cCellChecker *DAT_00b43d14; // 0x00B43D14
extern cTool *DAT_00b43d00;       // 0x00B43D00
#pragma code_seg(".text$0061F7C0")
bool ComputeDemolition(const std::vector<Pt>& cells, DemolitionMap **out, Res *res, int p4, int p5)
{
    Rect bounds;
    bounds.x0 = 0x7fffffff;
    bounds.y0 = 0x7fffffff;
    std::vector<Pt>::const_iterator it = cells.begin();
    std::vector<Pt>::const_iterator end = cells.end();
    std::vector<Rect> rects;
    bounds.x1 = 0;
    bounds.y1 = 0;
    cLotGrid *grid = DAT_00b43cec->GetLotGrid();
    for (; it != end; ++it)
    {
        int x = it->x;
        int y = it->y;
        if (x < bounds.x0)
            bounds.x0 = x;
        if (x >= bounds.x1)
            bounds.x1 = x + 1;
        if (y < bounds.y0)
            bounds.y0 = y;
        if (y >= bounds.y1)
            bounds.y1 = y + 1;
        cLot *lot = grid->GetLot(x, y, 0);
        if (lot)
        {
            Rect r;
            lot->GetBounds(&r);
            r.x1++;
            r.y1++;
            if (bounds.x0 >= r.x0)
                bounds.x0 = r.x0;
            if (bounds.y0 >= r.y0)
                bounds.y0 = r.y0;
            if (bounds.x1 <= r.x1)
                bounds.x1 = r.x1;
            if (bounds.y1 <= r.y1)
                bounds.y1 = r.y1;
            rects.push_back(r);
        }
    }
    if (bounds.x1 < bounds.x0)
        return true;
    *out = new DemolitionMap(bounds);
    cDemolisher *dem = DAT_00b43d0c;
    cCellChecker *checker = DAT_00b43d14;
    unsigned int types = 0;
    for (std::vector<Rect>::iterator rc = rects.begin(); rc != rects.end(); ++rc)
    {
        for (int x = rc->x0; x < rc->x1; ++x)
        {
            for (int y = rc->y0; y < rc->y1; ++y)
            {
                int type = checker->GetCellType(x, y);
                if (type)
                {
                    cIGZUnknownLike *blocker = 0;
                    if (!dem->CanDemolish(&blocker, x, y, p5))
                    {
                        (*out)->Set(x, y);
                        types |= 1 << type;
                    }
                    if (blocker)
                        blocker->Release();
                }
            }
        }
    }
    if (types & 0xfc00)
        return false;
    res->a = 0;
    res->b = 0;
    cTool *tool = DAT_00b43d00;
    cDemolitionFilter *filter = new cDemolitionFilter;
    if (filter)
        filter->AddRef();
    bool ok = tool->Demolish(0, *out, 1, 0x2001, filter, res, p4, 0, 0, 0);
    if (filter)
        filter->Release();
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft calls filter->Release() before the Demolish call, never AddRefs it and leaves code after return (goto back); also misordered maxY update
// improves: 0061F7C0
