//@@block 005096B0
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    cRZAutoRefCount &operator=(const cRZAutoRefCount &o)
    {
        if (&o != this && o.p != p)
        {
            T *old = p;
            if (o.p)
                o.p->AddRef();
            p = o.p;
            if (old)
                old->Release();
        }
        return *this;
    }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    T *p;
};
struct PathSeg_005096B0
{
    int id;
    int m4;
    float time;
};
class PathRoute_005096B0
{
public:
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void v0c_005096B0(); virtual void v10_005096B0(); virtual void v14_005096B0();
    virtual int GetID();
    virtual void v1c_005096B0();
    virtual void v20_005096B0(); virtual void v24_005096B0(); virtual void v28_005096B0(); virtual void v2c_005096B0(); virtual void v30_005096B0(); virtual void v34_005096B0(); virtual void v38_005096B0(); virtual void v3c_005096B0();
    virtual void v40_005096B0(); virtual void v44_005096B0(); virtual void v48_005096B0(); virtual void v4c_005096B0(); virtual void v50_005096B0(); virtual void v54_005096B0(); virtual void v58_005096B0(); virtual void v5c_005096B0();
    virtual void v60_005096B0(); virtual void v64_005096B0(); virtual void v68_005096B0(); virtual void v6c_005096B0(); virtual void v70_005096B0(); virtual void v74_005096B0(); virtual void v78_005096B0(); virtual void v7c_005096B0();
    virtual PathSeg_005096B0 *GetSegment(int index, void *pos);
};
struct PathItem_005096B0
{
    int m0;
    int id;
    PathRoute_005096B0 *route;
    char pad_0xc[0x24 - 0xc];
    PathSeg_005096B0 *seg;
};
class PathFinder_005096B0
{
public:
    virtual void v00_005096B0(); virtual void v04_005096B0(); virtual void v08_005096B0(); virtual void v0c_005096B0(); virtual void v10_005096B0(); virtual void v14_005096B0(); virtual void v18_005096B0(); virtual void v1c_005096B0();
    virtual void v20_005096B0(); virtual void v24_005096B0(); virtual void v28_005096B0(); virtual void v2c_005096B0(); virtual void v30_005096B0(); virtual void v34_005096B0(); virtual void v38_005096B0(); virtual void v3c_005096B0();
    virtual void v40_005096B0(); virtual void v44_005096B0(); virtual void v48_005096B0(); virtual void v4c_005096B0(); virtual void v50_005096B0(); virtual void v54_005096B0();
    virtual PathRoute_005096B0 *Find(void *a, void *b, int *c, void *d);
};
class PathMgr_005096B0
{
public:
    virtual void v00_005096B0(); virtual void v04_005096B0(); virtual void v08_005096B0(); virtual void v0c_005096B0(); virtual void v10_005096B0(); virtual void v14_005096B0(); virtual void v18_005096B0(); virtual void v1c_005096B0();
    virtual void v20_005096B0(); virtual void v24_005096B0(); virtual void v28_005096B0(); virtual void v2c_005096B0(); virtual void v30_005096B0(); virtual void v34_005096B0(); virtual void v38_005096B0(); virtual void v3c_005096B0();
    virtual void v40_005096B0(); virtual void v44_005096B0(); virtual void v48_005096B0(); virtual void v4c_005096B0(); virtual void v50_005096B0(); virtual void v54_005096B0(); virtual void v58_005096B0(); virtual void v5c_005096B0();
    virtual void v60_005096B0(); virtual void v64_005096B0(); virtual void v68_005096B0(); virtual void v6c_005096B0(); virtual void v70_005096B0(); virtual void v74_005096B0(); virtual void v78_005096B0(); virtual void v7c_005096B0();
    virtual void v80_005096B0(); virtual void v84_005096B0(); virtual void v88_005096B0(); virtual void v8c_005096B0(); virtual void v90_005096B0(); virtual void v94_005096B0(); virtual void v98_005096B0(); virtual void v9c_005096B0();
    virtual void va0_005096B0(); virtual void va4_005096B0(); virtual void va8_005096B0(); virtual void vac_005096B0(); virtual void vb0_005096B0(); virtual void vb4_005096B0(); virtual void vb8_005096B0();
    virtual PathFinder_005096B0 *GetFinder();
};
extern PathMgr_005096B0 *gPathMgr_005096B0;
class cClock_005096B0 { public: long double Now(); };
extern cClock_005096B0 gClock_005096B0;
class Walker_005096B0
{
public:
    virtual void v00_005096B0(); virtual void v04_005096B0(); virtual void v08_005096B0(); virtual void v0c_005096B0(); virtual void v10_005096B0(); virtual void v14_005096B0(); virtual void v18_005096B0(); virtual void v1c_005096B0();
    virtual void v20_005096B0(); virtual void v24_005096B0(); virtual void v28_005096B0(); virtual void v2c_005096B0(); virtual void v30_005096B0(); virtual void v34_005096B0(); virtual void v38_005096B0(); virtual void v3c_005096B0();
    virtual void v40_005096B0(); virtual void v44_005096B0(); virtual void v48_005096B0(); virtual void v4c_005096B0(); virtual void v50_005096B0(); virtual void v54_005096B0(); virtual void v58_005096B0(); virtual void v5c_005096B0();
    virtual void v60_005096B0(); virtual void v64_005096B0(); virtual void v68_005096B0(); virtual void v6c_005096B0(); virtual void v70_005096B0(); virtual void v74_005096B0(); virtual void v78_005096B0();
    virtual bool HasFlag_005096B0(int flag);
    virtual void v80_005096B0(); virtual void v84_005096B0(); virtual void v88_005096B0(); virtual void v8c_005096B0(); virtual void v90_005096B0(); virtual void v94_005096B0(); virtual void v98_005096B0(); virtual void v9c_005096B0();
    virtual void va0_005096B0(); virtual void va4_005096B0(); virtual void va8_005096B0(); virtual void vac_005096B0(); virtual void vb0_005096B0(); virtual void vb4_005096B0(); virtual void vb8_005096B0(); virtual void vbc_005096B0();
    virtual void vc0_005096B0(); virtual void vc4_005096B0(); virtual void vc8_005096B0(); virtual void vcc_005096B0(); virtual void vd0_005096B0();
    virtual void PopItem_005096B0();
    virtual void vd8_005096B0();
    virtual void AddItem(PathSeg_005096B0 *seg, PathRoute_005096B0 *route);
    virtual PathItem_005096B0 *FrontItem_005096B0();
    char m4[0x40 - 4];
    char m40[0x98 - 0x40];
    cRZAutoRefCount<PathRoute_005096B0> route;
    int index;
    char ma0[4];
    char ma4[4];
    void UpdateAttraction();
};
#pragma code_seg(".text$005096B0")
void Walker_005096B0::UpdateAttraction()
{
    if (HasFlag_005096B0(0x4000))
        return;
    cRZAutoRefCount<PathRoute_005096B0> r(gPathMgr_005096B0->GetFinder()->Find(m4, ma4, &index, ma0));
    if (r != route)
    {
        if (route)
        {
            for (PathItem_005096B0 *it = FrontItem_005096B0(); it && it->route == route; it = FrontItem_005096B0())
                PopItem_005096B0();
        }
        route = r;
    }
    if (route)
    {
        PathSeg_005096B0 *seg = route->GetSegment(index, m40);
        if (seg)
        {
            float t = seg->time;
            if (gClock_005096B0.Now() <= t)
            {
                PathItem_005096B0 *it = FrontItem_005096B0();
                while (it && it->route && it->route->GetID() == route->GetID() && it->id != seg->id)
                {
                    PopItem_005096B0();
                    it = FrontItem_005096B0();
                }
                if (!it || it->seg != seg)
                    AddItem(seg, route);
            }
        }
    }
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
