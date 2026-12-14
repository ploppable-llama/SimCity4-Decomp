#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
#define D16(p) D4(p##a) D4(p##b) D4(p##c) D4(p##d)
#define D32(p) D16(p##x) D16(p##y)
struct V { float f[8]; };
struct Dv { D32(s) D32(t) D4(u) D1(w0) D1(w1) virtual bool Chk(int col, int row); };
struct O2 {
    void SetVertexBuffer(int a, unsigned char b, void *buf);
    void Set(int a, void *p);
    bool DrawPrimsIndexed(int a, int b, int c);
};
extern int g_W;          // 0xb4c74c
extern int g_H;          // 0xb4c750
extern V *g_verts;       // 0xb4c758
extern V *g_base;        // 0xb4c75c
extern char *g_flagA;    // 0xb4c6c0
extern char *g_flagB;    // 0xb4c6bc
extern int *g_rowLo;     // 0xb4c6d8
extern int *g_rowHi;     // 0xb4c6d4
extern int idxA[], idxB[];
inline const int &mx(const int &a, const int &b) { return a < b ? b : a; }
inline const int &mn(const int &a, const int &b) { return a < b ? a : b; }
inline const float &mxf(const float &a, const float &b) { return a < b ? b : a; }
__forceinline void get(V &out, V *t, int i)
{
    out = t[i];
    out.f[1] = mxf(out.f[1], g_base[i].f[1]);
}
struct T { char pad0[0x20]; Dv *dev; char pad1[0x98]; unsigned lo; unsigned hi; void Draw(int *r, O2 *o); };
#pragma code_seg(".text$00754F10")
void T::Draw(int *r, O2 *o)
{
    int offs[4];
    offs[0] = 0;
    offs[1] = 1;
    offs[2] = g_W;
    offs[3] = offs[2] + 1;
    V v[4];
    o->SetVertexBuffer(0xb, 4, v);
    int a = mx(0, r[1]);
    const int h = g_H;
    int b = mn(r[3], h);
    int row = mx(a, lo);
    b = mn(hi, b);
    int end = b - 1;
    for (; row < end; row++)
    {
        if (g_flagA[row] || g_flagA[row + 1] || g_flagB[row] || g_flagB[row + 1])
        {
            const int lo2 = g_rowLo[row];
            int col = mx(r[0], lo2);
            const int hi2 = g_rowHi[row];
            int xhi = mn(hi2, r[2]);
            for (; col < xhi; col++)
            {
                int base = g_W * row;
                V *t = g_verts;
                for (int k = 0; k < 4; k++)
                    get(v[k], t, base + col + offs[k]);
                o->Set(6, dev->Chk(col, row) ? (void *)idxA : (void *)idxB);
                o->DrawPrimsIndexed(0, 0, 6);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: get() took a char index, truncating the vertex index (movsx) for every corner; rewritten with an int offs[4] = {0,1,W,W+1} table walked by a 4-step loop (cl unrolls it), real globals
// improves: 00754F10
