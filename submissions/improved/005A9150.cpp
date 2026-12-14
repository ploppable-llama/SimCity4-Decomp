//@@block 005A9150
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
__forceinline V3 operator-(const V3& a) { return V3(-a.x, -a.y, -a.z); }
struct Xf {
    float m[9]; V3 p; float s;
    __forceinline Xf(const Xf& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4];
        m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
        p.x = o.p.x; p.y = o.p.y; p.z = o.p.z; s = o.s;
    }
};
__forceinline V3 Rot(const Xf& t, const V3& v) {
    return V3(
        t.m[0] * v.x + t.m[1] * v.y + t.m[2] * v.z,
        t.m[3] * v.x + t.m[4] * v.y + t.m[5] * v.z,
        t.m[6] * v.x + t.m[7] * v.y + t.m[8] * v.z);
}
struct Vtx { V3 a, b, c; float uv[6]; __forceinline Vtx() {} Vtx(const Vtx& o); };
inline void* operator new(unsigned int, void* p) { return p; }
struct VtxVec { Vtx* first; Vtx* last; Vtx* end; void Grow(Vtx* pos, const Vtx* v, char* tag, int a, int b); };
struct Tile { char pad[0x18]; char flag; char pad2[0x44 - 0x19]; int idx; };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Sink { V4 V4 V1 V1 V1 virtual void Add(Tile* t); };
struct V2 { float x, y; __forceinline V2() {} __forceinline V2(float a, float b) : x(a), y(b) {} };
__forceinline V2 operator+(const V2& a, const V2& b) { return V2(a.x + b.x, a.y + b.y); }
__forceinline V2 operator-(const V2& a, const V2& b) { return V2(a.x - b.x, a.y - b.y); }
__forceinline V2 operator*(const V2& a, float s) { return V2(a.x * s, a.y * s); }
struct UVQ { float pad[2]; V2 a; V2 b; V2 c; };
struct Tiler {
    char pad[0x90]; Xf xf; char pad2[0x220 - 0xc4]; VtxVec verts;
    Tile* Make(V3* c);
    void Build(V3* p, UVQ* q, unsigned n, char flag);
};
#pragma code_seg(".text$005A9150")
void Tiler::Build(V3* p, UVQ* q, unsigned n, char flag)
{
    Xf c_40 = xf;
    Tile *tl;
    Xf t(c_40);
    float inv = (float)(1.0 / n);
    V3 b = (p[1] - p[2]) * inv;
    V3 c = (p[3] - p[2]) * inv;
    V3 a = (p[0] - p[2]) * inv * 0.5f;
    b = Rot(t, b) * t.s;
    c = Rot(t, c) * t.s;
    a = Rot(t, a) * t.s;
    {
        V3 o;
        o = p[2];
        o = Rot(t, o) * t.s + t.p;
        V2 du = (q->a - q->b) * inv;
        {
            V2 dv = (q->c - q->b) * inv;
            int idx = verts.last - verts.first;
            if (n)
            {
                V3 na = -a;
                unsigned i = 0;
                do
                {
                    float fi = (float)i;
                    V3 row = b * fi + o;
                    V2 uvr = du * fi + q->b;
                    float vy = uvr.y;
                    float ux = uvr.x;
                    unsigned j = n;
                    do
                    {
                        Vtx v;
                        v.a = na;
                        v.b = c;
                        v.c = b;
                        v.uv[0] = ux;
                        v.uv[1] = vy;
                        float ny = vy + dv.y;
                        float nx = dv.x + ux;
                        v.uv[2] = nx;
                        v.uv[5] = vy + du.y;
                        v.uv[3] = ny;
                        v.uv[4] = ux + du.x;
                        Vtx* c_386 = verts.end;
                        if (verts.last != c_386)
                        {
                            new (verts.last) Vtx(v);
                            verts.last++;
                        }
                        else
                        {
                            char tag;
                            const Vtx* a_411 = &v;
                            verts.Grow(verts.last, a_411, &tag, 1, 1);
                        }
                        V3 ctr = row + a;
                        tl = Make(&ctr);
                        tl->flag = flag;
                        tl->idx = idx;
                        ((Sink*)((char*)this + 4))->Add(tl);
                        row = row + c;
                        vy = ny;
                        ++idx;
                        ux = nx;
                    }
                    while (--j != 0);
                }
                while (++i < n);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: inner tile loop counted down the vertex pointer parameter p (first row ran for the pointer value, later rows for n via p = (V3*)n); now a per-row counter j = n as in the asm ([esp+0xac] reset each outer iteration); volatile removed
// improves: 005A9150
