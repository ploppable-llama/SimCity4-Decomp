#include <list>
#include <vector>
#include <algorithm>
struct Obj { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int GetData(); virtual int GetType(); };
template <class T> struct GA {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GA<U> other; };
  GA() {} GA(const GA &) {} template <class U> GA(const GA<U> &) {}
  T *allocate(size_t n, const void *h = 0);
  void deallocate(T *p, size_t);
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GA<T>&, const GA<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GA<T>&, const GA<U>&) { return false; }
typedef std::list<Obj*, GA<Obj*> > OList;
typedef std::vector<bool> BitVec;
struct S { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void GetRange(Obj* o, int z, unsigned* start, unsigned* len);
  char pad[0x18];
  OList list; int f20; unsigned maxBit; void F(Obj* o); };
void FUN_005fd450(int d, unsigned id, int* out);
void FUN_005fe3c0(int d, unsigned id, unsigned v);
#pragma code_seg(".text$006DFD20")
void S::F(Obj* o)
{
    if (o->GetType() == 0x278128a0) {
        int d = o->GetData();
        int cnt = 0;
        FUN_005fd450(d, 0xcc0b0705, &cnt);
        if (cnt > 0) {
            unsigned bits = 0;
            o->AddRef();
            list.push_back(o);
            GetRange(o, 0, 0, &bits);
            FUN_005fe3c0(o->GetData(), 0xec0b0709, (1 << bits) - 1);
            BitVec bv;
            bv.resize(maxBit, false);
            for (OList::iterator it = list.begin(); it != list.end(); ++it) {
                if (*it != o) {
                    unsigned start, len;
                    GetRange(*it, 0, &start, &len);
                    for (unsigned i = 0; i < len; i++)
                        bv[i + start] = true;
                }
            }
            unsigned e = 1;
            while (e < maxBit) {
                unsigned j;
                for (j = 0; j < bits; j++)
                    if (bv[j + e]) break;
                if (j >= bits) break;
                e += j + 1;
            }
            FUN_005fe3c0(o->GetData(), 0xac0b070e, e);
            maxBit = std::max(maxBit, bits + e);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006DFD20
