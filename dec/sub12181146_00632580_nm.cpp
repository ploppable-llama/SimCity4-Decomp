#include <list>
#include <stddef.h>
#include <new>

class cIGZAllocatorService_00632580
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
    virtual void vfn_0x0c_00632580(); virtual void vfn_0x10_00632580();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef_00632580 { cIGZAllocatorService_00632580 *p; ~cAllocatorRef_00632580(); };   // dtor 0x411870
extern cIGZAllocatorService_00632580 *DAT_00b207e4;
__forceinline cIGZAllocatorService_00632580 *GetAllocator_00632580()
{
    if (DAT_00b207e4 == 0) {
        cAllocatorRef_00632580 ref;
        ref.p = DAT_00b207e4;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4 = ref.p;
    }
    return DAT_00b207e4;
}
template <class T> class cGZAllocator_00632580
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator_00632580<U> other; };
    cGZAllocator_00632580() {}
    cGZAllocator_00632580(const cGZAllocator_00632580 &) {}
    template <class U> cGZAllocator_00632580(const cGZAllocator_00632580<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator_00632580()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator_00632580()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator_00632580<T> &, const cGZAllocator_00632580<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator_00632580<T> &, const cGZAllocator_00632580<U> &) { return false; }
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef std::list<void*, cGZAllocator_00632580<void*> > OList;
struct OMgr {
    V16 V16 V4 V4 virtual char Find(OList*, unsigned*, unsigned*, int, int);
    V1 V1 V1 V4 virtual void Rel(OList*);
};
struct Ent { int a, b, c, d, e, f; char g; char pad[4]; void* v0; void* v1; void* v2; };
struct EVec { Ent* b; Ent* e; Ent* c; long FUN_00632510(Ent*); };
struct MN { char color; MN* parent; MN* left; MN* right; int key; int val; };
struct Rec { char pad[0x16c]; MN* map; char pad2[8]; };
struct Db { char pad[0x30]; Rec* recs; };
struct Elem { int a; int b; int flag; };
struct Pt { unsigned x, y; };
struct Err { void FUN_00413e30(); };
__forceinline const unsigned& MinU(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
__forceinline const unsigned& MaxU(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct Net {
    char pad0[0x46];
    OMgr* mgr;
    char pad4c[8];
    Elem* elems;
    char pad58[8];
    Pt* pts;
    char pad64[0x74];
    EVec ents;
    char pade4[0x110];
    Err err;
    char pad1f5[0x163];
    Db* db;
    int a35c;
    int FUN_0062f760(int*, int*, int, int, int);
    void FUN_00632060(Ent*, int*);
    void FUN_00631300(Ent*);
    char FUN_00632580(int start, int end, int arg3, int arg4);
};
#pragma code_seg(".text$00632580")
char Net::FUN_00632580(int start, int end, int arg3, int arg4)
{
    int s;
    s = start;
    int e = end;
    int idx = FUN_0062f760(&s, &e, 0, 0, arg4);
    if (idx < 0)
    {
        return 0;
    }
    Rec* rec = &db->recs[idx];
    unsigned mn[2], mx[2];
    Pt* p1 = &pts[elems[s].a];
    Pt* p2 = &pts[elems[e].b];
    mn[0] = MinU(p1->x, p2->x) - 1;
    mn[1] = MinU(p1->y, p2->y) - 1;
    mx[0] = MaxU(p1->x, p2->x) + 1;
    mx[1] = MaxU(p1->y, p2->y) + 1;
    OList l;
    if (mgr->Find(&l, mn, mx, 0, -1))
    {
        bool hit = !l.empty();
        mgr->Rel(&l);
        if (hit)
        {
            err.FUN_00413e30();
            return 0;
        }
    }
    for (int i = s; i <= e; ++i)
        elems[i].flag = 1;
    Ent ent;
    ent.v0 = 0;
    ent.v1 = 0;
    ent.v2 = 0;
    ents.FUN_00632510(&ent);
    Ent* b = ents.e - 1;
    b->a = a35c;
    b->d = idx;
    b->f = arg3;
    b->b = s;
    b->c = e;
    b->e = arg3;
    b->g = 1;
    int key = e - s + 1;
    MN* head = rec->map;
    MN* f = head;
    for (MN* p = head->parent; p; )
    {
        if (p->key < key)
            p = p->right;
        else
        {
            f = p;
            p = p->left;
        }
    }
    if (f == head || key < f->key)
        f = head;
    if (f != rec->map)
        FUN_00632060(b, &f->val);
    else
        FUN_00631300(b);
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00632580
