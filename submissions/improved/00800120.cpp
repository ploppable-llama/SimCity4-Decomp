#include <math.h>
#pragma intrinsic(fabs)
extern float g30e_one;
struct V3_00800120 {
    float x, y, z;
    V3_00800120& operator-=(const V3_00800120& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    V3_00800120& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
struct M3_00800120 { float m[9];
    __forceinline V3_00800120 TMul(const V3_00800120& v) const {
        V3_00800120 o;
        o.x = m[6] * v.z + m[3] * v.y + m[0] * v.x;
        o.y = m[1] * v.x + m[7] * v.z + m[4] * v.y;
        o.z = m[2] * v.x + m[8] * v.z + m[5] * v.y;
        return o; }
};
struct G30e_T {
    char p0[0x18]; float vx, vy, vw, vh; unsigned char viewSer; char p29[0x3b];
    M3_00800120 r; V3_00800120 pos; float scale; int viewSerDone; char p9c[0x80];
    float m[16]; int projSer; char p160[0x1c]; int projSerDone;
    void _UpdateProjection();
    void UpdateViewXform();
    bool Unproject(const V3_00800120& in, V3_00800120& out);
};
#pragma code_seg(".text$00800120")
bool G30e_T::Unproject(const V3_00800120& in, V3_00800120& out)
{
    float x = (in.x - vx) / vw;
    float y = (vy + vh - in.y) / vh;
    float v[3];
    v[2] = in.z;
    v[0] = x + x - 1.0f;
    v[1] = y + y - 1.0f;
    if (projSer != projSerDone)
        _UpdateProjection();
    float t[4];
    t[0] = v[2] * m[2] + v[1] * m[1] + v[0] * m[0] + m[3];
    t[1] = v[2] * m[6] + v[1] * m[5] + v[0] * m[4] + m[7];
    t[2] = v[2] * m[10] + v[1] * m[9] + v[0] * m[8] + m[11];
    t[3] = v[2] * m[14] + v[1] * m[13] + v[0] * m[12] + m[15];
    if (fabs(t[3]) < 0.0001f)
        return false;
    float inv = g30e_one / t[3];
    out.x = t[0] * inv;
    out.y = t[1] * inv;
    out.z = t[2] * inv;
    if (viewSerDone != viewSer)
        UpdateViewXform();
    out -= pos;
    out *= g30e_one / scale;
    out = r.TMul(out);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft uses volatile and returns before storing the rotated x/y (dead code), mixes the out subtract/assign order; clean rewrite with V3 -=, *= and an inline transposed matrix multiply
// improves: 00800120
