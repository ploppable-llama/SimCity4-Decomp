#include <list>
#include <stddef.h>
#include <new>

class cIGZAllocatorService_006C91F0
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
    virtual void vfn_0x0c_006C91F0(); virtual void vfn_0x10_006C91F0();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef_006C91F0 { cIGZAllocatorService_006C91F0 *p; ~cAllocatorRef_006C91F0(); };   // dtor 0x411870
extern cIGZAllocatorService_006C91F0 *DAT_00b207e4_006C91F0;
inline cIGZAllocatorService_006C91F0 *GetAllocator_006C91F0()
{
    if (DAT_00b207e4_006C91F0 == 0) {
        cAllocatorRef_006C91F0 ref;
        ref.p = DAT_00b207e4_006C91F0;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4_006C91F0 = ref.p;
    }
    return DAT_00b207e4_006C91F0;
}
template <class T> class cGZAllocator_006C91F0
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_006C91F0<U> other; };
    cGZAllocator_006C91F0() {}
    cGZAllocator_006C91F0(const cGZAllocator_006C91F0 &) {}
    template <class U> cGZAllocator_006C91F0(const cGZAllocator_006C91F0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator_006C91F0()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator_006C91F0()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator_006C91F0<T> &, const cGZAllocator_006C91F0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator_006C91F0<T> &, const cGZAllocator_006C91F0<U> &) { return false; }

struct cS3DVector3_006C91F0 { float x, y, z; };
class cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->Release(); }
    void **AsPPVoid() { return (void **)&p; }
    operator T *() const { return p; }
    T *p;
};
class cISC4Occupant_006C91F0 : public cIGZUnknown
{
public:
    virtual void vfn_0x0c_006C91F0(); virtual void vfn_0x10_006C91F0(); virtual void vfn_0x14_006C91F0(); virtual void vfn_0x18_006C91F0();
    virtual unsigned GetType();                          // +0x1c
    virtual bool GetPosition(cS3DVector3_006C91F0 *pos);          // +0x20
    virtual bool SetPosition(const cS3DVector3_006C91F0 *pos);    // +0x24
};
typedef std::list<cISC4Occupant_006C91F0 *, cGZAllocator_006C91F0<cISC4Occupant_006C91F0 *> > OccupantList_006C91F0;
class cISC4Lot_006C91F0
{
public:
    virtual void vfn_0x00_006C91F0(); virtual void vfn_0x04_006C91F0(); virtual void vfn_0x08_006C91F0(); virtual void vfn_0x0c_006C91F0();
    virtual void vfn_0x10_006C91F0(); virtual void vfn_0x14_006C91F0(); virtual void vfn_0x18_006C91F0(); virtual void vfn_0x1c_006C91F0();
    virtual void vfn_0x20_006C91F0();
    virtual int GetLotLevel();                            // +0x24
    virtual void vfn_0x28_006C91F0();
    virtual int GetOccupantSlope(cISC4Occupant_006C91F0 *o);       // +0x2c
    virtual void vfn_0x30_006C91F0(); virtual void vfn_0x34_006C91F0(); virtual void vfn_0x38_006C91F0(); virtual void vfn_0x3c_006C91F0();
    virtual void vfn_0x40_006C91F0(); virtual void vfn_0x44_006C91F0(); virtual void vfn_0x48_006C91F0(); virtual void vfn_0x4c_006C91F0();
    virtual void vfn_0x50_006C91F0(); virtual void vfn_0x54_006C91F0(); virtual void vfn_0x58_006C91F0(); virtual void vfn_0x5c_006C91F0();
    virtual void vfn_0x60_006C91F0(); virtual void vfn_0x64_006C91F0(); virtual void vfn_0x68_006C91F0(); virtual void vfn_0x6c_006C91F0();
    virtual void vfn_0x70_006C91F0(); virtual void vfn_0x74_006C91F0(); virtual void vfn_0x78_006C91F0(); virtual void vfn_0x7c_006C91F0();
    virtual void vfn_0x80_006C91F0(); virtual void vfn_0x84_006C91F0(); virtual void vfn_0x88_006C91F0(); virtual void vfn_0x8c_006C91F0();
    virtual void vfn_0x90_006C91F0(); virtual void vfn_0x94_006C91F0(); virtual void vfn_0x98_006C91F0(); virtual void vfn_0x9c_006C91F0();
    virtual void vfn_0xa0_006C91F0(); virtual void vfn_0xa4_006C91F0(); virtual void vfn_0xa8_006C91F0(); virtual void vfn_0xac_006C91F0();
    virtual void vfn_0xb0_006C91F0(); virtual void vfn_0xb4_006C91F0(); virtual void vfn_0xb8_006C91F0(); virtual void vfn_0xbc_006C91F0();
    virtual void vfn_0xc0_006C91F0();
    virtual bool GetLotOccupants(OccupantList_006C91F0 *out);         // +0xc4
};
class cISTETerrain_006C91F0
{
public:
    virtual void vfn_0x00_006C91F0(); virtual void vfn_0x04_006C91F0(); virtual void vfn_0x08_006C91F0(); virtual void vfn_0x0c_006C91F0();
    virtual void vfn_0x10_006C91F0(); virtual void vfn_0x14_006C91F0(); virtual void vfn_0x18_006C91F0(); virtual void vfn_0x1c_006C91F0();
    virtual void vfn_0x20_006C91F0(); virtual void vfn_0x24_006C91F0(); virtual void vfn_0x28_006C91F0(); virtual void vfn_0x2c_006C91F0();
    virtual void vfn_0x30_006C91F0();
    virtual float GetAltitude(float x, float z);         // +0x34
};
class cISC4OccupantManager_006C91F0
{
public:
    virtual void vfn_0x00_006C91F0(); virtual void vfn_0x04_006C91F0(); virtual void vfn_0x08_006C91F0(); virtual void vfn_0x0c_006C91F0();
    virtual void vfn_0x10_006C91F0(); virtual void vfn_0x14_006C91F0(); virtual void vfn_0x18_006C91F0(); virtual void vfn_0x1c_006C91F0();
    virtual void vfn_0x20_006C91F0(); virtual void vfn_0x24_006C91F0(); virtual void vfn_0x28_006C91F0(); virtual void vfn_0x2c_006C91F0();
    virtual void vfn_0x30_006C91F0(); virtual void vfn_0x34_006C91F0(); virtual void vfn_0x38_006C91F0(); virtual void vfn_0x3c_006C91F0();
    virtual void vfn_0x40_006C91F0(); virtual void vfn_0x44_006C91F0(); virtual void vfn_0x48_006C91F0(); virtual void vfn_0x4c_006C91F0();
    virtual void vfn_0x50_006C91F0(); virtual void vfn_0x54_006C91F0(); virtual void vfn_0x58_006C91F0(); virtual void vfn_0x5c_006C91F0();
    virtual void MoveOccupant(cISC4Occupant_006C91F0 *o, int flags);   // +0x60
};
class cIRouteInfo_006C91F0
{
public:
    virtual void vfn_0x00_006C91F0(); virtual void vfn_0x04_006C91F0(); virtual void vfn_0x08_006C91F0(); virtual void vfn_0x0c_006C91F0();
    virtual unsigned GetID();                            // +0x10
};
class cISC4BuildingOccupant_006C91F0 : public cIGZUnknown {};

