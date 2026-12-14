//@@block 004FE850
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, sin, cos, acos)
struct P6V { float x, y, z; };
struct P6M { float m00, m01, m02, m10, m11, m12, m20, m21, m22; };
extern float g_b098f4;
extern P6V g_b098f8;
extern P6V g_b09904;
extern P6V g_b09910;
extern P6V g_b0991c;
__forceinline void P6Cross(P6V& r, const P6V& a, const P6V& b)
{
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
}
__forceinline float P6Len(const P6V& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline void P6Rot(P6M& r, const P6V& a, float angle)
{
    float h = angle * -0.5f;
    float inv = g_b098f4 / P6Len(a);
    P6V q; q.x = a.x * inv; q.y = a.y * inv; q.z = inv * a.z;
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
__forceinline void P6MV(P6V& r, const P6M& m, const P6V& v)
{
    r.x = m.m00 * v.x + m.m01 * v.y + m.m02 * v.z;
    r.y = m.m10 * v.x + m.m11 * v.y + m.m12 * v.z;
    r.z = m.m20 * v.x + m.m21 * v.y + m.m22 * v.z;
}
struct P6Ctl { char p0[0xc]; float thr; float f10; };
struct P6Plane {
    char p0[0x1ec]; int f1ec; char p1f0[0x240 - 0x1f0]; float f240, f244, f248, f24c, f250, p254, f258;
    char p25c[0x280 - 0x25c]; float f280, f284; char p288[0x298 - 0x288]; float f298, f29c, f2a0, f2a4;
    void Calc(P6V* out, P6V* vel, P6V* fwd, P6Ctl* c);
};
#pragma code_seg(".text$004FE850")
void P6Plane::Calc(P6V* out, P6V* vel, P6V* fwd, P6Ctl* c)
{
    float v = f258;
    float k = f280 / (v * v * f250 * 0.5f * 0.1f);
    P6V d;
    d.x = vel->x; d.y = vel->y; d.z = vel->z;
    if (P6Len(*vel) < 0.0001f) { d.x = fwd->x; d.y = fwd->y; d.z = fwd->z; }
    float inv = g_b098f4 / P6Len(d);
    d.x = d.x * inv; d.y = d.y * inv; d.z = d.z * inv;
    P6V C; P6Cross(C, g_b09904, g_b098f8);
    P6M r1; P6Rot(r1, g_b09910, -f240);
    P6V z1; P6MV(z1, r1, g_b09904);
    P6V y1; P6MV(y1, r1, g_b098f8);
    P6M r2; P6Rot(r2, g_b0991c, -f248);
    P6V z2; P6MV(z2, r2, z1);
    P6V y2; P6MV(y2, r2, y1);
    P6M r3; P6Rot(r3, z2, f244);
    P6V y3; P6MV(y3, r3, y2);
    float ni = g_b098f4 / P6Len(z2);
    P6V n; n.x = z2.x * ni; n.y = z2.y * ni; n.z = z2.z * ni;
    P6V c1; P6Cross(c1, y3, n);
    float ci = g_b098f4 / P6Len(c1);
    c1.x = c1.x * ci; c1.y = c1.y * ci; c1.z = c1.z * ci;
    P6V c2; P6Cross(c2, n, c1);
    P6V W;
    W.x = c1.x * C.x + c2.x * C.y + n.x * C.z;
    W.y = c1.y * C.x + c2.y * C.y + n.y * C.z;
    W.z = c1.z * C.x + c2.z * C.y + n.z * C.z;
    float wi = g_b098f4 / P6Len(W);
    P6V L; L.x = W.x * wi; L.y = W.y * wi; L.z = W.z * wi;
    float spd = P6Len(*vel);
    float sa = (float)sqrt(1.0f - fwd->y * fwd->y);
    float cv = fwd->y * d.y + (float)sqrt(1.0f - d.y * d.y) * sa;
    float cc;
    if (cv < -1.0f) cc = -1.0f;
    else if (cv > 1.0f) cc = 1.0f;
    else cc = cv;
    float aoa = (float)acos(cc);
    if (aoa < 0.0f) aoa = 0.0f;
    else if (aoa > 1.5707964f) aoa = 1.5707964f;
    float g = f24c * -9.8f;
    float q = (f284 * c->f10 + 1.0f) * spd * spd * f250 * 0.5f;
    float cl;
    if (aoa <= f298) cl = (f2a0 - f29c) / f298 * aoa + f29c;
    else cl = (f2a4 - f2a0) * (aoa - f298) / (1.5707964f - f298) + f2a0;
    P6V side; P6Cross(side, L, d);
    float lm = cl * q;
    P6V F; F.x = side.x * lm; F.y = side.y * lm; F.z = side.z * lm;
    float thrust = c->thr * f280;
    if (f1ec <= 1 && c->thr < 0.0f && fwd->z * vel->z + vel->y * fwd->y + vel->x * fwd->x < 0.0f) thrust = 0.0f;
    P6V T; T.x = thrust * fwd->x; T.y = thrust * fwd->y; T.z = thrust * fwd->z;
    float drag = (aoa * aoa + 0.1f) * q * k;
    float extra = 0.0f;
    if (f1ec <= 1 && -g > F.y) extra = (1.0f - -1.0f / g * F.y) * f24c * spd * 0.1f;
    drag = -(drag + extra);
    P6V D; D.x = d.x * drag; D.y = d.y * drag; D.z = d.z * drag;
    F.x = F.x + T.x; F.y = F.y + g + T.y; F.z = F.z + T.z;
    out->x = F.x + D.x;
    out->y = D.y + F.y;
    out->z = D.z + F.z;
}
#pragma code_seg()




// submitted: noratheexplora
// improves: 004FE850
