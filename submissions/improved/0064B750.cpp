//@@block 0064B750
#include <math.h>
#pragma intrinsic(sqrt)
struct G35I_V3 { float x, y, z; };
struct G35I_Vtx { float x, y, z, u, v; };
struct G35I_Poly { G35I_V3* b; G35I_V3* e; G35I_V3* c; };
struct G35I_Seg { char p0[9]; char vis; char p1[0x14 - 0xa]; G35I_Poly* lb; G35I_Poly* le; G35I_Poly* lc; G35I_Poly* pb; G35I_Poly* pe; G35I_Poly* pc; };
struct G35I_HN { G35I_HN* next; unsigned key; int** val; };
struct G35I_HM { int a; G35I_HN** b; G35I_HN** e; };
extern G35I_HM g35i_map; extern float* g35i_w; extern float g35i_one;
struct G35I_DC { void SetTexture(int t, char f); void DrawPrims(int a, int b, int c, G35I_Vtx* v); };
struct G35I_T { char p0[0xac]; G35I_Seg* sb; G35I_Seg* se; char p1[0xc4 - 0xb4]; int wi; void DrawPowerlines(G35I_DC* dc); };
__forceinline G35I_HN* G35I_Find(unsigned k)
{
    G35I_HN* n = g35i_map.b[k % (unsigned)(g35i_map.e - g35i_map.b)];
    for (; n && n->key != k; n = n->next) ;
    return n;
}
#pragma code_seg(".text$0064B750")
void G35I_T::DrawPowerlines(G35I_DC* dc)
{
    if (!(g35i_w[wi] <= 0.0f))
    {
        G35I_Seg* e = se;
        for (G35I_Seg* s = sb; s != e; ++s)
        {
            if (!s->vis)
            {
                continue;
            }
            dc->SetTexture(**G35I_Find(0xaa9da78e)->val, 0);
            G35I_Poly* pe = s->le;
            for (G35I_Poly* pl = s->lb; pl != pe; ++pl)
            {
                int n = (int)(pl->e - pl->b) - 1;
                for (int i = 0; i < n; ++i)
                {
                    G35I_V3* p = &pl->b[i];
                    float ax = p[0].x, ay = p[0].y, az = p[0].z;
                    float bx = p[1].x, by = p[1].y, bz = p[1].z;
                    float dx = bx - ax;
                    float* w = &g35i_w[wi];
                    float dz = bz - az;
                    float len = sqrt(dz * dz + dx * dx);
                    float inv = g35i_one / len;
                    float nx = inv * dx;
                    float nz = inv * dz;
                    float px = -nx;
                    G35I_Vtx v[4];
                    v[0].x = ax - nz * *w;
                    v[0].z = az - px * *w;
                    v[0].y = ay;
                    v[1].x = nz * *w + ax;
                    v[1].z = px * *w + az;
                    v[1].y = ay;
                    v[2].x = nz * *w + bx;
                    v[2].z = px * *w + bz;
                    v[2].y = by;
                    v[3].x = bx - nz * *w;
                    v[3].z = bz - px * *w;
                    v[3].y = by;
                    v[0].v = 0.0f;
                    v[1].v = 1.0f;
                    v[2].v = 1.0f;
                    v[3].v = 0.0f;
                    v[0].u = 0.0f;
                    v[1].u = 0.0f;
                    float L = sqrt(dz * dz + dx * dx) * 0.125f;
                    v[2].u = L;
                    v[3].u = L;
                    dc->DrawPrims(6, 2, 4, v);
                }
            }
            if (s->pb != s->pe)
            {
                dc->SetTexture(**G35I_Find(0xc9af0fcd)->val, 0);
                G35I_Poly* pe2 = s->pe;
                for (G35I_Poly* pl = s->pb; pl != pe2; ++pl)
                {
                    int n = (int)(pl->e - pl->b) - 1;
                    for (int i = 0; i < n; ++i)
                    {
                        G35I_V3* p = &pl->b[i];
                        float x = p->x, y = p->y, z = p->z;
                        float* w = &g35i_w[wi];
                        G35I_Vtx v[4];
                        v[0].x = x - *w * 4.0f;
                        v[0].z = z - *w * 4.0f;
                        v[0].y = y;
                        v[1].x = x - *w * 4.0f;
                        v[1].z = z + *w * 4.0f;
                        v[1].y = y;
                        v[2].x = x + *w * 4.0f;
                        v[2].z = z + *w * 4.0f;
                        v[2].y = y;
                        v[3].x = x + *w * 4.0f;
                        v[3].z = z - *w * 4.0f;
                        v[3].y = y;
                        v[0].v = 0.0f;
                        v[1].v = 1.0f;
                        v[2].v = 1.0f;
                        v[3].v = 0.0f;
                        v[0].u = 0.0f;
                        v[1].u = 0.0f;
                        v[2].u = 1.0f;
                        v[3].u = 1.0f;
                        dc->DrawPrims(6, 2, 4, v);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft declares the 1.0 constant at 0xb0c0ac as int (fidivr) although the orig divides by a float (fdivr dword); volatile removed, segment loop rewritten with plain float locals
// improves: 0064B750
