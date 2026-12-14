//@@block 005682F0
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
extern const float DAT_00b0a18c;
#define ONE_5682 DAT_00b0a18c
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_5682;
inline float LenV_5682(struct V3_5682 v);
struct V3_5682 {
    float x, y, z;
    V3_5682() {}
    V3_5682(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_5682(const V3_5682& o) : x(o.x), y(o.y), z(o.z) {}
    V3_5682& operator=(const V3_5682& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_5682 operator-() const { return V3_5682(-x, -y, -z); }
    V3_5682 operator-(const V3_5682& o) const { return V3_5682(x - o.x, y - o.y, z - o.z); }
    V3_5682 operator+(const V3_5682& o) const { return V3_5682(x + o.x, y + o.y, z + o.z); }
    V3_5682 operator*(float f) const { return V3_5682(x * f, y * f, z * f); }
    V3_5682& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    V3_5682& operator+=(const V3_5682& o) { x += o.x; y += o.y; z += o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = ONE_5682 / Length(); x *= inv; y *= inv; z *= inv; }
    V3_5682 Normalized() const { V3_5682 r = *this; float inv = ONE_5682 / LenV_5682(*this); r.x *= inv; r.y *= inv; r.z *= inv; return r; }
    void Normalize3(V3_5682 v) { float inv = ONE_5682 / LenV_5682(v); x *= inv; y *= inv; z *= inv; }
    void Normalize2() { float inv = ONE_5682 / LenV_5682(*this); x *= inv; y *= inv; z *= inv; }
};
inline float LenV_5682(V3_5682 v) { return (float)sqrt(v.z * v.z + (v.y * v.y + v.x * v.x)); }
inline V3_5682 Nz_5682(V3_5682 v) { float inv = ONE_5682 / LenV_5682(v); return V3_5682(v.x * inv, v.y * inv, v.z * inv); }
struct QMat { unsigned char cnt; unsigned char flags; char pad[2]; float m[9]; };
struct QObj {
    char p0[0x2dc];
    float m2dc;
    float m2e0;
    char p1[0x30c - 0x2e4];
    V3_5682 axis;
    char p2[0x360 - 0x318];
    float m360;
    char p3[0x390 - 0x364];
    float m390;
    float m394;
    void FUN_005682f0(QMat *o);
};
#pragma code_seg(".text$005682F0")
void QObj::FUN_005682f0(QMat *o)
{
    if (m2dc > 0.0f) {
        float r = m2dc / m360;
        float a = r * m390 * m2e0;
        float hi = m394;
        float lo = -m394;
        if (a < lo) a = lo;
        else if (a > hi) a = hi;
        float h = a * 0.5f;
        V3_5682 n = axis;
        n.Normalize3(axis);
        float s = (float)sin(h);
        n *= s;
        V3_5682& q = n;
        float c = (float)cos(h);
        float qx = q.x, qy = q.y, qz = q.z;
        float yy = qy * qy + qy * qy;
        float xx = qx * qx + qx * qx;
        float zz = qz * qz + qz * qz;
        float t = 1.0f - xx;
        o->m[8] = 1.0f - xx - yy;
        o->m[4] = 1.0f - xx - zz;
        o->m[0] = 1.0f - yy - zz;
        float xz = qz * qx + qz * qx;
        float xy = qy * qx + qy * qx;
        float wx = qx * c + qx * c;
        float yz = qz * qy + qz * qy;
        float wy = qy * c + qy * c;
        float wz = qz * c + qz * c;
        o->m[1] = xy + wz;
        o->m[2] = xz - wy;
        o->m[3] = xy - wz;
        o->m[5] = yz + wx;
        o->m[6] = wy + xz;
        o->m[7] = yz - wx;
        unsigned char f = o->flags;
        unsigned char cn = o->cnt;
        o->flags = f | 4;
        o->cnt = cn + 1;
    }
}
#pragma code_seg()





// submitted: noratheexplora
// improves: 005682F0
