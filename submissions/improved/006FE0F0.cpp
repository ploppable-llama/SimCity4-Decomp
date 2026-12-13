#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* FUN_005e55e0(unsigned);
extern "C" long FUN_005e5620(void*);
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
struct Prop6;
struct Props6 { V4 V4 V1 virtual Prop6* Get(unsigned); };
struct Ord6 { V16 virtual Props6* GetProps(); };
struct Sim6 { V4 V4 V4 V1 V1 virtual unsigned Count(); virtual void Fill(unsigned*, unsigned*); V4 virtual Ord6* Get(unsigned); };
extern Sim6* DAT_00b43d90;
extern "C" char FUN_005fd4f0(Props6*, unsigned, float*);
struct Pt6 { float x, y; Pt6(float a, float b) : x(a), y(b) {} Pt6(const Pt6& o) : x(o.x), y(o.y) {} };
typedef std::vector<Pt6> PV6;
struct RC6 { void* b; int m4; int m8; int mc; RC6(); void Set(const PV6&); unsigned SetP(Prop6*); };
struct LN6 { LN6* next; LN6* prev; int v; };
struct OE6 {
  float m0; RC6 c1; float m14; float m18; RC6 c2; LN6* list; float m30;
  OE6();
  ~OE6();
  void Clear();
  void Copy(OE6*);
};
struct ON6 { ON6* next; ON6* prev; OE6 v; };
struct OL6 { ON6* head; };
struct TB6 {
  Sim6* owner; int cap; void* heap; unsigned buf[63];
  TB6(Sim6* o) { cap = -1; heap = 0; owner = o; }
  ~TB6() { if (cap != -1 && heap) FUN_005e5620(heap); }
  __forceinline unsigned* Alloc(unsigned n) {
    if (cap == -1) {
      cap = n;
      if (n < 0x40) return buf;
      heap = FUN_005e55e0(n * 4);
      return (unsigned*)heap;
    }
    return (unsigned*)FUN_005e55e0(n << 2);
  }
};
__forceinline OE6::OE6() {
  list = 0;
  LN6* n = (LN6*)FUN_0090cf54(0xc);
  n->next = n;
  n->prev = n;
  list = n;
}
__forceinline void OE6::Clear() {
  LN6* n = list->next;
  while (n != list) {
    LN6* t = n;
    n = n->next;
    FUN_0090cf63(t);
  }
  list->next = list;
  list->prev = list;
}
__forceinline OE6::~OE6() {
  Clear();
  if (list) FUN_0090cf63(list);
  if (c2.b) FUN_0090cf63(c2.b);
  if (c1.b) FUN_0090cf63(c1.b);
}
__forceinline void OEPush(OL6* l, OE6* o) {
  ON6* h = l->head;
  ON6* n = (ON6*)FUN_0090cf54(0x3c);
  OE6* q = &n->v;
  if (q) q->Copy(o);
  ON6* p = h->prev;
  n->next = h;
  n->prev = p;
  p->next = n;
  h->prev = n;
}
struct RS6 { void F(OL6* a, OL6* b); };
#pragma code_seg(".text$006FE0F0")
void RS6::F(OL6* a, OL6* b)
{
    Sim6* sim = DAT_00b43d90;
    TB6 tb(sim);
    unsigned count = sim->Count();
    unsigned* arr = tb.Alloc(count);
    OE6 o2;
    OE6 o1;
    PV6 v;
    v.push_back(Pt6(0.0f, 100.0f));
    v.push_back(Pt6(100.0f, 100.0f));
    sim->Fill(arr, &count);
    unsigned i = 0;
    while (i < count)
    {
        Ord6* ord = sim->Get(arr[i]);
        if (ord)
        {
            if (ord->GetProps())
            {
                float x, y;
                bool any = false;
                o1.m0 = 1.0f;
                o1.c1.Set(v);
                o1.m14 = 1.0f;
                o1.m30 = 1.0f;
                o1.m18 = 1.0f;
                o1.c2.Set(v);
                o1.Clear();
                if (FUN_005fd4f0(ord->GetProps(), 0xa91b3af4, &x))
                {
                    any = true;
                    o1.m0 = x * 0.01f;
                }
                Prop6* p = ord->GetProps()->Get(0xa91b3afa);
                if (p)
                {
                    o1.c1.SetP(p);
                    any = true;
                }
                if (FUN_005fd4f0(ord->GetProps(), 0xa92d9d7a, &y))
                {
                    any = true;
                    o1.m14 = y * 0.01f;
                }
                if (FUN_005fd4f0(ord->GetProps(), 0x692ef65a, &y))
                {
                    any = true;
                    o1.m30 = y * 0.01f;
                }
                if (FUN_005fd4f0(ord->GetProps(), 0x892d9d02, &y))
                {
                    any = true;
                    o1.m18 = y * 0.01f;
                }
                p = ord->GetProps()->Get(0xc91b3b02);
                if (p)
                {
                    o1.c2.SetP(p);
                }
                else
                {
                    if (!any)
                    {
                        goto skip1;
                    }
                }
                OEPush(b, &o1);
                skip1:
                any = false;
                o2.m0 = 1.0f;
                o2.c1.Set(v);
                o2.m14 = 1.0f;
                o2.m30 = 1.0f;
                o2.m18 = 1.0f;
                o2.c2.Set(v);
                o2.Clear();
                if (FUN_005fd4f0(ord->GetProps(), 0x491b3ad5, &x))
                {
                    any = true;
                    o2.m0 = x * 0.01f;
                }
                p = ord->GetProps()->Get(0x891b3ae6);
                if (p != 0)
                {
                    o2.c1.SetP(p);
                    any = true;
                }
                if (FUN_005fd4f0(ord->GetProps(), 0xe91b3aee, &y))
                {
                    any = true;
                    o2.m14 = y * 0.01f;
                }
                if (FUN_005fd4f0(ord->GetProps(), 0xc92d9c7a, &y))
                {
                    any = true;
                    o2.m30 = y * 0.01f;
                }
                if (FUN_005fd4f0(ord->GetProps(), 0x092d909b, &y))
                {
                    o2.m18 = y * 0.01f;
                    any = true;
                }
                p = ord->GetProps()->Get(0xe92d9db4);
                if (p != 0)
                {
                    o2.c2.SetP(p);
                }
                else
                {
                    if (!any)
                    {
                        goto skip2;
                    }
                }
                OEPush(a, &o2);
                skip2:
                ;
            }
        }
        i++;
    }
}
#pragma code_seg()
// submitted: wave12-a; model claude-opus-5-5
// fixes-bug: best drafts push an uninitialised point first (orig pushes {0,100} then {100,100}), never set the temp buffer's owner field (orig stores sim at [esp+0xa0]), and free the temp buffer before the second object's dtor (orig: reverse construction order v, o1, o2, buffer)
// improves: 006FE0F0
// submitted: noratheexplora
// improves: 006FE0F0
