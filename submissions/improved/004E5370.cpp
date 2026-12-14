//@@block 004E5370
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Hit { V1 V1 virtual void Release(); V1 V1 virtual bool Contains(int, int); };
struct Item { virtual bool QueryInterface(uint, Hit**); };
struct Vec3 { float x, y, z; };
struct Grp { bool Ins(void*, void*); };
struct Conv { V64 V16 V16 V1 virtual void CellToWorld(int, int, float*, float*); };
struct Land { V4 V4 V4 V1 virtual float Height(float, float); };
extern Conv* g_b43cec;
extern Land* g_b43cf4;
extern int g_b09810;
extern int g_b09814;
extern float g_b2196c;
extern float g_b21970;
extern float g_b21948;
struct ItemList { Item** a; char p[8]; int n; char q[0xc]; };
struct cSC4AudioAmbienceLayer {
  V16 V1 V1 V1 virtual bool IsActive();
  char p4[0x28]; Grp* grp; char p30[0xf8]; int c128; char p12c[8]; int c134; char p138[0xc];
  std::vector<bool> b144; std::vector<bool> b158; std::vector<bool> b16c; char p180[0x94];
  ItemList l214; ItemList l230; ItemList l24c;
  bool HandleCell(int x, int z);
};
#pragma code_seg(".text$004E5370")
bool cSC4AudioAmbienceLayer::HandleCell(int x, int z)
{
    if (!IsActive())
        return false;
    Hit* p = 0;
    int n = 0;
    int i;
    for (i = 0; i < l214.n; i++) {
        Item* it = l214.a[i];
        if (p) { Hit* t = p; p = 0; t->Release(); }
        if (it->QueryInterface(0xca400757, &p)) {
            n++;
            if (!p->Contains(x, z))
                goto miss;
            b144[i] = true;
        }
    }
    for (i = 0; i < l230.n; i++) {
        Item* it = l230.a[i];
        if (p) { Hit* t = p; p = 0; t->Release(); }
        if (it->QueryInterface(0xca400757, &p)) {
            n++;
            if (p->Contains(x, z))
                goto miss;
            b158[i] = true;
        }
    }
    for (i = 0; i < l24c.n; i++) {
        Item** a = l24c.a;
        if (p) { Hit* t = p; p = 0; t->Release(); }
        if (a[i]->QueryInterface(0xca400757, &p)) {
            n++;
            if (p->Contains(x, z)) {
                b16c[i] = true;
                break;
            }
        }
    }
    if (n && (l24c.n == 0 || i != l24c.n)) {
        ++c128;
        if (x != g_b09810 || z != g_b09814) {
            g_b43cec->CellToWorld(x, z, &g_b2196c, &g_b21970);
            g_b21948 = g_b43cf4->Height(g_b2196c, g_b21970);
            g_b09810 = x;
            g_b09814 = z;
        }
        Vec3 v;
        v.x = g_b2196c;
        v.y = g_b21948;
        v.z = g_b21970;
        grp->Ins(&v, 0);
    }
    goto done;
miss:
    c134++;
done:
    if (p)
        p->Release();
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004E5370