class cSC4TransitSwitch_006C91F0
{
public:
    virtual void vfn_0x00_006C91F0(); virtual void vfn_0x04_006C91F0(); virtual void vfn_0x08_006C91F0(); virtual void vfn_0x0c_006C91F0();
    virtual void vfn_0x10_006C91F0(); virtual void vfn_0x14_006C91F0(); virtual void vfn_0x18_006C91F0(); virtual void vfn_0x1c_006C91F0();
    virtual void vfn_0x20_006C91F0(); virtual void vfn_0x24_006C91F0(); virtual void vfn_0x28_006C91F0(); virtual void vfn_0x2c_006C91F0();
    virtual void vfn_0x30_006C91F0(); virtual void vfn_0x34_006C91F0(); virtual void vfn_0x38_006C91F0(); virtual void vfn_0x3c_006C91F0();
    virtual void vfn_0x40_006C91F0(); virtual void vfn_0x44_006C91F0(); virtual void vfn_0x48_006C91F0(); virtual void vfn_0x4c_006C91F0();
    virtual void vfn_0x50_006C91F0(); virtual void vfn_0x54_006C91F0(); virtual void vfn_0x58_006C91F0(); virtual void vfn_0x5c_006C91F0();
    virtual void vfn_0x60_006C91F0(); virtual void vfn_0x64_006C91F0(); virtual void vfn_0x68_006C91F0(); virtual void vfn_0x6c_006C91F0();
    virtual void vfn_0x70_006C91F0(); virtual void vfn_0x74_006C91F0(); virtual void vfn_0x78_006C91F0(); virtual void vfn_0x7c_006C91F0();
    virtual void vfn_0x80_006C91F0(); virtual void vfn_0x84_006C91F0(); virtual void vfn_0x88_006C91F0(); virtual void vfn_0x8c_006C91F0();
    virtual void vfn_0x90_006C91F0(); virtual void vfn_0x94_006C91F0(); virtual void vfn_0x98_006C91F0();
    virtual void GetSlopePosition_006C91F0(cISC4Lot_006C91F0 *lot, int level, int slope, cS3DVector3_006C91F0 *pos, float *out);   // +0x9c
    virtual void vfn_0xa0_006C91F0(); virtual void vfn_0xa4_006C91F0(); virtual void vfn_0xa8_006C91F0(); virtual void vfn_0xac_006C91F0();
    virtual void vfn_0xb0_006C91F0(); virtual void vfn_0xb4_006C91F0(); virtual void vfn_0xb8_006C91F0(); virtual void vfn_0xbc_006C91F0();
    virtual cIRouteInfo_006C91F0 *GetRouteInfo_006C91F0(cISC4Occupant_006C91F0 *o);   // +0xc0
    virtual void vfn_0xc4_006C91F0(); virtual void vfn_0xc8_006C91F0(); virtual void vfn_0xcc_006C91F0();
    virtual void vfn_0xd0_006C91F0(); virtual void vfn_0xd4_006C91F0(); virtual void vfn_0xd8_006C91F0(); virtual void vfn_0xdc_006C91F0();
    virtual bool IsReady_006C91F0(cISC4Occupant_006C91F0 *o);                // +0xe0
    virtual void vfn_0xe4_006C91F0();
    virtual void AttachByLevel_006C91F0(cISC4BuildingOccupant_006C91F0 *b, int level);   // +0xe8
    virtual void AttachByRoute_006C91F0(cISC4BuildingOccupant_006C91F0 *b, unsigned id); // +0xec
    virtual void DetachRoute_006C91F0(cISC4Occupant_006C91F0 *o);            // +0xf0

