#include <list>
#include <vector>
#include <deque>
#include <stddef.h>
#include <new>

struct cIGZFramework {
    virtual void vfn_0x00_004A1360(); virtual void vfn_0x04_004A1360(); virtual void vfn_0x08_004A1360(); virtual void vfn_0x0c_004A1360(); virtual void vfn_0x10_004A1360();
    virtual int GetSystemService(unsigned clsid, unsigned iid, void *out);
};
struct cIGZAllocatorService_004A1360 {
    virtual void vfn_0x00_004A1360(); virtual void vfn_0x04_004A1360(); virtual void vfn_0x08_004A1360();
    virtual void *Allocate(int n);
    virtual void Deallocate(void *p);
};
struct AllocHold_004A1360 { cIGZAllocatorService_004A1360 *p; ~AllocHold_004A1360(); };   // 0x411870
cIGZFramework *__cdecl RZGetFramework();
extern cIGZAllocatorService_004A1360 *DAT_00b207e4_004A1360;

#define GZALLOC_004A1360(NAME, GLOBAL) \
template <class T> class NAME \
{ \
public: \
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer; \
    typedef T &reference; typedef const T &const_reference; \
    typedef size_t size_type; typedef ptrdiff_t difference_type; \
    template <class U> struct rebind { typedef NAME<U> other; }; \
    NAME() {} \
    NAME(const NAME &) {} \
    template <class U> NAME(const NAME<U> &) {} \
    pointer address(reference x) const { return &x; } \
    const_pointer address(const_reference x) const { return &x; } \
    static cIGZAllocatorService_004A1360 *Service_004A1360() { \
        if (GLOBAL == 0) { \
            AllocHold_004A1360 loc; \
            loc.p = GLOBAL; \
            cIGZFramework *fw = RZGetFramework(); \
            if (fw != 0) \
                fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &loc); \
            GLOBAL = loc.p; \
        } \
        return GLOBAL; \
    } \
    T *allocate(size_type n, const void * = 0) { return (T *)Service_004A1360()->Allocate(n * sizeof(T)); } \
    void deallocate(T *p, size_type) { Service_004A1360()->Deallocate(p); } \
    size_type max_size() const { return 0x0fffffff; } \
    void construct(T *p, const T &v) { new (p) T(v); } \
    void destroy(T *p) { p->~T(); } \
}; \
template <class T, class U> inline bool operator==(const NAME<T> &, const NAME<U> &) { return true; } \
template <class T, class U> inline bool operator!=(const NAME<T> &, const NAME<U> &) { return false; }

GZALLOC_004A1360(ListAlloc, DAT_00b207e4_004A1360)

