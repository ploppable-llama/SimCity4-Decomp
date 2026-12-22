#include <list>
#include <new>
#include <stddef.h>
typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

typedef std::list<int, ListAlloc<int> > IdList;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
__forceinline IdList::iterator FindId(IdList::iterator f, IdList::iterator l, int key)
{
    for (; f != l; ++f)
        if (*f == key)
            break;
    return f;
}
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct OccupantKey { int a; int id; };
struct R830 { int v; R830(); R830(const R830 &); };
struct D98_830 { V16 V4 V1 V1 virtual bool s22(int); V1 V1 virtual R830 s25(int); };
struct D78_830 { V4 V1 V1 V1 virtual bool s7(int); V1 V1 virtual R830 s10(int); };
struct cSC4Aircraft {
    V4 V4 V1 V1 virtual void s10(Vec3 *);
    V16 V16 V4 V4 V1 virtual void s52(int, int, float, int, int, int, int);
    char pad[0x1e0];
    int f1e4;
};
struct Obj830 { V16 V16 V16 V1 virtual void s49(IdList *); };
struct D08_830 { V4 V4 V4 V1 V1 virtual Obj830 *s14(int); };
struct LS830 { V16 V16 V16 virtual void s48(IdList *); };
struct CF4_830 { V4 V4 V1 V1 V1 virtual bool s11(float, float); V1 virtual float s13(float, float); V4 V4 V4 V1 V1 V1 virtual float s29(); };
extern D98_830 *DAT_00b43d98;
extern D78_830 *DAT_00b43d78;
extern D08_830 *DAT_00b43d08;
extern LS830 *DAT_00b43d0c;
extern CF4_830 *DAT_00b43cf4;
extern float DAT_00b21af8;
extern int DAT_00b098dc;
struct TN2_830 { int c; TN2_830 *p, *l, *r; int key; cSC4Aircraft *val; };
struct MapIt830 { TN2_830 *n; int FUN_005d17c0(); };
struct cSC4AircraftManager {
    V16 V1 V1 V1 virtual bool s19(int, Vec3 *);
    char pad[0xa88 - 4];
    TN2_830 *fa88;
    cSC4Aircraft *CreateAircraft(int, OccupantKey *k, int a3, int, int, int, int);
};
#pragma code_seg(".text$004FC440")
cSC4Aircraft *cSC4AircraftManager::CreateAircraft(int, OccupantKey *k, int a3, int, int, int, int)
{
    long val = DAT_00b098dc;
    cSC4Aircraft *found = 0;
    bool isX = false;
    if (k->a == 0)
    {
        unsigned id = k->id;
        if (id != 0)
        {
            D98_830 *d98 = DAT_00b43d98;
            if (d98->s22(id))
            {
                isX = true;
                val = d98->s25(id).v;
            }
            else
            {
                D78_830 *d78 = DAT_00b43d78;
                if (d78->s7(id))
                    val = d78->s10(id).v;
            }
            Obj830 *o = DAT_00b43d08->s14(id);
            if (o != 0)
            {
                {
                    IdList l;
                    o->s49(&l);
                    TN2_830 *hdr = fa88;
                    {
                    MapIt830 it;
                    it.n = hdr->l;
                    if (it.n != hdr)
                    {
                        IdList::iterator le = l.end();
                        IdList::iterator lb = l.begin();
                        do
                        {
                            unsigned key = it.n->key;
                            cSC4Aircraft *v = it.n->val;
                            if (FindId(lb, le, key) != le)
                            {
                                found = v;
                                break;
                            }
                            it.FUN_005d17c0();
                        }
                        while (it.n != hdr);
                    }
                    }
                    DAT_00b43d0c->s48(&l);
                }
                if (found != 0)
                {
                    {
                    Vec3 p(DAT_00b21af8, DAT_00b21af8, DAT_00b21af8);
                    if (!s19(a3, &p))
                        return 0;
                    CF4_830 *cf = DAT_00b43cf4;
                    float ht;
                    if (cf->s11(p.x, p.z))
                        ht = cf->s13(p.x, p.z);
                    else
                        ht = cf->s29();
                    p.y = ht + 200.0f;
                    found->s10(&p);
                    }
                    found->f1e4 = val;
                    if (isX)
                    {
                        found->s52(0x35, 0, 10000.0f, 0, 0, 0, 0);
                        found->s52(0x33, 0, -1.0f, 0, 0, 0, 0);
                        return found;
                    }
                    found->s52(0x39, 0, -1.0f, 0, 0, 0, 0);
                }
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
