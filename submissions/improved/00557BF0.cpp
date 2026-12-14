//@@block 00557BF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sqrt, sin, cos)
extern float DAT_00b0a090;
struct Rnd_7 { unsigned RandomUint32Uniform(); double RandomDoubleRangeUniform(double lo, double hi); };
extern Rnd_7 DAT_00b21d78;
struct Ref_7 { V1 virtual void AddRef(); virtual void Release(); };
struct Prm_7 { char p[0x4c]; float maxSpd; float maxAng; };
struct Tmpl_7 { Prm_7* GetPlayerDriveParams(); };
struct Occ_7 { char p0[0xc]; Tmpl_7* tmpl; char p10[0x54]; Prm_7* prm; };
struct V3_7 { float x, y, z; };
struct Tr_7 {
    unsigned char cnt; unsigned char flags; char pad[2]; float m[3][3]; float t[3]; float scale;
    __forceinline Tr_7() {
        m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
        m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
        m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
        scale = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
        flags = 0; cnt = 0;
    }
    __forceinline void Identity() {
        if (flags) {
            cnt++;
            m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
            m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
            m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
            scale = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
            flags = 0;
        }
    }
};
__forceinline float Tw_7(float v) { return v + v; }
__forceinline void ApplyRot_7(Tr_7& tr, float ang)
{
    float half = ang * -0.5f;
    float inv = 1.0f / sqrt(1.0);
    float k = inv * DAT_00b0a090;
    V3_7 axis;
    axis.x = 0.0f * k; axis.y = 0.0f * k; axis.z = k;
    float s = sin(half);
    axis.x *= s; axis.y *= s;
    float qz = axis.z * s;
    float qx = axis.x, qy = axis.y;
    float qw = cos(half);
    float yy2 = Tw_7(qy * qy), xx2 = Tw_7(qx * qx), zz2 = Tw_7(qz * qz);
    float r22 = 1.0f - xx2 - yy2;
    float r11 = 1.0f - xx2 - zz2;
    float r00 = 1.0f - yy2 - zz2;
    float xz2 = Tw_7(qz * qx), xy2 = Tw_7(qy * qx), xw2 = Tw_7(qx * qw);
    float yz2 = Tw_7(qz * qy), yw2 = Tw_7(qy * qw), zw2 = Tw_7(qz * qw);
    float r01 = xy2 + zw2, r02 = xz2 - yw2, r10 = xy2 - zw2;
    float r12 = yz2 + xw2, r20 = yw2 + xz2, r21 = yz2 - xw2;
    float (*m)[3] = tr.m;
    float n20 = m[2][0] * r00 + m[2][1] * r10 + m[2][2] * r20;
    float n21 = m[2][0] * r01 + m[2][1] * r11 + m[2][2] * r21;
    float n22 = m[2][0] * r02 + m[2][1] * r12 + m[2][2] * r22;
    float n10 = m[1][0] * r00 + m[1][1] * r10 + m[1][2] * r20;
    float n11 = m[1][0] * r01 + m[1][1] * r11 + m[1][2] * r21;
    float n12 = m[1][0] * r02 + m[1][1] * r12 + m[1][2] * r22;
    float n00 = m[0][0] * r00 + m[0][1] * r10 + m[0][2] * r20;
    float n01 = m[0][0] * r01 + m[0][1] * r11 + m[0][2] * r21;
    float n02 = m[0][0] * r02 + m[0][1] * r12 + m[0][2] * r22;
    m[0][0] = n00; m[0][1] = n01; m[0][2] = n02;
    m[1][0] = n10; m[1][1] = n11; m[1][2] = n12;
    m[2][0] = n20; m[2][1] = n21; m[2][2] = n22;
    tr.flags |= 4;
    tr.cnt++;
}
struct Veh_7 {
    V4 V1 V1 V1 virtual void vf1c(float* p);
    V4 virtual void GetTr(Tr_7* t); virtual void vf34(int);
    V16 V1 virtual char Has(int);
    V16 V4 V4 V1 virtual int vfe4(int);
    V1 virtual int vfec();
    V4 V1 V1 V1 virtual Occ_7* vf10c();
    V4 V1 V1 V1 virtual void SetTr(Tr_7* t);
    V16 V16 V16 V1 virtual float vf1f4();
    V1 V1 virtual void vf200();
    V4 V1 V1 V1 virtual int vf220(); virtual Ref_7* vf224();
    V16 V16 V16 V4 V4 V4 virtual void vf318(float); virtual void vf31c();
    char p4[0x2c4]; unsigned want; int p2cc; Veh_7** vb; Veh_7** ve; char p2d8[4];
    float f2dc; float f2e0; float f2e4; Ref_7* ref; int f2ec; float timer; float f2f4;
    char DoAnimationTick(int a, float dt);
    char Tick(int a, float dt);
};
#pragma code_seg(".text$00557BF0")
char Veh_7::Tick(int a, float dt)
{
    char r = DoAnimationTick(a, dt);
    if (f2dc < 0.0f || f2e4 < 0.0f)
    {
        Veh_7* o = (vb == ve) ? this : *(ve - 1);
        o->vf1c(&f2dc);
        Ref_7* n = o->vf224();
        Ref_7* old = ref;
        if (n != old)
        {
            if (n)
            {
                n->AddRef();
            }
            ref = n;
            if (old)
            {
                old->Release();
            }
        }
        f2ec = o->vf220();
    }
    if (want > (unsigned)(ve - vb))
    {
        vf31c();
    }
    if (vfec() != 0x14)
    {
        vf318(dt);
    }
    if (Has(0x20))
    {
        if (vf1f4() > 0.01f)
        {
            timer += dt * 0.001f;
            if (timer >= 10.0f)
            {
                if (DAT_00b21d78.RandomUint32Uniform() < 0x7fffffff)
                {
                    vf34(0);
                }
            }
        }
    }
    else
    {
        *(int*)&timer = 0;
    }
    if (vfe4(0x10) && f2f4 != 0.0f)
    {
        Occ_7* oc = vf10c();
        if (oc)
        {
            Prm_7* pr = oc->prm;
            if (!pr)
            {
                if (!oc->tmpl)
                {
                    goto done;
                }
                pr = oc->tmpl->GetPlayerDriveParams();
                if (!pr)
                {
                    goto done;
                }
            }
            if (f2f4 < pr->maxSpd)
            {
                double hi = f2f4 / pr->maxSpd * (pr->maxAng * 0.017453292);
                double lo = hi * -1.0f;
                float ang = (float)DAT_00b21d78.RandomDoubleRangeUniform(lo, hi);
                Tr_7 tr;
                GetTr(&tr);
                ApplyRot_7(tr, ang);
                SetTr(&tr);
                for (Veh_7** it = vb; it != ve; ++it)
                {
                    Veh_7* c = *it;
                    if (c)
                    {
                        float a2 = (float)DAT_00b21d78.RandomDoubleRangeUniform(lo, hi);
                        tr.Identity();
                        c->GetTr(&tr);
                        ApplyRot_7(tr, a2);
                        c->SetTr(&tr);
                    }
                }
            }
        }
    }
    done:
    vf200();
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the random yaw was applied to a discarded copy of the transform (c_12/c_30) and the untouched tr was passed to SetTr; in the car loop the transform was reset to identity after GetTr instead of before (original: reset-if-dirty, GetTr, rotate, SetTr). Volatile cast removed
// improves: 00557BF0
