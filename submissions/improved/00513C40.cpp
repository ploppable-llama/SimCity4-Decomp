//@@block 00513C40
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" void __cdecl rz_free859(void*);
struct Grp859 { V16 V4 V1 V1 virtual bool vf22(unsigned); };
struct Aut859 { V1 virtual void AddRef(); V1 V1 V1 virtual Grp859* vf5(); };
struct ASetIns859 { void* n; void* h; bool ok; __forceinline ASetIns859() {} };
struct ASet859 {
  int fn; void** b; void** e; void** c; unsigned num;
  void init_buckets(unsigned);
  void copy_from(const ASet859&);
  long clear();
  ASetIns859 insert(Aut859* const& v);
  __forceinline ASet859(unsigned n) { b = 0; e = 0; c = 0; num = 0; init_buckets(n); }
  __forceinline ASet859(const ASet859& o) { b = 0; e = 0; c = 0; num = 0; copy_from(o); }
  __forceinline ~ASet859() { clear(); if (b) rz_free859(b); }
};
struct GPair859 { unsigned first; ASet859 second; __forceinline GPair859(const unsigned& k, const ASet859& s) : first(k), second(s) {} };
struct GNode859 { GNode859* next; GPair859 val; };
struct GIt859 { GNode859* n; void* h; __forceinline GIt859() {} };
struct GCIt859 { GNode859* n; void* h; __forceinline GCIt859(const GIt859& o) { n = o.n; h = o.h; } };
struct GIns859 { GIt859 it; bool ok; __forceinline GIns859() {} };
struct GMap859 {
  int fn; void** b; void** e; void** c; unsigned num;
  GIt859 find(const unsigned& k);
  void resize(unsigned);
  GIns859 insert_unique_noresize(const GPair859& v);
  void erase(const GCIt859& it);
  __forceinline GIns859 insert(const GPair859& v) { resize(num + 1); return insert_unique_noresize(v); }
};
struct ALNode859 { ALNode859* next; ALNode859* prev; Aut859* a; };
struct AM859 {
  V16 V4 V4 V4 V1 V1 virtual bool vf30(unsigned); V1 V1 virtual void vf33(ASet859*);
  char p4[0x40]; ALNode859* list; char p48[0xa50 - 0x48]; GMap859 groups;
  bool Track(unsigned id, bool track);
};
#pragma code_seg(".text$00513C40")
bool AM859::Track(unsigned id, bool track)
{
    if (vf30(id)) {
        if (track) {
            {
                GIt859 it = groups.find(id);
                if (it.n != 0)
                    return true;
            }
            GIns859 r = groups.insert(GPair859(id, ASet859(100)));
            if (r.ok) {
                ASet859& s = r.it.n->val.second;
                for (ALNode859* n = list->next; n != list; n = n->next) {
                    Aut859* a = n->a;
                    if (a->vf5()->vf22(id)) {
                        s.insert(a);
                        a->AddRef();
                    }
                }
            }
            return r.ok;
        }
        GIt859 it = groups.find(id);
        if (it.n) {
            vf33(&it.n->val.second);
            groups.erase(it);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: best draft reads an uninitialised automaton pointer, never advances the list loop, has no return on one path, and uses list offset 0x54 instead of 0x44
// improves: 00513C40
