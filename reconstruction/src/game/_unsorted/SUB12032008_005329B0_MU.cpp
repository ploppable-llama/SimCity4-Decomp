//@@block 005329B0
#include <deque>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_005329B0;
struct V3_9B0_005329B0 { float x, y, z; V3_9B0_005329B0& operator=(const V3_9B0_005329B0& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct IUnk9B0_005329B0 { virtual int QI_005329B0(u32_005329B0, void**); virtual int AddRef(); virtual int Release(); };
struct IOcc9B0_005329B0 { V4 V4 V1 virtual bool HasFlag(u32_005329B0); };
struct ONode9B0_005329B0 { IOcc9B0_005329B0* occ; char pad_0xad[0x50]; ONode9B0_005329B0* next; };
struct IGrid9B0_005329B0 { V4 V4 V4 V1 V1 virtual ONode9B0_005329B0* GetAt(u32_005329B0, u32_005329B0); };
extern IGrid9B0_005329B0* g_grid9B0_005329B0;
struct Cell9B0_005329B0 { unsigned char x, z, k; };
struct DqIt9B0_005329B0 { Cell9B0_005329B0* cur; Cell9B0_005329B0* first; Cell9B0_005329B0* last; Cell9B0_005329B0** node; };
struct Veh9B0_005329B0 {
  V16 V4 V4 V4 V1 V1
  virtual void A(u32_005329B0, int);
  virtual bool B(u32_005329B0);
  V1
  virtual void C(float, int);
  char pad_u1[0x228];
  std::deque<Cell9B0_005329B0> route;
  char pad_u2[0x64];
  V3_9B0_005329B0 pos;
  IUnk9B0_005329B0* obj;
  void BaseSet_005329B0(V3_9B0_005329B0*, IUnk9B0_005329B0*);
  void AppendRoute_005329B0(u32_005329B0, u32_005329B0, V3_9B0_005329B0*);
  void HandleDispatched(V3_9B0_005329B0* p, IUnk9B0_005329B0* o);
};
#pragma code_seg(".text$005329B0")
void Veh9B0_005329B0::HandleDispatched(V3_9B0_005329B0* p, IUnk9B0_005329B0* o)
{
    BaseSet_005329B0(p, o);
    pos = *p;
    if (B(0x400))
    {
        A(0x400, 0);
        C(1.0, 0);
    }
    if (o || !obj)
    {
        if (obj)
        {
            obj->Release();
        }
        obj = o;
        if (o)
        {
            o->AddRef();
        }
    }
    if (!route.empty())
    {
        const Cell9B0_005329B0& b = route.back();
        if (g_grid9B0_005329B0)
        {
            for (ONode9B0_005329B0* n = g_grid9B0_005329B0->GetAt(b.x, b.z); n; n = n->next)
            {
                if (n->occ->HasFlag(0x304))
                {
                    AppendRoute_005329B0(b.x, b.z, p);
                    return;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave20-c; model claude-opus-5-5
