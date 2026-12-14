//@@block 005E6160
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sqrt, sin, cos)
struct EV3 { float x, y, z; };
struct EM3 { float m[9]; };
#define EMR(a, b, i, j) (a[i * 3] * b[j] + a[i * 3 + 1] * b[3 + j] + a[i * 3 + 2] * b[6 + j])
__forceinline void EMulTo(float* r, const float* a, const float* b)
{
    float r0 = EMR(a, b, 0, 0), r1 = EMR(a, b, 0, 1), r2 = EMR(a, b, 0, 2);
    float r3 = EMR(a, b, 1, 0), r4 = EMR(a, b, 1, 1), r5 = EMR(a, b, 1, 2);
    float r6 = EMR(a, b, 2, 0), r7 = EMR(a, b, 2, 1), r8 = EMR(a, b, 2, 2);
    r[0] = r0; r[1] = r1; r[2] = r2; r[3] = r3; r[4] = r4; r[5] = r5; r[6] = r6; r[7] = r7; r[8] = r8;
}
__forceinline void ECpy(float* d, const float* s, int n)
{
    if (n > 0) ((int*)d)[0] = ((const int*)s)[0];
    if (n > 1) ((int*)d)[1] = ((const int*)s)[1];
    if (n > 2) ((int*)d)[2] = ((const int*)s)[2];
    if (n > 3) ((int*)d)[3] = ((const int*)s)[3];
    if (n > 4) ((int*)d)[4] = ((const int*)s)[4];
    if (n > 5) ((int*)d)[5] = ((const int*)s)[5];
    if (n > 6) ((int*)d)[6] = ((const int*)s)[6];
    if (n > 7) ((int*)d)[7] = ((const int*)s)[7];
    if (n > 8) ((int*)d)[8] = ((const int*)s)[8];
}
struct EXf {
    bool a; unsigned bool fl; EM3 m; EV3 t; float s;
    __forceinline EXf() {
        m.m[0] = 1.0f; m.m[3] = 0.0f; m.m[6] = 0.0f;
        m.m[1] = 0.0f; m.m[4] = 1.0f; m.m[7] = 0.0f;
        m.m[2] = 0.0f; m.m[5] = 0.0f; m.m[8] = 1.0f;
        s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        fl = 0; a = 0;
    }
};
struct ELoc {
    EM3 m; EV3 t;
    __forceinline ELoc() {
        m.m[0] = 1.0f; m.m[3] = 0.0f; m.m[6] = 0.0f;
        m.m[1] = 0.0f; m.m[4] = 1.0f; m.m[7] = 0.0f;
        m.m[2] = 0.0f; m.m[5] = 0.0f; m.m[8] = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
    }
};
struct ERes { EM3 m; EV3 t; float s; };
struct EXfP { bool a; unsigned char fl; ERes r; };
struct EEnt { EV3 pos; EV3 axis; float angle; };
struct EAnim { EEnt* data; };
struct EObj { V4 V1 virtual bool Active(); V1 V1 virtual void SetXf(EXfP* x); };
struct ENode { int color; ENode* parent; ENode* left; ENode* right; char p10[0x24 - 0x10]; EObj* obj; EAnim* anim; };
struct ESrc { virtual bool QI(unsigned id, void* pp); V4 V4 virtual void GetXf(EXf* x); };
struct EPB { V1 V1 virtual void Release(); };
struct EP : virtual EPB { V4 V4 V1 V1 V1 virtual int Index(); };
extern const float g_b0a8bc;
__forceinline ENode* ENext(ENode* x)
{
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        ENode* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
struct EAnimator {
    int p0; ESrc* src; ENode* hdr; int cnt;
    int Update();
};
#pragma code_seg(".text$005E6160")
int EAnimator::Update()
{
    EObj *o;
    if (!src || !cnt)
    {
        return true;
    }
    EXf xf;
    src->GetXf(&xf);
    EP* p = 0;
    {
        int idx = 0;
        if (src->QI(0xa818edd8, &p))
        {
            idx = p->Index();
        }
        ENode* n = hdr->left;
        if (n != hdr)
        {
            do
            {
                o = n->obj;
                if (o && o->Active())
                {
                    ELoc loc;
                    unsigned char lf = 0;
                    EEnt* e;
                    if (n->anim && 0 != (e = &n->anim->data[idx]))
                    {
                        float half = e->angle * -0.5f;
                        EV3 ax = e->axis;
                        double a_291 = ax.x * ax.x + ax.y * ax.y + ax.z * ax.z;
                        float inv = g_b0a8bc / (float)sqrt(a_291);
                        float qx = ax.x * inv, qy = ax.y * inv, qz = ax.z * inv;
                        float sn = (float)sin(half);
                        qx = qx * sn;
                        qy = qy * sn;
                        qz = qz * sn;
                        float qw = (float)cos(half);
                        float yy = qy * qy * 2.0f;
                        float xx = qx * qx * 2.0f;
                        float zz = qz * qz * 2.0f;
                        float xz = qz * qx * 2.0f;
                        float xy = qy * qx * 2.0f;
                        float xw = qx * qw * 2.0f;
                        float yz = qz * qy * 2.0f;
                        float yw = qy * qw * 2.0f;
                        float zw = qz * qw * 2.0f;
                        EM3 R;
                        R.m[8] = 1.0f - xx - yy;
                        R.m[4] = 1.0f - xx - zz;
                        R.m[0] = 1.0f - yy - zz;
                        R.m[1] = xy + zw;
                        R.m[2] = xz - yw;
                        R.m[3] = xy - zw;
                        R.m[5] = yz + xw;
                        R.m[6] = yw + xz;
                        R.m[7] = yz - xw;
                        EMulTo(loc.m.m, loc.m.m, R.m);
                        ECpy(&loc.t.x, &e->pos.x, 3);
                        lf = 5;
                    }
                    ERes r;
                    unsigned char rf = xf.fl;
                    ECpy(r.m.m, xf.m.m, 9);
                    const float* a_177 = &xf.t.x;
                    ECpy(&r.t.x, a_177, 3);
                    if (lf)
                    {
                        if (xf.fl)
                        {
                            EV3 tt;
                            tt.x = xf.m.m[0] * loc.t.x + xf.m.m[1] * loc.t.y + xf.m.m[2] * loc.t.z;
                            tt.y = xf.m.m[3] * loc.t.x + xf.m.m[4] * loc.t.y + xf.m.m[5] * loc.t.z;
                            tt.z = xf.m.m[6] * loc.t.x + xf.m.m[7] * loc.t.y + xf.m.m[8] * loc.t.z;
                            EV3 sc;
                            sc.x = xf.s * tt.x;
                            sc.y = tt.y * xf.s;
                            sc.z = tt.z * xf.s;
                            r.t.x = xf.t.x + sc.x;
                            r.t.y = sc.y + xf.t.y;
                            r.t.z = sc.z + xf.t.z;
                            EMulTo(r.m.m, xf.m.m, loc.m.m);
                            r.s = xf.s;
                            rf = lf | xf.fl;
                        }
                        else
                        {
                            ECpy(r.m.m, loc.m.m, 9);
                            ECpy(&r.t.x, &loc.t.x, 3);
                            r.s = 1.0f;
                            rf = lf;
                        }
                    }
                    EXfP fin;
                    ECpy(&r.s, &xf.s, 1);
                    ECpy(fin.r.m.m, r.m.m, 9);
                    ECpy(&fin.r.t.x, &r.t.x, 3);
                    ECpy(&fin.r.s, &r.s, 1);
                    fin.a = 0;
                    fin.fl = rf;
                    o->SetXf(&fin);
                }
                n = ENext(n);
            }
            while (n != hdr);
        }
    }
    EP* c_8 = p;
    if (c_8 != 0)
    {
        c_8->Release();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the per-node object o was read uninitialised on the first iteration and always lagged one node behind (o = n->obj at the loop end); original loads o = n->obj at the top of each iteration (5E6215). Two volatile dead reads removed
// improves: 005E6160
