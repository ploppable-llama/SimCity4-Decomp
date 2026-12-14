//@@block 007F91C0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct A1V {
    float x, y, z;
    __forceinline A1V() {}
    __forceinline A1V(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline A1V &operator=(const A1V &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct A1T : A1V { A1T(); };
__forceinline A1V operator+(const A1V &a, const A1V &b) { return A1V(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline A1V operator*(const A1V &a, float s) { return A1V(a.x * s, a.y * s, a.z * s); }
struct A1Xf { unsigned char pad0; unsigned char type; unsigned char pad2[2]; float m[3][3]; A1V t; float s; };
__forceinline A1V A1Rot(const A1Xf *x, const A1V &v)
{
    A1V r;
    r.x = v.z * x->m[0][2] + v.y * x->m[0][1] + v.x * x->m[0][0];
    r.y = v.z * x->m[1][2] + v.y * x->m[1][1] + v.x * x->m[1][0];
    r.z = v.z * x->m[2][2] + v.y * x->m[2][1] + v.x * x->m[2][0];
    return r;
}
struct A1Ray { A1V o; A1V d; char pad[0x10]; W_prmw<float> dist; };
struct A1Hdr { short a, b, c; unsigned short n; };
struct A1Tri { float v[3]; };
struct A1VecT { A1Tri *b, *e; __forceinline unsigned size() const { return e - b; } };
struct A1Inner { int pad; A1VecT v; };
struct A1Mesh { A1Hdr *hdr; int pad; A1Inner *inner; };
struct A1It { int d[11]; A1It(); ~A1It(); int Init(A1Mesh *m, unsigned i); bool Next(A1T *tri);  };
bool A1RayTri(const A1V *o, const A1V *d, const A1V *a, const A1V *b, const A1V *c, float *hit);
float A1LenLine(const A1V *a, const float *b);
#pragma code_seg(".text$007F91C0")
bool __cdecl A1RayMesh(A1Ray *ray, A1Mesh *mesh, A1Xf *xf)
{
    float d;
    A1Hdr * c_784 = mesh->hdr;
    if (c_784 && c_784->n > 0)
    {
        A1It it;
        A1T triA[3];
        A1T outA[3];
        A1V *tri = triA;
        A1V *out = outA;
        for (unsigned i = 0; i < mesh->inner->v.size(); ++i)
        {
            it.Init(mesh, i);
            while (it.Next(triA))
            {
                switch (xf->type)
                {
                    case 0: for (int k = 0; k < 3; k++) out[k] = tri[k]; break;
                    case 1: for (int k = 0; k < 3; k++) out[k] = tri[k] + xf->t; break;
                    case 2: for (int k = 0; k < 3; k++) out[k] = tri[k] * xf->s; break;
                    case 3: for (int k = 0; k < 3; k++) out[k] = tri[k] * xf->s + xf->t; break;
                    case 4: for (int k = 0; k < 3; k++) out[k] = A1Rot(xf, tri[k]); break;
                    case 5: for (int k = 0; k < 3; k++) out[k] = A1Rot(xf, tri[k]) + xf->t; break;
                    default: for (int k = 0; k < 3; k++) out[k] = A1Rot(xf, tri[k]) * xf->s + xf->t; break;
                }
                {
                    float hit[3];
                    if (A1RayTri(&ray->o, &ray->d, &out[0], &out[1], &out[2], hit))
                    {
                        d = A1LenLine(&ray->o, hit);
                        if (d < ray->dist)
                        {
                            ray->dist = d;
                            return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's transform switch is scrambled: case 1 skips out[2], case 4 adds t, case 2 falls into case 5, default stores only out[1] (rest dead after break); now 0 copy, 1 +t, 2 *s, 3 *s+t, 4 Rot, 5 Rot+t, default Rot*s+t (per-vertex loops, unrolled as in the original); iterator is 0x2c bytes (frame)
// improves: 007F91C0
