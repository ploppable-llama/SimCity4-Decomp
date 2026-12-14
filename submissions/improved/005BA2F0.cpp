//@@block 005BA2F0
#include <math.h>
#pragma intrinsic(fabs)
struct C3V { float x, y; __forceinline C3V() {} __forceinline C3V(float a, float b) { x = a; y = b; } __forceinline C3V &operator=(const C3V &o) { x = o.x; y = o.y; return *this; } };
struct C3Body {
    C3V p; char p8[0x18]; float ex, ey; char p28[0x44]; C3V rot;
    __forceinline C3V Conj() const { C3V r; r.x = rot.x; r.y = -rot.y; return r; }
};
__forceinline C3V operator*(const C3V &a, const C3V &b) { C3V r; r.y = a.y * b.x + a.x * b.y; r.x = a.x * b.x - a.y * b.y; return r; }
C3V C3Closest(C3Body *a, const C3V &dir, C3Body *b);
C3V C3RelVel(C3Body *a, C3Body *b, const C3V &p);
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005BA2F0")
int __cdecl C3TestForCollision(C3Body *a, C3Body *b, C3V *normal, C3V *point)
{
    C3V R;
    float dx = b->p.x - a->p.x;
    float dy = b->p.y - a->p.y;
    C3V rel;
    C3V c_75;
    {
        R = a->Conj();
        rel.x = R.x * dx - R.y * dy;
        rel.y = dy * R.x + R.y * dx;
    }
    C3V R_s1 = a->Conj() * b->rot;
    float m = -R_s1.y;
    float t;
    if (fabs(rel.x) - (fabs(m * b->ey) + (t = (float)fabs(R_s1.x * b->ex)) + a->ex) > 0.0f)
    {
        return 0;
    }
    if (fabs(rel.y) - (fabs(R_s1.y * b->ex) + (t = (float)fabs(R_s1.x * b->ey)) + a->ey) > 0.0f || (t = (float)fabs(R_s1.x), fabs(R_s1.x * rel.x + R_s1.y * rel.y) - (fabs(R_s1.y) * a->ey + t * a->ex + b->ex) > 0.0f) || fabs(m * rel.x + rel.y * R_s1.x) - (fabs(m) * a->ex + t * a->ey + b->ey) > 0.0f)
    {
        return 0;
    }
    const C3V a_139 = C3V(a->rot.x, a->rot.y);
    C3V p0 = C3Closest(a, a_139, b);
    C3V p1 = C3Closest(a, (C3V(-a->rot.y, a->rot.x)), b);
    C3V p2 = C3Closest(b, C3V(b->rot.x, b->rot.y), a);
    float a_306 = -b->rot.y;
    C3V p3 = C3Closest(b, C3V(a_306, b->rot.x), a);
    float best = 1e37f;
    C3V d, u, n;
    float proj, ap;
    n = C3V(-a->rot.y, a->rot.x);
    d.x = p0.x - a->p.x;
    d.y = p0.y - a->p.y;
    if (fabs(d.y * n.y + d.x * n.x) <= a->ey)
    {
        proj = d.y * a->rot.y + d.x * a->rot.x;
        u = a->rot;
        C3V v = C3RelVel(a, b, p0);
        if ((u.y * v.y + u.x * v.x) * proj <= 0.0f)
        {
            *point = p0;
            *normal = C3V(a->rot.x, a->rot.y);
            best = (float)fabs(proj);
        }
    }
    n = a->rot;
    d.x = p1.x - a->p.x;
    d.y = p1.y - a->p.y;
    if (fabs(d.y * n.y + d.x * n.x) <= a->ex)
    {
        proj = d.y * a->rot.x + d.x * -a->rot.y;
        u = C3V(-a->rot.y, a->rot.x);
        C3V v = C3RelVel(a, b, p1);
        if ((u.y * v.y + u.x * v.x) * proj <= 0.0f)
        {
            ap = (float)fabs(proj);
            if (ap < best)
            {
                *point = p1;
                *normal = C3V(-a->rot.y, a->rot.x);
                best = ap;
            }
        }
    }
    n = C3V(-b->rot.y, b->rot.x);
    d.x = p2.x - b->p.x;
    d.y = p2.y - b->p.y;
    if (fabs(d.y * n.y + d.x * n.x) <= b->ey)
    {
        c_75 = b->rot;
        u = c_75;
        proj = d.y * b->rot.y + d.x * b->rot.x;
        C3V v = C3RelVel(a, b, p2);
        if ((u.y * v.y + u.x * v.x) * proj >= 0.0f)
        {
            ap = (float)fabs(proj);
            if (ap < best)
            {
                best = ap;
                *point = p2;
                *normal = C3V(b->rot.x, b->rot.y);
            }
        }
    }
    n = b->rot;
    d.x = p3.x - b->p.x;
    d.y = p3.y - b->p.y;
    if (fabs(d.y * n.y + d.x * n.x) <= b->ex)
    {
        u = C3V(-b->rot.y, b->rot.x);
        proj = d.y * b->rot.x + d.x * -b->rot.y;
        C3V v = C3RelVel(a, b, p3);
        if ((u.y * v.y + u.x * v.x) * proj >= 0.0f)
        {
            ap = (float)fabs(proj);
            if (ap < best)
            {
                *point = p3;
                best = ap;
                *normal = C3V(-b->rot.y, b->rot.x);
            }
        }
    }
    if (best < 1e35)
    {
        return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: first contact test multiplied by an uninitialised proj (it was computed after the use; original computes d.y*rot.y + d.x*rot.x before C3RelVel); the 4th C3Closest direction truncated -b->rot.y to int (int a_306) instead of passing the float
// improves: 005BA2F0
