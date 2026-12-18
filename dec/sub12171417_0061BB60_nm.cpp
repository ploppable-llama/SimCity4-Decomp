#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Vert { Vec3 p; unsigned char b, g, r, a; int u, v; };
struct Tri { int hdr; Vert v[3]; };
struct Lighter {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void LightPoint(Vec3* p, unsigned char* r, unsigned char* g, unsigned char* b);
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void LightNormal(Vec3* p, Vec3* n, unsigned char* r, unsigned char* g, unsigned char* b);
};
void GetNormalToTriangle(Vec3* a, Vec3* b, Vec3* c, Vec3* n);
extern float g_b4525c;
struct NetOcc {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void Invalidate(int f);
    char p4[0x9c - 4]; Vert corners[4]; char pfc[0x118 - 0xfc]; Tri* tb; Tri* te;
    void UpdateLighting(Lighter* L);
};
#pragma code_seg(".text$0061BB60")
void NetOcc::UpdateLighting(Lighter* L)
{
    float inv = 0.0f;
    for (int i = 0; i < 4; i++)
    {
        Vec3 p = corners[i].p;
        L->LightPoint(&p, &corners[i].r, &corners[i].g, &corners[i].b);
    }
    if (te != tb)
    {
        int n = te - tb;
        for (int k = 0; k < n; k++)
        {
            Vec3 nrm;
            nrm.x = g_b4525c;
            nrm.y = g_b4525c;
            nrm.z = g_b4525c;
            Vec3 a = tb[k].v[0].p;
            Vec3 b = tb[k].v[1].p;
            Vec3 cc = tb[k].v[2].p;
            GetNormalToTriangle(&a, &b, &cc, &nrm);
            inv = 1.0f / (float)sqrt(nrm.z * nrm.z + nrm.y * nrm.y + nrm.x * nrm.x);
            nrm.x *= inv;
            nrm.y *= inv;
            nrm.z *= inv;
            unsigned char col[3];
            L->LightNormal(&a, &nrm, &col[0], &col[1], &col[2]);
            Vert* v = &tb[k].v[0];
            v->r = col[0];
            v->g = col[1];
            v->b = col[2];
            v = &tb[k].v[1];
            v->r = col[0];
            v->g = col[1];
            v->b = col[2];
            v = &tb[k].v[2];
            v->r = col[0];
            v->g = col[1];
            v->b = col[2];
        }
    }
    Invalidate(0x8000);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0061BB60
