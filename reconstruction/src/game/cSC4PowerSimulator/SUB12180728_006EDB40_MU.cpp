#include <list>
#include <stddef.h>
#include <new>

class cIGZAllocatorService_006EDB40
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
    virtual void vfn_0x0c_006EDB40(); virtual void vfn_0x10_006EDB40();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef_006EDB40 { cIGZAllocatorService_006EDB40 *p; ~cAllocatorRef_006EDB40(); };   // dtor 0x411870
extern cIGZAllocatorService_006EDB40 *DAT_00b207dc_006EDB40;
__forceinline cIGZAllocatorService_006EDB40 *GetAllocator_006EDB40()
{
    if (DAT_00b207dc_006EDB40 == 0) {
        cAllocatorRef_006EDB40 ref;
        ref.p = DAT_00b207dc_006EDB40;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207dc_006EDB40 = ref.p;
    }
    return DAT_00b207dc_006EDB40;
}
template <class T> class cGZAllocator_006EDB40
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_006EDB40<U> other; };
    cGZAllocator_006EDB40() {}
    cGZAllocator_006EDB40(const cGZAllocator_006EDB40 &) {}
    template <class U> cGZAllocator_006EDB40(const cGZAllocator_006EDB40<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator_006EDB40()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator_006EDB40()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator_006EDB40<T> &, const cGZAllocator_006EDB40<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator_006EDB40<T> &, const cGZAllocator_006EDB40<U> &) { return false; }

class cISC4Occupant_006EDB40
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c_006EDB40(); virtual void vfn_0x10_006EDB40(); virtual void vfn_0x14_006EDB40();
    virtual bool GetCellPosition(int *x, int *z);   // +0x18
    virtual void vfn_0x1c_006EDB40(); virtual void vfn_0x20_006EDB40(); virtual void vfn_0x24_006EDB40(); virtual void vfn_0x28_006EDB40(); virtual void vfn_0x2c_006EDB40();
    virtual void SetPowered(bool on);              // +0x30
};
typedef std::list<cISC4Occupant_006EDB40 *, cGZAllocator_006EDB40<cISC4Occupant_006EDB40 *> > OccupantList_006EDB40;

