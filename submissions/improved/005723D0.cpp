//@@block 005723D0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
void __cdecl G998_free(void*);
struct G998_V3 { float x, y, z; G998_V3() {} G998_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    G998_V3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; } };
struct G998_IV3 { int x, y, z; G998_IV3(int a, int b, int c) : x(a), y(b), z(c) {} };
struct G998_Rng { double RandomDoubleUniform(); };
struct G998_Rect { int v[4]; };
struct G998_View { V16 V1 virtual G998_Rect* GetRect(); };
struct G998_Ter { V16 V4 V4 V4 V1 virtual float GetH(); };
struct G998_Grid { V64 V16 V16 V1 virtual void CellToWorld(int, int, float*, float*); V1 virtual bool IsValid(int, int); };
struct G998_Boat {
    V1 V1 virtual void Release(); V4 V4 V4 V1 virtual void SetPos(G998_V3*, G998_V3*);
    char pad[0x2b0]; float f2b4; int f2b8; char pad2[0x10]; char f2cc;
};
struct G998_Ref {
    G998_Boat* p;
    G998_Ref(G998_Boat* q);
    __forceinline ~G998_Ref() { if (p) p->Release(); }
};
struct G998_RefVec {
    G998_Ref* b; G998_Ref* e; G998_Ref* c;
    __forceinline unsigned size() { return e - b; }
    void push_back(const G998_Ref& r);
};
struct G998_Cell { int x, z; };
struct G998_CellVec { G998_Cell *b, *e, *c; G998_CellVec() : b(0), e(0), c(0) {} };
extern G998_Rng* g998_b22a78;
extern G998_View* g998_b43d54;
extern G998_Ter* g998_b43cf4;
extern G998_Grid* g998_b43cec;
extern unsigned g998_b0a170;
extern float g998_b0a174;
extern float g998_b0a18c;
extern int g998_b22abc;
extern float g998_b22a80;
struct G998_Mgr {
    V4 V4 V4 V1 virtual bool IsWater(); V1 virtual G998_Boat* Create(int, G998_V3*, int, const G998_IV3&, int, int, int);
    char pad[0xab0 - 4]; unsigned m_ab0; char pad2[0xac8 - 0xab4]; G998_RefVec m_boats;
    void GetEdgeCells(int* counter, G998_CellVec* out);
    bool ClearToLaunchBoat(int x, int z, int n);
    void PopulateVisibleArea(float dt);
};
#pragma code_seg(".text$005723D0")
void G998_Mgr::PopulateVisibleArea(float dt)
{
    static float s_nextTime = g998_b0a174 + 1.0f;
    if (s_nextTime < g998_b0a174)
    {
        s_nextTime += dt;
        return;
    }
    if (m_boats.size() > g998_b0a170 || m_ab0 < 1)
        return;
    bool sea = false;
    if (IsWater())
    {
        if (g998_b22a78 && g998_b22a78->RandomDoubleUniform() > 0.05f)
            return;
        if (g998_b22a78 && g998_b22a78->RandomDoubleUniform() > 0.5)
            sea = true;
    }
    else
    {
        if (g998_b22a78 && g998_b22a78->RandomDoubleUniform() > 0.1f)
            return;
    }
    G998_V3 pos;
    G998_V3 center;
    {
        G998_Rect r = *g998_b43d54->GetRect();
        center.y = g998_b43cf4->GetH();
        center.x = 0;
        center.z = 0;
        float z0 = (float)r.v[1];
        float x0 = (float)r.v[0];
        g998_b43cec->CellToWorld((int)(((float)r.v[2] - x0) * 0.5f + x0), (int)(((float)r.v[3] - z0) * 0.5f + z0), &center.x, &center.z);
    }
    G998_Cell *b;
    unsigned n;
    {
        G998_CellVec cells;
        GetEdgeCells(&g998_b22abc, &cells);
        ++g998_b22abc;
        b = cells.b;
        n = cells.e - cells.b;
    }
    for (unsigned i = 0; i < n; i++)
    {
        if (!g998_b43cec->IsValid(b[i].x, b[i].z))
            continue;
        if (!ClearToLaunchBoat(b[i].x, b[i].z, 2))
            continue;
        pos.x = g998_b22a80; pos.y = g998_b22a80; pos.z = g998_b22a80;
        g998_b43cec->CellToWorld(b[i].x, b[i].z, &pos.x, &pos.z);
        pos.y = g998_b43cf4->GetH();
        G998_Boat *boat;
        if (sea)
            boat = Create(0x4417, &pos, 0x10002, G998_IV3(0, 0, 0), 0, 0, 0);
        else
            boat = Create(0x4418, &pos, 0x10002, G998_IV3(0, 0, 0), 0, 0, 0);
        if (boat)
        {
            G998_V3 d(center.x - pos.x, center.y - pos.y, center.z - pos.z);
            float inv = g998_b0a18c / (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z); s_nextTime = 0; d *= inv;
            boat->SetPos(&pos, &d);
            boat->f2b4 = 45000.0f;
            boat->f2b8 = 0;
            boat->f2cc = sea;
            { G998_Ref r(boat); m_boats.push_back(r); }
            break;
        }
    }
    if (b)
        G998_free(b);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005723D0
