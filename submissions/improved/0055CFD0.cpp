//@@block 0055CFD0
#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float g35e_init; extern float g35e_one;
struct G35E_V3 {
    float x, y, z;
    inline G35E_V3() {}
    inline G35E_V3(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}
    inline float Len() const { return (float)sqrt(z * z + y * y + x * x); }
    inline float Dot(const G35E_V3& o) const { return z * o.z + y * o.y + x * o.x; } };
inline G35E_V3 operator-(const G35E_V3& a, const G35E_V3& b) { return G35E_V3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline G35E_V3 operator*(const G35E_V3& a, float s) { return G35E_V3(a.x * s, a.y * s, a.z * s); }
unsigned char __stdcall G35E_Seg(const G35E_V3* a, const G35E_V3* b, const G35E_V3* c, int d, G35E_V3* e, G35E_V3* hit);
#pragma code_seg(".text$0055CFD0")
char __stdcall G35E_F(const G35E_V3* a, const G35E_V3* b, const G35E_V3* c, int d, G35E_V3* out, float minDot)
{
    char r = 0;
    if (!(fabs(a->x - b->x) < 0.0001f && fabs(a->y - b->y) < 0.0001f && fabs(a->z - b->z) < 0.0001f))
    {
        G35E_V3 hit(g35e_init, g35e_init, g35e_init);
        G35E_V3 dir = *b - *a;
        float inv = g35e_one / dir.Len();
        dir.x *= inv;
        dir.y *= inv;
        dir.z *= inv;
        unsigned char k = G35E_Seg(a, b, c, d, out, &hit);
        if (k == 2)
        {
            G35E_V3 v = *c - hit;
            float len = v.Len();
            if (len > 1e-5f)
            {
                G35E_V3 n = v * (g35e_one / len);
                if (dir.Dot(n) >= minDot)
                {
                    *out = hit;
                    return 1;
                }
            }
        }
        else
        {
            if (k < 1)
            {
                goto done;
            }
        }
        G35E_V3 v = *c - *out;
        float len = v.Len();
        if (len > 1e-5f)
        {
            G35E_V3 n = v * (g35e_one / len);
            if (dir.Dot(n) >= minDot)
            {
                r = 1;
            }
        }
    }
    done:
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft stores *out = hit after return 1 (dead code; original copies hit to out before returning 1), reads the init global as int instead of float, and uses volatile on arg a; struct had 4-byte padding (frame is 3x12 bytes)
// improves: 0055CFD0
