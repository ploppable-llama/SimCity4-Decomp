extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_D2E0 {
    float x, y, z;
    V3_D2E0() {}
    V3_D2E0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_D2E0 &operator=(const V3_D2E0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_D2E0 operator-(const V3_D2E0 &o) const { return V3_D2E0(x - o.x, y - o.y, z - o.z); }
    V3_D2E0 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
};
struct P2_D2E0 { float x, z; };
struct VecV3_D2E0 { V3_D2E0 *b; V3_D2E0 *e; V3_D2E0 *c; };
char __cdecl SegIntersect_D2E0(const P2_D2E0 *, const P2_D2E0 *, const P2_D2E0 *, const P2_D2E0 *, P2_D2E0 *);
float __cdecl G45_005D6FC0(const float *a, const float *b);
__forceinline float Dist_D2E0(const V3_D2E0 *a, const V3_D2E0 *b)
{
    V3_D2E0 d;
    d = *a - *b;
    return (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
}
struct PI_D2E0 { int SnapToPath(V3_D2E0 *pt, VecV3_D2E0 *path); };
#pragma code_seg(".text$0053D2E0")
int PI_D2E0::SnapToPath(V3_D2E0 *pt, VecV3_D2E0 *path)
{
    V3_D2E0 *p;
    if (path == 0 || (p = path->b) == path->e)
        return -1;
    V3_D2E0 prev;
    prev = *p;
    int idx = 0;
    for (++p; p != path->e; ++p, ++idx) {
        V3_D2E0 d;
        d = *p - prev;
        float s = d.z * d.z + d.y * d.y + d.x * d.x;
        if (s > 0.0f) {
            d *= 8.0f / (float)sqrt(s);
        }
        P2_D2E0 q, r, p1, p2, out;
        q.x = d.z + pt->x;
        q.z = pt->z - d.x;
        r.x = pt->x - d.z;
        r.z = d.x + pt->z;
        p1.x = prev.x;
        p1.z = prev.z;
        p2.x = p->x;
        p2.z = p->z;
        if (SegIntersect_D2E0(&q, &r, &p1, &p2, &out)) {
            pt->x = out.x;
            pt->z = out.z;
            float la = G45_005D6FC0(&p1.x, &p2.x);
            float lb = G45_005D6FC0(&p1.x, &out.x);
            float t;
            if (la < 0.0001f) t = 0.0f; else t = lb / la;
            pt->y = (p->y - prev.y) * t + prev.y;
            return idx;
        }
        prev = *p;
    }
    float d1 = Dist_D2E0(pt, path->b);
    float d2 = Dist_D2E0(pt, path->e - 1);
    if (d2 < d1) {
        *pt = path->e[-1];
        idx = (path->e - path->b) - 2;
    } else {
        *pt = *path->b;
        idx = 0;
    }
    return idx;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0053D2E0
