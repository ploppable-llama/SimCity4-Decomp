#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006E1A00;
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
struct G6E4Sa_6E4_006E1A00 { virtual void s0_006E1A00(); virtual void s1(); virtual void s2(); virtual void s3_006E1A00(); virtual void s4_006E1A00();
    virtual int Create(u32_006E1A00 clsid, u32_006E1A00 iid, void *out); };
struct G6E4Sb_6E4_006E1A00 { virtual void s0_006E1A00(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6E4Hold_6E4_006E1A00 { G6E4Sb_6E4_006E1A00 *p; ~G6E4Hold_6E4_006E1A00(); };
G6E4Sa_6E4_006E1A00 *__cdecl G6E4GetSrv_8793EC_006E1A00();
extern G6E4Sb_6E4_006E1A00 *DAT_00b207e4_006E1A00;
template <class T> class A6E4_006E1A00
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6E4_006E1A00<U> other; };
	A6E4_006E1A00() {}
	A6E4_006E1A00(const A6E4_006E1A00 &) {}
	template <class U> A6E4_006E1A00(const A6E4_006E1A00<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_006E1A00 == 0) {
			G6E4Hold_6E4_006E1A00 loc;
			loc.p = DAT_00b207e4_006E1A00;
			G6E4Sa_6E4_006E1A00 *s = G6E4GetSrv_8793EC_006E1A00();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006E1A00 = loc.p;
		}
		return (T *)DAT_00b207e4_006E1A00->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_006E1A00->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6E4_006E1A00<T> &, const A6E4_006E1A00<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6E4_006E1A00<T> &, const A6E4_006E1A00<U> &) { return false; }
struct Q6E_O_006E1A00 { virtual int q0_006E1A00(); virtual void AddRef(); };
typedef std::list<Q6E_O_006E1A00 *, A6E4_006E1A00<Q6E_O_006E1A00 *> > LO_006E1A00;
struct Q6E_T_006E1A00 {
    W4 W4 W1 W1
    virtual bool f10();
    W4 W1 W1
    virtual bool f17_006E1A00(Q6E_O_006E1A00 *);
    char pad_0x4[0x88 - 4];
    LO_006E1A00 lst;
    int GetStrikingStations(LO_006E1A00 *out);
};
#pragma code_seg(".text$006E1A00")
int Q6E_T_006E1A00::GetStrikingStations(LO_006E1A00 *out)
{
    if (!f10())
        return 0;
    int count = 0;
    for (LO_006E1A00::iterator it = lst.begin(), e = lst.end(); it != e; ++it) {
        Q6E_O_006E1A00 *o = *it;
        if (f17_006E1A00(o)) {
            o->AddRef();
            out->push_back(o);
            count++;
        }
    }
    return count;
}
#pragma code_seg()
