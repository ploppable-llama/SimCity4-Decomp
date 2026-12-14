//@@block 005372F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V1 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct AVec {
    Z_prmz<float> x; Z_prmz<float> y; Z_prmz<float> z;
    __forceinline AVec() {}
    __forceinline AVec(float a, const float &b, const float &c) { x = a; y = b; z = c; }
    __forceinline AVec operator*(float s) const { return AVec(x * s, y * s, z * s); }
    __forceinline AVec operator-(const AVec& o) const { return AVec(x - o.x, y - o.y, z - o.z); }
    __forceinline AVec operator+(const AVec& o) const { return AVec(x + o.x, y + o.y, z + o.z); } int _pad_prm[12]; };
struct AQ { float x, y, z, w; __forceinline AVec& V() { return *(AVec*)this; } };
extern AVec g_axis_b09b58;
extern const float g_one_b09b34;
struct AXf {
    unsigned char b0, b1; char pad[2]; float m[9]; float t[3]; float s;
    __forceinline AXf() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
        b1 = 0; b0 = 0;
    } int _pad_prm[1]; };
struct ASpot { V4 V4 V4 V1 V1 V1 virtual void GetTransform(AXf* xf); };
struct AObj94 { char p[0x28]; float R[9]; };
struct AObj254 { char p[0xa8]; AObj94* m; };
struct AHeli {
    char p0[0x200]; ASpot* spot; char p204[0x214 - 0x204]; float dx, dy, dz;
    char p220[0x254 - 0x220]; AObj254* body;
    void AimSpotlight(const AVec& target, float t);
};
__forceinline const float& AMin(const float& a, float b) { return (b < a) ? b : a; }
__forceinline void AFromTo(const AVec& v, AQ& q)
{
    const AVec& a = g_axis_b09b58;
    float c = v.x * a.x + v.y * a.y + v.z * a.z;
    if (c >= 0.9999f) {
         q.w = 1.0f;
    } else if (c <= -0.9999f) {
        AVec p; p.x = 0.0f; p.y = a.x; p.z = -a.y;
        if (p.x * p.x + p.y * p.y + p.z * p.z < 1e-08f) { p.x = -a.z; p.y = 0.0f; p.z = a.x; }
        float inv = g_one_b09b34 / (float)sqrt(p.x * p.x + p.y * p.y + p.z * p.z);
        q.x = p.x * inv; q.y = p.y * inv; q.z = p.z * inv; q.w = 0.0f;
    } else {
        AVec p;
        p.x = v.z * a.y - v.y * a.z;
        p.y = v.x * a.z - v.z * a.x;
        p.z = v.y * a.x - v.x * a.y;
        float inv = g_one_b09b34 / (float)sqrt(p.x * p.x + p.y * p.y + p.z * p.z);
        p.x = p.x * inv; p.y = p.y * inv; p.z = p.z * inv;
        float s = (float)sqrt((1.0f - c) * 0.5f);
        q.x = p.x * s; q.y = p.y * s; q.z = p.z * s;
        q.w = (float)sqrt((c + 1.0f) * 0.5f);
    }
}
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005372F0")
void AHeli::AimSpotlight(const AVec& target, float t)
{
    if (!spot)
    {
        return;
    }
    AXf xf;
    spot->GetTransform(&xf);
    const AVec& a = g_axis_b09b58;
    AVec v;
    v.x = xf.m[2] * a.z + xf.m[1] * a.y + xf.m[0] * a.x;
    v.y = xf.m[5] * a.z + xf.m[4] * a.y + xf.m[3] * a.x;
    v.z = xf.m[8] * a.z + xf.m[7] * a.y + xf.m[6] * a.x;
    float inv = g_one_b09b34 / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
    v.x = v.x * inv;
    v.y = v.y * inv;
    v.z = v.z * inv;
    AVec d;
    AQ q1;
    AFromTo(v, q1);
    d.x = target.x - xf.t[0];
    d.y = target.y - xf.t[1];
    d.z = target.z - xf.t[2];
    inv = g_one_b09b34 / (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    d.x = d.x * inv;
    d.y = d.y * inv;
    d.z = d.z * inv;
    AQ q2;
    AFromTo(d, q2);
    float one = 1.0f;
    one = AMin((t * 2.0f), one);
    if (0.0f > q2.x * q1.x + q2.y * q1.y + q2.z * q1.z + q2.w * q1.w)
    {
        q2.x = -q2.x;
        q2.y = -q2.y;
        q2.z = -q2.z;
        q2.w = -q2.w;
    }
    AVec lv = (q2.V() - q1.V()) * one + q1.V();
    float f_ip117 = (q2.w - q1.w) * one + q1.w;
    inv = 1.0f / (float)sqrt((lv.x * lv.x + lv.y * lv.y + lv.z * lv.z + f_ip117 * f_ip117));
    AQ q;
    *W_addr(q.w) = f_ip117 * inv;
    q.x = lv.x * inv;
    q.y = lv.y * inv;
    q.z = lv.z * inv;
    float tt;
    tt = q.x * q.x;
    float xx = tt + tt;
    tt = q.y * q.x;
    float xy = tt + tt;
    tt = q.z * q.x;
    float xz = tt + tt;
    tt = q.w * q.x;
    float xw = tt + tt;
    tt = q.y * q.y;
    float yy = tt + tt;
    tt = q.z * q.y;
    float yz = tt + tt;
    tt = q.w * q.y;
    float yw = tt + tt;
    tt = q.z * q.z;
    t = (float)(tt + tt);
    tt = q.w * q.z;
    float zw = tt + tt;
    float M[9];
    M[0] = 1.0f - (yy + t);
    M[1] = xy - zw;
    M[2] = xz + yw;
    M[3] = xy + zw;
    M[4] = 1.0f - (xx + t);
    M[5] = yz - xw;
    M[6] = xz - yw;
    M[7] = yz + xw;
    M[8] = 1.0f - (xx + yy);
    AVec r(M[2] * a.z + M[1] * a.y + M[0] * a.x,
           M[5] * a.z + M[4] * a.y + M[3] * a.x,
           M[8] * a.z + M[7] * a.y + M[6] * a.x);
    dy = r.y;
    dz = r.z;
    AVec o;
    dx = r.x;
    {
        const float* R = body->m->R;
        o.x = R[6] * dz + R[3] * dy + R[0] * dx;
        o.y = R[7] * dz + R[4] * dy + R[1] * dx;
        o.z = R[8] * dz + R[5] * dy + R[2] * dx;
    }
    dx = o.x;
    dy = o.y;
    dz = o.z;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads the spotlight pointer at +0x1fc instead of +0x200 (p0[0x1f9] aligns down), misplaces the transform matrix (pad[4] instead of pad[2]) and stores its scale as int 1 instead of 1.0f, negates q2 through a half-built temp, loses the yz quaternion term (M[5]/M[7] use w*z instead), and computes the body-space z from already-overwritten dx/dz with an uninitialised o.z; all fixed
// improves: 005372F0
