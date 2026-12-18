//@@block 00729350
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double sqrt(double);
extern "C" double cos(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, cos, fabs)
struct RZRandom { double RangeUniform(double lo, double hi); double Gaussian(); };
struct ITerr { V4 V1 V1 V1 virtual int NX(); virtual int NY(); V16 V4 V4 V1 virtual unsigned char IsW(int x, int z); };
extern ITerr *DAT_00b43cf4;
struct Edge { int n; float x, z; Edge() {} Edge(const Edge &o) : n(o.n), x(o.x), z(o.z) {} };
struct EdgeLess { bool operator()(const Edge &a, const Edge &b) const; };
void *__cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void *p);
void __cdecl IntroLoop(Edge *f, Edge *l, Edge *t, int depth, EdgeLess c);
void __cdecl InsSort(Edge *f, Edge *l, EdgeLess c);
void __cdecl LinIns(Edge *l, Edge v, EdgeLess c);
struct Weather {
    char p0[0x64]; float f64, f68, f6c, f70; char p74[0xf4 - 0x74]; float ff4, ff8, ffc, f100;
    char p104[0x130 - 0x104]; struct Amb { float a, b, c; }; Amb prev, cur; RZRandom rng;
    char p149[0x160 - 0x149]; int i160; float f164;
    void GetNewCurrentAmbientValues(int month);
};
#pragma code_seg(".text$00729350")
void Weather::GetNewCurrentAmbientValues(int month)
{
    --month;
    prev = cur;
    float c1 = f6c * f68;
    f70 = (c1 * cos((month - 7) * 0.5235988f) + 1.0f) * f64;
    float c3 = f100 * ffc;
    ff4 = (c3 * cos(month * 0.5235988f) + 1.0f) * ff8;
    cur.a = (float)rng.RangeUniform(2.0, 4.0);
    ITerr *t = DAT_00b43cf4;
    int nx = t->NX();
    int ny = t->NY();
    Edge *e = (Edge *)FUN_0090cf54(0x30);
    Edge *p = e;
    int k = 4;
    do {
        if (p) { p->n = 0; p->x = 0; p->z = 0; }
        ++p;
    } while (--k);
    Edge *end = p;
    int i;
    for (i = 0; i < ny; i++) {
        e[0].n += t->IsW(0, i);
        e[2].n += t->IsW(nx - 1, i);
    }
    for (i = 0; i < nx; i++) {
        e[1].n += t->IsW(i, 0);
        e[3].n += t->IsW(i, ny - 1);
    }
    e[0].x = 1.0f; e[0].z = 0.0f;
    e[1].x = 0.0f; e[1].z = 1.0f;
    e[2].x = -1.0f; e[2].z = 0.0f;
    e[3].x = 0.0f; e[3].z = -1.0f;
    EdgeLess cmp;
    if (e != end) {
        int cnt = end - e;
        int n = cnt, lg = 0;
        for (; n != 1; n >>= 1) ++lg;
        IntroLoop(e, end, (Edge *)0, lg * 2, cmp);
        if (cnt > 16) {
            InsSort(e, e + 16, cmp);
            for (Edge *q = e + 16; q != end; ++q) LinIns(q, *q, cmp);
        } else {
            InsSort(e, end, cmp);
        }
    }
    float g;
    do {
        g = (float)(rng.Gaussian() * f164);
    } while ((float)fabs(g) > 1.0f);
    float s = (float)sqrt(1.0 - g * g);
    float ex = e[3].x, ez = e[3].z;
    cur.b = ex * s - ez * g;
    cur.c = ez * s + ex * g;
    i160 = month + 1;
    FUN_0090cf63(e);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00729350
