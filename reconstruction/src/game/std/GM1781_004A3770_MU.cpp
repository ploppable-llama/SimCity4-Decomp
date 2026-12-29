#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_004A3770;
struct G6DCO_6DC_004A3770 { virtual void vfn_0x0(); virtual void AddRef(); };
struct G6DCSa_6DC_004A3770 { virtual void s0_004A3770(); virtual void s1(); virtual void s2(); virtual void s3_004A3770(); virtual void s4_004A3770();
    virtual int Create(u32_004A3770 clsid, u32_004A3770 iid, void *out); };
struct G6DCSb_6DC_004A3770 { virtual void s0_004A3770(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6DCHold_6DC_004A3770 { G6DCSb_6DC_004A3770 *p; ~G6DCHold_6DC_004A3770(); };
G6DCSa_6DC_004A3770 *__cdecl G6DCGetSrv_8793EC_004A3770();
extern G6DCSb_6DC_004A3770 *DAT_00b207e4_004A3770;
template <class T> class A6DC_004A3770
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6DC_004A3770<U> other; };
	A6DC_004A3770() {}
	A6DC_004A3770(const A6DC_004A3770 &) {}
	template <class U> A6DC_004A3770(const A6DC_004A3770<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_004A3770 == 0) {
			G6DCHold_6DC_004A3770 loc;
			loc.p = DAT_00b207e4_004A3770;
			G6DCSa_6DC_004A3770 *s = G6DCGetSrv_8793EC_004A3770();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_004A3770 = loc.p;
		}
		return (T *)DAT_00b207e4_004A3770->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_004A3770->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6DC_004A3770<T> &, const A6DC_004A3770<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6DC_004A3770<T> &, const A6DC_004A3770<U> &) { return false; }
typedef std::list<G6DCO_6DC_004A3770 *, A6DC_004A3770<G6DCO_6DC_004A3770 *> > OL6DC_004A3770;
struct G230K_Out_004A3770 { virtual void o0_004A3770(); virtual void o1(); virtual void Release(); };
struct G230K_Vec_004A3770 { G230K_Out_004A3770 *vt; G6DCO_6DC_004A3770** b; G6DCO_6DC_004A3770** e; };
struct G230K_Q_004A3770 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool Get(u32_004A3770 id, int one, G230K_Vec_004A3770** out); };
struct G230K_P_004A3770 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual G230K_Q_004A3770* GetQ(); };
struct G230K_X_004A3770 {
    static bool __stdcall GetBuildingProps(OL6DC_004A3770* l, G230K_P_004A3770* p);
};
#pragma code_seg(".text$004A3770")
bool __stdcall G230K_X_004A3770::GetBuildingProps(OL6DC_004A3770* l, G230K_P_004A3770* p)
{
    bool r = false;
    G230K_Q_004A3770* q = p->GetQ();
    if (q) {
        G230K_Vec_004A3770* v;
        if (q->Get(0xa8322b7f, 1, &v)) {
            for (G6DCO_6DC_004A3770** it = v->b, **end = v->e; it != end; ++it) {
                G6DCO_6DC_004A3770* item = *it;
                item->AddRef();
                l->push_back(item);
            }
            ((G230K_Out_004A3770*)v)->Release();
            r = true;
        }
    }
    return r;
}
#pragma code_seg()
