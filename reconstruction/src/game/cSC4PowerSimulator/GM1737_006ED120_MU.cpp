#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006ED120;
struct G158O_006ED120_006ED120 { virtual void a0_006ED120(); virtual void AddRef(); };
struct G158Sa_006ED120_006ED120 { virtual void s0_006ED120(); virtual void s1(); virtual void s2(); virtual void s3_006ED120(); virtual void s4_006ED120();
    virtual int Create(u32_006ED120 clsid, u32_006ED120 iid, void *out); };
struct G158Sb_006ED120_006ED120 { virtual void s0_006ED120(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G158Hold_006ED120_006ED120 { G158Sb_006ED120_006ED120 *p; ~G158Hold_006ED120_006ED120(); };
G158Sa_006ED120_006ED120 *__cdecl G158GetSrv_8793EC_006ED120();
extern G158Sb_006ED120_006ED120 *DAT_00b207e4_006ED120;
template <class T> class A158_006ED120
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A158_006ED120<U> other; };
	A158_006ED120() {}
	A158_006ED120(const A158_006ED120 &) {}
	template <class U> A158_006ED120(const A158_006ED120<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_006ED120 == 0) {
			G158Hold_006ED120_006ED120 loc;
			loc.p = DAT_00b207e4_006ED120;
			G158Sa_006ED120_006ED120 *s = G158GetSrv_8793EC_006ED120();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006ED120 = loc.p;
		}
		return (T *)DAT_00b207e4_006ED120->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_006ED120->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A158_006ED120<T> &, const A158_006ED120<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A158_006ED120<T> &, const A158_006ED120<U> &) { return false; }
struct E158_006ED120 { int x; G158O_006ED120_006ED120 *v; };
typedef std::list<G158O_006ED120_006ED120 *, A158_006ED120<G158O_006ED120_006ED120 *> > OL158_006ED120;
typedef std::list<E158_006ED120, A158_006ED120<E158_006ED120> > SL158_006ED120;
struct cSC4PowerSimulator_006ED120 {
    char pad_0xad[0x298];
    SL158_006ED120 l;
    void GetPowerPlants(OL158_006ED120 &out);
};
#pragma code_seg(".text$006ED120")
void cSC4PowerSimulator_006ED120::GetPowerPlants(OL158_006ED120 &out)
{
    SL158_006ED120::iterator e = l.end();
    for (SL158_006ED120::iterator it = l.begin(); it != e; ++it) {
        G158O_006ED120_006ED120 *o = (*it).v;
        o->AddRef();
        out.push_back(o);
    }
}
#pragma code_seg()
