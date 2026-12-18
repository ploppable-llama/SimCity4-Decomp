//@@block 0055BB10
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V355 {
    float x, y, z;
    __forceinline V355() {}
    __forceinline V355(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V355& operator=(const V355& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline V355 operator*(const V355 &v, float s) { return V355(v.x * s, v.y * s, v.z * s); }
__forceinline V355 operator+(const V355 &a, const V355 &b) { return V355(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V355 operator-(const V355 &a, const V355 &b) { return V355(a.x - b.x, a.y - b.y, a.z - b.z); }
#pragma code_seg(".text$0055BB10")
// Intersections of the segment p1-p2 with the sphere (c, r): returns how many (0-2), in o1/o2.
char __stdcall FUN_0055bb10(V355 *p1, V355 *p2, V355 *c, float r, V355 *o1, V355 *o2)
{
    float t2 = 0.0f;
    float t1 = 0.0f;
    float dx = p1->x - c->x, dy = p1->y - c->y, dz = p1->z - c->z;
    char n = 0;
    V355 e = *p2 - *p1;
    float a = e.x * e.x + e.y * e.y + e.z * e.z;
    float b = e.z * dz + e.y * dy + e.x * dx;
    b = b + b;
    float disc = b * b - (dy * dy + (dz * dz + dx * dx) - r * r) * a * 4.0f;
    if (disc >= 0.0f)
    {
        float sq = (float)sqrt(disc);
        t1 = (sq - b) / (a + a);
        t2 = (-b - sq) / (a + a);
        if (t1 >= 0.0f && t1 <= 1.0f)
        {
            n = 1;
            *o1 = e * t1 + *p1;
        }
        if (t2 >= 0.0f && t2 <= 1.0f)
        {
            *o2 = e * t2 + *p1;
            if (++n == 1)
                *o1 = *o2;
        }
    }
    return n;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0055BB10
