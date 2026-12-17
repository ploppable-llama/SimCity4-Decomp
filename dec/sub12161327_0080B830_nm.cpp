#pragma code_seg(".text$0080B830")
#include <math.h>
#pragma intrinsic(sqrt)
struct V {
    float x, y, z;
    V() {}
    V(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
inline V operator*(const V& a, float s) { return V(a.x * s, a.y * s, a.z * s); }
inline V Cross(const V& a, const V& b)
{
    return V(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline V& operator*=(V& a, float s) { a.x *= s; a.y *= s; a.z *= s; return a; }
struct M { float m[3][3]; };
void F0080B830(const V* d, M* o)
{
    o->m[0][2] = d->x;
    o->m[1][2] = d->y;
    o->m[2][2] = d->z;
    V h(-d->z, 0.0f, d->x);
    float len = -(float)sqrt(h.x * h.x + h.z * h.z);
    if (len < 0.0f) {
        h *= 1.0f / len;
        o->m[0][0] = h.x; o->m[1][0] = h.y; o->m[2][0] = h.z;
        V ya = Cross(*d, h);
        o->m[0][1] = ya.x; o->m[1][1] = ya.y; o->m[2][1] = ya.z;
    } else {
        o->m[0][0] = 0; o->m[1][0] = 0; o->m[2][0] = 1;
        o->m[0][1] = 1; o->m[1][1] = 0; o->m[2][1] = 0;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0080B830
