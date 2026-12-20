#define D1_006CEBA0(a) virtual void a();
#define D4_006CEBA0(a) D1_006CEBA0(a##0) D1_006CEBA0(a##1) D1_006CEBA0(a##2) D1_006CEBA0(a##3)
#define D16_006CEBA0(a) D4_006CEBA0(a##A) D4_006CEBA0(a##B) D4_006CEBA0(a##C) D4_006CEBA0(a##D)
struct City_EBA0_006CEBA0 { D4_006CEBA0(a) D1_006CEBA0(b0) virtual void GetLocation(int *x, int *z); D1_006CEBA0(b1) virtual void GetSize(int *x, int *z); };
struct Cell_EBA0_006CEBA0 { City_EBA0_006CEBA0 *city; };
struct Grid_EBA0_006CEBA0 { D4_006CEBA0(a) D4_006CEBA0(b) D1_006CEBA0(c0) D1_006CEBA0(c1) D1_006CEBA0(c2) virtual Cell_EBA0_006CEBA0 *GetCell(int x, int z); };
struct Region_EBA0_006CEBA0 { D16_006CEBA0(a) D16_006CEBA0(b) D1_006CEBA0(c0) D1_006CEBA0(c1) D1_006CEBA0(c2) virtual Grid_EBA0_006CEBA0 *GetGrid(); virtual City_EBA0_006CEBA0 *GetCity(); };
extern Region_EBA0_006CEBA0 *g_b43c94_006CEBA0;
#pragma code_seg(".text$006CEBA0")
bool FUN_006ceba0_006CEBA0(City_EBA0_006CEBA0 *city, int x, int z, int *ox, int *oz)
{
    City_EBA0_006CEBA0 *cur = g_b43c94_006CEBA0->GetCity();
    *oz = 0;
    *ox = 0;
    int sx, sz;
    city->GetSize(&sx, &sz);
    int d = -1;
    if (x < 0) d = 3;
    else if (z < 0) d = 0;
    else if (x >= sx * 64) d = 1;
    else if (z >= sz * 64) d = 2;
    int lx, lz;
    city->GetLocation(&lx, &lz);
    int cx = x / 64, cz = z / 64;
    int fx = x % 64;
    int fz = z % 64;
    switch (d)
    {
    case 3: lx -= 1; lz += cz; break;
    case 0: lx += cx; lz -= 1; break;
    case 1: lx += sx; lz += cz; break;
    case 2: lx += cx; lz += sz; break;
    }
    Grid_EBA0_006CEBA0 *grid = g_b43c94_006CEBA0->GetGrid();
    if (!grid) return false;
    Cell_EBA0_006CEBA0 *cell = grid->GetCell(lx, lz);
    if (!cell || cell->city != cur) return false;
    {
    int rx, rz;
    cur->GetLocation(&rx, &rz);
    int h, w;
    cur->GetSize(&w, &h);
    int dx = lx - rx, dz = lz - rz;
    switch (d)
    {
    case 1: *ox = -1; *oz = dz * 64 + fz; break;
    case 2: *ox = dx * 64 + fx; *oz = -1; break;
    case 3: *ox = w * 64; *oz = dz * 64 + fz; break;
    case 0: *ox = dx * 64 + fx; *oz = h * 64; break;
    }
    }
    return true;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
