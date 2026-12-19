#include <list>
#include <stddef.h>
#include <new>

class cIGZAllocatorService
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
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef { cIGZAllocatorService *p; ~cAllocatorRef(); };   // dtor 0x411870
extern cIGZAllocatorService *DAT_00b207e4;
__forceinline cIGZAllocatorService *GetAllocator()
{
    if (DAT_00b207e4 == 0) {
        cAllocatorRef ref;
        ref.p = DAT_00b207e4;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4 = ref.p;
    }
    return DAT_00b207e4;
}
template <class T> class cGZAllocator
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator<U> other; };
    cGZAllocator() {}
    cGZAllocator(const cGZAllocator &) {}
    template <class U> cGZAllocator(const cGZAllocator<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator<T> &, const cGZAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator<T> &, const cGZAllocator<U> &) { return false; }

struct cS3DVector3 { float x, y, z; };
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
class cISC4Occupant : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual unsigned GetType();                          // +0x1c
    virtual bool GetPosition(cS3DVector3 *pos);          // +0x20
    virtual bool SetPosition(const cS3DVector3 *pos);    // +0x24
};
typedef std::list<cISC4Occupant *, cGZAllocator<cISC4Occupant *> > OccupantList;
class cISC4Lot
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual int GetLotLevel();                            // +0x24
    virtual void vfn_0x28();
    virtual int GetOccupantSlope(cISC4Occupant *o);       // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual bool GetOccupants(OccupantList *out);         // +0xc4
};
class cISTETerrain
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z);         // +0x34
};
class cISC4OccupantManager
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void UpdateOccupant(cISC4Occupant *o, int flags);   // +0x60
};
class cIRouteInfo
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual unsigned GetID();                            // +0x10
};
class cISC4BuildingOccupant : public cIGZUnknown {};

class cSC4TransitSwitch
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual void GetSlopePosition(cISC4Lot *lot, int level, int slope, cS3DVector3 *pos, float *out);   // +0x9c
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual cIRouteInfo *GetRouteInfo(cISC4Occupant *o);   // +0xc0
    virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual bool IsReady(cISC4Occupant *o);                // +0xe0
    virtual void vfn_0xe4();
    virtual void AttachByLevel(cISC4BuildingOccupant *b, int level);   // +0xe8
    virtual void AttachByRoute(cISC4BuildingOccupant *b, unsigned id); // +0xec
    virtual void DetachRoute(cISC4Occupant *o);            // +0xf0

    bool UpdateLotOccupants(cISC4Lot *lot);

    char pad_0x04[0x24];
    cISC4OccupantManager *occupantManager;   // +0x28
    char pad_0x2c[0x10];
    cISTETerrain *terrain;                   // +0x3c
};


extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

#pragma code_seg(".text$006C91F0")
bool cSC4TransitSwitch::UpdateLotOccupants(cISC4Lot *lot)
{
    OccupantList list;
    lot->GetOccupants(&list);
    for (OccupantList::iterator it = list.begin(); it != list.end(); ++it) {
        cISC4Occupant *occupant = *it;
        unsigned type = occupant->GetType();
        if (type == 0x278128a0 || type == 0xa823821e || type == 0x74758926) {
            cS3DVector3 pos;
            occupant->GetPosition(&pos);
            int level = lot->GetLotLevel();
            int slope = lot->GetOccupantSlope(occupant);
            cS3DVector3 target;
            float out;
            if (slope) {
                GetSlopePosition(lot, level, slope, &target, &out);
            } else {
                target.x = pos.x;
                target.y = terrain->GetAltitude(pos.x, pos.z);
                target.z = pos.z;
            }
            if ((float)fabs(pos.y - target.y) > 0.1f) {
                pos.y = target.y;
                occupant->SetPosition(&pos);
                occupantManager->UpdateOccupant(occupant, 1);
                if (type == 0x278128a0) {
                    unsigned id = 0;
                    cIRouteInfo *route = GetRouteInfo(occupant);
                    if (route) {
                        id = route->GetID();
                        DetachRoute(occupant);
                    }
                    if (IsReady(occupant)) {
                        cRZAutoRefCount<cISC4BuildingOccupant> building;
                        if (occupant->QueryInterface(0x87dda3a9, building.AsPPVoid())) {
                            if (id)
                                AttachByRoute(building, id);
                            else
                                AttachByLevel(building, level);
                        }
                    }
                    occupant->Release();
                    continue;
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
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006C91F0
