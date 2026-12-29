#include <list>
#include <stddef.h>
#include <new>

class cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cISCPropertyHolder_004E9DA0;

class cISC4Occupant_004E9DA0 : public cIGZUnknown
{
public:
    virtual void vfn_0x0c_004E9DA0(); virtual void vfn_0x10_004E9DA0(); virtual void vfn_0x14_004E9DA0();
    virtual cISCPropertyHolder_004E9DA0 *AsPropertyHolder();         // 0x18
};

class cIGZAllocatorService_004E9DA0 : public cIGZUnknown
{
public:
    virtual void *Allocate(unsigned long size);             // 0x0c
    virtual void Deallocate(void *p);                       // 0x10
};

class cIGZFramework : public cIGZUnknown
{
public:
    virtual void vfn_0x0c_004E9DA0(); virtual void vfn_0x10_004E9DA0();
    virtual bool GetSystemService(unsigned long srvid, unsigned long iid, void *out); // 0x14
};
cIGZFramework *__cdecl RZGetFramework();

struct cAllocatorServiceHolder_004E9DA0
{
    cIGZAllocatorService_004E9DA0 *p;
    ~cAllocatorServiceHolder_004E9DA0();
};
extern cIGZAllocatorService_004E9DA0 *DAT_00b207e4_004E9DA0;

template <class T> class cGZAllocatorServiceSTLAllocator_004E9DA0
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocatorServiceSTLAllocator_004E9DA0<U> other; };
    cGZAllocatorServiceSTLAllocator_004E9DA0() {}
    cGZAllocatorServiceSTLAllocator_004E9DA0(const cGZAllocatorServiceSTLAllocator_004E9DA0 &) {}
    template <class U> cGZAllocatorServiceSTLAllocator_004E9DA0(const cGZAllocatorServiceSTLAllocator_004E9DA0<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    static void Init()
    {
        if (DAT_00b207e4_004E9DA0 == 0) {
            cAllocatorServiceHolder_004E9DA0 holder;
            holder.p = DAT_00b207e4_004E9DA0;
            cIGZFramework *fw = RZGetFramework();
            if (fw != 0)
                fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &holder);
            DAT_00b207e4_004E9DA0 = holder.p;
        }
    }
    T *allocate(size_type n, const void * = 0)
    {
        Init();
        return (T *)DAT_00b207e4_004E9DA0->Allocate(n * sizeof(T));
    }
    void deallocate(T *p, size_type) { Init(); DAT_00b207e4_004E9DA0->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocatorServiceSTLAllocator_004E9DA0<T> &, const cGZAllocatorServiceSTLAllocator_004E9DA0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocatorServiceSTLAllocator_004E9DA0<T> &, const cGZAllocatorServiceSTLAllocator_004E9DA0<U> &) { return false; }

typedef std::list<cISC4Occupant_004E9DA0 *, cGZAllocatorServiceSTLAllocator_004E9DA0<cISC4Occupant_004E9DA0 *> > tOccupantList_004E9DA0;

