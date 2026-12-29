#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc_006CB760_006CB760 { virtual bool QI_006CB760(unsigned id, void *out); virtual void AddRef(); virtual void Release(); };
struct Alloc_006CB760_006CB760 : Rc_006CB760_006CB760 { virtual void *New(int n); virtual void Free(void *p); };
struct ARef_006CB760_006CB760 { Alloc_006CB760_006CB760 *p; void FUN_00411870(); };
struct Com_006CB760_006CB760 { V4 V1 virtual void Get(unsigned a, unsigned b, void *out); };
Com_006CB760_006CB760 *FUN_008793ec_006CB760_006CB760();
extern Alloc_006CB760_006CB760 *DAT_00b207e4_006CB760_006CB760;
__forceinline Alloc_006CB760_006CB760 *GetAlloc_006CB760_006CB760() {
  if (!DAT_00b207e4_006CB760_006CB760) {
    ARef_006CB760_006CB760 r;
    r.p = 0;
    Com_006CB760_006CB760 *c = FUN_008793ec_006CB760_006CB760();
    if (c) c->Get(0x3ae4bea3, 0x3ae4beab, &r);
    DAT_00b207e4_006CB760_006CB760 = r.p;
    r.FUN_00411870();
  }
  return DAT_00b207e4_006CB760_006CB760;
}
struct Occ_006CB760_006CB760 : Rc_006CB760_006CB760 {
  V4 V1 virtual void GetPos(float *p);      // +0x20
  V16 V1 V1 virtual bool GetId(unsigned *id);  // +0x6c
};
struct Node_006CB760_006CB760 { Node_006CB760_006CB760 *next, *prev; Occ_006CB760_006CB760 *data; };
struct OList_006CB760_006CB760 { Node_006CB760_006CB760 *h; ~OList_006CB760_006CB760(); };
struct Elem_006CB760_006CB760 { char p[0x24]; unsigned id; char q[0xc]; };
struct Cfg_006CB760_006CB760 { Elem_006CB760_006CB760 *b; };
struct Bld_006CB760_006CB760 { V16 V4 V1 V1 V1 virtual Cfg_006CB760_006CB760 *Configs(); };  // +0x5c
struct Pt_006CB760_006CB760 { int x, z; };
struct Rect_006CB760_006CB760 { Pt_006CB760_006CB760 a, b; };
struct Lot_006CB760_006CB760 { V4 V4 V1 virtual Bld_006CB760_006CB760 *Building(); V4 virtual void GetBounds(Rect_006CB760_006CB760 *r); };
struct Grid_006CB760_006CB760 { V64 V16 V16 virtual void CellToWorld(int x, int z, float *wx, float *wz); };
struct Mgr_006CB760_006CB760 { V16 V16 V4 V4 virtual bool GetOccupants(OList_006CB760_006CB760 *l, Pt_006CB760_006CB760 *a, Pt_006CB760_006CB760 *b, int f, int g); };
struct S_006CB760_006CB760 {
  char pad_u1[0x1c];
  Grid_006CB760_006CB760 *grid;
  char pad_u2[8];
  Mgr_006CB760_006CB760 *mgr;
  bool GetLotConfigurationObjectOccupant(Lot_006CB760_006CB760 *lot, unsigned idx, Occ_006CB760_006CB760 *&out);
};
#pragma code_seg(".text$006CB760")
bool S_006CB760_006CB760::GetLotConfigurationObjectOccupant(Lot_006CB760_006CB760 *lot, unsigned idx, Occ_006CB760_006CB760 *&out)
{
  out = 0;
  if (!lot)
    return false;
  OList_006CB760_006CB760 l;
  l.h = 0;
  Node_006CB760_006CB760 *n0 = (Node_006CB760_006CB760 *)GetAlloc_006CB760_006CB760()->New(0xc);
  n0->next = n0;
  n0->prev = n0;
  l.h = n0;
  Rect_006CB760_006CB760 r;
  lot->GetBounds(&r);
  float pos[3];
  struct { float x0, z0, x1, z1; } bb;
  grid->CellToWorld(r.a.x, r.a.z, &bb.x0, &bb.z0);
  grid->CellToWorld(r.b.x + 1, r.b.z + 1, &bb.x1, &bb.z1);
  Bld_006CB760_006CB760 *bld = lot->Building();
  if (!bld)
    return false;
  unsigned want = bld->Configs()->b[idx].id;
  if (!mgr->GetOccupants(&l, &r.a, &r.b, 0, -1))
    return false;
  Node_006CB760_006CB760 *h = l.h;
  for (Node_006CB760_006CB760 *nd = h->next; nd != h; nd = nd->next)
  {
    Occ_006CB760_006CB760 *o = nd->data;
    o->GetPos(pos);
    if (pos[0] >= bb.x0 && pos[2] >= bb.z0 && pos[0] <= bb.x1 && pos[2] <= bb.z1)
    {
      unsigned id;
      if (o->GetId(&id) && id == want)
      {
        if (out)
          out->Release();
        out = o;
        o->AddRef();
      }
    }
    o->Release();
  }
  if (out)
    return true;
  return false;
}
#pragma code_seg()
// submitted: noratheexplora
