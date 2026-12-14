//@@block 00569E70
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sqrt, sin, cos)
extern float DAT_00b0a18c;
struct Xf_569E { unsigned char ver; unsigned char flags; short pad; float m[9]; float tx, ty, tz; float s; };
struct W_569E {
    char p0[0x2dc]; float f2dc; char p1[0x30c - 0x2e0]; float dx, dy, dz; char p2[0x388 - 0x318]; float f388; float f38c;
    void F5682f0(Xf_569E* t);
    void Rot(Xf_569E* t);
};
__forceinline float Clamp_569E(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
#pragma code_seg(".text$00569E70")
void W_569E::Rot(Xf_569E* t)
{
    float c0 = dy * 0.0f - dz;
    float c1 = dz * 0.0f - dx * 0.0f;
    float c2;
    c2 = dx - dy * 0.0f;
    if (f2dc != 0.0f)
    {
        Xf_569E* c_15 = t;
        F5682f0(c_15);
        float sc = c_15->s;
        float ux = ((c_15->m[2] + c_15->m[0]) * 0.0f + c_15->m[1]) * sc;
        float uy = ((c_15->m[5] + c_15->m[3]) * 0.0f + c_15->m[4]) * sc;
        float s = ((c_15->m[8] + c_15->m[6]) * 0.0f + c_15->m[7]) * sc;
        float hi;
        *(int*)&hi = *(int*)&f38c;
        float inv = 1.0f / (float)sqrt(ux * ux + uy * uy + s * s);
        ux *= inv;
        uy *= inv;
        s *= inv;
        float ang = f388 * f2dc;
        if (ang < 0.0f)
        {
            ang = 0.0f;
        }
        else
        {
            if (ang > hi)
            {
                ang = hi;
            }
        }
        float half = ang * -0.5f;
        inv = 1.0f / (float)sqrt(c2 * c2 + c1 * c1 + c0 * c0);
        float nx = c0 * inv, ny = c1 * inv, nz = c2 * inv;
        float sn = sin(half);
        float qx = nx * sn, qy = ny * sn;
        float qz = sn * nz;
        half = cos(half);
        float yy = qy * qy * 2.0f;
        float xx = qx * qx * 2.0f;
        float zz = qz * qz * 2.0f;
        float M[9];
        M[8] = (1.0f - xx) - yy;
        M[4] = (1.0f - xx) - zz;
        M[0] = 1.0f - yy - zz;
        float xz;
        xz = qz * qx * 2.0f;
        float xw = qx * half * 2.0f;
        float yz = qz * qy * 2.0f;
        float yw = qy * half * 2.0f;
        half = qz * half * 2.0f;
        M[1] = (qy * qx * 2.0) + half;
        float vx = dx, vy = dy, vz = dz;
        M[2] = xz - yw;
        M[3] = (qy * qx * 2.0) - half;
        M[5] = yz + xw;
        M[6] = yw + xz;
        M[7] = yz - xw;
        float fy = M[3] * vx + M[5] * vz + M[4] * vy;
        float fx = M[0] * vx + M[2] * vz + M[1] * vy;
        float fz = M[8] * vz + M[6] * vx + M[7] * vy;
        inv = 1.0f / (float)sqrt(fx * fx + fy * fy + fz * fz);
        fy *= inv;
        fz *= inv;
        fx *= inv;
        float pz = t->tz;
        float px = t->tx, py = t->ty;
        if (f2dc != 0.0f)
        {
            py += f38c * 0.5f;
        }
        inv = 1.0f / (float)sqrt(fx * fx + fy * fy + fz * fz);
        fx *= inv;
        fy *= inv;
        fz *= inv;
        float sx = fz * uy - fy * s;
        float sy = s * fx - fz * ux;
        float sz = fy * ux - uy * fx;
        inv = 1.0f / (float)sqrt(sx * sx + sy * sy + sz * sz);
        sx *= inv;
        sy *= inv;
        sz *= inv;
        float tx = sz * fy - sy * fz;
        float ty = fz * sx - sz * fx;
        float tz = sy * fx - fy * sx;
        t->m[0] = sx;
        t->m[1] = tx;
        t->m[3] = sy;
        t->m[4] = ty;
        t->m[2] = fx;
        t->m[8] = fz;
        t->flags |= 4;
        t->m[6] = sz;
        t->m[7] = tz;
        t->m[5] = fy;
        t->ver++;
        t->tx = px;
        t->ty = py;
        t->tz = pz;
        t->flags |= 1;
        t->ver++;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft scales the up vector by an uninitialised s (the transform scale at +0x34 is copied into s only afterwards, clobbering the up z), normalises the rotation axis with the up vector's inverse length (the axis length is computed after use), and scales sy only after the second cross product used it; fixed, dead version-byte copies removed
// improves: 00569E70
