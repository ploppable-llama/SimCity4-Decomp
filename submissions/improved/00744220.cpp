//@@block 00744220
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cRZRandom {
public:
    double RandomDoubleRangeUniform(double lo, double hi);
    double RandomDoubleRangeGaussian(double mean, double sigma);
};
extern cRZRandom g_rng4;
extern float g_lo4;
extern float g_hi4;
extern unsigned g_max4;
struct D4Edge { int a, b; int c[5]; };
struct D4Node { float h; char p4[0x22 - 4]; unsigned short f0 : 2, b2 : 1, f3 : 13; };
struct D4Obj {
    V16 V16 V16 V1 V1 virtual void SetH(int id, float h);
    char p4[0x6c - 4]; D4Node* nodes; char p70[0x7c - 0x70]; float f7c;
    void Build(std::vector<D4Edge>* v);
};
#pragma code_seg(".text$00744220")
void D4Obj::Build(std::vector<D4Edge>* v)
{
    float h = (float)(g_rng4.RandomDoubleRangeUniform(g_lo4, g_hi4) + f7c);
    unsigned n = v->size();
    if (n > g_max4)
        n = g_max4;
    for (int i = 0; i < (int)n; i++)
    {
        D4Edge &e = (*v)[i];
        nodes[e.a].b2 = 1;
        nodes[e.b].b2 = 1;
        double r = g_rng4.RandomDoubleRangeGaussian(0.0, 2.0);
        float hh;
        if (nodes[e.b].h > h)
        {
            hh = (float)(r + h);
            SetH(e.b, hh);
        }
        else
        {
            hh = (float)(h - r);
            SetH(e.b, hh);
        }
        int* p = e.c;
        for (int j = 0; j < 5; j++)
        {
            float a_4 = (float)(g_rng4.RandomDoubleRangeUniform(-8.0, 8.0) + hh);
            SetH(*p, a_4);
            p++;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00744220
// cleaner: real std::vector<D4Edge> parameter and cRZRandom method names replace the hand-made vector struct
