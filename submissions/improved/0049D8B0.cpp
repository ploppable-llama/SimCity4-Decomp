#include <list>
#include <vector>
#include <deque>
#include <stddef.h>
#include <new>

struct cIGZFramework {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual int GetSystemService(unsigned clsid, unsigned iid, void *out);
};
struct cIGZAllocatorService {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void *Alloc(int n);
    virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
cIGZFramework *__cdecl RZGetFramework();
extern cIGZAllocatorService *DAT_00b207e4;

#define GZALLOC(NAME, GLOBAL) \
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
    static cIGZAllocatorService *Service() { \
        if (GLOBAL == 0) { \
            AllocHold loc; \
            loc.p = GLOBAL; \
            cIGZFramework *fw = RZGetFramework(); \
            if (fw != 0) \
                fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &loc); \
            GLOBAL = loc.p; \
        } \
        return GLOBAL; \
    } \
    T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); } \
    void deallocate(T *p, size_type) { Service()->Free(p); } \
    size_type max_size() const { return 0x0fffffff; } \
    void construct(T *p, const T &v) { new (p) T(v); } \
    void destroy(T *p) { p->~T(); } \
}; \
template <class T, class U> inline bool operator==(const NAME<T> &, const NAME<U> &) { return true; } \
template <class T, class U> inline bool operator!=(const NAME<T> &, const NAME<U> &) { return false; }

GZALLOC(ListAlloc, DAT_00b207e4)

struct Vec3 {
    float x, y, z;
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Box3 { Vec3 lo, hi; };
struct cISC4Occupant {
    virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void GetBounds(Vec3 *lo, Vec3 *hi);
};
struct cISC4OccupantFilter {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
};
struct cRZCriticalSection { virtual void vfn_0x00(); virtual void Lock(); virtual void Unlock(); };
typedef bool (__cdecl *OccupantCallback)(cISC4Occupant *occupant, void *context);
typedef std::list<unsigned> Cell;
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
// Set of occupants already seen during a multi-cell walk (constructor 0x49fa80).
struct VisitedSet {
    struct Entry { Entry *next; unsigned key; };
    int bucketCount;
    int size;
    std::vector<unsigned> keys;
    std::vector<Entry *> buckets;
    std::deque<Entry> entries;
    std::deque<Entry>::iterator freeEntry;
    VisitedSet();
    bool Insert(cISC4Occupant *occupant);   // 0x4a03b0
};
// Open-interval overlap test of an occupant's bounds with the query box.
__forceinline bool BoxesOverlapInline(const Vec3 &occLo, const Vec3 &occHi, const Vec3 &lo, const Vec3 &hi)
{
    if (occLo.x >= hi.x || lo.x >= occHi.x || occLo.y >= hi.y || lo.y >= occHi.y || occLo.z >= hi.z || lo.z >= occHi.z)
        return false;
    return true;
}
#pragma code_seg(".text$0049D8B0")
static __declspec(noinline) bool BoxesOverlap(const Vec3 &occLo, const Vec3 &occHi, const Vec3 &lo, const Vec3 &hi)
{
    return BoxesOverlapInline(occLo, occHi, lo, hi);
}
#pragma code_seg()
// TODO(layout): only the members this function touches are known
struct cSC4OccupantManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);
    char pad_0x04[8];
    bool initialized;       // +0x0c
    char pad_0x0d[7];
    cRZCriticalSection lock;    // +0x14
    char pad_0x18[0xc];
    int cellCountX;         // +0x24
    int cellCountZ;         // +0x28
    char pad_0x2c[0xc];
    std::vector<std::vector<Cell *> > cells;    // +0x38
    void OrderCells(int *x0, int *z0, int *x1, int *z1);   // 0x49df00
    bool ForEachOccupantInBox(OccupantCallback callback, void *context, const Vec3 *lo, const Vec3 *hi, cISC4OccupantFilter *filter);
};
#pragma code_seg(".text$004A0D70")
bool cSC4OccupantManager::ForEachOccupantInBox(OccupantCallback callback, void *context, const Vec3 *lo, const Vec3 *hi, cISC4OccupantFilter *filter)
{
    if (initialized) {
        Box3 box;
        box.lo = *lo;
        box.hi = *hi;
        int x0, z0, x1, z1;
        PositionToCell(box.lo.x, box.lo.z, &x0, &z0);
        PositionToCell(box.hi.x, box.hi.z, &x1, &z1);
        OrderCells(&x0, &z0, &x1, &z1);
        if (x0 == x1 && z0 == z1) {
            OccupantList found;
            bool keepGoing = true;
            lock.Lock();
            Cell *cell = cells[x0][z0];
            if (cell) {
                Cell::iterator end = cell->end();
                for (Cell::iterator it = cell->begin(); it != end;) {
                    cISC4Occupant *occupant = (cISC4Occupant *)(*it++ & ~1u);
                    if (filter && !filter->IsOccupantIncluded(occupant))
                        continue;
                    Box3 occBox;
                    occupant->GetBounds(&occBox.lo, &occBox.hi);
                    if (!BoxesOverlap(occBox.lo, occBox.hi, box.lo, box.hi))
                        continue;
                    occupant->AddRef();
                    found.push_back(occupant);
                }
            }
            lock.Unlock();
            for (OccupantList::iterator f = found.begin(); f != found.end(); ++f) {
                cISC4Occupant *occupant = *f;
                if (keepGoing && !callback(occupant, context))
                    keepGoing = false;
                occupant->Release();
            }
        } else {
            VisitedSet visited;
            OccupantList found;
            bool keepGoing = true;
            for (int x = x0; x <= x1; ++x) {
                for (int z = z0; z <= z1; ++z) {
                    lock.Lock();
                    Cell *cell = cells[x][z];
                    if (cell) {
                        Cell::iterator end = cell->end();
                        for (Cell::iterator it = cell->begin(); it != end;) {
                            unsigned entry = *it++;
                            bool firstVisit = entry & 1;
                            cISC4Occupant *occupant = (cISC4Occupant *)(entry & ~1u);
                            if (!firstVisit)
                                firstVisit = visited.Insert(occupant);
                            if (!firstVisit)
                                continue;
                            if (filter && !filter->IsOccupantIncluded(occupant))
                                continue;
                            Box3 occBox;
                            occupant->GetBounds(&occBox.lo, &occBox.hi);
                            if (!BoxesOverlapInline(occBox.lo, occBox.hi, box.lo, box.hi))
                                continue;
                            occupant->AddRef();
                            found.push_back(occupant);
                        }
                    }
                    lock.Unlock();
                    for (OccupantList::iterator f = found.begin(); f != found.end(); ++f) {
                        cISC4Occupant *occupant = *f;
                        if (keepGoing && !callback(occupant, context))
                            keepGoing = false;
                        occupant->Release();
                    }
                    found.clear();
                    if (!keepGoing)
                        return true;
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 0049D8B0 (file-static; integrated with their caller 004A0D70 once it matches)
// improves: 0049D8B0 004A0D70