    bool UpdateLotOccupants(cISC4Lot_006C91F0 *lot);

    char pad_0x04[0x24];
    cISC4OccupantManager_006C91F0 *occupantManager;   // +0x28
    char pad_0x2c[0x10];
    cISTETerrain_006C91F0 *terrain;                   // +0x3c
};


// The list hands out occupants that already carry a reference; the holder gives it back.
template <class T> class cRZOwnedRef_006C91F0
{
public:
    explicit cRZOwnedRef_006C91F0(T *object) : p(object) {}
    ~cRZOwnedRef_006C91F0() { if (p) p->Release(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    T *p;
};
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

#pragma code_seg(".text$006C91F0")
bool cSC4TransitSwitch_006C91F0::UpdateLotOccupants(cISC4Lot_006C91F0 *lot)
{
    OccupantList_006C91F0 list;
    lot->GetLotOccupants(&list);
    for (OccupantList_006C91F0::iterator it = list.begin(); it != list.end(); ++it) {
        cISC4Occupant_006C91F0 *occupant = *it;
        unsigned type = occupant->GetType();
        if (type == 0x278128a0 || type == 0xa823821e || type == 0x74758926) {
            cS3DVector3_006C91F0 pos;
            occupant->GetPosition(&pos);
            int level = lot->GetLotLevel();
            int slope = lot->GetOccupantSlope(occupant);
            cS3DVector3_006C91F0 target;
            float out;
            if (slope) {
                GetSlopePosition_006C91F0(lot, level, slope, &target, &out);
            } else {
                target.x = pos.x;
                target.y = terrain->GetAltitude(pos.x, pos.z);
                target.z = pos.z;
            }
            if ((float)fabs(pos.y - target.y) > 0.1f) {
                pos.y = target.y;
                occupant->SetPosition(&pos);
                occupantManager->MoveOccupant(occupant, 1);
                if (type == 0x278128a0) {
                    unsigned id = 0;
                    cIRouteInfo_006C91F0 *route = GetRouteInfo_006C91F0(occupant);
                    if (route) {
                        id = route->GetID();
                        DetachRoute_006C91F0(occupant);
                    }
                    if (IsReady_006C91F0(occupant)) {
                        cRZAutoRefCount<cISC4BuildingOccupant_006C91F0> building;
                        if (occupant->QueryInterface(0x87dda3a9, building.AsPPVoid())) {
                            if (id)
                                AttachByRoute_006C91F0(building, id);
                            else
                                AttachByLevel_006C91F0(building, level);
                        }
                    }
                }
            }
        }
        if (type == 0xc772bf98) {
            cRZAutoRefCount<cIGZUnknown> other;
            occupant->QueryInterface(0xa821ef94, other.AsPPVoid());
        }
        occupant->Release();
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
