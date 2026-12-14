//@@block 0055C030
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct V3_55 { float x, y, z; };
struct Net55 { V4 V1 virtual int Test(int, int, int, void*, int, int); V4 V4 V4 V1 V1 virtual int Snap(V3_55*, int, int); };
struct Occ55 { V4 V4 virtual bool IsType(int); virtual bool Has(int); V16 V16 V4 V1 V1 V1 virtual Net55* GetNet(); V4 V1 V1 virtual float Height(float, float); };
struct Terr55 { V4 V4 V4 V1 virtual float H(float, float); };
struct World55 { V64 V16 V4 virtual Terr55* T(); V4 V4 V4 V1 virtual bool In(float, float); };
struct Node55 { Occ55* occ; int pad[20]; Node55* next; };
struct Grid55 { V4 V4 V4 V1 V1 virtual Node55* At(int, int); };
struct Ref55 { Occ55* p; void Set(Occ55*); };
struct Veh55 { char pad[0x78]; Ref55 ref; char pad2[0x228 - 0x7c]; char flag; };
extern World55* g_b43cec_c030;
extern Grid55* g_b43d54_c030;
__forceinline int Floor55(float f) { float t = f - 0.5f + 12582912.0f; int i = *(int*)&t - 0x4b400000; if ((float)(i + 1) == f) i = i + 1; return i; }
struct C55 { Occ55* Get(Veh55* v, char* found, V3_55* pos, V3_55* out); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0055C030")
Occ55* C55::Get(Veh55* v, char* found, V3_55* pos, V3_55* out)
{
    V3_55 p = *pos;
    *found = 0;
    if (!g_b43cec_c030->In(p.x, p.z))
    {
        return 0;
    }
    Grid55* g = g_b43d54_c030;
    long cx = Floor55(p.x * 0.0625f);
    int cz = Floor55(p.z * 0.0625f);
    Occ55* best = 0;
    float bestH = 3.4028235e38f;
    float ground = g_b43cec_c030->T()->H(p.x, p.z);
    Node55* n = g->At(cx, cz);
    float h;
    if (n)
    {
        do
        {
            p = *pos;
            Occ55* o = n->occ;
            Node55* c_164 = n;
            n = c_164->next;
            if (o && o->Has(0x1f4f))
            {
                Occ55* c_2 = o;
                Net55* net = c_2->GetNet();
                Net55* c_221 = net;
                if (c_221 && c_221->Test(1, 0xff, 0xff, (char*)this + 0x40, 0, 0))
                {
                    float oh = o->Height(p.x, p.z);
                    if (c_221->Snap(&p, 1, 0) == -1)
                    {
                        *W_addr(p.y) = oh;
                    }
                    else
                    {
                        if (!o->Has(0x40341004) && fabs(oh - pos->y) < (float)fabs(p.y - pos->y))
                        {
                            p.y = oh;
                        }
                    }
                    if (p.y - 4.0f < pos->y && p.y < bestH)
                    {
                        best = o;
                        bestH = p.y;
                    }
                }
            }
        }
        while (n);
        Occ55* c_224 = best;
        if (c_224)
        {
            if (c_224->IsType(0x80000))
            {
                v->ref.Set(c_224);
                h = bestH;
                *found = 1;
            }
            else
            {
                if (c_224->Has(0x40341004))
                {
                    h = bestH;
                    *found = 1;
                }
                else
                {
                    h = ground;
                }
            }
            goto done;
        }
    }
    if (!v->flag && ground - 2.0f > pos->y && v->ref.p)
    {
        best = v->ref.p;
        *found = 1;
        h = best->Height(p.x, p.z);
    }
    else
    {
        h = ground;
    }
    done:
    if (out)
    {
        *out = *pos;
        out->y = h;
    }
    return best;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft writes out->y = h before *out = *pos (orig copies *pos first, then stores y at 0x55C324, so the draft loses the height); volatile removed, IsType arms in orig order, grid global cached early
// improves: 0055C030
