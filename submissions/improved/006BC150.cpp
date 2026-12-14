//@@block 006BC150
#include <vector>

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cIGZUnknownLZ {
    virtual bool QueryInterface(unsigned riid, void **ppv);
    virtual unsigned AddRef();
    virtual unsigned Release();
};

struct cISC4View3D {
    V16 V4 V4 V4 V1
    virtual void RemoveOverlay(cIGZUnknownLZ *ov);   // 29
};

struct cISC4ViewMgr {
    V16 V16 V1 V1 V1
    virtual cISC4View3D *GetView3D();                // 35
};

void *GameNew(unsigned n);       // 0x5E55E0
void GameDelete(void *p);        // 0x5E5620

struct cBitArray2D {
    void *vt;
    unsigned w;
    unsigned h;
    int pad;
    unsigned **data;
    void Init(unsigned w, unsigned h, const bool &v);    // 0x4422A0
};
extern void *cBitArray2D_vftable;   // 0xA86364

struct cRegion {
    int x0, y0, x1, y1;
    cBitArray2D bits;
    bool Get(int x, int y) const {
        unsigned ux = x - x0;
        unsigned uy = y - y0;
        if (ux < bits.w && uy < bits.h)
            return (bits.data[ux][uy >> 5] & (1 << (uy & 31))) != 0;
        return false;
    }
    void Set(int x, int y) {
        unsigned uy = y - y0;
        bits.data[x - x0][uy >> 5] |= 1 << (uy & 31);
    }
};

struct LandfillCell {
    int x, y;
    bool filled, b;
    int c, d, e, f;
    LandfillCell() : filled(true), b(false), c(0), d(0), e(0) {}
    virtual ~LandfillCell() {}
};

struct cSC4LandfillZone {
    char pad0[0xc];
    cRegion *region;                     // 0c
    int size;                            // 10
    int height;                          // 14
    int width;                           // 18
    std::vector<LandfillCell> cells;     // 1c
    char pad28[8];
    bool dirty;                          // 30
    char pad31[7];
    int fillLevel;                       // 38
    char pad3c[8];
    cIGZUnknownLZ *overlay;              // 44
    char pad48[0x14];
    cISC4ViewMgr *viewMgr;               // 5c

    void AddRegionToZone(cRegion *r);
    void AddRect(int *rc, int level, int flag);      // 0x6BA6B0
    void ClearCell(int x, int y);                    // 0x6BA5C0
};

#pragma code_seg(".text$006BC150")
void cSC4LandfillZone::AddRegionToZone(cRegion *r)
{
    if (overlay)
    {
        if (viewMgr)
        {
            cISC4View3D *view = viewMgr->GetView3D();
            if (view)
                view->RemoveOverlay(overlay);
        }
        cIGZUnknownLZ *ov = overlay;
        if (ov)
        {
            overlay = 0;
            ov->Release();
        }
    }

    int oldSize = size;
    std::vector<LandfillCell> old(cells);

    cRegion *m = region;
    int bx0 = m->x0;
    if (m->x0 >= r->x0)
        bx0 = r->x0;
    int by0 = m->y0;
    if (m->y0 >= r->y0)
        by0 = r->y0;
    int bx1 = r->x1;
    if (m->x1 > bx1)
        bx1 = m->x1;
    int by1 = r->y1;
    if (m->y1 > by1)
        by1 = m->y1;

    cRegion *nr = (cRegion *)GameNew(sizeof(cRegion));
    if (nr)
    {
        nr->x0 = bx0;
        nr->y0 = by0;
        nr->x1 = bx1;
        nr->y1 = by1;
        bool init = false;
        nr->bits.Init(bx1 - bx0 + 1, by1 - by0 + 1, init);
    }
    else
    {
        nr = 0;
    }

    int x, y;
    for (x = region->x0; x <= region->x1; x++)
    {
        for (y = region->y0; y <= region->y1; y++)
        {
            if (region->Get(x, y))
                nr->Set(x, y);
        }
    }

    for (x = r->x0; x <= r->x1; x++)
    {
        for (y = r->y0; y <= r->y1; y++)
        {
            if (r->Get(x, y))
            {
                nr->Set(x, y);
                int rc[4];
                rc[0] = x;
                rc[1] = y;
                rc[2] = x + 1;
                rc[3] = y + 1;
                AddRect(rc, fillLevel, 0);
            }
        }
    }

    cRegion *om = region;
    if (om)
    {
        om->bits.vt = &cBitArray2D_vftable;
        if (om->bits.data)
        {
            for (unsigned i = 0; i < om->bits.w; i++)
                GameDelete(om->bits.data[i]);
            GameDelete(om->bits.data);
        }
        GameDelete(om);
    }
    region = nr;
    width = nr->x1 - nr->x0;
    height = nr->y1 - nr->y0;
    size = width * height;

    cells.clear();
    LandfillCell cell;
    for (y = 0; y < height; y++)
    {
        for (x = 0; x < width; x++)
        {
            cell.x = x;
            cell.y = y;
            cell.f = y;
            cells.push_back(cell);
        }
    }

    for (unsigned n = 0; n < (unsigned)oldSize; n++)
    {
        const LandfillCell &o = old[n];
        cells[o.y * width + o.x] = o;
    }

    for (x = region->x0; x <= region->x1; x++)
    {
        for (y = region->y0; y <= region->y1; y++)
        {
            if (!region->Get(x, y))
                ClearCell(x, y);
        }
    }
    dirty = true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: full rewrite with std::vector<LandfillCell> (virtual dtor, 0x20 bytes) and real field offsets (region +0xc, size/height/width +0x10/0x14/0x18, cells +0x1c, dirty byte +0x30). The draft compared an uninitialised bx0, its 0x44-byte Heap padding broke the element stride, it ran the old-cell copy loop on the region pointer as counter, and it freed old storage before destroying its elements
// improves: 006BC150
