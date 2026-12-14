//@@block 0050D6A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct SS854 { char* b; char* e; char* c; };
struct RZS854 { void* vt; SS854 s; int f; };
struct HN854 { HN854* next; unsigned char key; char pad[3]; RZS854 val; };
struct HIt854;
struct HT854 { int h; HN854** bb; HN854** be; HN854** bc; int n; void Begin(HIt854* out); __forceinline HIt854 End(); };
struct HIt854 { HN854* node; HT854* t; };
__forceinline HIt854 HT854::End() { HIt854 i; i.node = 0; i.t = this; return i; }
struct Auto854 {
  V1 V1 V1
  virtual void SetA(int);
  virtual void SetB(int);
  virtual bool IsA();
  V4 V4 V1 V1 V1
  virtual bool Has(int);
};
struct MN854 { int color; MN854* parent; MN854* left; MN854* right; char pad[0x14]; Auto854* obj; int x28; RZS854 name; };
struct Mgr854 {
  V16 V16 V16 V4 V4 V1
  virtual char* Get(int);
  V4 V4 V1
  virtual char* GetR();
  char pad[0x190];
  MN854* header;
  void Update();
};
struct MIt854 {
  MN854* node;
  __forceinline void inc()
  {
    MN854* x = node;
    if (x->right) {
      x = x->right;
      while (x->left) x = x->left;
    } else {
      MN854* y = x->parent;
      while (x == y->right) { x = y; y = y->parent; }
      if (x->right != y) x = y;
    }
    node = x;
  }
};
__forceinline void inc854(HIt854& it)
{
  HN854* old = it.node;
  it.node = old->next;
  if (!it.node) {
    unsigned bkt = old->key % (unsigned)(it.t->be - it.t->bb);
    unsigned nb = (unsigned)(it.t->be - it.t->bb);
    while (++bkt < nb)
      if ((it.node = it.t->bb[bkt]) != 0) break;
  }
}
#pragma code_seg(".text$0050D6A0")
void Mgr854::Update()
{
    char* a = Get(0x10);
    char* p1 = 0;
    if (a)
        p1 = a;
    HIt854 e;
    char* r = GetR();
    HT854* c = 0;
    if (r)
    {
        c = (HT854*)(r + 0x70);
        if (!c->n)
            c = 0;
        else
            e = c->End();
    }
    MN854* hdr = header;
    MIt854 it;
    for (it.node = hdr->left; it.node != hdr; it.inc())
    {
        Auto854* o = it.node->obj;
        if (o)
        {
            bool flag = !o->Has(8);
            if (c)
            {
                HIt854 hi;
                c->Begin(&hi);
                for (; hi.node != e.node; inc854(hi))
                {
                    RZS854* n1 = &it.node->name;
                    RZS854* n2 = &hi.node->val;
                    SS854* s1 = n1 ? &n1->s : 0;
                    SS854* s2 = n2 ? &n2->s : 0;
                    unsigned len = s2->e - s2->b;
                    if (len == (unsigned)(s1->e - s1->b) && memcmp(s2->b, s1->b, len) == 0)
                    {
                        flag = false;
                        if (p1 && p1[hi.node->key + 0x205])
                            flag = true;
                    }
                }
            }
            if (flag)
            {
                if (!it.node->obj->IsA())
                    it.node->obj->SetA(1);
            }
            else
                it.node->obj->SetB(0);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft dereferences the null table (c->n with c = 0) before setting it, calls Has through slot 16 instead of 17 (+0x44), places the hash value at +0xc instead of +8, and uses volatile; rewritten: c = r+0x70 (null if empty) with an inline End() iterator, s1 compared before s2, static helper made plain forceinline
// improves: 0050D6A0
