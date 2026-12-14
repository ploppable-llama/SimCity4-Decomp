//@@block 0059C280
typedef unsigned int uint; typedef unsigned char uchar;
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; };
struct Range { float lo, hi; };
struct Str { char b[0x14]; };
struct Args { Str* b; Str* e; Str* c; };
struct Idx { uint* b; uint* e; uint* c; };
struct SVec {
    Str* b; Str* e; Str* c; int al;
    void FUN_00419140(); int _pad_prm[2]; };
struct Proxy { Str* c; void FUN_00423260(float*, int); };
struct VF {
    float* b; float* e; float* c;
    void FUN_00464130(int, float*);
    void FUN_00464180(float*, float*);
    void FUN_00676cc0(float*, float*, float*, int, int);
};
struct Err { int a, b, c; };
struct Eff {
    char p0[0xf0]; uint flags; char pf4[0x10];
    float loop; int count; char p10c[4];
    Range delay; Range trigger;
    Vec3 lo; Vec3 hi; float smin; float smax;
    char p140[0x38]; VF rate;
};
unsigned char FUN_0067a7d0(Idx*, Args*, const char*, int);
float FUN_0067bba0(Str*);
uint FUN_0067bc70(Str*);
Vec3* FUN_0067c060(Vec3*, Str*);
Range* FUN_005965b0(Range*, Args*, Idx*);
bool FUN_0067b3b0(SVec*, Str*);
void FUN_0067a250(Err*, const char*);
__declspec(noreturn) void __stdcall FUN_009ef84f(void*, void*);
extern Idx DAT_00b22d2c;
extern float DAT_00b22cc0;
extern float DAT_00b0a508;
extern char DAT_00b024f4;
__forceinline uint Count() { return (uint)(DAT_00b22d2c.e - DAT_00b22d2c.b); }
__forceinline Str* Arg(Args* args, int i) { return &args->b[DAT_00b22d2c.b[i]]; }
#pragma code_seg(".text$0059C280")
void __stdcall FUN_0059c280(Args* args, Eff* e)
{
    Err err;
    float k;
    Vec3 dir;
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "inject", 1))
    {
        float z = 0;
        {
            VF* v = &e->rate;
            v->FUN_00464130(1, &z);
            {
                float* p = v->b;
                Args* c_394 = args;
                *p = FUN_0067bba0(Arg(c_394, 0));
            }
        }
        e->flags |= 2;
    }
    else
    {
        if (FUN_0067a7d0(&DAT_00b22d2c, args, "rate", 1))
        {
            VF* v = &e->rate;
            v->FUN_00464180(v->b, v->e);
            uint i = 0;
            if (Count())
            {
                do
                {
                    float f = FUN_0067bba0(Arg(args, i));
                    float* q = v->e;
                    if (q != v->c)
                    {
                        v->e++;
                        if (q)
                        {
                            *q = f;
                        }
                    }
                    else
                    {
                        v->FUN_00676cc0(q, &f, &f, 1, 1);
                    }
                    i++;
                }
                while (i < Count());
            }
        }
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "loop", 1))
    {
        e->loop = FUN_0067bba0(Arg(args, 0));
        if (Count() > 1)
        {
            Str* a_215 = Arg(args, 1);
            e->count = FUN_0067bc70(a_215);
        }
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "single", 0))
    {
        if (Count())
        {
            Str* a_42 = Arg(args, 0);
            e->loop = FUN_0067bba0(a_42);
        }
        else
        {
            e->loop = 0.001f;
        }
        e->count = 1;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "sustain", 0))
    {
        e->flags |= 8;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "scale", 0))
    {
        e->flags |= 0x80000;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "areaScale", 0))
    {
        e->flags |= 0x100000;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "volumeScale", 0))
    {
        e->flags |= 0x200000;
    }
    {
        Range tmp;
        Args* c_168 = args;
        Idx* a_128 = &DAT_00b22d2c;
        if (FUN_0067a7d0(a_128, c_168, "delay", 1))
        {
            Range* r = FUN_005965b0(&tmp, c_168, &DAT_00b22d2c);
            e->delay = *r;
        }
        if (FUN_0067a7d0(&DAT_00b22d2c, c_168, "trigger", 1) || FUN_0067a7d0(&DAT_00b22d2c, c_168, "retrigger", 1))
        {
            Range* r = FUN_005965b0(&tmp, c_168, &DAT_00b22d2c);
            e->trigger = *r;
        }
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "velocity", 1))
    {
        float sp;
        sp = 1.0;
        k = 0.0f;
        Vec3 pv;
        Args* c_1200 = args;
        Vec3 v = *FUN_0067c060(&pv, (Arg(c_1200, 0)));
        if (Count() > 1)
        {
            sp = FUN_0067bba0(Arg(args, 1));
        }
        {
            k = Count() > 2 ? FUN_0067bba0(Arg(args, 2)) : k;
            float inv = DAT_00b0a508 / (float)sqrt(v.x * v.x + v.z * v.z + v.y * v.y);
            float nx = v.x * inv;
            float nz = v.z * inv;
            e->lo.x = nx - k;
            e->lo.y = (v.y * inv) - k;
            e->lo.z = nz - k;
            e->hi.x = nx + k;
            e->hi.y = (v.y * inv) + k;
            e->hi.z = nz + k;
            e->smin = (1.0f - k) * sp;
            e->smax = (k + 1.0f) * sp;
        }
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "speed", 1))
    {
        Args* c_1201 = args;
        float s = FUN_0067bba0(Arg(c_1201, 0));
        float j = 0.0f;
        if (Count() > 1)
        {
            j = FUN_0067bba0(Arg(c_1201, 1));
        }
        e->smin = s - j;
        e->smax = j + s;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "base", 0))
    {
        e->flags |= 0x20;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "dir", 1))
    {
        Args* c_8 = args;
        FUN_0067c060(&dir, Arg(c_8, 0));

        Vec3 sp;
        sp.x = DAT_00b22cc0;
        sp.y = DAT_00b22cc0;
        sp.z = DAT_00b22cc0;
        float g_s1;
        if (Count() > 1)
        {
            SVec parts;
            parts.b = 0;
            parts.e = 0;
            ((Proxy*)&parts.c)->FUN_00423260(&g_s1, 0);
            FUN_0067b3b0(&parts, Arg(c_8, 1));
            Str* pb = parts.b;
            unsigned n = parts.e - pb;
            if (1 == n)
            {
                float f = FUN_0067bba0(pb);
                sp.x = f;
                sp.y = f;
                sp.z = f;
            }
            else
            {
                if (n == 3)
                {
                    Str* c_29 = pb;
                    sp.x = FUN_0067bba0(c_29);
                    float c = FUN_0067bba0(c_29 + 2);
                    sp.y = (FUN_0067bba0(c_29 + 1));
                    sp.z = c;
                }
                else
                {
                    FUN_0067a250(&err, "Expecting float or vector3 for second -dir argument");
                    Err err_s1;
                    FUN_009ef84f(&err_s1, &DAT_00b024f4);
                }
            }
            parts.FUN_00419140();
        }
        float x = dir.x;
        float l2 = dir.z * dir.z + dir.y * dir.y + x * x;
        if (l2 > 0.0f)
        {
            float inv = DAT_00b0a508 / (float)sqrt(l2);
            dir.y = dir.y * inv;
            dir.z = dir.z * inv;
            x = x * inv;
        }
        float hy = dir.y + sp.y;
        float hz = dir.z + sp.z;
        e->hi.z = hz;
        Vec3 l;
        l.y = dir.y - sp.y;
        l.z = dir.z - sp.z;
        l.x = x - sp.x;
        e->hi.x = (sp.x + x);
        e->hi.y = hy;
        e->lo = l;
    }
    if (!(!(FUN_0067a7d0((&DAT_00b22d2c), args, "vel", 1))))
    {
        Vec3 v;
        FUN_0067c060(&v, Arg(args, 0));
        float len = 0.0f;
        float l2 = v.z * v.z + v.y * v.y + v.x * v.x;
        if (l2 > 0.0f)
        {
            len = (float)sqrt(l2);
            float inv = DAT_00b0a508 / len;
            v.x = v.x * inv;
            v.y = v.y * inv;
            v.z = v.z * inv;
        }
        e->smin = len;
        e->smax = len;
        e->lo = v;
        e->hi = v;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best relies on volatile (removed); -inject passed an uninitialised float to rate.resize(1, &x) instead of the zeroed z; -speed read the jitter j_s1 uninitialised when only one argument (original zeroes j at [esp+0x60]); -trigger/-retrigger are one if (a || b) in the original, the draft tested and parsed both
// improves: 0059C280
