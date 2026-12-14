#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *__cdecl RZSTLAlloc_006C17E0(unsigned n);   // 0x90CF54
void __cdecl RZSTLFree_006C17E0(void *p);          // 0x90CF63
enum DeveloperType_006C17E0 { kDev0 };
struct DevMap_006C17E0 {
  void *h; int count; int cmp;
  unsigned char &operator[](const DeveloperType_006C17E0 &k);   // 0x6C0F30
};
struct Occ_006C17E0 {
  virtual void QI(); virtual void AddRef(); virtual void Release();
  V16 V4 V4 V1 V1 virtual bool SetDev(int type);     // +0x74
  V1 V1 V1 virtual int GetType();                  // +0x84
  V4 V4 V4 virtual int GetZone(int a);   // +0xb8
};
struct ARef_006C17E0 { Occ_006C17E0 *p; __forceinline ~ARef_006C17E0() { if (p) p->Release(); } operator Occ_006C17E0 *() const { return p; } };
struct Node_006C17E0 { Node_006C17E0 *next, *prev; ARef_006C17E0 val; };
struct List_006C17E0 {
  Node_006C17E0 *h;
  List_006C17E0() {
    h = 0;
    Node_006C17E0 *n = (Node_006C17E0 *)RZSTLAlloc_006C17E0(0xc);
    n->next = n;
    n->prev = n;
    h = n;
  }
  __forceinline ~List_006C17E0() {
    Node_006C17E0 *cur = h->next;
    while (cur != h) {
      Node_006C17E0 *t = cur;
      cur = cur->next;
      t->val.~ARef_006C17E0();
      RZSTLFree_006C17E0(t);
    }
    h->next = h;
    h->prev = h;
    RZSTLFree_006C17E0(h);
  }
};
struct cOcc270_006C17E0;
struct Mgr_006C17E0 { V4 V4 V1 virtual void GetOccupants(cOcc270_006C17E0 *who, List_006C17E0 *l, int kind); };
struct ZoneMgr_006C17E0 { V16 V16 V4 V1 V1 V1 virtual int *Lookup(int z); };   // +0x9c
extern Mgr_006C17E0 *g_b43d08_006C17E0;
extern ZoneMgr_006C17E0 *g_b43d68_006C17E0;
struct cOcc270_006C17E0 {
  V16 V4 V4 V4 virtual bool Pred();     // +0x70
  char pad[0x3c];
  DevMap_006C17E0 devs;   // 0x40
  bool Set(DeveloperType_006C17E0 type);
};
#pragma code_seg(".text$006C17E0")
bool cOcc270_006C17E0::Set(DeveloperType_006C17E0 type)
{
  if (Pred())
  {
    devs[type] = 1;
    return true;
  }
  devs[type] = 0;
  Mgr_006C17E0 *mgr = g_b43d08_006C17E0;
  ZoneMgr_006C17E0 *zm = g_b43d68_006C17E0;
  bool found = false;
  List_006C17E0 l;
  mgr->GetOccupants(this, &l, 1);
  mgr->GetOccupants(this, &l, 2);
  mgr->GetOccupants(this, &l, 4);
  mgr->GetOccupants(this, &l, 8);
  for (Node_006C17E0 *n = l.h->next; n != l.h; n = n->next)
  {
    Occ_006C17E0 *o = n->val;
    if (!found)
    {
      int t = o->GetType();
      if (t >= 2 && t <= 4)
      {
        int z = o->GetZone(1);
        if (*zm->Lookup(z) == type)
          found = o->SetDev(type);
      }
    }
  }
  devs[type] = found;
  return found;
}
#pragma code_seg()
// submitted: noratheexplora
