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
extern int DAT_00b4c74c;
extern int DAT_00b4c750;
extern V *DAT_00b4c758;
extern V *DAT_00b4c75c;
extern char *DAT_00b4c6d0;
extern char *DAT_00b4c6cc;
extern int *DAT_00b4c6d8;
extern int *DAT_00b4c6d4;
extern int DAT_00b4c6dc[], DAT_00b4c6e8[];
inline const int &mx(const int &a, const int &b) { return a < b ? b : a; }
inline const int &mn(const int &a, const int &b) { return a < b ? a : b; }
inline const float &mxf(const float &a, const float &b) { return a < b ? b : a; }
__forceinline void get(V &out, V *t, int i)
{
    out = t[i];
    out.f[1] = mxf(out.f[1], DAT_00b4c75c[i].f[1]);
}
struct TerrainLayerB { char pad0[0x20]; Dv *dev; char pad1[0x68]; unsigned lo; unsigned hi; void Draw(int *r, O2 *o); };
#pragma code_seg(".text$00754C60")
void TerrainLayerB::Draw(int *r, O2 *o)
{
    int offs[4];
    offs[0] = 0;
    offs[1] = 1;
    offs[2] = DAT_00b4c74c;
    offs[3] = offs[2] + 1;
    V v[4];
    o->SetVertexBuffer(0xb, 4, v);
    int a = mx(0, r[1]);
    const int h = DAT_00b4c750;
    int b = mn(r[3], h);
    int row = mx(a, lo);
    b = mn(hi, b);
    int end = b - 1;
    for (; row < end; row++)
    {
        if (DAT_00b4c6d0[row] || DAT_00b4c6d0[row + 1] || DAT_00b4c6cc[row] || DAT_00b4c6cc[row + 1])
        {
            const int lo2 = DAT_00b4c6d8[row];
            int col = mx(r[0], lo2);
            const int hi2 = DAT_00b4c6d4[row];
            int xhi = mn(hi2, r[2]);
            for (; col < xhi; col++)
            {
                int base = DAT_00b4c74c * row;
                V *t = DAT_00b4c758;
                for (int k = 0; k < 4; k++)
                    get(v[k], t, base + col + offs[k]);
                o->Set(6, dev->Chk(col, row) ? (void *)DAT_00b4c6dc : (void *)DAT_00b4c6e8);
                o->DrawPrimsIndexed(0, 0, 6);
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00754C60
