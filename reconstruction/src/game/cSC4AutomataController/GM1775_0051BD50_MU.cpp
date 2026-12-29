#include <hash_map>
#include <list>
#include <algorithm>
//@@block 0051BD50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void *FUN_0090cf54_0051BD50(unsigned);
extern "C" void FUN_0090cf63_0051BD50(void *);
template <class T> struct GAl51_0051BD50 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl51_0051BD50<U> other; };
  GAl51_0051BD50() {} GAl51_0051BD50(const GAl51_0051BD50 &) {} template <class U> GAl51_0051BD50(const GAl51_0051BD50<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54_0051BD50(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63_0051BD50(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl51_0051BD50<T>&, const GAl51_0051BD50<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl51_0051BD50<T>&, const GAl51_0051BD50<U>&) { return false; }
struct Info51_0051BD50 { bool Remove(void*); };
struct M51_0051BD50 { char pad_0xad[0x6c]; std::hash_map<unsigned long, Info51_0051BD50> h;
    Info51_0051BD50* Find(unsigned long k) { std::hash_map<unsigned long, Info51_0051BD50>::iterator it = h.find(k); return it != h.end() ? &(*it).second : 0; } };
struct G51_0051BD50 { V16 V16 V4 V4 V4 V1 V1 V1 virtual M51_0051BD50* Get(); };
struct A51_0051BD50 { virtual void f0_0051BD50(); virtual void f1(); virtual void f2(); };
extern G51_0051BD50* g_b43cec_0051BD50;
typedef std::list<A51_0051BD50*, GAl51_0051BD50<A51_0051BD50*> > L51_0051BD50;
struct cSC4AutomataController_0051BD50 { char pad_u1[0xc]; unsigned long key; char pad_0x10[0x44 - 0x10]; L51_0051BD50 list; int cnt; bool HandleRemoveAutomaton(A51_0051BD50* a); };
#pragma code_seg(".text$0051BD50")
bool cSC4AutomataController_0051BD50::HandleRemoveAutomaton(A51_0051BD50* a)
{
    Info51_0051BD50* p = g_b43cec_0051BD50->Get()->Find(key);
    if (p)
        p->Remove(a);
    L51_0051BD50::iterator i = std::find(list.begin(), list.end(), a);
    if (i != list.end()) {
        a->f2();
        list.erase(i);
        --cnt;
    }
    return true;
}
#pragma code_seg()
