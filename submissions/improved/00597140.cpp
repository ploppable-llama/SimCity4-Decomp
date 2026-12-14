//@@block 00597140
typedef unsigned int uint;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V2 { float x, y; int _pad_prm[4]; };
struct V3 { float x, y, z; };
struct Arg { char p[20]; };
struct Args { Arg* b; };
struct Idx { uint* b; uint* e; __forceinline uint size() const { return e - b; } };
extern Idx g_idx_b22d2c;
extern const int g_k_b22cc0;
char __cdecl FUN_0067a7d0(Idx*, Args*, const char*, int);
V3* __stdcall FUN_0067c060(V3*, Arg*);
float __cdecl FUN_0067bba0(Arg*);
V2* __fastcall FUN_0067bf90(V2*, Arg*);
V2* __cdecl FUN_005965b0(V2*, Args*, Idx*);
struct Obj { char p0[0xf0]; W_prmw<uint> f0; char p1[4]; uint f8; char p2[0x44]; V3 lo; V3 hi; char p3[0xf0]; float f248, f24c; char p4[0xa2]; float f2c8; };
struct Cmd { void Parse(Args*, Obj*); };
#define HAS(s, n) FUN_0067a7d0(&g_idx_b22d2c, a, s, n)
#define ARG(i) (&a->b[g_idx_b22d2c.b[i]])
#pragma code_seg(".text$00597140")
void Cmd::Parse(Args* a, Obj* o)
{
    float k;
    Arg *a_54;
    V3 t_s1;
    V3 lo, hi;
    lo.x = -1.0f;
    lo.y = 0.0f;
    lo.z = -1.0f;
    hi.x = 1.0f;
    hi.y = 0.0f;
    hi.z = 1.0f;
    if (HAS("point", 0))
    {
        lo.x = 0.0f;
        lo.y = 0.0f;
        lo.z = 0.0f;
        if (g_idx_b22d2c.size() > 0)
        {
            V3 t;
            Arg* a_127 = ARG(0);
            V3* v = FUN_0067c060(&t, a_127);
            hi.x = lo.x = v->x;
            lo.y = hi.y = v->y;
            hi.z = lo.z = v->z;
        }
        hi.x = 0.0f;
        hi.z = 0.0f;
        hi.y = 0.0f;
    }
    else
    {
        if (HAS("square", 1))
        {
            Arg* a_520 = ARG(0);
            float r = FUN_0067bba0(a_520);
            float mr = -r;
            float mz = mr;
            lo.x = mr;
            lo.z = mz;
            hi.x = r;
            lo.y = 0.0f;
            hi.y = 0.0f;
            hi.z = r;
            if (g_idx_b22d2c.size() > 1)
            {
                V3* v = FUN_0067c060(&t_s1, ARG(1));
                V3 t;
                V3 c_417 = t;
                lo.x = mr + v->x;
                hi.y = lo.y = v->y;
                lo.z = mr + v->z;
                hi.x = r + v->x;
                hi.z = r + v->z;
            }
        }
        else
        {
            if (HAS("quad", 1))
            {
                V2 s;
                FUN_0067bf90(&s, ARG(0));
                float mx = -s.x;
                float mz = -s.y;
                lo.x = mx;
                lo.y = 0.0f;
                lo.z = mz;
                hi.x = s.x;
                hi.z = s.y;
                if (g_idx_b22d2c.size() > 1)
                {
                    V3 t;
                    V3* a_58 = &t;
                    V3* v = FUN_0067c060(a_58, ARG(1));
                    lo.x = mx + v->x;
                    lo.z = mz + v->z;
                    hi.x = hi.x + v->x;
                    lo.y = hi.y = v->y;
                    hi.z = hi.z + v->z;
                }
                hi.y = 0.0f;
            }
            else
            {
                if (HAS("cube", 1))
                {
                    float r = FUN_0067bba0(ARG(0));
                    float mr = -r;
                    float my = mr;
                    lo.x = mr;
                    lo.y = my;
                    lo.z = mr;
                    hi.x = r;
                    hi.z = r;
                    if (g_idx_b22d2c.size() > 1)
                    {
                        V3 t;
                        Arg* a_456 = ARG(1);
                        V3* v = FUN_0067c060(&t, a_456);
                        lo.x = mr + v->x;
                        lo.y = my + v->y;
                        lo.z = mr + v->z;
                        hi.x = r + v->x;
                        hi.y = r + v->y;
                        hi.z = r + v->z;
                    }
                    hi.y = r;
                }
                else
                {
                    if (HAS("box", 1))
                    {
                        V3 s;
                        FUN_0067c060(&s, ARG(0));
                        float mx = -s.x;
                        {
                            float mz = -s.z;
                            lo.x = mx;
                            lo.y = -s.y;
                            lo.z = mz;
                            hi.x = s.x;
                            hi.y = s.y;
                            hi.z = s.z;
                            if (g_idx_b22d2c.size() > 1)
                            {
                                V3 t;
                                V3* v = FUN_0067c060(&t, ARG(1));
                                lo.x = mx + v->x;
                                lo.y = -s.y + v->y;
                                lo.z = mz + v->z;
                                hi.x = hi.x + v->x;
                                hi.y = hi.y + v->y;
                                hi.z = hi.z + v->z;
                            }
                        }
                    }
                    else
                    {
                        if (HAS("dice", 1))
                        {
                            Arg* a_178 = ARG(0);
                            o->f2c8 = FUN_0067bba0(a_178);
                            k = g_k_b22cc0;
                            lo.x = k;
                            lo.y = k;
                            lo.z = k;
                            hi.z = k;
                            hi.x = k;
                            hi.y = k;
                        }
                        else
                        {
                            if (HAS("model", 0))
                            {
                                o->f0 |= 0x40;
                            }
                            else
                            {
                                if (HAS("modelBase", 0))
                                {
                                    o->f0 |= 0x80;
                                }
                                else
                                {
                                    if (HAS("city", 0))
                                    {
                                        o->f0 |= 0x1000;
                                        if (g_idx_b22d2c.size() > 0)
                                        {
                                            V2 r;
                                            FUN_005965b0(&r, a, &g_idx_b22d2c);
                                            lo.y = r.x;
                                            hi.y = r.y;
                                        }
                                    }
                                    else
                                    {
                                        if (HAS("cityWindySide", 0))
                                        {
                                            o->f0 |= 0x1000;
                                            o->f0 |= 0x2000;
                                            if (g_idx_b22d2c.size() > 0)
                                            {
                                                V2 r;
                                                FUN_005965b0(&r, a, &g_idx_b22d2c);
                                                lo.y = r.x;
                                                hi.y = r.y;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    o->hi.y = hi.y;
    o->hi.x = hi.x;
    o->hi.z = hi.z;
    o->lo.y = lo.y;
    o->lo.x = lo.x;
    o->lo.z = lo.z;
    if (HAS("scaleParticles", 0))
    {
        o->f0 |= 0x400000;
    }
    if (HAS("pinToTerrain", 0))
    {
        o->f0 |= 0x4000;
    }
    if (HAS("pinToWater", 0))
    {
        o->f0 |= 0x8000;
    }
    if (HAS("terrainOnly", 0))
    {
        o->f0 |= 0x10000;
        o->f248 = 0.0f;
    }
    if (HAS("waterOnly", 0))
    {
        o->f0 |= 0x10000;
        o->f24c = 0.0f;
    }
    if (HAS("seaOnly", 0))
    {
        o->f0 |= 0x10000;
        o->f24c = 0.0f;
        o->f0 |= 0x20000;
    }
    if (HAS("lakeOnly", 0))
    {
        o->f0 |= 0x40000;
        o->f24c = 0.0f;
        o->f0 |= 0x10000;
    }
    if (HAS("belowHeight", 1))
    {
        o->f0 |= 0x10000;
        o->f24c = FUN_0067bba0(ARG(0));
    }
    if (HAS("aboveHeight", 1))
    {
        o->f0 |= 0x10000;
        o->f248 = FUN_0067bba0(ARG(0));
    }
    if (HAS("heightRange", 2))
    {
        o->f0 |= 0x10000;
        a_54 = ARG(0);
        o->f248 = FUN_0067bba0(a_54);
        o->f24c = FUN_0067bba0(ARG(1));
    }
    if (HAS("killOutsideCity", 0))
    {
        o->f0 |= 0x800;
    }
    if (HAS("resetIncoming", 0))
    {
        o->f8 |= 0x200;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); o->lo.x and o->lo.z were written into a dead copy of o->lo (original stores them to [edi+0x140]/[edi+0x148]); -box set hi = size after adding the offset, so the offset was lost (original sets hi = s before the optional offset add)
// improves: 00597140
