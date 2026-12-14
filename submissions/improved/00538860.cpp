//@@block 00538860
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern float g_b22898;
extern float g_b09b34;
extern float g_b22848;
extern float g_b22870;
extern float g_b22820;
extern const float g_m16;
extern const float g_m14;
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline float Length() const { float a = x, b = y, c = z; return (float)sqrt(a * a + b * b + c * c); }
    __forceinline void Scale(float inv) { x = inv * x; y = inv * y; z = inv * z; }
    __forceinline void Normalize()
    {
        if (Length() > 0.0f) {
            float inv = g_b09b34 / Length();
            x = inv * x; y = inv * y; z = inv * z;
        }
    }
};
struct Mat3 {
    float m[9];
    __forceinline Mat3()
    {
        m[0] = g_b22898; m[1] = g_b22898; m[2] = g_b22898;
        m[3] = g_b22898; m[4] = g_b22898; m[5] = g_b22898;
        m[6] = g_b22898; m[7] = g_b22898; m[8] = g_b22898;
    }
};
struct cTransform {
    unsigned char ver;
    unsigned char flags;
    char pad[2];
    float rot[9];
    __forceinline void SetRotation(const Mat3& r)
    {
        rot[0] = r.m[0]; rot[1] = r.m[3]; rot[2] = r.m[6];
        rot[3] = r.m[1]; rot[4] = r.m[4]; rot[5] = r.m[7];
        rot[6] = r.m[2]; rot[7] = r.m[5]; rot[8] = r.m[8];
        flags |= 4; ver++;
    }
};
struct cPhysObj { char pad[0x24]; cTransform t1; char pad2[0x5c - 0x24 - sizeof(cTransform)]; cTransform t2; };
struct cHeliParams {
    char pad0[0xc];
    float fc;
    char pad1[4];
    float f14;
    char pad2[4];
    float f1c;
    float f20;
    float f24;
    char pad3[0x38];
    float f60;
    char pad4[0xc];
    float f70;
    float f74;
    float f78;
};
struct cPhysState {
    cHeliParams* P;
    int mode;
    char pad0[0x8c];
    cPhysObj* obj;
    char pad1[0x34];
    float fcc;
    char pad2[0xc];
    float fdc;
    char pad3[4];
    float fe4;
    float fe8;
    float fec;
    char pad4[0xc];
    float ffc;
    char pad5[4];
    float f104;
    float f108;
    float f10c;
    float f110;
    char pad6[4];
    float f118;
    float f11c;
    float f120;
};
struct cHeliH { float f0, f4, f8, fc; Vec3 n; char pad[0x14]; float f30; };
__forceinline bool IsNaN_(float f)
{
    unsigned i = *(unsigned*)&f;
    return (i & 0x7f800000) == 0x7f800000 && (i & 0x7fffff) != 0;
}
template<class T> __forceinline T Clamp_(T v, T lo, T hi) { return v < lo ? lo : (v > hi ? hi : v); }
struct cSC4Helicopter {
    char pad0[0x254];
    cPhysState* m_254;
    cHeliH* m_258;
    void F536650(cPhysState* st, Vec3* v);
    float F533d50(float a, float b, float c, float d, float e);
    void BuildRot(float* m, float yaw, float pitch, float roll);
    void YawPitchRollSlideReal(cPhysState* st, float dt);
    __forceinline void UpdateRot(cPhysState* st, cHeliParams* P)
    {
        {
            Mat3 m;
            BuildRot(m.m, st->ffc * 0.0017453292f, st->f10c * 0.0017453292f, st->f104 * 0.0017453292f);
            st->obj->t1.SetRotation(m);
        }
        {
            Mat3 m;
            BuildRot(m.m, st->ffc * 0.0017453292f, P->f78 * (st->f10c * 0.0017453292f), P->f74 * (st->f104 * 0.0017453292f));
            m_254->obj->t2.SetRotation(m);
        }
    }
    __forceinline void ApplyRot(cTransform& t, float y, float p, float r) { Mat3 m; BuildRot(m.m, y, p, r); t.SetRotation(m); }
};
#pragma code_seg(".text$00538860")
void cSC4Helicopter::YawPitchRollSlideReal(cPhysState* st, float dt)
{
    cHeliParams* P = st->P;
    Vec3 v(g_b22898, g_b22898, g_b22898);
    float k = 0.0f;
    float af = (float)fabs(st->fcc);
    if (af < 160.0f)
        k = (160.0f - af) * 0.00625f;
    int mode = st->mode;
    if (mode == 5 || mode == 6)
        return;
    if (mode == 0)
    {
        st->f10c = 0.0f;
        st->f104 = 0.0f;
        st->f120 = 0.0f;
        st->f108 = 0.0f;
        st->f110 = 0.0f;
        st->f11c = 0.0f;
        st->f118 = 0.0f;
        UpdateRot(st, P);
    }
    else
    {
        m_258->n.x = -m_258->f0;
        m_258->n.z = -m_258->f4;
        m_258->n.y = 250.0f;
        if (m_258->n.Length() > 0.0f) {
            Vec3& n = m_258->n;
            float inv = g_b09b34 / n.Length();
            n.x = inv * n.x; n.y = inv * n.y; n.z = inv * n.z;
        }
        F536650(st, &v);
        float a = g_m16 * (P->f60 * (st->f10c * 0.0011111111f)) + 24.0f * (P->f60 * m_258->n.z) + v.x;
        float b = g_m14 * (P->f60 * (st->f104 * 0.0011111111f)) + 24.0f * (P->f60 * m_258->n.x) + v.z;
        float A = a + b * 0.25f;
        float B = b + a * 0.25f;
        if (A != 0.0f)
        {
            float r = F533d50(A, st->fdc, st->fe4, dt, P->f70 * 0.025f);
            if (!IsNaN_(r))
                st->fe4 = r;
            st->fe4 = Clamp_(st->fe4, -P->f1c, P->f1c);
            st->f10c += st->fe4 * dt;
        }
        else
        {
            st->fe4 = 0.0f;
        }
        st->f10c += g_b22848 * 0.5f;
        if (B != 0.0f)
        {
            float r = F533d50(B, st->fdc, st->fec, dt, P->f70 * 0.009f);
            if (!IsNaN_(r))
                st->fec = r;
            st->fec = Clamp_(st->fec, -P->f24, P->f24);
            st->f104 += st->fec * dt;
        }
        else
        {
            st->fec = 0.0f;
        }
        st->f104 += g_b22870 * 0.5f;
        float q = m_258->fc * 0.01f;
        float C = q * q * q * 50.0f * k * P->f60 + v.y - st->f104 * m_258->f30;
        k = Clamp_(k, 0.0f, 1.0f);
        float r = F533d50(C, st->fdc, st->fe8, dt, ((1.0f - k) * 0.01f + 0.004f) * P->f70);
        if (!IsNaN_(r))
            st->fe8 = r;
        st->fe8 = Clamp_(st->fe8, -P->f20, P->f20);
        st->ffc += st->fe8 * dt;
        st->ffc += g_b22820 * 0.5f;
        if (st->ffc > 3600.0f)
            st->ffc -= 3600.0f;
        else if (st->ffc < 0.0f)
            st->ffc += 3600.0f;
        if (st->f10c > 890.0f)
            st->f10c = 890.0f;
        else if (st->f10c < -890.0f)
            st->f10c = -890.0f;
        st->f10c = Clamp_(st->f10c, -P->f14, P->f14);
        if (st->f104 > 890.0f)
            st->f104 = 890.0f;
        else if (st->f104 < -890.0f)
            st->f104 = -890.0f;
        st->f104 = Clamp_(st->f104, -P->fc, P->fc);
        st->f110 = st->f10c;
        st->f11c = st->f104;
        UpdateRot(st, P);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00538860
