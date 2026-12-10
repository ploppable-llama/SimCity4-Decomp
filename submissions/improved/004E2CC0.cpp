//@@block 004E2CC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct E_Occ { V4 V4 V1 V1 V1 virtual void GetCell(int* xz); };
struct E_World { V64 V16 V4 V4 V4 V1 virtual int SizeX(); virtual int SizeZ(); };
struct E_Obj { V16 V16 V1 V1 V1 virtual int Type(); };
struct E_Grid { V4 V1 V1 virtual E_Obj* Get(int x, int z, int f); };
extern E_World* DAT_00b43cec;
extern E_Grid* DAT_00b43d08;
struct E_This { int pad; E_Occ* last; bool cached; bool Check(E_Occ* o); };
#pragma code_seg(".text$004E2CC0")
bool E_This::Check(E_Occ* o)
{
    if (o == last)
        return cached;
    int c[4];
    o->GetCell(c);
    E_World* w = DAT_00b43cec;
    if (c[0] >= 0 && c[0] < w->SizeX() && c[1] >= 0 && c[1] < w->SizeZ())
    {
        E_Obj* p = DAT_00b43d08->Get(c[0], c[1], 0);
        if (p)
        {
            switch (p->Type())
            {
            case 0:
            case 1:
                break;
            case 2:
            case 3:
            case 5:
            case 6:
                last = o;
                cached = true;
                return true;
            case 4:
                break;
            default:
                last = o;
                cached = false;
                return false;
            }
        }
    }
    last = o;
    cached = false;
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft returns true only for type 6; the original returns true for types 2,3,5,6 (jump table)
// improves: 004E2CC0
