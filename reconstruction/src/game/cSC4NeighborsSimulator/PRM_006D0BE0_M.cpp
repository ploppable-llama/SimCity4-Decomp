#include <new>
#include <list>
#include "cRZAutoRefCount.h"
// List allocator on the game's allocator service.
class cIGZFramework {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0();
    virtual bool GetSystemService(unsigned int clsid, unsigned int iid, void **out);
};
cIGZFramework *RZGetFramework();
class cIGZAllocatorService_006D42B0 {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0();
    virtual void *Allocate(unsigned int size);
    virtual void Deallocate(void *block);
};
struct AllocatorServiceHolder_006D42B0 { cIGZAllocatorService_006D42B0 *service; ~AllocatorServiceHolder_006D42B0(); };   // 00411870
extern cIGZAllocatorService_006D42B0 *DAT_00b207e0;   // service of the lists of smart pointers
extern cIGZAllocatorService_006D42B0 *DAT_00b207e4;   // service of the lists of plain pointers
template <class T, cIGZAllocatorService_006D42B0 *&service> class ServiceAllocator_006D42B0 {
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef ServiceAllocator_006D42B0<U, service> other; };
    ServiceAllocator_006D42B0() {}
    ServiceAllocator_006D42B0(const ServiceAllocator_006D42B0 &) {}
    template <class U> ServiceAllocator_006D42B0(const ServiceAllocator_006D42B0<U, service> &) {}
    static cIGZAllocatorService_006D42B0 *Service()
    {
        if (service == 0)
        {
            AllocatorServiceHolder_006D42B0 holder;
            holder.service = 0;
            cIGZFramework *framework = RZGetFramework();
            if (framework)
                framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, reinterpret_cast<void **>(&holder.service));
            service = holder.service;
        }
        return service;
    }
    T *allocate(size_t count, const void * = 0) { return static_cast<T *>(Service()->Allocate(count * sizeof(T))); }
    void deallocate(T *block, size_t) { Service()->Deallocate(block); }
    size_t max_size() const { return size_t(-1) / sizeof(T); }
    void construct(T *place, const T &value) { new (place) T(value); }
    void destroy(T *place) { place->~T(); }
};
template <class T, class U, cIGZAllocatorService_006D42B0 *&service> inline bool operator==(const ServiceAllocator_006D42B0<T, service> &, const ServiceAllocator_006D42B0<U, service> &) { return true; }
template <class T, class U, cIGZAllocatorService_006D42B0 *&service> inline bool operator!=(const ServiceAllocator_006D42B0<T, service> &, const ServiceAllocator_006D42B0<U, service> &) { return false; }
class cIGZUnknown_006D42B0 {
public:
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};
struct SC4CellRect { int left, top, right, bottom; };
struct cS3DVector3 { float x, y, z; };
class cISC4Occupant : public cIGZUnknown_006D42B0 {
public:
    virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0();
    virtual void *AsPropertyHolder();                // +0x18
    virtual unsigned int GetType();                  // +0x1c
    virtual void vfn_0x20_006D42B0();
    virtual void SetPosition(const cS3DVector3 *position);   // +0x24
};
class cISC4LotOccupant_006D42B0 : public cIGZUnknown_006D42B0 {
public:
    virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0(); virtual void vfn_0x20_006D42B0(); virtual void vfn_0x24_006D42B0(); virtual void vfn_0x28_006D42B0(); virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0();
    virtual bool IsNeighborConnection();             // +0x34
};
class cIGZMessage2Standard {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0();
    virtual unsigned int GetType();                  // +0x10
    virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0(); virtual void vfn_0x20_006D42B0();
    virtual unsigned int GetData1();                 // +0x24
    virtual cISC4Occupant *GetVoid1();               // +0x28
    virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0(); virtual void vfn_0x34_006D42B0();
    virtual unsigned int GetData2();                 // +0x38
};
class cISC4NeighborConnection_006D42B0 {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0();
    virtual int GetType();                 // +0x14
    virtual void GetConnectionCell(int &x, int &z);            // +0x18
};
class cISC4City_006D42B0 {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0(); virtual void vfn_0x20_006D42B0(); virtual void vfn_0x24_006D42B0(); virtual void vfn_0x28_006D42B0(); virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0(); virtual void vfn_0x34_006D42B0(); virtual void vfn_0x38_006D42B0(); virtual void vfn_0x3C_006D42B0(); virtual void vfn_0x40_006D42B0(); virtual void vfn_0x44_006D42B0(); virtual void vfn_0x48_006D42B0(); virtual void vfn_0x4C_006D42B0(); virtual void vfn_0x50_006D42B0(); virtual void vfn_0x54_006D42B0(); virtual void vfn_0x58_006D42B0(); virtual void vfn_0x5C_006D42B0(); virtual void vfn_0x60_006D42B0(); virtual void vfn_0x64_006D42B0(); virtual void vfn_0x68_006D42B0(); virtual void vfn_0x6C_006D42B0(); virtual void vfn_0x70_006D42B0(); virtual void vfn_0x74_006D42B0(); virtual void vfn_0x78_006D42B0(); virtual void vfn_0x7C_006D42B0(); virtual void vfn_0x80_006D42B0(); virtual void vfn_0x84_006D42B0(); virtual void vfn_0x88_006D42B0(); virtual void vfn_0x8C_006D42B0(); virtual void vfn_0x90_006D42B0(); virtual void vfn_0x94_006D42B0(); virtual void vfn_0x98_006D42B0(); virtual void vfn_0x9C_006D42B0(); virtual void vfn_0xA0_006D42B0(); virtual void vfn_0xA4_006D42B0(); virtual void vfn_0xA8_006D42B0(); virtual void vfn_0xAC_006D42B0(); virtual void vfn_0xB0_006D42B0(); virtual void vfn_0xB4_006D42B0(); virtual void vfn_0xB8_006D42B0(); virtual void vfn_0xBC_006D42B0(); virtual void vfn_0xC0_006D42B0(); virtual void vfn_0xC4_006D42B0(); virtual void vfn_0xC8_006D42B0(); virtual void vfn_0xCC_006D42B0(); virtual void vfn_0xD0_006D42B0(); virtual void vfn_0xD4_006D42B0(); virtual void vfn_0xD8_006D42B0(); virtual void vfn_0xDC_006D42B0(); virtual void vfn_0xE0_006D42B0(); virtual void vfn_0xE4_006D42B0(); virtual void vfn_0xE8_006D42B0(); virtual void vfn_0xEC_006D42B0(); virtual void vfn_0xF0_006D42B0(); virtual void vfn_0xF4_006D42B0(); virtual void vfn_0xF8_006D42B0(); virtual void vfn_0xFC_006D42B0(); virtual void vfn_0x100_006D42B0(); virtual void vfn_0x104_006D42B0(); virtual void vfn_0x108_006D42B0(); virtual void vfn_0x10C_006D42B0(); virtual void vfn_0x110_006D42B0(); virtual void vfn_0x114_006D42B0(); virtual void vfn_0x118_006D42B0(); virtual void vfn_0x11C_006D42B0(); virtual void vfn_0x120_006D42B0(); virtual void vfn_0x124_006D42B0(); virtual void vfn_0x128_006D42B0(); virtual void vfn_0x12C_006D42B0(); virtual void vfn_0x130_006D42B0(); virtual void vfn_0x134_006D42B0(); virtual void vfn_0x138_006D42B0(); virtual void vfn_0x13C_006D42B0(); virtual void vfn_0x140_006D42B0(); virtual void vfn_0x144_006D42B0(); virtual void vfn_0x148_006D42B0(); virtual void vfn_0x14C_006D42B0(); virtual void vfn_0x150_006D42B0(); virtual void vfn_0x154_006D42B0(); virtual void vfn_0x158_006D42B0(); virtual void vfn_0x15C_006D42B0(); virtual void vfn_0x160_006D42B0(); virtual void vfn_0x164_006D42B0(); virtual void vfn_0x168_006D42B0(); virtual void vfn_0x16C_006D42B0(); virtual void vfn_0x170_006D42B0();
    virtual int CellCountX();                     // +0x174
    virtual int CellCountZ();                     // +0x178
    virtual void vfn_0x17C_006D42B0(); virtual void vfn_0x180_006D42B0();
    virtual void CellCenterToPosition(int x, int z, float *worldX, float *worldZ);   // +0x184
};
class cISTETerrain {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0(); virtual void vfn_0x20_006D42B0(); virtual void vfn_0x24_006D42B0(); virtual void vfn_0x28_006D42B0(); virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0(); virtual void vfn_0x34_006D42B0(); virtual void vfn_0x38_006D42B0(); virtual void vfn_0x3C_006D42B0(); virtual void vfn_0x40_006D42B0(); virtual void vfn_0x44_006D42B0();
    virtual float GetMaxSurfaceLevel(int x, int z);       // +0x48
};
typedef std::list<cISC4Occupant *, ServiceAllocator_006D42B0<cISC4Occupant *, DAT_00b207e4> > OccupantList;
class cISC4RegionalCity_006D42B0;
class cNeighborDealSet_006D42B0 { public: void Clear(); char data[0x18]; };   // 00421660
class cISC4RegionalCity_006D42B0 : public cIGZUnknown_006D42B0 {
public:
    virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0(); virtual void vfn_0x20_006D42B0(); virtual void vfn_0x24_006D42B0(); virtual void vfn_0x28_006D42B0(); virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0(); virtual void vfn_0x34_006D42B0(); virtual void vfn_0x38_006D42B0(); virtual void vfn_0x3C_006D42B0(); virtual void vfn_0x40_006D42B0(); virtual void vfn_0x44_006D42B0(); virtual void vfn_0x48_006D42B0(); virtual void vfn_0x4C_006D42B0(); virtual void vfn_0x50_006D42B0(); virtual void vfn_0x54_006D42B0(); virtual void vfn_0x58_006D42B0(); virtual void vfn_0x5C_006D42B0(); virtual void vfn_0x60_006D42B0(); virtual void vfn_0x64_006D42B0(); virtual void vfn_0x68_006D42B0(); virtual void vfn_0x6C_006D42B0(); virtual void vfn_0x70_006D42B0(); virtual void vfn_0x74_006D42B0(); virtual void vfn_0x78_006D42B0(); virtual void vfn_0x7C_006D42B0(); virtual void vfn_0x80_006D42B0(); virtual void vfn_0x84_006D42B0(); virtual void vfn_0x88_006D42B0(); virtual void vfn_0x8C_006D42B0(); virtual void vfn_0x90_006D42B0(); virtual void vfn_0x94_006D42B0(); virtual void vfn_0x98_006D42B0(); virtual void vfn_0x9C_006D42B0(); virtual void vfn_0xA0_006D42B0(); virtual void vfn_0xA4_006D42B0(); virtual void vfn_0xA8_006D42B0(); virtual void vfn_0xAC_006D42B0(); virtual void vfn_0xB0_006D42B0(); virtual void vfn_0xB4_006D42B0(); virtual void vfn_0xB8_006D42B0(); virtual void vfn_0xBC_006D42B0(); virtual void vfn_0xC0_006D42B0(); virtual void vfn_0xC4_006D42B0(); virtual void vfn_0xC8_006D42B0(); virtual void vfn_0xCC_006D42B0(); virtual void vfn_0xD0_006D42B0(); virtual void vfn_0xD4_006D42B0(); virtual void vfn_0xD8_006D42B0(); virtual void vfn_0xDC_006D42B0(); virtual void vfn_0xE0_006D42B0(); virtual void vfn_0xE4_006D42B0(); virtual void vfn_0xE8_006D42B0(); virtual void vfn_0xEC_006D42B0(); virtual void vfn_0xF0_006D42B0(); virtual void vfn_0xF4_006D42B0(); virtual void vfn_0xF8_006D42B0(); virtual void vfn_0xFC_006D42B0(); virtual void vfn_0x100_006D42B0(); virtual void vfn_0x104_006D42B0(); virtual void vfn_0x108_006D42B0(); virtual void vfn_0x10C_006D42B0(); virtual void vfn_0x110_006D42B0();
    virtual void SetLocalDeals(cNeighborDealSet_006D42B0 &deals);   // +0x114
    virtual void vfn_0x118_006D42B0();
    virtual void UpdateImportExport();              // +0x11c
};
class cISC4App_006D42B0 {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0(); virtual void vfn_0x20_006D42B0(); virtual void vfn_0x24_006D42B0(); virtual void vfn_0x28_006D42B0(); virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0(); virtual void vfn_0x34_006D42B0(); virtual void vfn_0x38_006D42B0(); virtual void vfn_0x3C_006D42B0(); virtual void vfn_0x40_006D42B0(); virtual void vfn_0x44_006D42B0(); virtual void vfn_0x48_006D42B0(); virtual void vfn_0x4C_006D42B0(); virtual void vfn_0x50_006D42B0(); virtual void vfn_0x54_006D42B0(); virtual void vfn_0x58_006D42B0(); virtual void vfn_0x5C_006D42B0(); virtual void vfn_0x60_006D42B0(); virtual void vfn_0x64_006D42B0(); virtual void vfn_0x68_006D42B0(); virtual void vfn_0x6C_006D42B0(); virtual void vfn_0x70_006D42B0(); virtual void vfn_0x74_006D42B0(); virtual void vfn_0x78_006D42B0(); virtual void vfn_0x7C_006D42B0(); virtual void vfn_0x80_006D42B0(); virtual void vfn_0x84_006D42B0(); virtual void vfn_0x88_006D42B0(); virtual void vfn_0x8C_006D42B0();
    virtual cISC4RegionalCity_006D42B0 *GetRegionalCity();   // +0x90
};
typedef std::list<cRZAutoRefCount<cISC4RegionalCity_006D42B0>, ServiceAllocator_006D42B0<cRZAutoRefCount<cISC4RegionalCity_006D42B0>, DAT_00b207e0> > CityList;
class cISC4PropManager_006D42B0 {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0(); virtual void vfn_0x20_006D42B0(); virtual void vfn_0x24_006D42B0(); virtual void vfn_0x28_006D42B0(); virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0(); virtual void vfn_0x34_006D42B0(); virtual void vfn_0x38_006D42B0(); virtual void vfn_0x3C_006D42B0(); virtual void vfn_0x40_006D42B0(); virtual void vfn_0x44_006D42B0();
    virtual void GetCityProps(OccupantList &occupants, const SC4CellRect *cells);   // +0x48
};
class cISC4OccupantManager_006D42B0 {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0(); virtual void vfn_0x20_006D42B0(); virtual void vfn_0x24_006D42B0(); virtual void vfn_0x28_006D42B0(); virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0(); virtual void vfn_0x34_006D42B0(); virtual void vfn_0x38_006D42B0(); virtual void vfn_0x3C_006D42B0(); virtual void vfn_0x40_006D42B0(); virtual void vfn_0x44_006D42B0(); virtual void vfn_0x48_006D42B0(); virtual void vfn_0x4C_006D42B0(); virtual void vfn_0x50_006D42B0(); virtual void vfn_0x54_006D42B0(); virtual void vfn_0x58_006D42B0(); virtual void vfn_0x5C_006D42B0();
    virtual void MoveOccupant(cISC4Occupant *occupant, int flags);   // +0x60
    virtual void vfn_0x64_006D42B0(); virtual void vfn_0x68_006D42B0(); virtual void vfn_0x6C_006D42B0(); virtual void vfn_0x70_006D42B0(); virtual void vfn_0x74_006D42B0(); virtual void vfn_0x78_006D42B0(); virtual void vfn_0x7C_006D42B0(); virtual void vfn_0x80_006D42B0(); virtual void vfn_0x84_006D42B0(); virtual void vfn_0x88_006D42B0(); virtual void vfn_0x8C_006D42B0(); virtual void vfn_0x90_006D42B0(); virtual void vfn_0x94_006D42B0(); virtual void vfn_0x98_006D42B0(); virtual void vfn_0x9C_006D42B0(); virtual void vfn_0xA0_006D42B0(); virtual void vfn_0xA4_006D42B0(); virtual void vfn_0xA8_006D42B0(); virtual void vfn_0xAC_006D42B0(); virtual void vfn_0xB0_006D42B0(); virtual void vfn_0xB4_006D42B0(); virtual void vfn_0xB8_006D42B0(); virtual void vfn_0xBC_006D42B0();
    virtual void ReleaseOccupantList(OccupantList &occupants);   // +0xc0
};
extern cISTETerrain *DAT_00b43cf4;
extern cISC4PropManager_006D42B0 *DAT_00b43d10;
extern cISC4OccupantManager_006D42B0 *DAT_00b43d0c;
extern cISC4App_006D42B0 *DAT_00b43c94;
bool GetPropertyValue(void *properties, unsigned int id, bool &value);   // 005FD390
class cISC4NeighborsSimulator_006D42B0 {
public:
    virtual void vfn_0x00_006D42B0(); virtual void vfn_0x04_006D42B0(); virtual void vfn_0x08_006D42B0(); virtual void vfn_0x0C_006D42B0(); virtual void vfn_0x10_006D42B0(); virtual void vfn_0x14_006D42B0(); virtual void vfn_0x18_006D42B0(); virtual void vfn_0x1C_006D42B0();
    virtual void DeleteOccupantConnection(cISC4Occupant *occupant);   // +0x20
    virtual void vfn_0x24_006D42B0(); virtual void vfn_0x28_006D42B0(); virtual void vfn_0x2C_006D42B0(); virtual void vfn_0x30_006D42B0(); virtual void vfn_0x34_006D42B0(); virtual void vfn_0x38_006D42B0(); virtual void vfn_0x3C_006D42B0(); virtual void vfn_0x40_006D42B0(); virtual void vfn_0x44_006D42B0(); virtual void vfn_0x48_006D42B0(); virtual void vfn_0x4C_006D42B0();
    virtual void GetAdjacentCities(CityList &cities, int flags);   // +0x50
};
class cIGZMessageTarget2_006D42B0 {
public:
    virtual void vfn_0x00b_006D42B0(); virtual void vfn_0x04b_006D42B0(); virtual void vfn_0x08b_006D42B0();
    virtual bool DoMessage(cIGZMessage2Standard *message);   // +0x0c
    int refCount;
};
class cSC4NeighborsSimulator : public cISC4NeighborsSimulator_006D42B0, public cIGZMessageTarget2_006D42B0 {
public:
    virtual bool DoMessage(cIGZMessage2Standard *message);
    void DoTerrainChanged(const SC4CellRect *cells);   // 006D0BE0
    // codegen-only: __forceinline; the original expands this body here with its own this pointer (inferred helper)
    __forceinline void SendDealsToCities()
    {
        CityList cities;
        GetAdjacentCities(cities, 0);
        cISC4RegionalCity_006D42B0 *currentCity = DAT_00b43c94->GetRegionalCity();
        while (!cities.empty())
        {
            cISC4RegionalCity_006D42B0 *neighbor = cities.back();
            if (neighbor)
            {
                neighbor->SetLocalDeals(deals);
                neighbor->UpdateImportExport();
            }
            cities.pop_back();
        }
        currentCity->SetLocalDeals(deals);
        currentCity->UpdateImportExport();
        incomeChanged = false;
        expenseChanged = false;
    }
    void SimulateDeals();                            // 006D0E50
    void UpdateDeals(bool income, bool expense);     // 006D0A40
    bool dealsDirty;                                 // +0x0c
    char pad_0x0d[7];
    cISC4City_006D42B0 *city;                        // +0x14
    int unknown_0x18;
    std::list<cISC4NeighborConnection_006D42B0 *, ServiceAllocator_006D42B0<cISC4NeighborConnection_006D42B0 *, DAT_00b207e4> > connections;   // +0x1c
    cNeighborDealSet_006D42B0 deals;                 // +0x20
    char pad_0x38[4];
    bool incomeChanged;                              // +0x3c
    bool expenseChanged;                             // +0x3d
};
#pragma code_seg(".text$006D0BE0")
// Moves the props of the neighbor connections in the changed cells to the new terrain height.
void cSC4NeighborsSimulator::DoTerrainChanged(const SC4CellRect *cells)
{
    int lastX = city->CellCountX() - 1;
    int lastZ = city->CellCountZ() - 1;
    for (std::list<cISC4NeighborConnection_006D42B0 *, ServiceAllocator_006D42B0<cISC4NeighborConnection_006D42B0 *, DAT_00b207e4> >::iterator it = connections.begin(); it != connections.end(); ++it)
    {
        cISC4NeighborConnection_006D42B0 *connection = *it;
        int x, z;
        connection->GetConnectionCell(x, z);
        if (x < 0)
            x = 0;
        else if (x > lastX)
            x = lastX;
        if (z < 0)
            z = 0;
        else if (z > lastZ)
            z = lastZ;
        if (x >= cells->left && z >= cells->top && x <= cells->right && z <= cells->bottom)
        {
            cS3DVector3 position;
            city->CellCenterToPosition(x, z, &position.x, &position.z);
            position.y = DAT_00b43cf4->GetMaxSurfaceLevel(x, z);
            int type = connection->GetType();
            if (type == 3 || type == 7 || type == 11)
                position.y += 15.5f;
            OccupantList occupants;
            SC4CellRect cell;
            cell.left = x;
            cell.top = z;
            cell.right = x;
            cell.bottom = z;
            DAT_00b43d10->GetCityProps(occupants, &cell);
            for (OccupantList::iterator occupant = occupants.begin(); occupant != occupants.end(); ++occupant)
            {
                cISC4Occupant *prop = *occupant;
                bool isConnectionProp = false;
                GetPropertyValue(prop->AsPropertyHolder(), 0xcaa46595, isConnectionProp);
                if (isConnectionProp)
                {
                    prop->SetPosition(&position);
                    DAT_00b43d0c->MoveOccupant(prop, 1);
                }
            }
            DAT_00b43d0c->ReleaseOccupantList(occupants);
        }
    }
}
#pragma code_seg()
#pragma code_seg(".text$006D42B0")
bool cSC4NeighborsSimulator::DoMessage(cIGZMessage2Standard *message)
{
    switch (message->GetType())
    {
    case 0x278e6003:
        {
            unsigned int columns = message->GetData1();   // first and last vertex, packed
            unsigned int rows = message->GetData2();
            SC4CellRect cells;
            cells.left = static_cast<int>(columns >> 16) - 1;
            cells.top = static_cast<int>(rows >> 16) - 1;
            cells.right = static_cast<unsigned short>(columns);
            cells.bottom = static_cast<unsigned short>(rows);
            int lastX = city->CellCountX() - 1;
            int lastZ = city->CellCountZ() - 1;
            if (cells.left < 0)
                cells.left = 0;
            if (cells.right > lastX)
                cells.right = lastX;
            if (cells.top < 0)
                cells.top = 0;
            if (cells.bottom > lastZ)
                cells.bottom = lastZ;
            DoTerrainChanged(&cells);
        }
        return true;
    case 0x66956816:
        SimulateDeals();
        return true;
    case 0x66956810:
        return true;
    case 0x26d31ec4:
    case 0x26d31ec5:
        {
            deals.Clear();
            SendDealsToCities();
        }
        return true;
    case 0x66956814:
    case 0x6695681a:
        UpdateDeals(incomeChanged, expenseChanged);
        return true;
    case 0x6ac284f3:
        dealsDirty = true;
        return true;
    case 0x99ef1143:
        {
            cISC4Occupant *occupant = message->GetVoid1();
            if (occupant->GetType() == 0x2890d4de)
            {
                cRZAutoRefCount<cISC4LotOccupant_006D42B0> lotOccupant;
                occupant->QueryInterface(0xa8c86142, lotOccupant.AsPPVoid());
                if (!lotOccupant->IsNeighborConnection())
                    DeleteOccupantConnection(occupant);
            }
        }
        return true;
    case 0xea418d8f:
        {
            unsigned int kind = message->GetData1();
            if (kind != 0 && kind != 8)
                incomeChanged = true;
            else
                expenseChanged = true;
            SimulateDeals();
        }
        return true;
    case 0xaa7a014d:
        {
            cISC4Occupant *occupant = message->GetVoid1();
            DeleteOccupantConnection(occupant);
        }
        return true;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4NeighborsSimulator/PRM_006D0BE0_M.cpp
// merge-vas: 006D42B0
