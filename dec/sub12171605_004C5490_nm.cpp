#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_4c5 { float x, y, z; };
struct Rc_4c5 { int x0, z0, x1, z1;  };
struct Lot_4c5 { V4 V4 V4 V1 V1 virtual void GetBounds(Rc_4c5*); };
struct LM_4c5 { V4 V1 V1 virtual Lot_4c5* Get(int, int, int); };
struct Ter_4c5 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void ToCell(float, float, int*, int*); };
struct Rt_4c5 { V4 V1 virtual char Get(int, int); };
struct Obj_4c5 { V4 V4 virtual void GetPos(V3_4c5*); };
extern Ter_4c5* g_4c5_b43cec;
extern LM_4c5* g_4c5_b43d08;
extern Rt_4c5* g_4c5_b43d60;
#pragma code_seg(".text$004C5490")
float __cdecl GetMayorRatingPercent_4c5(Obj_4c5* o)
{
    V3_4c5 pos;
    float res = 0;
    int cx, cz;
    o->GetPos(&pos);
    g_4c5_b43cec->ToCell(pos.x, pos.z, &cx, &cz);
    Lot_4c5* lot = g_4c5_b43d08->Get(cx, cz, 0);
    if (lot != 0)
    {
        Rc_4c5 rc0;
        lot->GetBounds(&rc0);
        Rc_4c5 rc = rc0;
        unsigned sum = 0, cnt = 0;

        for (int i = rc.x0; i <= rc.x1; i++)
        {
            for (int j = rc.z0; j <= rc.z1; j++)
            {
                sum += g_4c5_b43d60->Get(i, j) + 0x80;
                cnt++;
            }
        }
        res = (float)sum / (float)cnt * 0.39215687f;
    }
    return res;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004C5490
