#include <list>
#include <stddef.h>
#include <new>
#include <math.h>
#pragma intrinsic(fabs)

class cIGZAllocatorService_00467BB0
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void *Allocate(unsigned size);   // +0x0c
    virtual void Deallocate(void *p);        // +0x10
};
class cIGZFramework
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c_00467BB0(); virtual void vfn_0x10_00467BB0();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef_00467BB0 { cIGZAllocatorService_00467BB0 *p; ~cAllocatorRef_00467BB0(); };   // dtor 0x411870
extern cIGZAllocatorService_00467BB0 *DAT_00b207e4;
__forceinline cIGZAllocatorService_00467BB0 *GetAllocator_00467BB0()
{
    if (DAT_00b207e4 == 0) {
        cAllocatorRef_00467BB0 ref;
        ref.p = DAT_00b207e4;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4 = ref.p;
    }
    return DAT_00b207e4;
}
template <class T> class cGZAllocator_00467BB0
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_00467BB0<U> other; };
    cGZAllocator_00467BB0() {}
    cGZAllocator_00467BB0(const cGZAllocator_00467BB0 &) {}
    template <class U> cGZAllocator_00467BB0(const cGZAllocator_00467BB0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator_00467BB0()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator_00467BB0()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator_00467BB0<T> &, const cGZAllocator_00467BB0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator_00467BB0<T> &, const cGZAllocator_00467BB0<U> &) { return false; }

template <class T> class cRZAutoRefCount_00467BB0
{
public:
    cRZAutoRefCount_00467BB0(const cRZAutoRefCount_00467BB0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount_00467BB0() { if (p) p->Release(); }
    T *p;
};

class cISC4Occupant_00467BB0
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void GetBoundingBox(float *minimum, float *maximum);   // +0x28
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual bool BlocksTerrainChange();   // +0x110
};
typedef std::list<cISC4Occupant_00467BB0 *, cGZAllocator_00467BB0<cISC4Occupant_00467BB0 *> > LotList_00467BB0;
typedef std::list<cRZAutoRefCount_00467BB0<cISC4Occupant_00467BB0> > OccupantList_00467BB0;

class cSC4OccupantFilterBase_00467BB0
{
public:
    cSC4OccupantFilterBase_00467BB0();   // 0x5EA080
    void *vptr0;
    void *vptr1;
    int refCount;
};
struct cOccupantFilter_00467BB0 : cSC4OccupantFilterBase_00467BB0 {};
class cIGZUnknown_00467BB0
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
extern void *g_FilterVtbl0_00a88050;
extern void *g_FilterVtbl1_00a88038;
void *__cdecl GZNew_005E55E0(unsigned size);

class cISC4LotManager_00467BB0
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void GetLotsInCellRange(LotList_00467BB0 *out, int *minimum, int *maximum, cIGZUnknown_00467BB0 *filter, int dir);   // +0xa0
    virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void ReleaseLots(LotList_00467BB0 *lots);   // +0xc0
};
class cISC4OccupantManager_00467BB0
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual int GetOccupantsInCellRange(OccupantList_00467BB0 *out, int x0, int z0, int x1, int z1, int filter);   // +0x1c
};
class cISC4Terrain_00467BB0
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual float GetAltitude(int x, int z);   // +0x38
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
    virtual bool IsLocked(int x, int z);   // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void FlattenRegion(int *rect, float altitude, int a, unsigned long b);   // +0xc4
    virtual void vfn_0xc8();
    virtual void SetAltitude(int x, int z, float altitude);   // +0xcc
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void UpdateRegion(int a, int b, int *rect, unsigned long c);   // +0x110
};
extern cISC4OccupantManager_00467BB0 *DAT_00b43d08;

class cSC4Demolition_00467BB0
{
public:
    int ModifyTerrainHeight(bool apply, bool checkLots, int x1, int z1, int x2, int z2, float altitude, cISC4Occupant_00467BB0 *ignore, unsigned long flags, __int64 *cost);
    char pad_0x00[0x14];
    int cellCountX;                      // +0x14
    int cellCountZ;                      // +0x18
    char pad_0x1c[0xc];
    cISC4LotManager_00467BB0 *lotManager;   // +0x28
    cISC4Terrain_00467BB0 *terrain;         // +0x2c
};

