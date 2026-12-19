#include <vector>
#include <list>
#include <hash_set>

class cIGZUnknownLite {
public:
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};

class cFramework {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void **out);
};
cFramework *RZGetFramework();

class cMemoryAllocator : public cIGZUnknownLite {
public:
    virtual void *Allocate(unsigned size);
    virtual void Free(void *p);
};
extern cMemoryAllocator *DAT_00b207e4;

// service pointer released by the out-of-line helper at 0x00411870
struct cAllocatorPtr {
    cMemoryAllocator *p;
    cAllocatorPtr() : p(0) {}
    ~cAllocatorPtr();
};

template <class T> struct cServiceAlloc {
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cServiceAlloc<U> other; };
    cServiceAlloc() {}
    template <class U> cServiceAlloc(const cServiceAlloc<U> &) {}
    static cMemoryAllocator *Get() {
        if (!DAT_00b207e4) {
            cAllocatorPtr ptr;
            cFramework *fw = RZGetFramework();
            if (fw)
                fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&ptr.p);
            DAT_00b207e4 = ptr.p;
        }
        return DAT_00b207e4;
    }
    T *allocate(size_type n, const void * = 0) { return (T *)Get()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { Get()->Free(p); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
};
template <class T, class U> inline bool operator==(const cServiceAlloc<T> &, const cServiceAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cServiceAlloc<T> &, const cServiceAlloc<U> &) { return false; }

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
extern float DAT_00b227e0;
extern int DAT_00a97c10;

class cISC4Occupant : public cIGZUnknownLite {
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual cISC4Occupant *GetTarget();
    virtual void vfn_0x18();
    virtual bool GetPosition(cS3DVector3 *pos);
};

struct cOccupantPtr {
    cISC4Occupant *p;
};
// counted holder used as a set key
struct cOccupantRef : cOccupantPtr {
    cOccupantRef(cISC4Occupant *o) { p = o; if (p) p->AddRef(); }
    ~cOccupantRef() { if (p) p->Release(); }
};
// holder whose operator= is out of line (0x005447B0)
struct cOccupantHolder : cOccupantPtr {
    cOccupantHolder &operator=(cISC4Occupant *o);
};

struct cOccupantSet {
    unsigned count(const cOccupantPtr &key) const;
};

class cSituation {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual int GetTargetType();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual float GetMinRadius();
    virtual float GetMaxRadius();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual bool HasFlag(int flag);
};

class cSituationSource {
public:
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual bool GetPosition(cS3DVector3 *pos);
};

class cISC4Lot;
class cLotHolder {
public:
    cISC4Lot *GetLot();
};
#define V4_(n) virtual void vfn_##n##_0(); virtual void vfn_##n##_1(); virtual void vfn_##n##_2(); virtual void vfn_##n##_3();
class cISC4Lot {
public:
    V4_(0) V4_(1) V4_(2) V4_(3) V4_(4) V4_(5) V4_(6) V4_(7) V4_(8) V4_(9) V4_(10) V4_(11)
    virtual cISC4Occupant *GetOccupant();
};
class cLotOwner : public cIGZUnknownLite {
};

struct cLotRef {
    cLotHolder *p;
    cLotRef() : p(0) {}
    ~cLotRef() { if (p) ((cIGZUnknownLite *)p)->Release(); }
    void **AsPPVoid();
};

class cOccupantFilter : public cIGZUnknownLite {
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void SetExcluded(std::vector<int> *ids);
    cOccupantFilter();
    void *operator new(size_t n);
    char pad_0x04[0x18 - 4];
    float minDistance;
    cS3DVector3 center;
};

typedef std::list<cISC4Occupant *, cServiceAlloc<cISC4Occupant *> > cOccupantList;

class cISC4OccupantManager : public cIGZUnknownLite {
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual bool GetOccupants(cOccupantList *out, cS3DVector3 *mn, cS3DVector3 *mx, cOccupantFilter *filter, int type);
    virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void ReleaseOccupants(cOccupantList *list);
};
extern cISC4OccupantManager *DAT_00b43d0c;

class cIdSetSink {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void Release(std::hash_set<int> *ids);
};
extern cIdSetSink *DAT_00b43d44;

float G106_LengthOfLineSquared_005D6F90(const cS3DVector3 *a, const cS3DVector3 *b);

class cSC4CitySituationManager {
public:
    cISC4Occupant *FindTarget(bool notify);
    void GetExcluded(std::vector<int> *ids);                              // 0x00529AF0
    cISC4Occupant *GetSpecial(int id);                                    // 0x00528360
    bool GetCandidates(std::vector<int> *ids, std::hash_set<int> *out);   // 0x00525640
    bool IsCandidate(cISC4Occupant *o);                                   // 0x005245F0
    cISC4Occupant *PickFrom(cOccupantList *list);                         // 0x00526380
    cISC4Occupant *FindById(int id, std::vector<int> *ids);               // 0x00524F00
    void Notify(cISC4Occupant *o);                                        // 0x00528580
    char pad_0x0[0x9f4];
    cSituation *situation;
    char pad_0x9f8[0xa4c - 0x9f8];
    cSituationSource *source;
    char pad_0xa50[0xa60 - 0xa50];
    unsigned innerRadiusOff;
    char pad_0xa64[4];
    cOccupantSet used;
    char pad_0xa6c[0xae8 - 0xa6c];
    int targetId;
};

#pragma code_seg(".text$0052AD00")
cISC4Occupant *cSC4CitySituationManager::FindTarget(bool notify)
{
    if (!situation || !source)
        return 0;
    cISC4Occupant *result = 0;
    {
    cOccupantHolder holder;
    holder.p = result;
    std::vector<int> excluded;
    GetExcluded(&excluded);
    cS3DVector3 center(DAT_00b227e0, DAT_00b227e0, DAT_00b227e0);
    cS3DVector3 pos(DAT_00b227e0, DAT_00b227e0, DAT_00b227e0);
    source->GetPosition(&center);
    if (situation->HasFlag(0x20)) {
        if (std::find(excluded.begin(), excluded.end(), DAT_00a97c10) != excluded.end()) {
            holder = GetSpecial(0x193a);
            result = holder.p;
            if (result)
                goto done;
        }
    }
    {
    float radius = situation->GetMaxRadius();
    float maxSq = radius * radius;
    float minSq;
    if (innerRadiusOff > 0)
        minSq = 0.0f;
    else {
        float r = situation->GetMinRadius();
        minSq = r * r;
    }
    switch (situation->GetTargetType()) {
    case 1:
    case 3: {
        std::hash_set<int> ids;
        GetCandidates(&excluded, &ids);
        {
        std::hash_set<int>::const_iterator it;
        for (it = ids.begin(); it != ids.end() && !result; ++it) {
            cISC4Occupant *o = (cISC4Occupant *)*it;
            if (IsCandidate(o)) {
                o->GetPosition(&pos);
                pos.y = center.y;
                float d = G106_LengthOfLineSquared_005D6F90(&pos, &center);
                if (d >= minSq && d <= maxSq) {
                    if (used.count(holder) == 0) {
                        holder = o->GetTarget();
                        result = holder.p;
                    }
                }
            }
        }
        }
        DAT_00b43d44->Release(&ids);
        if (!result) {
            cISC4OccupantManager *mgr = DAT_00b43d0c;
            if (mgr)
                mgr->AddRef();
            {
            cOccupantList found;
            cS3DVector3 mn;
            cS3DVector3 mx;
            mn.x = center.x - radius;
            mn.y = -3.4028235e38f;
            mn.z = center.z - radius;
            mx.x = center.x + radius;
            mx.y = 3.4028235e38f;
            mx.z = center.z + radius;
            cOccupantFilter *filter = new cOccupantFilter;
            if (filter)
                filter->AddRef();
            filter->SetExcluded(&excluded);
            filter->center.x = center.x;
            filter->center.y = center.y;
            filter->center.z = center.z;
            filter->minDistance = minSq;
            if (mgr->GetOccupants(&found, &mn, &mx, filter, -1) && !found.empty()) {
                cOccupantList::iterator li = found.begin();
                do {
                    cISC4Occupant *o = *li;
                    cOccupantPtr key;
                    key.p = o;
                    if (o)
                        o->AddRef();
                    bool isUsed = used.count(key) != 0;
                    if (o)
                        o->Release();
                    if (isUsed)
                        li = found.erase(li);
                    else
                        ++li;
                } while (li != found.end());
                holder = PickFrom(&found);
            }
            mgr->ReleaseOccupants(&found);
            filter->Release();
            }
            mgr->Release();
            result = holder.p;
        }
        break;
    }
    case 2: {
        cLotRef lot;
        if (source->QueryInterface(0x8b99ee7c, lot.AsPPVoid())) {
            cISC4Lot *l = lot.p->GetLot();
            if (l)
            {
                holder = l->GetOccupant();
                result = holder.p;
            }
        }
        break;
    }
    case 4:
        if (targetId != -2)
        {
            holder = FindById(targetId, &excluded);
            result = holder.p;
        }
        break;
    }
    }
done:
    if (notify && result)
        Notify(result);
    }
    if (result)
        result->Release();
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0052AD00
