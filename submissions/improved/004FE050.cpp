//@@block 004FE050
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sqrt, sin, cos)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G26h_V3 { float x, y, z; };
struct G26h_Xf { unsigned char ver; W_prmw<unsigned char> flags; char pad[2]; float m[9]; };
extern float g26h_one;
extern G26h_V3 g26h_u;
extern G26h_V3 g26h_w;
extern G26h_V3 g26h_ax1;
extern G26h_V3 g26h_ax2;
__forceinline float G26h_Len(const G26h_V3& v) { float x = v.x, y = v.y, z = v.z; return (float)sqrt(x * x + y * y + z * z); }
__forceinline void G26h_SetRot(G26h_Xf* o, const float &ax, const float &ay, float az, const float &ang)
{
    float h = ang * -0.5f;
    float inv = g26h_one / (float)sqrt(az * az + ay * ay + ax * ax);
    float qx = ax * inv;
    float qy = inv * ay;
    float qz = inv * az;
    float s = (float)sin(h);
    qx = s * qx;
    qy = qy * s;
    qz = qz * s;
    float qw = (float)cos(h);
    float yy = qy * qy * 2.0f;
    float xx = qx * qx * 2.0f;
    float zz = qz * qz * 2.0f;
    o->m[8] = 1.0f - xx - yy;
    o->m[4] = 1.0f - xx - zz;
    o->m[0] = 1.0f - yy - zz;
    float xz = qz * qx * 2.0f;
    float xy = qy * qx * 2.0f;
    float xw = qx * qw * 2.0f;
    float yz = qz * qy * 2.0f;
    float yw = qy * qw * 2.0f;
    float zw = qz * qw * 2.0f;
    o->m[1] = xy + zw;
    o->m[2] = xz - yw;
    o->m[3] = xy - zw;
    o->m[5] = yz + xw;
    o->m[6] = yw + xz;
    o->m[7] = yz - xw;
    o->flags |= 4;
    o->ver++;
}
#define G26h_MX(o,x,y,z) ((o)->m[0] * (x) + (o)->m[1] * (y) + (o)->m[2] * (z))
#define G26h_MY(o,x,y,z) ((o)->m[3] * (x) + (o)->m[4] * (y) + (o)->m[5] * (z))
#define G26h_MZ(o,x,y,z) ((o)->m[6] * (x) + (o)->m[7] * (y) + (o)->m[8] * (z))
struct G26h_T {
    char p0[0x1ec]; int mode; char p1f0[0x50]; float yaw, roll, pitch; char p24c[8]; float minSpeed; char p258[4];
    float rate0, rate1; char p264[0x10]; float k0, k1, k2;
    void Update(const G26h_V3* vel, G26h_V3* dir, const float* in, G26h_Xf* xf, float dt);
};
#pragma code_seg(".text$004FE050")
void G26h_T::Update(const G26h_V3* vel, G26h_V3* dir, const float* in, G26h_Xf* xf, float dt)
{
    long md = mode;
    if (md > 1 || !(minSpeed > G26h_Len(*vel)))
    {
        float lim = dt * rate0;
        float d = (in[5] + in[0]) * k0 - yaw;
        yaw = (d < -lim ? -lim : (d > lim ? lim : d)) + yaw;
    }
    if (md <= 1)
    {
        roll = 0.0;
    }
    else
    {
        float d = k1 * in[1] - roll;
        roll = (d < -(dt * rate1) ? -(dt * rate1) : (d > (dt * rate1) ? (dt * rate1) : d)) + roll;
    }
    float p = k2 * in[2] * dt;
    if (md <= 1)
    {
        p = p * 2.0f;
    }
    pitch = p + pitch;
    float uz = g26h_u.z;
    float ux = g26h_u.x;
    G26h_Xf* c_94 = xf;
    G26h_SetRot(c_94, g26h_ax1.x, g26h_ax1.y, g26h_ax1.z, (-yaw));
    float w1x = G26h_MX(c_94, g26h_w.x, g26h_w.y, g26h_w.z), w1y = G26h_MY(c_94, g26h_w.x, g26h_w.y, g26h_w.z), w1z = G26h_MZ(c_94, g26h_w.x, g26h_w.y, g26h_w.z);
    float u1x, u1y, u1z;
    {
        float uy = g26h_u.y;
        u1x = G26h_MX(c_94, ux, uy, uz);
        u1y = G26h_MY(c_94, ux, uy, uz);
        u1z = G26h_MZ(c_94, ux, uy, uz);
    }
    G26h_SetRot(c_94, g26h_ax2.x, g26h_ax2.y, g26h_ax2.z, -pitch);
    float w2x = G26h_MX(c_94, w1x, w1y, w1z), w2y = G26h_MY(c_94, w1x, w1y, w1z), w2z = G26h_MZ(c_94, w1x, w1y, w1z);
    float u2x = G26h_MX(c_94, u1x, u1y, u1z), u2y = G26h_MY(c_94, u1x, u1y, u1z), u2z = G26h_MZ(c_94, u1x, u1y, u1z);
    G26h_SetRot(c_94, w2x, w2y, w2z, roll);
    float u3x = G26h_MX(c_94, u2x, u2y, u2z), u3y = G26h_MY(c_94, u2x, u2y, u2z), u3z = G26h_MZ(c_94, u2x, u2y, u2z);
    dt = (float)(g26h_one / sqrt(w2x * w2x + w2y * w2y + w2z * w2z));
    float nx = dt * w2x, ny = w2y * dt, nz = w2z * dt;
    float cy = u3z * nx - nz * u3x;
    dt = (float)(ny * u3x - u3y * nx);
    {
        float cx = nz * u3y - ny * u3z;
        float ci = g26h_one / (float)sqrt(cx * cx + cy * cy + dt * dt);
        float dt_ip748 = dt * ci;
        cy = cy * ci;
        cx = cx * ci;
        float dz = cy * nx - ny * cx;
        c_94->m[0] = cx;
        c_94->m[6] = dt_ip748;
        c_94->m[3] = cy;
        c_94->m[1] = (dt_ip748 * ny - cy * nz);
        c_94->m[7] = dz;
        c_94->m[4] = (nz * cx - dt_ip748 * nx);
        c_94->m[2] = nx;
    }
    c_94->m[5] = ny;
    c_94->m[8] = nz;
    c_94->flags |= 4;
    c_94->ver++;
    dir->x = w2x;
    dir->y = w2y;
    dir->z = w2z;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: in the final basis rebuild the draft stored the unnormalised cross-product x into m[0] and used it in dz before scaling it by 1/len; the original scales all three components (three fmul by the same 1/len) before any store or cross product
// improves: 004FE050
