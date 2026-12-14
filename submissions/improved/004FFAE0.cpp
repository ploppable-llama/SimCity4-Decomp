//@@block 004FFAE0
extern float DAT_00a81054, DAT_00b098f4, DAT_00a8c950, DAT_00a94994, DAT_00a880d8;
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
struct Mx_fae0 { char f0, f1; float m[9]; float v[3]; float w; };
struct V3_fae0 {
    float x, y, z;
    float LenSq() const { return z * z + y * y + x * x; }
    float Len() const { return (float)sqrt(LenSq()); }
    void SetLen(float L)
    {
        float l2 = LenSq();
        if (l2 > DAT_00a81054) {
            float k = L / (float)sqrt(l2);
            x *= k; y *= k; z *= k;
        }
    }
};
struct SC_fae0 { float s, c; };
struct Phys_fae0 {
    char p0[0x24c]; float f24c; char p1[4]; float f254; float f258; char p2[0x274 - 0x25c]; float f274; char p3[0x31c - 0x278]; float f31c;
    char FUN_004fe850(V3_fae0 *, V3_fae0 *, float *, float *);
    void FUN_004fe050(V3_fae0 *, float *, float *, Mx_fae0 *, float);
    float FUN_004ffae0();
};
#pragma code_seg(".text$004FFAE0")
float Phys_fae0::FUN_004ffae0()
{
    float z = 0;
    float A[6];
    A[0] = -1; A[1] = 0; A[2] = 0;
    A[3] = f31c; A[4] = 1; A[5] = 0;
    bool done = false;
    int i = 100;
    SC_fae0 q; q.s = (float)sin(f274); q.c = (float)cos(f274);
    float r = f254;
    V3_fae0 p;
    p.x = DAT_00a81054 * r;
    p.y = q.s * r;
    p.z = q.c * r;
    do
    {
        if (--i < 0) break;
        V3_fae0 o;
        FUN_004fe850(&o, &p, &z, A);
        float t = DAT_00b098f4 / f24c;
        V3_fae0 d;
        d.x = o.x * t; d.y = o.y * t; d.z = o.z * t;
        V3_fae0 n;
        V3_fae0 e; e.x = d.x * DAT_00a8c950; e.y = d.y * DAT_00a8c950; e.z = d.z * DAT_00a8c950; n.x = e.x + p.x;
        n.y = e.y + p.y;
        n.z = e.z + p.z;
        float s = n.Len();
        if (s < DAT_00a94994)
            n.SetLen(DAT_00a81054);
        else if (s > f258)
            n.SetLen(f258);
        if (fabs(n.y - p.y) < DAT_00a880d8)
            done = true;
        Mx_fae0 m;
        m.f0 = 0; m.f1 = 0;
        m.m[0] = 1; m.m[1] = 0; m.m[2] = 0;
        m.m[3] = 0; m.m[4] = 1; m.m[5] = 0;
        m.m[6] = 0; m.m[7] = 0; m.m[8] = 1;
        m.v[0] = 0; m.v[1] = 0; m.v[2] = 0;
        m.w = 1;
        FUN_004fe050(&p, &z, A, &m, 0.1f);
        p = n;
    }
    while (!done);
    return (float)fabs(p.y / p.z);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft had dead code after goto (second clamp scale factor f258/sqrt never computed, sc uninitialised) and returned fabs(p[1]/p[1]) instead of fabs(p.y/p.z); rewritten as V3 clamp-length with SetLen
// improves: 004FFAE0
