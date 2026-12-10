extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct __declspec(align(8)) V2B5 { float x, y; V2B5() : x(0), y(0) {} };
struct C3B5 { float x, y, z; C3B5 &operator=(const C3B5 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct C2B5 { float x, y; C2B5 &operator=(const C2B5 &o) { x = o.x; y = o.y; return *this; } };
struct Bd5B { float x, y; char p8[8]; float z; char p14[0x14]; float hz; char p2c[0x1c]; C3B5 cp; C2B5 cn; int cnt; float hx, hy; char p68[0x10]; int id; };
struct LsB5 { Bd5B **b, **e; };
char __cdecl FUN_005ba010(void *sim, int a, int b);
char __cdecl FUN_005ba2f0(Bd5B *a, Bd5B *b, V2B5 *n, V2B5 *p);
void __cdecl FUN_005ba890(Bd5B *a, Bd5B *b, V2B5 *n, V2B5 *p, V2B5 *v);
__forceinline const float &MaxB5(const float &a, const float &b) { return a < b ? b : a; }
__forceinline const float &MinB5(const float &a, const float &b) { return b < a ? b : a; }
#pragma code_seg(".text$005BAB40")
void __stdcall FUN_005bab40(void *sim, Bd5B *b, LsB5 *ls)
{
    Bd5B **it = ls->b;
    Bd5B **e = ls->e;
    for (; it != e; ++it)
    {
        Bd5B *o = *it;
        C2B5 d;
        d.x = o->x - b->x;
        d.y = o->y - b->y;
        double dz = b->z - o->z;
        if (fabs(d.x) <= o->hx + b->hx && fabs(d.y) <= o->hy + b->hy &&
            fabs(dz) <= o->hz + b->hz &&
            FUN_005ba010(sim, b->id, o->id))
        {
            V2B5 n;
            V2B5 p;
            if (FUN_005ba2f0(b, o, &n, &p))
            {
                V2B5 v;
                FUN_005ba890(b, o, &n, &p, &v);
                float mid = (MaxB5(b->z - b->hz, o->z - o->hz) + MinB5(b->hz + b->z, o->z + o->hz)) * 0.5f;
                ++b->cnt;
                ++o->cnt;
                o->cp.y = mid;
                o->cp.x = p.x;
                o->cp.z = p.y;
                b->cp = o->cp;
                o->cn.x = n.x;
                o->cn.y = n.y;
                b->cn = o->cn;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft copies b->cn = o->cn before storing o->cn.x = n.x (b->cn.x gets the stale value); the original stores both o->cn fields first
// improves: 005BAB40
