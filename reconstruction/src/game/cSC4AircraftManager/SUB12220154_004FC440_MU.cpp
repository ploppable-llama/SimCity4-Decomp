#include <list>
#include <new>
#include <stddef.h>
typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00_004FC440(); virtual void vfn_0x04_004FC440(); virtual void vfn_0x08_004FC440(); virtual void vfn_0x0c_004FC440(); virtual void vfn_0x10_004FC440();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_004FC440 {
	virtual void vfn_0x00_004FC440(); virtual void vfn_0x04_004FC440(); virtual void vfn_0x08_004FC440();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_004FC440 { cIGZAllocatorService_004FC440 *p; ~AllocHold_004FC440(); };   // 0x411870
extern cIGZAllocatorService_004FC440 *gListAllocService_004FC440;   // 0xB207E4

template <class T> class ListAlloc_004FC440
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_004FC440<U> other; };
	ListAlloc_004FC440() {}
	ListAlloc_004FC440(const ListAlloc_004FC440 &) {}
	template <class U> ListAlloc_004FC440(const ListAlloc_004FC440<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_004FC440 *Service_004FC440()
	{
		if (gListAllocService_004FC440 == 0)
		{
			AllocHold_004FC440 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_004FC440 = hold.p;
		}
		return gListAllocService_004FC440;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_004FC440()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_004FC440()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_004FC440<T> &, const ListAlloc_004FC440<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_004FC440<T> &, const ListAlloc_004FC440<U> &) { return false; }

typedef std::list<int, ListAlloc_004FC440<int> > IdList_004FC440;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
__forceinline IdList_004FC440::iterator FindId_004FC440(IdList_004FC440::iterator f, IdList_004FC440::iterator l, int key)
{
    for (; f != l; ++f)
        if (*f == key)
            break;
    return f;
}
struct Vec3_004FC440 { float x, y, z; Vec3_004FC440() {} Vec3_004FC440(float a, float b, float c) : x(a), y(b), z(c) {} };
struct OccupantKey_004FC440 { int a; int id; };
struct R830_004FC440 { int v; R830_004FC440(); R830_004FC440(const R830_004FC440 &); };
struct D98_830_004FC440 { V16 V4 V1 V1 virtual bool s22(int); V1 V1 virtual R830_004FC440 s25(int); };
struct D78_830_004FC440 { V4 V1 V1 V1 virtual bool s7(int); V1 V1 virtual R830_004FC440 s10(int); };
struct cSC4Aircraft_004FC440 {
    V4 V4 V1 V1 virtual void s10(Vec3_004FC440 *);
    V16 V16 V4 V4 V1 virtual void s52(int, int, float, int, int, int, int);
    char pad[0x1e0];
    int f1e4;
};
struct Obj830_004FC440 { V16 V16 V16 V1 virtual void s49(IdList_004FC440 *); };
struct D08_830_004FC440 { V4 V4 V4 V1 V1 virtual Obj830_004FC440 *s14(int); };
struct LS830_004FC440 { V16 V16 V16 virtual void s48(IdList_004FC440 *); };
struct CF4_830_004FC440 { V4 V4 V1 V1 V1 virtual bool s11(float, float); V1 virtual float s13(float, float); V4 V4 V4 V1 V1 V1 virtual float s29(); };
extern D98_830_004FC440 *DAT_00b43d98_004FC440;
extern D78_830_004FC440 *DAT_00b43d78_004FC440;
extern D08_830_004FC440 *DAT_00b43d08_004FC440;
extern LS830_004FC440 *DAT_00b43d0c_004FC440;
extern CF4_830_004FC440 *DAT_00b43cf4_004FC440;
extern float DAT_00b21af8_004FC440;
extern int DAT_00b098dc_004FC440;
struct TN2_830_004FC440 { int c; TN2_830_004FC440 *p, *l, *r; int key; cSC4Aircraft_004FC440 *val; };
struct MapIt830_004FC440 { TN2_830_004FC440 *n; int FUN_005d17c0(); };
struct cSC4AircraftManager_004FC440 {
    V16 V1 V1 V1 virtual bool s19_004FC440(int, Vec3_004FC440 *);
    char pad[0xa88 - 4];
    TN2_830_004FC440 *fa88;
    cSC4Aircraft_004FC440 *CreateAircraft(int, OccupantKey_004FC440 *k, int a3, int, int, int, int);
};
#pragma code_seg(".text$004FC440")
cSC4Aircraft_004FC440 *cSC4AircraftManager_004FC440::CreateAircraft(int, OccupantKey_004FC440 *k, int a3, int, int, int, int)
{
    long val = DAT_00b098dc_004FC440;
    cSC4Aircraft_004FC440 *found = 0;
    bool isX = false;
    if (k->a == 0)
    {
        unsigned id = k->id;
        if (id != 0)
        {
            D98_830_004FC440 *d98 = DAT_00b43d98_004FC440;
            if (d98->s22(id))
            {
                isX = true;
                val = d98->s25(id).v;
            }
            else
            {
                D78_830_004FC440 *d78 = DAT_00b43d78_004FC440;
                if (d78->s7(id))
                    val = d78->s10(id).v;
            }
            Obj830_004FC440 *o = DAT_00b43d08_004FC440->s14(id);
            if (o != 0)
            {
                {
                    IdList_004FC440 l;
                    o->s49(&l);
                    TN2_830_004FC440 *hdr = fa88;
                    {
                    MapIt830_004FC440 it;
                    it.n = hdr->l;
                    if (it.n != hdr)
                    {
                        IdList_004FC440::iterator le = l.end();
                        IdList_004FC440::iterator lb = l.begin();
                        do
                        {
                            unsigned key = it.n->key;
                            cSC4Aircraft_004FC440 *v = it.n->val;
                            if (FindId_004FC440(lb, le, key) != le)
                            {
                                found = v;
                                break;
                            }
                            it.FUN_005d17c0();
                        }
                        while (it.n != hdr);
                    }
                    }
                    DAT_00b43d0c_004FC440->s48(&l);
                }
                if (found != 0)
                {
                    {
                    Vec3_004FC440 p(DAT_00b21af8_004FC440, DAT_00b21af8_004FC440, DAT_00b21af8_004FC440);
                    if (!s19_004FC440(a3, &p))
                        return 0;
                    CF4_830_004FC440 *cf = DAT_00b43cf4_004FC440;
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
