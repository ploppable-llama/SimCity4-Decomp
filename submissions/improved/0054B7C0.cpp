//@@block 0054B7C0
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
struct E5V { float x, y, z; };
struct E5M { float m00, m01, m02, m10, m11, m12, m20, m21, m22; };
extern float g_a9b7a0;
extern long g_b0a078;
__forceinline E5V E5Cross(const E5V& a, const E5V& b)
{
    E5V r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
__forceinline void E5RotN(E5M& r, const E5V& n, float angle)
{
    float h = angle * -0.5f;
    E5V q = n;
    float s = (float)sin(h);
    q.x = q.x * s; q.y = q.y * s;
    float z = s * q.z;
    float w = (float)cos(h);
    float yy = q.y * q.y * 2.0f;
    float xx = q.x * q.x * 2.0f;
    float zz = z * z * 2.0f;
    r.m22 = 1.0f - xx - yy;
    r.m11 = 1.0f - xx - zz;
    r.m00 = 1.0f - yy - zz;
    float xz = z * q.x * 2.0f;
    float xy = q.y * q.x * 2.0f;
    float xw = q.x * w * 2.0f;
    float yz = z * q.y * 2.0f;
    float yw = q.y * w * 2.0f;
    float zw = z * w * 2.0f;
    r.m01 = xy + zw;
    r.m02 = xz - yw;
    r.m10 = xy - zw;
    r.m12 = yz + xw;
    r.m20 = yw + xz;
    r.m21 = yz - xw;
}
__forceinline void E5Rot(E5M& r, const E5V& a, float angle)
{
    float inv = g_b0a078 / (float)sqrt(a.z * a.z + a.y * a.y + a.x * a.x);
    E5V n; n.x = a.x * inv; n.y = a.y * inv; n.z = inv * a.z;
    E5RotN(r, n, angle);
}
__forceinline void E5K(E5M& r, const E5M& m)
{
    float k = g_a9b7a0;
    r.m00 = m.m00 * k + m.m10 * k + m.m20; r.m01 = m.m01 * k + m.m11 * k + m.m21; r.m02 = m.m02 * k + m.m12 * k + m.m22;
    r.m10 = m.m00 * k + m.m10 + m.m20 * k; r.m11 = m.m01 * k + m.m11 + m.m21 * k; r.m12 = m.m02 * k + m.m12 + m.m22 * k;
    r.m20 = m.m00 + m.m10 * k + m.m20 * k; r.m21 = m.m01 + m.m11 * k + m.m21 * k; r.m22 = m.m02 + m.m12 * k + m.m22 * k;
}
__forceinline void E5Mul(E5M& r, const E5M& a, const E5M& b)
{
    r.m00 = a.m00 * b.m00 + a.m01 * b.m10 + a.m02 * b.m20;
    r.m01 = a.m00 * b.m01 + a.m01 * b.m11 + a.m02 * b.m21;
    r.m02 = a.m00 * b.m02 + a.m01 * b.m12 + a.m02 * b.m22;
    r.m10 = a.m10 * b.m00 + a.m11 * b.m10 + a.m12 * b.m20;
    r.m11 = a.m10 * b.m01 + a.m11 * b.m11 + a.m12 * b.m21;
    r.m12 = a.m10 * b.m02 + a.m11 * b.m12 + a.m12 * b.m22;
    r.m20 = a.m20 * b.m00 + a.m21 * b.m10 + a.m22 * b.m20;
    r.m21 = a.m20 * b.m01 + a.m21 * b.m11 + a.m22 * b.m21;
    r.m22 = a.m20 * b.m02 + a.m21 * b.m12 + a.m22 * b.m22;
}
__forceinline E5V E5VM(const E5V& v, const E5M& m)
{
    E5V r;
    r.x = v.x * m.m00 + v.y * m.m10 + v.z * m.m20;
    r.y = v.x * m.m01 + v.y * m.m11 + v.z * m.m21;
    r.z = v.x * m.m02 + v.y * m.m12 + v.z * m.m22;
    return r;
}
struct E5Tgt { V1 V1 virtual void Set(E5V* p, E5V* d); };
struct E5Sub { V4 V1 virtual void Tick(); };
struct E5Veh {
    V64 V64 V64 V1 V1 virtual void F308(); V1 V1 virtual void F314();
    char p4[0x58 - 4]; float f58, f5c, f60; char p64[0x340 - 0x64]; char b340; char p341[0x34c - 0x341];
    float f34c, f350; char p354[0x35c - 0x354]; E5Tgt* t1; E5Tgt* t2; int p364; E5Sub sub;
    unsigned DoAnimationTick(int a, int b);
    unsigned Tick(int a, int b);
};
#pragma code_seg(".text$0054B7C0")
unsigned E5Veh::Tick(int a, int b)
{
    DoAnimationTick(a, b);
    if (b340 != 0 && t1 != 0 && t2 != 0)
    {
        E5V v;
        v.x = f58;
        v.y = f5c;
        v.z = f60;
        E5V w;
        w.x = -f60;
        w.y = g_a9b7a0;
        w.z = f58;
        E5V c = E5Cross(w, v);
        E5M r1;
        E5Rot(r1, c, f34c);
        E5M a1;
        E5K(a1, r1);
        float inv = 1.0f / (float)sqrt(w.z * w.z + w.x * w.x);
        float sc = inv * g_b0a078;
        E5V n;
        n.x = w.x * sc;
        n.y = g_a9b7a0 * sc;
        n.z = sc * w.z;
        E5M r2;
        float a_28 = f350 * 0.5f;
        E5RotN(r2, n, a_28);
        E5M b1;
        E5Mul(b1, a1, r2);
        E5V c_27 = v;
        {
            E5V o = E5VM(c_27, b1);
            t1->Set(&o, &c);
        }
        E5M r3;
        E5V c_384 = c;
        E5Rot(r3, c_384, f34c);
        E5M a2;
        E5K(a2, r3);
        float sc2 = inv * g_b0a078;
        E5V n2;
        n2.x = w.x * sc2;
        n2.y = g_a9b7a0 * sc2;
        n2.z = sc2 * w.z;
        E5M r4;
        E5RotN(r4, n2, f350);
        E5M b2;
        E5Mul(b2, a2, r4);
        E5V v2;
        v2.x = f58;
        v2.y = f5c;
        v2.z = f60;
        E5Tgt* c_3 = t2;
        c_3->Set(&E5VM(v2, b2), &c);
    }
    sub.Tick();
    F308();
    F314();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: axis cross product read w.y before w.y = g_a9b7a0 was assigned (uninitialised); asm computes c.x = g*f60 - f58*f5c, so w.y is set before the cross
// improves: 0054B7C0
