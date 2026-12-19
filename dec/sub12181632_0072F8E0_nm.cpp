//@@block 0072F8E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect887 { int x0, y0, x1, y1; };
struct IObj887 { V1 V1 virtual void Release(); V4 virtual void Remove(); V4 V1 V1 virtual void GetRect(Rect887*); V4 V4 virtual int GetType(); V1 virtual int IsOcc(); };
struct IP887 { V1 V1 virtual void Release(); virtual int Get(int, int); };
struct IX887 { V16 V16 V1 virtual void Notify(IObj887*); V4 V1 V1 V1 virtual bool Find(IObj887*, IP887**, int); };
struct IY887 { V16 V16 V4 virtual IX887* GetX(); };
struct IZ887 { V4 V4 V1 V1 V1 virtual void Add(IObj887*); };
struct IW887 { V16 V4 V1 virtual void Set(int); };
struct Pt887 { int x, y; };
struct Ent887 { int a, b, c; };
struct EMap887 { Ent887& operator[](const Pt887&); };
struct OSet887 { void erase(void* const&); };
struct Row887 { int* b; int* e; int* c; };
struct RIter887 {
  unsigned char st; int x, y; int _pad_prm[1]; Rect887 rc;
  __forceinline RIter887(const Rect887& r) : rc(r) {
    if (rc.x1 < rc.x0) rc.x1 = rc.x0;
    if (rc.y1 < rc.y0) rc.y1 = rc.y0;
    x = r.x0; y = r.y0; st = 0;
    if (x < rc.x0 || y < rc.y0 || x > rc.x1 || y > rc.y1) st = 2;
  }
  __forceinline bool Next() {
    if (st == 2) return false;
    if (st == 0) st = 1;
    else if (++x > rc.x1) { x = rc.x0; if (++y > rc.y1) { st = 2; return false; } }
    return true;
  } };
struct Grid887 {
  char pad0[0x1c]; IY887* p1c; char pad1[0x2c - 0x20]; IW887* p2c; char pad2[0x4c - 0x30]; IZ887* p4c; Row887* rows;
  char pad3[0x5c - 0x54]; OSet887 objs; char pad4[0x95 - 0x5d]; bool b95; char pad5[0xe0 - 0x96]; EMap887 map;
  void Place(IObj887* obj);
};
#pragma code_seg(".text$0072F8E0")
void Grid887::Place(IObj887* obj)
{
    Rect887 r;
    obj->GetRect(&r);
    RIter887 it(r);
    if (!b95)
    {
        Ent887 val;
        val.c = (obj->GetType());
        val.a = r.x0;
        val.b = r.y0;
        while (it.Next())
        {
            Pt887 p;
            p.x = it.x;
            p.y = it.y;
            map[p] = val;
        }
        return;
    }
    p4c->Add(obj);
    IP887* p = 0;
    if (p1c->GetX()->Find(obj, &p, 0))
    {
        p2c->Set(p->Get(1, 0));
        p->Release();
    }
    while (it.Next())
    {
        rows[it.x].b[it.y] = 0;
    }
    objs.erase(obj);
    if (obj->IsOcc())
    {
        p1c->GetX()->Notify(obj);
    }
    obj->Remove();
    obj->Release();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
// improves: 0072F8E0
