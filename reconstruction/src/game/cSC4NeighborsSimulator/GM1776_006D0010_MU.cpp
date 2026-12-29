#include <list>
//@@block 006D0010
typedef unsigned int u32_006D0010;
struct G230L_Sa_006D0010 { virtual void s0_006D0010(); virtual void s1(); virtual void s2(); virtual void s3_006D0010(); virtual void s4_006D0010();
    virtual int Create(u32_006D0010 clsid, u32_006D0010 iid, void *out); };
struct G230L_Sb_006D0010 { virtual void s0_006D0010(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G230L_Hold_006D0010 { G230L_Sb_006D0010 *p; G230L_Hold_006D0010(G230L_Sb_006D0010 *q) : p(q) {} ~G230L_Hold_006D0010(); };
G230L_Sa_006D0010 *__cdecl G230L_Get_008793EC_006D0010();
extern G230L_Sb_006D0010 *DAT_00b207dc_006D0010;
struct G230L_Item_006D0010 {
    virtual void i0_006D0010(); virtual void AddRef(); virtual void Release(); virtual void i3_006D0010(); virtual void i4_006D0010();
    virtual unsigned GetA();
    virtual void i6_006D0010(); virtual void i7_006D0010(); virtual void i8_006D0010();
    virtual unsigned GetB();
};
struct G230L_AR_006D0010 {
    G230L_Item_006D0010 *p;
    G230L_AR_006D0010(G230L_Item_006D0010 *q) : p(q) { p->AddRef(); }
    G230L_AR_006D0010(const G230L_AR_006D0010 &o) : p(o.p) { p->AddRef(); }
    ~G230L_AR_006D0010() { p->Release(); }
};
template <class T> struct G230L_Al_006D0010 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef G230L_Al_006D0010<U> other; };
  G230L_Al_006D0010() {} G230L_Al_006D0010(const G230L_Al_006D0010 &) {} template <class U> G230L_Al_006D0010(const G230L_Al_006D0010<U> &) {}
  T *allocate(size_t n, const void * = 0) {
    if (DAT_00b207dc_006D0010 == 0) {
      G230L_Hold_006D0010 loc(DAT_00b207dc_006D0010);
      G230L_Sa_006D0010 *s = G230L_Get_008793EC_006D0010();
      if (s != 0)
        s->Create(0x3ae4bea3, 0x3ae4beab, &loc.p);
      DAT_00b207dc_006D0010 = loc.p;
    }
    return (T *)DAT_00b207dc_006D0010->Alloc(n * sizeof(T));
  }
  void deallocate(T *p, size_t) { DAT_00b207dc_006D0010->Free(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const G230L_Al_006D0010<T>&, const G230L_Al_006D0010<U>&) { return true; }
template <class T, class U> inline bool operator!=(const G230L_Al_006D0010<T>&, const G230L_Al_006D0010<U>&) { return false; }
typedef std::list<G230L_AR_006D0010, G230L_Al_006D0010<G230L_AR_006D0010> > G230L_LT_006D0010;
struct G230L_List_006D0010 : G230L_LT_006D0010 { void Clear_00411D70(); };
struct G230L_X_006D0010 {
    char pad_0xad[0x1c]; G230L_List_006D0010 lst;
    void GetConnectionsOfTypeToCity(unsigned a, unsigned b, G230L_List_006D0010* out);
};
#pragma code_seg(".text$006D0010")
void G230L_X_006D0010::GetConnectionsOfTypeToCity(unsigned a, unsigned b, G230L_List_006D0010* out)
{
    out->Clear_00411D70();
    for (G230L_LT_006D0010::iterator it = lst.begin(); it != lst.end(); ++it)
    {
        G230L_Item_006D0010* item = (*it).p;
        if (item->GetA() == a && item->GetB() == b)
            out->push_back(G230L_AR_006D0010(item));
    }
}
#pragma code_seg()
