//@@block 0062FDB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Alloc990 { V1 V1 V1 virtual void* Alloc(unsigned); };
extern Alloc990* g_alloc990;
struct Svc990 { V4 V1 virtual void Get(unsigned, unsigned, void*); };
Svc990* GetSvc990();
struct SvcPtr990 { Alloc990* p; void Release(); };
struct LN990 { LN990* next; LN990* prev; unsigned v; };
struct List990 { LN990* head; char Destroy(); };
__forceinline void InitList990(List990& l) {
  l.head = 0;
  if (!g_alloc990) {
    SvcPtr990 t; t.p = 0;
    Svc990* s = GetSvc990();
    if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &t.p);
    g_alloc990 = t.p;
    t.Release();
  }
  LN990* n = (LN990*)g_alloc990->Alloc(0xc);
  n->next = n; n->prev = n;
  l.head = n;
}
struct Pt2 { int x, z; };
__forceinline const int& Min991(const int& a, const int& b) { return b < a ? b : a; }
__forceinline const int& Max991(const int& a, const int& b) { return a < b ? b : a; }
struct Obj16 {
  V16 V16 V4 V4 virtual bool f40(List990*, Pt2*, Pt2*, int, int);
  V4 V1 V1 V1 virtual void f48(List990*);
  bool F(int a1, int x0, int z0, int x1, int z1);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0062FDB0")
bool Obj16::F(int a1, int x0, int z0, int x1, int z1)
{
    Pt2 mn, mx;
    mn.x = Min991(x0, x1) - 1;
    mn.z = Min991(z0, z1) - 1;
    mx.x = Max991(x0, x1) + 1;
    mx.z = Max991(z0, z1) + 1;
    List990 l;
    InitList990(l);
    if (f40(&l, &mn, &mx, a1, -1))
    {
        bool nonEmpty = l.head->next != l.head;
        f48(&l);
        l.Destroy();
        return !nonEmpty;
    }
    l.Destroy();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0062FDB0
