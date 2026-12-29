#include <list>
#define SLOT_(a,b) a##b
#define SLOT(a,b) SLOT_(a,b)
#define S1 virtual void SLOT(slot_,__COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4
struct Occupant_004B06F0 { int id; int b; };
struct Side_004B06F0 { int type; bool blocked; float top; float mid; float base; };
struct Cell_004B06F0 { Side_004B06F0 sides[4]; int pad[4]; std::list<Occupant_004B06F0> occupants; };
struct CellNode_004B06F0 { CellNode_004B06F0 *next; int key; Cell_004B06F0 val; };
struct CellIter_004B06F0 { CellNode_004B06F0 *cur; void *ht; };
struct CellMap_004B06F0 {
    char m;
    CellIter_004B06F0 find(const int &key);
};
struct cISC4Occupant_004B06F0 { S16 S16 S16 S4 S4 S1 S1 S1 virtual void GetCell(int *x, int *z); };
struct Grid_004B06F0 {
    S4 S4 S4 S1 S1 S1 virtual int *Lookup(cISC4Occupant_004B06F0 *o, unsigned char side, int a, int b);
    char pad[0x28 - 4];
    CellMap_004B06F0 cells;
    char pad_0x29[0x60 - 0x29];
    int minX, minZ, maxX, maxZ;
    int CheckIntersection(cISC4Occupant_004B06F0 *obj, int id, unsigned char side, float *out);
};
__forceinline void SideState_004B06F0(Side_004B06F0 &s, Cell_004B06F0 &c, int id, int &r)
{
    if (s.type == 3)
    {
        if (c.occupants.empty())
            r = 0;
        else
            r = (id == c.occupants.front().id) ? 0 : 3;
    }
    else if (!s.blocked)
        r = s.type;
}
//@@block 004B06F0
#pragma code_seg(".text$004B06F0")
int Grid_004B06F0::CheckIntersection(cISC4Occupant_004B06F0 *obj, int id, unsigned char side, float *out)
{
    int r = 0;
    *out = 3.402823466e+38F;
    if (obj)
    {
        int x, z;
        obj->GetCell(&x, &z);
        if (x >= minX && z >= minZ && x <= maxX && z <= maxZ)
        {
            if (side >= 4)
                return 0;
            int *p = Lookup(obj, side, 0, 0);
            if (p)
            {
                int key = *p;
                CellIter_004B06F0 it = cells.find(key);
                if (it.cur)
                {
                    Side_004B06F0 &s = it.cur->val.sides[(unsigned char)((side + 2) % 4)];
                    int t = s.type;
                    if (t)
                    {
                        SideState_004B06F0(s, it.cur->val, id, r);
                        if (t == 2)
                        {
                            if (!s.blocked)
                            {
                                *out = s.mid - s.base;
                                return r;
                            }
                            *out = s.top - s.base;
                        }
                    }
                }
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: wave26-c; model claude-opus-5-5
