#include <list>
#include <vector>
#include <algorithm>
struct Obj_006ACBB0 { virtual void v0_006ACBB0(); virtual void AddRef(); virtual void v2_006ACBB0(); virtual void v3(); virtual void v4(); virtual void v5_006ACBB0();
    virtual int GetData(); virtual int GetType(); };
template <class T> struct GA_006ACBB0 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GA_006ACBB0<U> other; };
  GA_006ACBB0() {} GA_006ACBB0(const GA_006ACBB0 &) {} template <class U> GA_006ACBB0(const GA_006ACBB0<U> &) {}
  T *allocate(size_t n, const void *h = 0);
  void deallocate(T *p, size_t);
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GA_006ACBB0<T>&, const GA_006ACBB0<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GA_006ACBB0<T>&, const GA_006ACBB0<U>&) { return false; }
typedef std::list<Obj_006ACBB0*, GA_006ACBB0<Obj_006ACBB0*> > OList_006ACBB0;
typedef std::vector<bool> BitVec_006ACBB0;
struct cSC4FirePlaneDispatchSource_006ACBB0 { virtual void s0_006ACBB0(); virtual void s1(); virtual void s2(); virtual void s3_006ACBB0(); virtual void s4_006ACBB0(); virtual void s5_006ACBB0(); virtual void s6_006ACBB0();
  virtual void GetRange_006ACBB0(Obj_006ACBB0* o, int z, unsigned* start, unsigned* len);
  char pad[0x18];
  OList_006ACBB0 list; int f20; unsigned maxBit; void DoOccupantInserted(Obj_006ACBB0* o); };
void FUN_005fd450_006ACBB0(int d, unsigned id, int* out);
void FUN_005fe3c0_006ACBB0(int d, unsigned id, unsigned v);
#pragma code_seg(".text$006ACBB0")
void cSC4FirePlaneDispatchSource_006ACBB0::DoOccupantInserted(Obj_006ACBB0* o)
{
    if (o->GetType() == 0x278128a0)
    {
        int d = o->GetData();
        int cnt = 0;
        FUN_005fd450_006ACBB0(d, 0xc0afdd7, &cnt);
        if (cnt > 0)
        {
            unsigned bits = 0;
            o->AddRef();
            list.push_back(o);
            GetRange_006ACBB0(o, 0, 0, &bits);
            unsigned a_28 = (1 << bits) - 1;
            FUN_005fe3c0_006ACBB0(o->GetData(), 0xcc0afddb, a_28);
            BitVec_006ACBB0 bv;
            bv.resize(maxBit, false);
            for (OList_006ACBB0::iterator it = list.begin(); it != list.end(); ++it)
            {
                if (*it != o)
                {
                    unsigned start, len;
                    GetRange_006ACBB0(*it, 0, &start, &len);
                    for (unsigned i = 0; i < len; i++)
                    {
                        bv[i + start] = true;
                    }
                }
            }
            unsigned e = 1;
            while (e < maxBit)
            {
                unsigned j;
                for (j = 0; j < bits; j++)
                {
                    if (bv[j + e])
                    {
                        break;
                    }
                }
                if (j >= bits)
                {
                    break;
                }
                e += j + 1;
            }
            FUN_005fe3c0_006ACBB0(o->GetData(), 0xc0aff3f, e);
            maxBit = std::max(maxBit, bits + e);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
