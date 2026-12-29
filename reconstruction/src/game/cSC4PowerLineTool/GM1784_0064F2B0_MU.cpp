//@@block 0064F2B0
struct Pt64F_0064F2B0 { int x, z; Pt64F_0064F2B0() {} Pt64F_0064F2B0(const Pt64F_0064F2B0 &o) : x(o.x), z(o.z) {} };
struct Rg64F_0064F2B0 { unsigned lo, hi; int pad; };
struct It64F_0064F2B0 { int a; int x, z; char pad[0x24]; };
struct Prev64F_0064F2B0 { void Draw(Pt64F_0064F2B0 *p, unsigned color, int a, int b, int c); }; // 0x620820
struct C64F_0064F2B0 {
    char pad_u1[0x54]; Rg64F_0064F2B0 *rg; char pad_0x58[0x60 - 0x58]; Pt64F_0064F2B0 *pts; char pad_0x64[0x70 - 0x64];
    int m70; int p74; int m78; char pad_0x7c[0x1f0 - 0x7c]; Prev64F_0064F2B0 *prev; char pad_0x1f4[0x36c - 0x1f4];
    It64F_0064F2B0 *ib, *ie;
    __forceinline bool Has_0064F2B0(unsigned j) { for (It64F_0064F2B0 *it = ib; it != ie; ++it) if (it->x == pts[j].x && it->z == pts[j].z) return true; return false; }
    void SetTerrainHilight(int start);
};
#pragma code_seg(".text$0064F2B0")
void C64F_0064F2B0::SetTerrainHilight(int start)
{
    for (int i = start; i < m78; ++i)
        for (unsigned j = rg[i].lo; j <= rg[i].hi; ++j)
            if (!Has_0064F2B0(j)) { Pt64F_0064F2B0 p = pts[j]; prev->Draw(&p, 0x800000ff, 0, 0, 0); }
    for (int k = m78; k < m70; ++k)
        for (unsigned j = rg[k].lo; j <= rg[k].hi; ++j) { Pt64F_0064F2B0 p = pts[j]; prev->Draw(&p, 0x80ff0000, 0, 0, 0); }
}
#pragma code_seg()
