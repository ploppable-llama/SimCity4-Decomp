#include <list>
struct Cell_004BF6B0 {
    int x, z, depth;
    Cell_004BF6B0(int a, int b, int d) : x(a), z(b), depth(d) {}
};
class OccObj_004BF6B0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual bool Test(unsigned int mask);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual unsigned char Dirs();
};
class Grid_004BF6B0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual OccObj_004BF6B0 *Get(int x, int z, unsigned int type, int n);
};
extern Grid_004BF6B0 *g_grid_004BF6B0;
extern int g_dz_004BF6B0[4];
extern int g_dx_004BF6B0[4];
#pragma code_seg(".text$004BF6B0")
bool __stdcall FUN_004bf6b0(int *rect, int maxDepth, unsigned int dir)
{
    unsigned int mask = (~(1 << dir) & 0x1fff) | 0x400000;
    for (int x = rect[0]; x <= rect[2]; ++x)
    {
        for (int z = rect[1]; z <= rect[3]; ++z)
        {
            if (g_grid_004BF6B0->Get(x, z, 0x1045, 1))
            {
                std::list<Cell_004BF6B0> q;
                q.push_back(Cell_004BF6B0(x, z, 0));
                while (!q.empty())
                {
                    Cell_004BF6B0 c = q.front();
                    q.pop_front();
                    OccObj_004BF6B0 *o = g_grid_004BF6B0->Get(c.x, c.z, 0x1045, 1);
                    if (o)
                    {
                        if (o->Test(mask))
                            return false;
                        if (c.depth < maxDepth)
                        {
                            int bits = o->Dirs();
                            for (int i = 0; i < 4; ++i)
                            {
                                if (bits & 1)
                                    q.push_back(Cell_004BF6B0(c.x + g_dx_004BF6B0[i], c.z + g_dz_004BF6B0[i], c.depth + 1));
                                bits >>= 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