class cISC4Lot_004E9DA0
{
public:
    virtual void vfn_0x00_004E9DA0(); virtual void vfn_0x04_004E9DA0(); virtual void vfn_0x08_004E9DA0(); virtual void vfn_0x0c_004E9DA0();
    virtual void vfn_0x10_004E9DA0(); virtual void vfn_0x14_004E9DA0(); virtual void vfn_0x18_004E9DA0(); virtual void vfn_0x1c_004E9DA0();
    virtual void vfn_0x20_004E9DA0(); virtual void vfn_0x24_004E9DA0(); virtual void vfn_0x28_004E9DA0(); virtual void vfn_0x2c_004E9DA0();
    virtual void vfn_0x30_004E9DA0(); virtual void vfn_0x34_004E9DA0(); virtual void vfn_0x38_004E9DA0(); virtual void vfn_0x3c_004E9DA0();
    virtual void vfn_0x40_004E9DA0(); virtual void vfn_0x44_004E9DA0(); virtual void vfn_0x48_004E9DA0(); virtual void vfn_0x4c_004E9DA0();
    virtual void vfn_0x50_004E9DA0(); virtual void vfn_0x54_004E9DA0(); virtual void vfn_0x58_004E9DA0(); virtual void vfn_0x5c_004E9DA0();
    virtual void vfn_0x60_004E9DA0(); virtual void vfn_0x64_004E9DA0(); virtual void vfn_0x68_004E9DA0(); virtual void vfn_0x6c_004E9DA0();
    virtual void vfn_0x70_004E9DA0(); virtual void vfn_0x74_004E9DA0(); virtual void vfn_0x78_004E9DA0(); virtual void vfn_0x7c_004E9DA0();
    virtual void vfn_0x80_004E9DA0(); virtual void vfn_0x84_004E9DA0(); virtual void vfn_0x88_004E9DA0();
    virtual int GetCondition();                              // 0x8c
    virtual void vfn_0x90_004E9DA0(); virtual void vfn_0x94_004E9DA0(); virtual void vfn_0x98_004E9DA0(); virtual void vfn_0x9c_004E9DA0();
    virtual void vfn_0xa0_004E9DA0(); virtual void vfn_0xa4_004E9DA0(); virtual void vfn_0xa8_004E9DA0(); virtual void vfn_0xac_004E9DA0();
    virtual void vfn_0xb0_004E9DA0(); virtual void vfn_0xb4_004E9DA0(); virtual void vfn_0xb8_004E9DA0(); virtual void vfn_0xbc_004E9DA0();
    virtual void vfn_0xc0_004E9DA0();
    virtual bool GetLotOccupants(tOccupantList_004E9DA0 &list);         // 0xc4
};

class cISC4OccupantManager_004E9DA0
{
public:
    virtual void vfn_0x00_004E9DA0(); virtual void vfn_0x04_004E9DA0(); virtual void vfn_0x08_004E9DA0(); virtual void vfn_0x0c_004E9DA0();
    virtual void vfn_0x10_004E9DA0(); virtual void vfn_0x14_004E9DA0(); virtual void vfn_0x18_004E9DA0(); virtual void vfn_0x1c_004E9DA0();
    virtual void vfn_0x20_004E9DA0(); virtual void vfn_0x24_004E9DA0(); virtual void vfn_0x28_004E9DA0(); virtual void vfn_0x2c_004E9DA0();
    virtual void vfn_0x30_004E9DA0(); virtual void vfn_0x34_004E9DA0(); virtual void vfn_0x38_004E9DA0(); virtual void vfn_0x3c_004E9DA0();
    virtual void vfn_0x40_004E9DA0(); virtual void vfn_0x44_004E9DA0(); virtual void vfn_0x48_004E9DA0(); virtual void vfn_0x4c_004E9DA0();
    virtual void vfn_0x50_004E9DA0(); virtual void vfn_0x54_004E9DA0(); virtual void vfn_0x58_004E9DA0(); virtual void vfn_0x5c_004E9DA0();
    virtual void vfn_0x60_004E9DA0(); virtual void vfn_0x64_004E9DA0(); virtual void vfn_0x68_004E9DA0(); virtual void vfn_0x6c_004E9DA0();
    virtual void vfn_0x70_004E9DA0(); virtual void vfn_0x74_004E9DA0(); virtual void vfn_0x78_004E9DA0(); virtual void vfn_0x7c_004E9DA0();
    virtual void vfn_0x80_004E9DA0(); virtual void vfn_0x84_004E9DA0(); virtual void vfn_0x88_004E9DA0(); virtual void vfn_0x8c_004E9DA0();
    virtual void vfn_0x90_004E9DA0(); virtual void vfn_0x94_004E9DA0(); virtual void vfn_0x98_004E9DA0(); virtual void vfn_0x9c_004E9DA0();
    virtual void vfn_0xa0_004E9DA0(); virtual void vfn_0xa4_004E9DA0(); virtual void vfn_0xa8_004E9DA0(); virtual void vfn_0xac_004E9DA0();
    virtual void vfn_0xb0_004E9DA0(); virtual void vfn_0xb4_004E9DA0(); virtual void vfn_0xb8_004E9DA0(); virtual void vfn_0xbc_004E9DA0();
    virtual void ReleaseOccupantList(tOccupantList_004E9DA0 &list);  // 0xc0
};
extern cISC4OccupantManager_004E9DA0 *DAT_00b43d0c_004E9DA0;

