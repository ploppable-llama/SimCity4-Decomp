//@@block 00613450
#include <vector>
#include <list>
#include <stddef.h>
#include <new>
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16_00613450(n) D4(n##0) D4(n##1) D4(n##2) D4(n##3)
typedef unsigned int u32_00613450;
struct Sa_00613450 { virtual void s0_00613450(); virtual void s1(); virtual void s2(); virtual void s3_00613450(); virtual void s4_00613450(); virtual int Create(u32_00613450 clsid, u32_00613450 iid, void *out); };
struct Sb_00613450 { virtual void s0_00613450(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_00613450 { Sb_00613450 *p; ~Hold_00613450(); };
Sa_00613450 *__cdecl GetSrv_8793EC_00613450();
extern Sb_00613450 *DAT_00b207e4_00613450;
inline Sb_00613450 *Srv_D90_00613450() {
    if (DAT_00b207e4_00613450 == 0) {
        Hold_00613450 loc;
        loc.p = DAT_00b207e4_00613450;
        Sa_00613450 *s = GetSrv_8793EC_00613450();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4_00613450 = loc.p;
    }
    return DAT_00b207e4_00613450;
}
struct IItem_00613450 { virtual void v0_00613450(); virtual void v1_00613450(); virtual void Release(); };
template <class T> class AD90_00613450
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef AD90_00613450<U> other; };
	AD90_00613450() {}
	AD90_00613450(const AD90_00613450 &) {}
	template <class U> AD90_00613450(const AD90_00613450<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)Srv_D90_00613450()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Srv_D90_00613450()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const AD90_00613450<T> &, const AD90_00613450<U> &) { return true; }
template <class T, class U> inline bool operator!=(const AD90_00613450<T> &, const AD90_00613450<U> &) { return false; }
struct IList_00613450 : std::list<IItem_00613450 *, AD90_00613450<IItem_00613450 *> > { ~IList_00613450(); };
struct IDisp_00613450 { D16_00613450(a) D16_00613450(b) D16_00613450(c) virtual void Post(IList_00613450 *l); };
extern IDisp_00613450 *DAT_00b43d0c_00613450;
void __cdecl Sort_6132e0_00613450(IItem_00613450 **first, IItem_00613450 **last);
class cSC4NetworkManager_00613450 {
public:
    virtual void v0_00613450(); virtual void v1_00613450(); virtual void v2_00613450(); virtual void v3(); virtual void v4(); virtual void v5_00613450();
    virtual void Queue_00613450(IList_00613450 *l);
    char pad_0x4[0x64];
    std::vector<IItem_00613450 *> items;
    bool m74;
    void QueueRemovals(bool b);
};
#pragma code_seg(".text$00613450")
void cSC4NetworkManager_00613450::QueueRemovals(bool b)
{
    if (m74 != b) {
        m74 = b;
        if (!b && !items.empty()) {
            Sort_6132e0_00613450(items.begin(), items.end());
            IItem_00613450 *last = 0;
            IList_00613450 list;
            std::vector<IItem_00613450 *>::iterator e = items.end();
            for (std::vector<IItem_00613450 *>::iterator it = items.begin(); it != e; ++it) {
                IItem_00613450 *p = *it;
                if (p == last)
                    p->Release();
                else {
                    list.push_back(p);
                    last = p;
                }
            }
            items.clear();
            Queue_00613450(&list);
            DAT_00b43d0c_00613450->Post(&list);
        }
    }
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
