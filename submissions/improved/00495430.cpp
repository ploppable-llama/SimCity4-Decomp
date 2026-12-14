//@@block 00495430
extern "C" double cos(double);
extern "C" double sin(double);
#pragma intrinsic(cos, sin)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Xform { unsigned char cnt; unsigned char fl; short pad; float m[9]; float v[3]; float sc; };
struct Model { V4 V4 V1 virtual void s9(Xform*); virtual void s10(Xform*); };
struct Res { V1 V1 V1 virtual char s3(unsigned int); V4 V1 virtual int s9(unsigned int); };
struct Grp { V1 virtual void s1(); virtual void s2(); virtual int s3(); virtual void s4(Model**, int*); V4 V1 V1 V1 virtual int s12(); virtual void s13(int); virtual int s14(); virtual void s15(int); };
struct Occ { V4 V1 V1 virtual Res* s6(); virtual int s7(); V4 V4 V1 V1 V1 virtual Grp* s19(); };
struct CS { float c, s; };
struct UVec { int* b; int* e; int* c; };
struct SA { int cap; Model** buf; Model** FUN_0048ee50(int); };
int __cdecl FUN_00496950(Occ*);
void* __cdecl FUN_0090cf54(int);
void __cdecl FUN_0090cf63(void*);
void __cdecl FUN_00496670(Occ*, int*, int*);
void __cdecl FUN_00497120(UVec*, int, Occ*, int, int, int, char, int, int, int);
char __cdecl FUN_0048ffa0(UVec*, UVec*);
void __cdecl FUN_005e5620(Model**);
extern double DAT_00a80990;
struct Maker {
    char pad[0xf8]; float angle;
    char FUN_00494390(Occ*, int, int, int, int);
    char FUN_00493340(Occ*, int);
    int FUN_0048ea00(int);
    int FUN_0048ea30(int);
    void FUN_00495430(Occ*, int, int);
};
#pragma code_seg(".text$00495430")
void Maker::FUN_00495430(Occ* occ, int zoom, int rot)
{
    CS ang1;
    Res* res = occ->s6();
    int zmask = 1 << zoom;
    int rmask;
    float csa;
    Xform t;
    rmask = 1 << rot;
    int curZ = 0, curR = 0, cnt, x, z1, r1, st, ori;
    char same, b;
    UVec A, B;
    Occ* c_259 = occ;
    Grp* grp = c_259->s19();
    if (grp != 0)
    {
        grp->s1();
        curZ = grp->s12();
        curR = grp->s14();
        if ((zmask & curZ) && (rmask & curR))
        {
            goto rel;
        }
    }
    cnt = 0;
    x = c_259->s7();
    if (grp)
    {
        cnt = grp->s3();
    }
    if (cnt == 0)
    {
        FUN_00494390(occ, zoom, rot, x, 1);
        if (grp)
        {
            grp->s2();
        }
        return;
    }
    if (FUN_00496950(occ) != (int)0xaa123bf9)
    {
        char vne;
        b = res->s3(0xe83a081d);
        z1 = FUN_0048ea00(curZ);
        r1 = FUN_0048ea30(curR);
        {
            A.b = 0;
            A.e = 0;
            A.c = 0;
            int* p = (int*)FUN_0090cf54(0x10);
            A.b = p;
            A.c = p + 4;
            int zz = 0;
            p[0] = zz;
            p[1] = zz;
            p[2] = zz;
            p[3] = zz;
            A.e = p + 4;
            B.b = 0;
            B.e = 0;
            B.c = 0;
            p = (int*)FUN_0090cf54(0x10);
            B.b = p;
            zz = 0;
            p[0] = zz;
            p[2] = zz;
            B.c = p + 4;
            p[1] = zz;
            p[3] = zz;
            B.e = p + 4;
        }
        FUN_00496670(occ, &ori, &st);
        FUN_00497120(&B, 0, occ, zoom, rot, st, b, ori, 0, 0);
        if (5 != z1)
        {
            if (r1 != 4)
            {
                FUN_00497120(&A, 0, occ, z1, r1, st, b, ori, 0, 0);
            }
        }
        same = !FUN_0048ffa0(&A, &B);
        vne = same;
        if (same)
        {
            goto hot;
        }
        if (res->s9(0x4835c6a6) == 0)
        {
            goto cold;
        }
        hot:
        FUN_00493340(occ, x);
        if (r1 == rot)
        {
            goto cold;
        }
        FUN_00494390(occ, zoom, rot, x, 1);
        done:
        if (B.b != 0)
        {
            FUN_0090cf63(B.b);
        }
        if (A.b)
        {
            FUN_0090cf63(A.b);
        }
    }
    if (grp)
    {
        rel:
        grp->s2();
    }
    return;
    cold:
    if (b)
    {
        goto done;
    }
    if (r1 == rot)
    {
        goto done;
    }
    {
        SA sa;
        sa.cap = -1;
        sa.buf = 0;
        Model** models = sa.FUN_0048ee50(cnt);
        grp->s4(models, &cnt);
        rot = (int)(0);
        if ((unsigned int)cnt > 0)
        {
            CS ang0;
            ang0.c = (float)cos(DAT_00a80990);
            float c0 = ang0.c;
            ang0.s = (float)sin(DAT_00a80990);
            float s0 = ang0.s;
            do
            {
                Model* m = models[rot];
                t.m[0] = 1.0f;
                t.m[3] = 0;
                t.m[6] = 0;
                t.m[1] = 0;
                t.m[4] = 1.0f;
                t.m[7] = 0;
                t.m[2] = 0;
                t.m[5] = 0;
                t.m[8] = 1.0f;
                t.sc = 1.0f;
                t.v[0] = 0;
                t.v[1] = 0;
                t.v[2] = 0;
                t.fl = 0;
                t.cnt = 0;
                m->s9(&t);
                double a = -angle;
                float ca;
                float tc = ang0.c, ts = ang0.s;
                ca = (float)cos(a);
                double sa2 = sin(a);
                float ssa = (float)(sa2 * ts);
                csa = (float)(tc * sa2);
                t.m[0] = c0 * ca;
                t.m[1] = -(s0 * ca);
                t.m[2] = (float)sa2;
                t.m[3] = c0 * ssa + s0 * tc;
                t.m[4] = c0 * tc - ssa * s0;
                t.m[5] = -(ca * ts);
                t.m[6] = s0 * ts - csa * c0;
                t.m[7] = csa * s0 + c0 * ts;
                t.m[8] = ca * tc;
                t.cnt++;
                t.fl = t.fl | 4;
                m->s10(&t);
                ++rot;
            }
            while (rot < (unsigned int)cnt);
        }
        grp->s13(zmask);
        grp->s15(rmask);
        if (sa.cap != -1 && sa.buf)
        {
            FUN_005e5620(sa.buf);
        }
    }
    if (B.b)
    {
        FUN_0090cf63(B.b);
    }
    if (A.b)
    {
        FUN_0090cf63(A.b);
    }
    grp->s2();
    return;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: resource and group interfaces were one slot short (Res::s3/s9 at +0x8/+0x20 instead of +0xc/+0x24; group AddRef/Release/Count/GetModels at +0/+4/+8/+0xc instead of +4/+8/+0xc/+0x10); the per-model rotation read the second angle pair from ang1 before it was assigned (uninitialised on the first model); flag bit 4 must be set before the second transform call, not after; volatiles removed
// improves: 00495430
