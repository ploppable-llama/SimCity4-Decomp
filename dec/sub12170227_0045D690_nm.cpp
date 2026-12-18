#include <vector>
#include <list>
#include <hash_set>
#include <stddef.h>
#include <new>

class cRZRandom
{
public:
    cRZRandom(unsigned long startSeed);                 // 0x00913A5C
    unsigned long RandomUint32Uniform(unsigned long n); // 0x009136B1
protected:
    unsigned long integerSeed;
    unsigned long doubleSeed;
    int hasSavedGaussianNoise;
    double savedGaussianNoise;
};

struct cS3DVector3
{
    float x, y, z;
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
};
extern float DAT_00b214f4;

struct cLotPoint { long x, z; cLotPoint() {} cLotPoint(long a, long b) : x(a), z(b) {} };
struct cLotBounds { long x0, z0, x1, z1; };

struct cPropElement             // 0x34 bytes
{
    unsigned char type;
    unsigned char flags;
    char pad_0x02[0x22];
    unsigned long id;           // +0x24
    char pad_0x28[0x0c];
};

struct cISC4Occupant
{
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual unsigned long GetType();                    // +0x1c
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual bool GetElementId(unsigned long *id);       // +0x6c
};

struct cIGZAllocatorService
{
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void *Allocate(unsigned long size);         // 0x0c
    virtual void Deallocate(void *p);                   // 0x10
};
struct cIGZFramework
{
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned long srvid, unsigned long iid, void *out); // 0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorServiceHolder
{
    cIGZAllocatorService *p;
    ~cAllocatorServiceHolder();
};
extern cIGZAllocatorService *DAT_00b207e4;

template <class T> class cGZAllocatorServiceSTLAllocator
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocatorServiceSTLAllocator<U> other; };
    cGZAllocatorServiceSTLAllocator() {}
    cGZAllocatorServiceSTLAllocator(const cGZAllocatorServiceSTLAllocator &) {}
    template <class U> cGZAllocatorServiceSTLAllocator(const cGZAllocatorServiceSTLAllocator<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    static void Init()
    {
        if (DAT_00b207e4 == 0) {
            cAllocatorServiceHolder holder;
            holder.p = DAT_00b207e4;
            cIGZFramework *fw = RZGetFramework();
            if (fw != 0)
                fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &holder);
            DAT_00b207e4 = holder.p;
        }
    }
    T *allocate(size_type n, const void * = 0)
    {
        Init();
        return (T *)DAT_00b207e4->Allocate(n * sizeof(T));
    }
    void deallocate(T *p, size_type) { Init(); DAT_00b207e4->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocatorServiceSTLAllocator<T> &, const cGZAllocatorServiceSTLAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocatorServiceSTLAllocator<T> &, const cGZAllocatorServiceSTLAllocator<U> &) { return false; }
typedef std::list<cISC4Occupant *, cGZAllocatorServiceSTLAllocator<cISC4Occupant *> > tOccupantList;

struct cISC4LotConfiguration
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual std::vector<cPropElement> *GetElements();   // +0x5c
};

struct cISC4Lot
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual cISC4LotConfiguration *GetConfiguration();  // +0x24
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void GetBoundingRect(cLotBounds *out);      // +0x38
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void GetOccupants(tOccupantList *out);       // +0xc4
};

struct cLotListIterator;
struct cLotIteratorList : std::list<cLotListIterator *>
{
    void remove(cLotListIterator *const &it);   // 0x00809580
};
struct cLotList
{
    std::list<cISC4Lot *> lots;
    cLotIteratorList iterators;
};
struct cLotListIterator
{
    std::list<cISC4Lot *>::iterator cur;
    cLotList *owner;
    bool HasMore() const { return owner && cur != owner->lots.end(); }
    cISC4Lot *Next() { return *cur++; }
    void Detach() { if (owner) owner->iterators.remove(this); }
};
void __cdecl DeleteLotListIterator(cLotListIterator *it);  // 0x005E5620

struct cISC4LotManager
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual cLotListIterator *GetLotIterator();          // +0x3c
};

typedef bool (__cdecl *OccupantFilter)(cISC4Occupant *occ, void *data);
bool __cdecl FUN_0045d5e0(cISC4Occupant *occ, void *data);
void __cdecl FUN_0045d310(void *data);

