#include <vector>
struct G7V {
    float x, y, z;
    __forceinline G7V() {}
    __forceinline G7V(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline G7V(const G7V &o) { x = o.x; y = o.y; z = o.z; }
    __forceinline G7V &operator=(const G7V &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline G7V operator*(const G7V& v, float s) { return G7V(v.x * s, v.y * s, v.z * s); }
__forceinline G7V operator+(const G7V& a, const G7V& b) { return G7V(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline float G7Dot(const G7V& a, const G7V& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
template<class T> __forceinline const T& G7Max(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& G7Min(const T& a, const T& b) { return b < a ? b : a; }
struct G7Elem { int f0; short p4; unsigned short cnt; int f8; };
struct G7Arr { int p0; std::vector<G7V> v; };
struct G7Mesh { G7Elem* e; int p4; G7Arr *arr; };
struct G7Src { virtual void v0(); virtual void v4(); virtual void v8(); virtual unsigned Count(); virtual G7Mesh* Get(unsigned i); };
void __cdecl G7Extract(int cnt, int f8, G7V* dst, int f0, int a, int b);
extern float g_b22d40;
struct G7Obj {
    char pad_0x0[0xb4]; G7V vb4;
    char pad_0xc0[0xc8 - 0xc0]; float m[3][3]; G7V t; float s;
    char pad_0xfc[0x254 - 0xfc]; G7Src* src; int pad_0x258; G7V out;
    char pad_0x268[0x278 - 0x268]; float f278;
    void Fit(G7V* p, G7V* dir);
};
#pragma code_seg(".text$005AA700")
void G7Obj::Fit(G7V* p, G7V* dir)
{
    if (!src)
        return;
    std::vector<G7V> pts;
    unsigned n = src->Count();
    unsigned base = 0;
    for (unsigned i = 0; i < n; i++)
    {
        G7Mesh* mesh = src->Get(i);
        for (unsigned j = 0; j < mesh->arr->v.size(); j++)
        {
            G7Elem* e = mesh->e;
            unsigned need = e->cnt + base;
            pts.resize(need, G7V(g_b22d40, g_b22d40, g_b22d40));
            G7Extract(e->cnt, e->f8, &pts[base], e->f0, 0, 0);
            base += e->cnt;
        }
    }
    if (pts.empty())
        return;
    unsigned k = 1;
    float vx = vb4.x, vy = vb4.y, vz = vb4.z;
    G7V q;
    q.x = vz * m[0][2] + vy * m[0][1] + vx * m[0][0];
    q.y = vz * m[1][2] + vy * m[1][1] + vx * m[1][0];
    q.z = vz * m[2][2] + vy * m[2][1] + vx * m[2][0];
    G7V T = q * s;
    T.x = T.x + t.x;
    T.y = T.y + t.y;
    T.z = T.z + t.z;
    float mn = G7Dot(T + pts[0], *dir);
    float mx = mn;
    unsigned cnt = pts.size();
    for (; k < cnt; k++)
    {
        float d = G7Dot(T + pts[k], *dir);
        mn = G7Min(d, mn);
        mx = G7Max(d, mx);
    }
    float sc = (float)((mn + mx) * 0.5 - G7Dot(*p, *dir) + f278);
    G7V res = *dir * sc + *p;
    out.x = res.x;
    out.y = res.y;
    out.z = res.z;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005AA700
