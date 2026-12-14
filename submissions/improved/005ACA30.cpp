extern "C" double sin(double);
extern "C" double cos(double);
extern "C" double sqrt(double);
extern "C" double atan2(double, double);
#pragma intrinsic(sin, cos, sqrt, atan2)
extern float DAT_00b22d4c;
void FUN_0080b830(float *, float *);
void FUN_0080b530(float *, float *);
void FUN_0080b910(float *, float *);
void FUN_005ac070(float, void *, float *);
struct V3 {
    float x, y, z;
    __forceinline V3() {}
    __forceinline V3(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    __forceinline V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
    __forceinline V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
};
#define MEMF(x) ((void)*(int *)&(x))
struct M3 {
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    __forceinline void RotY(const float &a) {
        float c = (float)cos(a);
        float s = (float)sin(a);
        MEMF(c); MEMF(s);
        V3 c0(m00, m10, m20);
        V3 c2(m02, m12, m22);
        V3 n0 = c0 * c - c2 * s;
        V3 n2 = c0 * s + c2 * c;
        m00 = n0.x; m10 = n0.y; m20 = n0.z;
        m02 = n2.x; m12 = n2.y; m22 = n2.z;
    }
    __forceinline void RotZ(const float &a) {
        float c = (float)cos(a);
        float s = (float)sin(a);
        MEMF(c); MEMF(s);
        V3 c0(m00, m10, m20);
        V3 c1(m01, m11, m21);
        V3 n0 = c0 * c + c1 * s;
        V3 n1 = c0 * -s + c1 * c;
        m00 = n0.x; m10 = n0.y; m20 = n0.z;
        m01 = n1.x; m11 = n1.y; m21 = n1.z;
    }
};
struct MPDesc {
    char _0[8]; unsigned flags;
    char _c[0xc4 - 0xc]; float *cb; float *ce;
    char _cc[0xd5 - 0xcc]; unsigned char mode;
    char _d6[0xec - 0xd6]; float k;
    char _f0[0x108 - 0xf0]; char *wb; char *we;
    char _110[0x198 - 0x110]; float roll; float bank; float damp;
    __forceinline float Turn(const V3 &b, const V3 &dir, float nz) {
        V3 w = b * k;
        return (w.z * dir.x + w.x * nz + w.y * 0.0f) * bank;
    }
};
struct MPParticle {
    char _0[0x1c]; float vx, vy, vz;
    char _28[0x30 - 0x28]; float rot;
    char _34[0x4c - 0x34]; float bankAngle; float angle;
};
struct MPOut {
    unsigned char count; unsigned char flags;
    M3 r;
    V3 p; float scale;
};
struct MPEffect {
    char _0[0x24]; MPDesc *desc;
    char _28[0xc4 - 0x28]; MPOut parent;
    char _fc[0x108 - 0xfc]; float dt;
    char _10c[0x110 - 0x10c]; double time;
    char _118[0x13c - 0x118]; V3 a;
    char _148[0x1a0 - 0x148]; float minx, miny, minz, maxx, maxy, maxz;
    V3 b;
    void ProcessModelParticle(MPParticle *p, float t, float scale, float *pos, MPOut *out);
};
__forceinline float MPWrap(float w, float ang) {
    double lo = w - 0.5;
    if (lo > ang) return w - 1.0f;
    double hi = 0.5 + w;
    if (ang > hi) return w + 1.0f;
    return w;
}
#define MPMAX(m, o) { float r_ = (o); float a_ = (m); MEMF(a_); if (a_ > r_) r_ = a_; (m) = r_; }
#define MPMIN(m, o) { float r_ = (o); float a_ = (m); MEMF(a_); if (a_ < r_) r_ = a_; (m) = r_; }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005ACA30")
void MPEffect::ProcessModelParticle(MPParticle *p, float t, float scale, float *pos, MPOut *out)
{
    {
        M3 m;
        {
            M3 r;
            float M[9];
            r.m00 = 1.0f;
            *W_addr(r.m01) = 0.0;
            r.m02 = 0.0f;
            r.m10 = 0.0f;
            r.m11 = 1.0f;
            r.m12 = 0.0f;
            r.m20 = 0.0;
            r.m21 = 0.0f;
            r.m22 = 1.0;
            unsigned char flags;
            if (scale == 1.0f)
            {
                flags = 0;
            }
            else
            {
                flags = 2;
            }
            MPDesc *d = desc;
            if (d->mode >= 2 && d->mode <= 4)
            {
                V3 dir;
                int z = *(int *)&DAT_00b22d4c;
                *(int *)&M[1] = z;
                *(int *)&M[5] = z;
                *(int *)&M[3] = z;
                *(int *)&M[7] = z;
                *(int *)&dir.x = *(int *)&p->vx;
                *(int *)&dir.z = *(int *)&p->vz;
                *(int *)&M[0] = z;
                *(int *)&M[2] = z;
                *(int *)&M[4] = z;
                *(int *)&M[6] = z;
                *(int *)&M[8] = z;
                *(int *)&dir.y = *(int *)&p->vy;
                float len = (float)sqrt(dir.z * dir.z + dir.y * dir.y + dir.x * dir.x);
                if (len > 0.0f)
                {
                    len = 1.0f / len;
                    dir.z *= len;
                    dir.x *= len;
                    dir.y *= len;
                }
                switch (d->mode)
                {
                    case 2:
                    FUN_0080b910(&dir.x, M);
                    break;
                    case 3:
                    FUN_0080b530(&dir.x, M);
                    break;
                    case 4:
                    FUN_0080b830(&dir.x, M);
                    break;
                }
                V3 v0, v1, v2;
                v0.x = M[7] * 0.0f + M[8] * 0.0f + M[6];
                v0.y = M[6] * 0.0f + M[8] * 0.0f + M[7];
                v0.z = M[6] * 0.0f + M[7] * 0.0f + M[8];
                v1.x = M[4] * 0.0f + M[5] * 0.0f + M[3];
                v1.y = M[3] * 0.0f + M[5] * 0.0f + M[4];
                v1.z = M[3] * 0.0f + M[4] * 0.0f + M[5];
                v2.x = M[1] * 0.0f + M[2] * 0.0f + M[0];
                v2.y = M[0] * 0.0f + M[2] * 0.0f + M[1];
                v2.z = M[0] * 0.0f + M[1] * 0.0f + M[2];
                *W_addr(r.m00) = v2.x;
                r.m02 = v2.z;
                r.m10 = v1.x;
                r.m11 = v1.y;
                *W_addr(r.m01) = v2.y;
                r.m12 = v1.z;
                r.m20 = v0.x;
                r.m21 = v0.y;
                r.m22 = v0.z;
                flags |= 4;
                if (desc->roll > 0.0)
                {
                    float ang = (float)atan2(-M[6], M[0]) * 0.15915494f;
                    float prev = p->angle;
                    float next;
                    if (prev == -999.0f)
                    {
                        next = ang;
                    }
                    else
                    {
                        float w = MPWrap(prev, ang);
                        next = (ang - w) / desc->roll * 0.06666667f + w;
                    }
                    flags |= 4;
                    r.RotY((next - ang) * 6.2831855f);
                    p->angle = next;
                }
                MPDesc * c_978 = desc;
                d = c_978;
                if (d->bank != 0.0f)
                {
                    float nz = -dir.z;
                    float turn;
                    unsigned char fl = (unsigned char)(d->flags >> 7);
                    if (fl & 1)
                    {
                        MPDesc * c_348 = d;
                        turn = c_348->Turn(b, dir, nz);
                    }
                    else
                    {
                        turn = (dir.x * a.z + nz * a.x + a.y * 0.0f) * d->bank;
                    }
                    float ba = p->bankAngle;
                    ba = ba - d->damp * dt * ba;
                    p->bankAngle = ba;
                    ba += turn * dt;
                    p->bankAngle = ba;
                    r.RotZ(ba);
                    flags |= 4;
                }
            }
            else
            {
                r.RotY(p->angle * 6.2831855f);
                flags |= 4;
            }
            {
                MPDesc *e = desc;
                float *cb;
                unsigned n = (unsigned)(e->ce - (cb = e->cb)) - 1;
                float v;
                if (n == 0)
                {
                    v = cb[0];
                }
                else
                {
                    float f = (float)n * t;
                    float tmp = f - 0.5f + 12582912.0f;
                    {
                        unsigned i = *(unsigned *)&tmp + 0xb4c00000;
                        int j = i + 1;
                        if (f == (float)j)
                        {
                            i = j;
                        }
                        float frac = f - (float)i;
                        if (frac > 0.0f)
                        {
                            v = (cb[i + 1] - cb[i]) * frac + cb[i];
                        }
                        else
                        {
                            v = cb[i];
                        }
                    }
                }
                flags |= 4;
                r.RotY(v * p->rot * 6.2831855f);
                flags |= 1;
                if (e->wb != (e->we))
                {
                    unsigned char f8 = (unsigned char)(e->flags >> 8);
                    if (!(f8 & 1))
                    {
                        FUN_005ac070((float)time, &e->wb, pos);
                    }
                }
                V3 l;
                V3 P;
                m.m00 = parent.r.m00;
                *(int *)&l.x = *(int *)&pos[0];
                *(int *)&l.y = *(int *)&pos[1];
                *(int *)&l.z = *(int *)&pos[2];
                *(int *)&m.m02 = *(int *)&parent.r.m02;
                *(int *)&m.m12 = *(int *)&parent.r.m12;
                *(int *)&m.m10 = *(int *)&parent.r.m10;
                *(int *)&m.m11 = *(int *)&parent.r.m11;
                *(int *)&m.m01 = *(int *)&parent.r.m01;
                *(int *)&P.x = *(int *)&parent.p.x;
                *(int *)&m.m20 = *(int *)&parent.r.m20;
                *(int *)&m.m21 = *(int *)&parent.r.m21;
                *(int *)&m.m22 = *(int *)&parent.r.m22;
                *(int *)&P.y = *(int *)&parent.p.y;
                *(int *)&P.z = *(int *)&parent.p.z;
                float sc;
                *(int *)&sc = *(int *)&parent.scale;
                {
                    unsigned char f = parent.flags;
                    if (flags != 0)
                    {
                        if (f != 0)
                        {
                            V3 tv(m.m02 * l.z + m.m01 * l.y + m.m00 * l.x,
                      l.z * m.m12 + m.m11 * l.y + m.m10 * l.x,
                      m.m22 * l.z + m.m21 * l.y + m.m20 * l.x);
                            P = P + tv * sc;
                            float q[9];
                            f |= flags;
                            q[7] = m.m22 * r.m21 + m.m21 * r.m11 + m.m20 * r.m01;
                            q[8] = r.m02 * m.m20 + m.m22 * r.m22 + m.m21 * r.m12;
                            q[6] = r.m00 * m.m20 + m.m22 * r.m20 + m.m21 * r.m10;
                            q[3] = r.m20 * m.m12 + r.m10 * m.m11 + r.m00 * m.m10;
                            q[4] = r.m01 * m.m10 + m.m12 * r.m21 + m.m11 * r.m11;
                            q[5] = r.m22 * m.m12 + r.m12 * m.m11 + r.m02 * m.m10;
                            q[0] = r.m20 * m.m02 + r.m10 * m.m01 + r.m00 * m.m00;
                            q[1] = r.m01 * m.m00 + m.m02 * r.m21 + m.m01 * r.m11;
                            q[2] = r.m22 * m.m02 + r.m12 * m.m01 + r.m02 * m.m00;
                            MEMF(q[0]);
                            m.m00 = q[0];
                            *(int *)&m.m01 = *(int *)&q[1];
                            *(int *)&m.m02 = *(int *)&q[2];
                            *(int *)&m.m10 = *(int *)&q[3];
                            *(int *)&m.m11 = *(int *)&q[4];
                            *(int *)&m.m12 = *(int *)&q[5];
                            *(int *)&m.m20 = *(int *)&q[6];
                            *(int *)&m.m21 = *(int *)&q[7];
                            *(int *)&m.m22 = *(int *)&q[8];
                            sc = sc * scale;
                        }
                        else
                        {
                            *(int *)&m.m01 = *(int *)&r.m01;
                            *(int *)&m.m02 = *(int *)&r.m02;
                            *(int *)&m.m10 = *(int *)&r.m10;
                            *(int *)&P.x = *(int *)&l.x;
                            m.m00 = r.m00;
                            *(int *)&m.m11 = *(int *)&r.m11;
                            *(int *)&m.m12 = *(int *)&r.m12;
                            *(int *)&P.y = *(int *)&l.y;
                            *(int *)&m.m21 = *(int *)&r.m21;
                            *(int *)&m.m22 = *(int *)&r.m22;
                            *(int *)&m.m20 = *(int *)&r.m20;
                            *(int *)&P.z = *(int *)&l.z;
                            *(int *)&sc = *(int *)&scale;
                            f = flags;
                        }
                    }
                    out->count++;
                    out->r.m00 = m.m00;
                    out->r.m01 = m.m01;
                    out->r.m02 = m.m02;
                    out->r.m10 = m.m10;
                    out->r.m11 = m.m11;
                    out->r.m12 = m.m12;
                    out->r.m20 = m.m20;
                    out->r.m21 = m.m21;
                    out->r.m22 = m.m22;
                    out->p.x = P.x;
                    out->p.y = P.y;
                    out->p.z = P.z;
                    float *ps_scale = &out->scale;
                    *ps_scale = sc;
                    out->flags = f;
                }
            }
        }
    }
    if (!(minx > maxx))
    {
        MPMAX(maxx, out->p.x);
        MPMIN(minx, out->p.x);
        MPMAX(maxy, out->p.y);
        MPMIN(miny, out->p.y);
        MPMAX(maxz, out->p.z);
        MPMIN(minz, out->p.z);
        return;
    }
    maxx = out->p.x;
    maxy = out->p.y;
    maxz = out->p.z;
    minx = out->p.x;
    miny = out->p.y;
    minz = out->p.z;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: out->r.m00 was stored from the parent matrix before the composition, so the output kept the parent's m00 instead of the composed (or particle-only) m00; the original stores it after out->count++ with the other eight elements; also drops volatile and dead copies (one read the uninitialised cb)
// improves: 005ACA30