struct Vec3_004A1360 { float x, y, z; };
struct cISC4Occupant_004A1360 {
    virtual void vfn_0x00_004A1360(); virtual void AddRef(); virtual void Release(); virtual void vfn_0x0c_004A1360();
    virtual void vfn_0x10_004A1360(); virtual void vfn_0x14_004A1360(); virtual void vfn_0x18_004A1360(); virtual void vfn_0x1c_004A1360();
    virtual void vfn_0x20_004A1360(); virtual void vfn_0x24_004A1360();
    virtual void GetBoundingBox_004A1360(Vec3_004A1360 *lo, Vec3_004A1360 *hi);
};
struct cISC4OccupantFilter_004A1360 {
    virtual void vfn_0x00_004A1360(); virtual void vfn_0x04_004A1360(); virtual void vfn_0x08_004A1360();
    virtual bool IsOccupantIncluded(cISC4Occupant_004A1360 *occupant);
};
struct cRZCriticalSection { virtual void vfn_0x00_004A1360(); virtual void Lock(); virtual void Unlock(); };
typedef bool (__cdecl *OccupantCallback)(cISC4Occupant_004A1360 *occupant, void *context);
typedef std::list<unsigned> Cell_004A1360;
typedef std::list<cISC4Occupant_004A1360 *, ListAlloc<cISC4Occupant_004A1360 *> > OccupantList_004A1360;
// Set of occupants already seen during a multi-cell walk (constructor 0x49fa80).
struct VisitedSet_004A1360 {
    struct Entry_004A1360 { Entry_004A1360 *next; unsigned key; };
    int bucketCount;
    int size;
    std::vector<unsigned> keys;
    std::vector<Entry_004A1360 *> buckets;
    std::deque<Entry_004A1360> entries;
    std::deque<Entry_004A1360>::iterator freeEntry;
    VisitedSet_004A1360();
    bool Insert(cISC4Occupant_004A1360 *occupant);   // 0x4a03b0
};
// TODO(layout): the middle word is not read here
struct CellPos_004A1360 { int x, field_0x4, z; };
inline void ClampCell_004A1360(int &x, int &z)
{
    if (x < 0) x = 0;
    if (z < 0) z = 0;
    if (x >= 0xc0) x = 0xbf;
    if (z >= 0xc0) z = 0xbf;
}
struct LockHold_004A1360 {
    cRZCriticalSection *section;
    LockHold_004A1360(cRZCriticalSection *s) : section(s) { section->Lock(); }
    ~LockHold_004A1360() { section->Unlock(); }
};
// TODO(layout): only the members this function touches are known
struct cSC4OccupantManager_004A1360 {
    virtual void vfn_0x00_004A1360(); virtual void vfn_0x04_004A1360(); virtual void vfn_0x08_004A1360(); virtual void vfn_0x0c_004A1360();
    virtual void vfn_0x10_004A1360(); virtual void vfn_0x14_004A1360(); virtual void vfn_0x18_004A1360(); virtual void vfn_0x1c_004A1360();
    virtual void vfn_0x20_004A1360(); virtual void vfn_0x24_004A1360(); virtual void vfn_0x28_004A1360(); virtual void vfn_0x2c_004A1360();
    virtual void vfn_0x30_004A1360(); virtual void vfn_0x34_004A1360(); virtual void vfn_0x38_004A1360();
    virtual void PositionToWorldCell_004A1360(float x, float z, int *cellX, int *cellZ);
    char pad_0x04[8];
    bool initialized;       // +0x0c
    char pad_0x0d[7];
    cRZCriticalSection lock;    // +0x14
    char pad_0x18[0xc];
    int cellCountX;         // +0x24
    int cellCountZ;         // +0x28
    char pad_0x2c[0xc];
    std::vector<std::vector<Cell_004A1360 *> > cells;    // +0x38
    bool ForEachOccupantInCells(OccupantCallback callback, void *context, const CellPos_004A1360 *minCell, const CellPos_004A1360 *maxCell, cISC4OccupantFilter_004A1360 *filter);
};
#pragma code_seg(".text$004A1360")
bool cSC4OccupantManager_004A1360::ForEachOccupantInCells(OccupantCallback callback, void *context, const CellPos_004A1360 *minCell, const CellPos_004A1360 *maxCell, cISC4OccupantFilter_004A1360 *filter)
{
    LockHold_004A1360 hold(&lock);
    if (initialized) {
        int x0, z0, x1, z1;
        if (minCell) {
            x0 = minCell->x;
            z0 = minCell->z;
            ClampCell_004A1360(x0, z0);
        } else {
            x0 = 0x40;
            z0 = 0x40;
        }
        if (maxCell) {
            x1 = maxCell->x;
            z1 = maxCell->z;
            ClampCell_004A1360(x1, z1);
        } else {
            x1 = cellCountX + 0x3f;
            z1 = cellCountZ + 0x3f;
        }
        if (x0 == x1 && z0 == z1) {
            OccupantList_004A1360 found;
            bool keepGoing = true;
            lock.Lock();
            Cell_004A1360 *cell = cells[x0][z0];
            if (cell) {
                Cell_004A1360::iterator end = cell->end();
                for (Cell_004A1360::iterator it = cell->begin(); it != end;) {
                    cISC4Occupant_004A1360 *occupant = (cISC4Occupant_004A1360 *)(*it++ & ~1u);
                    if (filter && !filter->IsOccupantIncluded(occupant))
                        continue;
                    occupant->AddRef();
                    found.push_back(occupant);
                }
            }
            lock.Unlock();
            for (OccupantList_004A1360::iterator f = found.begin(); f != found.end(); ++f) {
                cISC4Occupant_004A1360 *occupant = *f;
                if (keepGoing && !callback(occupant, context))
                    keepGoing = false;
                occupant->Release();
            }
        } else {
            VisitedSet_004A1360 visited;
            OccupantList_004A1360 found;
            bool keepGoing = true;
            for (int x = x0; x <= x1; ++x) {
                for (int z = z0; z <= z1; ++z) {
                    lock.Lock();
                    Cell_004A1360 *cell = cells[x][z];
                    if (cell) {
                        Cell_004A1360::iterator end = cell->end();
                        for (Cell_004A1360::iterator it = cell->begin(); it != end;) {
                            unsigned entry = *it++;
                            bool firstVisit = entry & 1;
                            cISC4Occupant_004A1360 *occupant = (cISC4Occupant_004A1360 *)(entry & ~1u);
                            if (!firstVisit)
                                firstVisit = visited.Insert(occupant);
                            if (!firstVisit)
                                continue;
                            if (filter && !filter->IsOccupantIncluded(occupant))
                                continue;
                            occupant->AddRef();
                            found.push_back(occupant);
                        }
                    }
                    lock.Unlock();
                    for (OccupantList_004A1360::iterator f = found.begin(); f != found.end(); ++f) {
                        cISC4Occupant_004A1360 *occupant = *f;
                        if (keepGoing && !callback(occupant, context))
                            keepGoing = false;
                        occupant->Release();
                    }
                    found.clear();
                    if (!keepGoing)
                        goto done;
                }
            }
        }
    }
done:
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