struct cISC4OccupantManager
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4();
    virtual void IterateOccupants(OccupantFilter filter, void *data, cLotPoint *min, cLotPoint *max, int flags);  // +0xb8
};

struct cISC4PropOccupant
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void SetElementId(unsigned long id);         // +0x70
};

struct cISC4PropManager
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual cISC4PropOccupant *CreateProp(unsigned long id, cS3DVector3 *pos, int orientation);  // +0x68
    virtual void vfn_0x6c(); virtual void vfn_0x70();
    virtual void RemoveProp(cISC4Occupant *occ);        // +0x74
};

struct cISC4FloraManager
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual cISC4PropOccupant *CreateFlora(unsigned long id, cS3DVector3 *pos, int flags);  // +0x44
    virtual void vfn_0x48();
    virtual void RemoveFlora(cISC4Occupant *occ, int flags);  // +0x4c
};

struct cISC4LotDeveloper
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void GetElementChoices(cPropElement *e, std::vector<unsigned long> *ids);  // +0x6c
};

struct cISC4LotPlacer
{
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
    virtual void GetElementPosition(cISC4Lot *lot, cISC4LotConfiguration *config, cPropElement *e, cS3DVector3 *pos, int *orientation);  // +0x9c
};

struct cISC4City
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual cISC4LotManager *GetLotManager();            // +0x84
    virtual cISC4OccupantManager *GetOccupantManager();  // +0x88
    virtual cISC4PropManager *GetPropManager();          // +0x8c
    virtual void vfn_0x90();
    virtual cISC4LotDeveloper *GetLotDeveloper();        // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
    virtual cISC4FloraManager *GetFloraManager();        // +0xec
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
    virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
    virtual cISC4LotPlacer *GetLotPlacer();               // +0x13c
};
extern cISC4City *DAT_00b43cec;

struct cIGZMessageServer
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void AddCallback(void (__cdecl *fn)(void *), void *data);  // +0x2c
};
extern cIGZMessageServer *DAT_00b43d58;

#pragma code_seg(".text$0045D690")
void FUN_0045d690()
{
    cISC4LotManager *lotManager = DAT_00b43cec->GetLotManager();
    cISC4OccupantManager *occupantManager = DAT_00b43cec->GetOccupantManager();
    cISC4FloraManager *floraManager = DAT_00b43cec->GetFloraManager();
    cISC4PropManager *propManager = DAT_00b43cec->GetPropManager();
    cISC4LotPlacer *placer = DAT_00b43cec->GetLotPlacer();
    cLotListIterator *self;
    cLotListIterator *it = lotManager->GetLotIterator();
    if (!it)
        return;
    while (it->HasMore())
    {
        cISC4Lot *lot = *it->cur++;
        cISC4LotConfiguration *config = lot->GetConfiguration();
        if (!config)
            continue;
        std::vector<cPropElement> *elements = config->GetElements();
        std::vector<cPropElement>::iterator end = elements->end();
        std::hash_set<unsigned long> ids(100);
        ids.resize(elements->size());
        for (std::vector<cPropElement>::iterator e = elements->begin(); e != end; ++e)
        {
            switch (e->type)
            {
            case 1:
            case 4:
                ids.insert(e->id);
                break;
            }
        }
        tOccupantList occupants;
        lot->GetOccupants(&occupants);
        tOccupantList::iterator occEnd = occupants.end();
        for (tOccupantList::iterator o = occupants.begin(); o != occEnd; ++o)
        {
            cISC4Occupant *occ = *o;
            switch (occ->GetType())
            {
            case 0x74758926:
            {
                unsigned long floraId;
                if (occ->GetElementId(&floraId) && ids.find(floraId) == ids.end())
                    DAT_00b43cec->GetFloraManager()->RemoveFlora(occ, 0);
                break;
            }
            case 0xa823821e:
            {
                unsigned long propId;
                if (occ->GetElementId(&propId) && ids.find(propId) == ids.end())
                    DAT_00b43cec->GetPropManager()->RemoveProp(occ);
                break;
            }
            }
            occ->Release();
        }
    }
    cLotList *owner = it->owner;
    if (owner)
    {
        self = it;
        owner->iterators.remove(self);
    }
    DeleteLotListIterator(it);
    DAT_00b43d58->AddCallback(FUN_0045d310, DAT_00b43d58);
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0045D690