class cISC4OccupantManager_006EDB40
{
public:
    virtual void vfn_0x00_006EDB40(); virtual void vfn_0x04_006EDB40(); virtual void vfn_0x08_006EDB40(); virtual void vfn_0x0c_006EDB40();
    virtual void vfn_0x10_006EDB40(); virtual void vfn_0x14_006EDB40(); virtual void vfn_0x18_006EDB40(); virtual void vfn_0x1c_006EDB40();
    virtual void vfn_0x20_006EDB40(); virtual void vfn_0x24_006EDB40(); virtual void vfn_0x28_006EDB40(); virtual void vfn_0x2c_006EDB40();
    virtual void vfn_0x30_006EDB40(); virtual void vfn_0x34_006EDB40(); virtual void vfn_0x38_006EDB40(); virtual void vfn_0x3c_006EDB40();
    virtual void vfn_0x40_006EDB40(); virtual void vfn_0x44_006EDB40();
    virtual bool GetOccupants(int kind, int type, OccupantList_006EDB40 *out);   // +0x48
};
class cISC4City_006EDB40
{
public:
    virtual void vfn_0x000_006EDB40(); virtual void vfn_0x004_006EDB40(); virtual void vfn_0x008_006EDB40(); virtual void vfn_0x00c_006EDB40();
    virtual void vfn_0x010_006EDB40(); virtual void vfn_0x014_006EDB40(); virtual void vfn_0x018_006EDB40(); virtual void vfn_0x01c_006EDB40();
    virtual void vfn_0x020_006EDB40(); virtual void vfn_0x024_006EDB40(); virtual void vfn_0x028_006EDB40(); virtual void vfn_0x02c_006EDB40();
    virtual void vfn_0x030_006EDB40(); virtual void vfn_0x034_006EDB40(); virtual void vfn_0x038_006EDB40(); virtual void vfn_0x03c_006EDB40();
    virtual void vfn_0x040_006EDB40(); virtual void vfn_0x044_006EDB40(); virtual void vfn_0x048_006EDB40(); virtual void vfn_0x04c_006EDB40();
    virtual void vfn_0x050_006EDB40(); virtual void vfn_0x054_006EDB40(); virtual void vfn_0x058_006EDB40(); virtual void vfn_0x05c_006EDB40();
    virtual void vfn_0x060_006EDB40(); virtual void vfn_0x064_006EDB40(); virtual void vfn_0x068_006EDB40(); virtual void vfn_0x06c_006EDB40();
    virtual void vfn_0x070_006EDB40(); virtual void vfn_0x074_006EDB40(); virtual void vfn_0x078_006EDB40(); virtual void vfn_0x07c_006EDB40();
    virtual void vfn_0x080_006EDB40(); virtual void vfn_0x084_006EDB40(); virtual void vfn_0x088_006EDB40(); virtual void vfn_0x08c_006EDB40();
    virtual void vfn_0x090_006EDB40(); virtual void vfn_0x094_006EDB40(); virtual void vfn_0x098_006EDB40(); virtual void vfn_0x09c_006EDB40();
    virtual void vfn_0x0a0_006EDB40(); virtual void vfn_0x0a4_006EDB40(); virtual void vfn_0x0a8_006EDB40(); virtual void vfn_0x0ac_006EDB40();
    virtual void vfn_0x0b0_006EDB40(); virtual void vfn_0x0b4_006EDB40(); virtual void vfn_0x0b8_006EDB40(); virtual void vfn_0x0bc_006EDB40();
    virtual void vfn_0x0c0_006EDB40(); virtual void vfn_0x0c4_006EDB40(); virtual void vfn_0x0c8_006EDB40(); virtual void vfn_0x0cc_006EDB40();
    virtual void vfn_0x0d0_006EDB40(); virtual void vfn_0x0d4_006EDB40(); virtual void vfn_0x0d8_006EDB40(); virtual void vfn_0x0dc_006EDB40();
    virtual void vfn_0x0e0_006EDB40(); virtual void vfn_0x0e4_006EDB40(); virtual void vfn_0x0e8_006EDB40(); virtual void vfn_0x0ec_006EDB40();
    virtual void vfn_0x0f0_006EDB40(); virtual void vfn_0x0f4_006EDB40(); virtual void vfn_0x0f8_006EDB40(); virtual void vfn_0x0fc_006EDB40();
    virtual void vfn_0x100_006EDB40(); virtual void vfn_0x104_006EDB40(); virtual void vfn_0x108_006EDB40(); virtual void vfn_0x10c_006EDB40();
    virtual void vfn_0x110_006EDB40(); virtual void vfn_0x114_006EDB40(); virtual void vfn_0x118_006EDB40(); virtual void vfn_0x11c_006EDB40();
    virtual void vfn_0x120_006EDB40(); virtual void vfn_0x124_006EDB40(); virtual void vfn_0x128_006EDB40(); virtual void vfn_0x12c_006EDB40();
    virtual void vfn_0x130_006EDB40(); virtual void vfn_0x134_006EDB40(); virtual void vfn_0x138_006EDB40(); virtual void vfn_0x13c_006EDB40();
    virtual void vfn_0x140_006EDB40(); virtual void vfn_0x144_006EDB40(); virtual void vfn_0x148_006EDB40(); virtual void vfn_0x14c_006EDB40();
    virtual void vfn_0x150_006EDB40(); virtual void vfn_0x154_006EDB40(); virtual void vfn_0x158_006EDB40(); virtual void vfn_0x15c_006EDB40();
    virtual void vfn_0x160_006EDB40(); virtual void vfn_0x164_006EDB40(); virtual void vfn_0x168_006EDB40(); virtual void vfn_0x16c_006EDB40();
    virtual void vfn_0x170_006EDB40();
    virtual int CellCountX();   // +0x174
    virtual int CellCountZ();   // +0x178
};
extern cISC4City_006EDB40 *DAT_00b43cec_006EDB40;
void __cdecl MarkConnected_006EDB40(void *grid, int width, int x, int z);   // 0x603DA0

class cSC4PowerSimulator_006EDB40
{
public:
    bool IsNeighborConnectedToCurrentGrid(int type, bool notify, bool mark);

    char pad_0x00[0x18];
    cISC4City_006EDB40 *city;                    // +0x18
    char pad_0x1c[0x30 - 0x1c];
    cISC4OccupantManager_006EDB40 *occupants;    // +0x30
    char pad_0x34[0x2c4 - 0x34];
    unsigned *powered;                  // +0x2c4
    char pad_0x2c8[0x2d0 - 0x2c8];
    void *connected;                    // +0x2d0
    __forceinline bool IsCellPowered_006EDB40(int x, int z)
    {
        int index = (city->CellCountX() / 32) * z + ((unsigned)x >> 5);
        return (powered[index] & (1 << (x & 31))) != 0;
    }
};

#pragma code_seg(".text$006EDB40")
bool cSC4PowerSimulator_006EDB40::IsNeighborConnectedToCurrentGrid(int type, bool notify, bool mark)
{
    OccupantList_006EDB40 list;
    occupants->GetOccupants(4, type, &list);
    int x;
    for (OccupantList_006EDB40::iterator it = list.begin(); it != list.end(); ++it) {
        cISC4Occupant_006EDB40 *occupant = *it;
        int z;
        if (occupant) {
            int xMax = DAT_00b43cec_006EDB40->CellCountX() - 1;
            int zMax = DAT_00b43cec_006EDB40->CellCountZ() - 1;
            occupant->GetCellPosition(&x, &z);
            if (x < 0) x = 0;
            if (z < 0) z = 0;
            if (x > xMax) x = xMax;
            if (z > zMax) z = zMax;
        }
        if (IsCellPowered_006EDB40(x, z)) {
            if (notify)
                (*it)->SetPowered(true);
            if (mark)
                MarkConnected_006EDB40(connected, city->CellCountX(), x, z);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