#pragma code_seg(".text$00467BB0")
int cSC4Demolition_00467BB0::ModifyTerrainHeight(bool apply, bool checkLots, int x1, int z1, int x2, int z2, float altitude, cISC4Occupant_00467BB0 *ignore, unsigned long flags, __int64 *cost)
{
    int count = 0;
    cSC4Demolition_00467BB0 *self = this;
    int rect[4];
    rect[0] = x1 - 1;
    rect[1] = z1 - 1;
    rect[2] = x2;
    rect[3] = z2;
    cISC4OccupantManager_00467BB0 *occupants = DAT_00b43d08;
    if (rect[0] < 0)
        rect[0] = 0;
    if (rect[1] < 0)
        rect[1] = 0;
    if (rect[2] >= cellCountX)
        rect[2] = cellCountX - 1;
    if (rect[3] >= cellCountZ)
        rect[3] = cellCountZ - 1;
    LotList_00467BB0 lots;
    int dir = (checkLots == 0) * 2 - 1;
    cOccupantFilter_00467BB0 *filter = (cOccupantFilter_00467BB0 *)GZNew_005E55E0(0xc);
    if (filter) {
        new (filter) cSC4OccupantFilterBase_00467BB0;
        filter->vptr0 = &g_FilterVtbl0_00a88050;
        filter->vptr1 = &g_FilterVtbl1_00a88038;
    } else
        filter = 0;
    cIGZUnknown_00467BB0 *unk = (cIGZUnknown_00467BB0 *)filter;
    unk->AddRef();
    lotManager->GetLotsInCellRange(&lots, &rect[0], &rect[2], unk, dir);
    unk->Release();
    if (checkLots) {
        for (; x1 <= x2; x1++) {
            int xe = (x1 + 1) << 4;
            for (int z = z1; z <= z2; z++) {
                int ze = (z + 1) << 4;
                bool ok = true;
                if (self->terrain->IsLocked(x1, z) || fabs(self->terrain->GetAltitude(x1, z) - altitude) < 0.05f)
                    continue;
                {
                    OccupantList_00467BB0 found;
                    if (occupants->GetOccupantsInCellRange(&found, x1 - 1, z - 1, x1, z, 0)) {
                        for (OccupantList_00467BB0::iterator it = found.begin(); it != found.end(); ++it) {
                            cISC4Occupant_00467BB0 *o = (*it).p;
                            if (ok && o != ignore && o->BlocksTerrainChange())
                                ok = false;
                        }
                    }
                }
                if (!ok)
                    continue;
                float cell[4];
                cell[0] = (float)(xe - 0x20) + 1.5f;
                cell[1] = (float)(ze - 0x20) + 1.5f;
                cell[2] = (float)xe - 1.5f;
                cell[3] = (float)ze - 1.5f;
                {
                    LotList_00467BB0::iterator end = lots.end();
                    for (LotList_00467BB0::iterator lot = lots.begin(); lot != end; ++lot) {
                        float mn[3];
                        float mx[3];
                        (*lot)->GetBoundingBox(mn, mx);
                        if (!(cell[2] < mn[0] || cell[0] > mx[0] || cell[3] < mn[2] || cell[1] > mx[2]))
                            goto next;
                    }
                }
                count++;
                if (apply)
                    self->terrain->SetAltitude(x1, z, altitude);
            next:;
            }
        }
        if (count) {
            rect[2]++;
            rect[3]++;
            self->terrain->UpdateRegion(1, 1, rect, flags);
        }
    } else if (lots.empty()) {
        checkLots = true;
        for (int x = x1; x <= x2; x++) {
            for (int z = z1; z <= z2; z++) {
                if (fabs(self->terrain->GetAltitude(x, z) - altitude) > 0.05f)
                    count++;
            }
        }
        if (count) {
            {
                OccupantList_00467BB0 found;
                if (occupants->GetOccupantsInCellRange(&found, rect[0], rect[1], rect[2], rect[3], 0)) {
                    for (OccupantList_00467BB0::iterator it = found.begin(); it != found.end(); ++it) {
                        cISC4Occupant_00467BB0 *o = (*it).p;
                        if (checkLots && o != ignore && o->BlocksTerrainChange())
                            checkLots = false;
                    }
                }
            }
            if (checkLots && apply) {
                int r[4];
                r[0] = x1;
                r[1] = z1;
                r[2] = x2;
                r[3] = z2;
                if (r[0] < 0)
                    r[0] = 0;
                if (r[1] < 0)
                    r[1] = 0;
                if (r[2] > self->cellCountX)
                    r[2] = self->cellCountX;
                if (r[3] > self->cellCountZ)
                    r[3] = self->cellCountZ;
                self->terrain->FlattenRegion(r, altitude, 0, flags);
                self->terrain->UpdateRegion(1, 1, r, flags);
            }
        }
    }
    self->lotManager->ReleaseLots(&lots);
    return count;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft uses volatile and its lot-overlap test is wrong (a||b||c||(d==0) instead of !(a||b||c||d)); clean rewrite with real std::list<T*, cGZAllocator<T*> > and std::list<cRZAutoRefCount<T> >
// improves: 00467BB0
