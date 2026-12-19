//@@block 006B1EA0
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

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct FVec { float x, y, z; };
struct IOcc;
typedef std::list<IOcc*, cGZAllocator<IOcc*> > OccList;
struct INamed { V4 virtual int Id(); };
struct IQ { V1 V1 virtual void Release(); V1 virtual int Id(); };
struct IOcc {
  virtual char QueryInterface(unsigned iid, IQ** out);
  V1
  virtual void Release();
  V4 V1 V1 V1
  virtual void GetBounds(FVec* lo, FVec* hi);
};
struct IOccMgr {
  V16 V4 V1
  virtual void Remove(IOcc* o, int a, int b);
  V4 V4 V4 V1 V1 V1
  virtual void Query(OccList* out, FVec* lo, FVec* hi, unsigned type, int mask);
};
struct IDate { V4 V4 virtual int Now(); };
struct ITerrain {
  V4 V4 V4 V1
  virtual float Alt(float x, float z);
  V4 V4 V4 V1 V1 V1
  virtual float Sea();
};
struct ITerrain2 { V16 V1 V1 virtual float Height(float x, float z, int k); };
struct Rng { char c; int FUN_009136ca(int lo, int hi); };
struct IFace { V1 V1 V1 virtual void Commit(); V4 V1 virtual void SetPos(float* pos); };
struct ITarget { V4 V4 V1 V1 V1 virtual void Fill(FVec* v); };
struct Flora {
  V1
  virtual void AddRef();
  virtual void Release();
  virtual ITarget* Target();
  V1
  virtual void SetType(unsigned t);
  virtual int Age();
  virtual void SetDate(int d);
  V1
  virtual void SetAge(int a);
  V1 V1 V1
  virtual void SetVariant(int v);
  virtual void SetInfo(void* i);
  Flora* FUN_00472b30();
};
void* __cdecl FUN_00472960(unsigned n);
struct FloraInfo { char pad[0xc]; char noSea; char pad2[0x3b]; float r; float hr; };
struct MNode { MNode* n0; MNode* parent; MNode* left; MNode* right; unsigned key; FloraInfo* info; };
struct FloraMap { MNode* hdr; MNode** FUN_00497520(MNode** out, unsigned* key); };
extern FloraMap DAT_00b49050;
struct cSC4FloraSimulator {
  V4 V4 V1 V1 V1
  virtual char CanPlace(unsigned type);
  V1 V1 V1
  virtual char Place(unsigned type, float x, float z, IOcc* other);
  virtual unsigned Pick(float x, float z, unsigned* out);
  V1
  virtual char Register(IFace* f);
  int pad[4];
  IOccMgr* mgr;
  int pad2;
  IDate* date;
  ITerrain* ter;
  ITerrain2* ter2;
  char pad3[0x88 - 0x28];
  Rng rng;
  unsigned FUN_006b0da0(int id, unsigned type);
  void* FUN_006b1ea0(unsigned type, float* pos, char flag);
};
#pragma code_seg(".text$006B1EA0")
void* cSC4FloraSimulator::FUN_006b1ea0(unsigned type, float* pos, char flag)
{
    IQ* q;
    void* result = 0;
    unsigned key;
    if (!CanPlace(type) && type != 0)
    {
        goto done;
    }
    if (type == 0)
    {
        unsigned picked; type = Pick(pos[0], pos[2], &picked);
        if (type == 0)
        {
            goto done;
        }
    }
    if (flag == 0)
    {
        for (;;)
        {
            MNode* y = DAT_00b49050.hdr;
            MNode* n = y->parent;
            while (n != 0)
            {
                if (n->key >= type)
                {
                    y = n;
                    n = n->left;
                }
                else
                {
                    n = n->right;
                }
            }
            if (y == DAT_00b49050.hdr || type < y->key)
            {
                break;
            }
            FloraInfo* info = y->info;
            FVec lo, hi;
            OccList list;
            long count = 1;
            float alt = ter->Alt(pos[0], pos[2]);
            lo.x = pos[0] - info->r;
            lo.y = alt - info->hr;
            lo.z = pos[2] - info->r;
            hi.x = pos[0] + info->r;
            hi.y = alt + info->hr;
            hi.z = pos[2] + info->r;
            mgr->Query(&list, &lo, &hi, 0x74758926, -1);
            OccList::iterator it = list.begin();
            OccList::iterator end = list.end();
            pos[0] += pos[0];
            pos[1] += pos[1];
            pos[2] += pos[2];
            if (it != end)
            {
                int w = 2;
                do
                {
                    IOcc* occ = *it;
                    q = 0;
                    if (occ->QueryInterface(0xc83dd057, &q))
                    {
                        unsigned nt = FUN_006b0da0(q->Id(), type);
                        if (nt != 0)
                        {
                            occ->GetBounds(&lo, &hi);
                            float k = 0.5f / (float)w;
                            float tx = hi.x + lo.x + pos[0];
                            float tz = hi.z + lo.z + pos[2];
                            if (Place(nt, tx * k, tz * k, occ))
                            {
                                mgr->Remove(occ, 1, 0);
                                pos[0] = tx;
                                pos[2] = tz;
                                type = nt;
                                count++;
                                w++;
                            }
                        }
                    }
                    occ->Release();
                    if (q != 0)
                    {
                        q->Release();
                    }
                    ++it;
                }
                while (it != end);
            }
            float s = 0.5f / (float)count;
            pos[1] = -1.0f;
            pos[0] = s * pos[0];
            pos[2] = s * pos[2];
            if (count <= 1)
            {
                break;
            }
        }
        if (!Place(type, pos[0], pos[2], 0))
        {
            goto done;
        }
    }
    Flora* fl;
    void* mem = FUN_00472960(0x5c);
    if (mem != 0)
    {
        fl = ((Flora*)mem)->FUN_00472b30();
    }
    else
    {
        fl = 0;
    }
    fl->AddRef();
    fl->SetType(type);
    fl->SetVariant(rng.FUN_009136ca(0, 4));
    if (pos[1] <= 0.0f)
    {
        float sea = ter->Sea();
        MNode* m;
        key = type;
        DAT_00b49050.FUN_00497520(&m, &key);
        FloraInfo* info;
        if (m != DAT_00b49050.hdr)
        {
            info = m->info;
        }
        else
        {
            info = 0;
        }
        float h = ter2->Height(pos[0], pos[2], 0);
        pos[1] = h;
        if (info->noSea == 0 && h < sea)
        {
            pos[1] = sea;
        }
    }
    if (pos[1] >= 0.0f)
    {
        MNode* m;
        unsigned k2 = type; DAT_00b49050.FUN_00497520(&m, &k2);
        if (m != DAT_00b49050.hdr)
        {
            fl->SetInfo(m->info);
        }
        IFace* f = (IFace*)((int*)fl + 1);
        f->SetPos(pos);
        fl->SetDate(date->Now());
        fl->SetAge(fl->Age());
        f->Commit();
        if (Register(f))
        {
            ITarget* tg = fl->Target();
            result = tg;
            if (tg != 0)
            {
                FVec v; tg->Fill(&v);
            }
        }
    }
    fl->Release();
done:
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006B1EA0