class cSCPropertyHelp_004E9DA0
{
public:
    static bool GetPropertyValue(const cISCPropertyHolder_004E9DA0 *holder, unsigned int id, unsigned int &out);
};

template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : mObj_004E9DA0(0) {}
    ~cRZAutoRefCount() { if (mObj_004E9DA0) mObj_004E9DA0->Release(); }
    __forceinline void **AsPPVoid()
    {
        if (mObj_004E9DA0) { T *old = mObj_004E9DA0; mObj_004E9DA0 = 0; old->Release(); }
        return (void **)&mObj_004E9DA0;
    }
    T *mObj_004E9DA0;
};

class cSC4AudioAmbienceManager_004E9DA0
{
public:
    bool AddOccupantSndInstance_004E9DA0(cISC4Occupant_004E9DA0 *occupant, unsigned int sound, bool start);
    bool RemoveOccupantSndInstance_004E9DA0(cISC4Occupant_004E9DA0 *occupant, unsigned int sound);
    void UpdateLotOccupantsForConditionChange(cISC4Lot_004E9DA0 *lot, int condition, int state);
};

#pragma code_seg(".text$004E9DA0")
void cSC4AudioAmbienceManager_004E9DA0::UpdateLotOccupantsForConditionChange(cISC4Lot_004E9DA0 *lot, int condition, int state)
{
    if (lot) {
        if (state < 0)
            state = lot->GetCondition();
        tOccupantList_004E9DA0 occupants;
        lot->GetLotOccupants(occupants);
        for (tOccupantList_004E9DA0::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it) {
            cISC4Occupant_004E9DA0 *occupant = *it;
            cRZAutoRefCount<cIGZUnknown> building;
            cRZAutoRefCount<cIGZUnknown> prop;
            if (occupant->QueryInterface(0x87dda3a9, building.AsPPVoid()) ||
                occupant->QueryInterface(0xe9793a65, prop.AsPPVoid())) {
                cISCPropertyHolder_004E9DA0 *holder = occupant->AsPropertyHolder();
                if (holder) {
                    unsigned int sound;
                    if (state == 0 || state == 5 || state == 6) {
                        if (cSCPropertyHelp_004E9DA0::GetPropertyValue(holder, 0x0a4c13cb, sound))
                            RemoveOccupantSndInstance_004E9DA0(occupant, sound);
                        if (cSCPropertyHelp_004E9DA0::GetPropertyValue(holder, 0xca19d7ca, sound))
                            AddOccupantSndInstance_004E9DA0(occupant, sound, true);
                    }
                    if (state == 2 || state == 3) {
                        if (cSCPropertyHelp_004E9DA0::GetPropertyValue(holder, 0xca19d7ca, sound))
                            RemoveOccupantSndInstance_004E9DA0(occupant, sound);
                        if (cSCPropertyHelp_004E9DA0::GetPropertyValue(holder, 0x0a4c13cb, sound))
                            AddOccupantSndInstance_004E9DA0(occupant, sound, true);
                    }
                    if (state == 4 || state == 1) {
                        if (cSCPropertyHelp_004E9DA0::GetPropertyValue(holder, 0x0a4c13cb, sound))
                            RemoveOccupantSndInstance_004E9DA0(occupant, sound);
                        if (cSCPropertyHelp_004E9DA0::GetPropertyValue(holder, 0xca19d7ca, sound))
                            RemoveOccupantSndInstance_004E9DA0(occupant, sound);
                    }
                    if (state == 0 && condition == 1) {
                        if (cSCPropertyHelp_004E9DA0::GetPropertyValue(holder, 0x4a4c132e, sound))
                            AddOccupantSndInstance_004E9DA0(occupant, sound, true);
                    }
                }
            }
        }
        DAT_00b43d0c_004E9DA0->ReleaseOccupantList(occupants);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
