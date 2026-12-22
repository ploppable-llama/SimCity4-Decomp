#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G35G_V3 { float x, y, z; };
struct G35G_UV { float u, v; };
struct G35G_Mat;
struct G35G_N { V16 V4 V4 V4 V1 V1 V1 virtual void AddTri(G35G_V3* q, G35G_UV* uv, const int* idx, G35G_Mat* m); };
extern G35G_Mat g35g_mat;
extern const int g35g_t0[3], g35g_t1[3], g35g_t2[3], g35g_t3[3];
#pragma code_seg(".text$00643830")
void G35G_AddNetworkSideLip(G35G_N* n, const G35G_V3* a, const G35G_V3* b)
{
    G35G_UV uv[4];
    G35G_V3 q[4] = {
        { a->x, a->y + 1.5f, a->z },
        { b->x, b->y + 1.5f, b->z },
        { a->x, a->y - 3.0f, a->z },
        { b->x, b->y, b->z }
    };
    q[3].y -= 3.0f;
    uv[1].v = 0.0f;
    uv[0].v = 0.0f;
    uv[3].v = 1.0f;
    uv[2].v = 1.0f;
    if (a->x == b->x)
    {
        uv[0].u = q[0].z * 0.0625f;
        uv[1].u = q[1].z * 0.0625f;
        uv[2].u = q[2].z * 0.0625f;
        uv[3].u = q[3].z * 0.0625f;
    }
    else
    {
        uv[0].u = q[0].x * 0.0625f;
        uv[1].u = q[1].x * 0.0625f;
        uv[2].u = q[2].x * 0.0625f;
        uv[3].u = q[3].x * 0.0625f;
    }
    n->AddTri(q, uv, g35g_t0, &g35g_mat);
    n->AddTri(q, uv, g35g_t1, &g35g_mat);
    n->AddTri(q, uv, g35g_t2, &g35g_mat);
    n->AddTri(q, uv, g35g_t3, &g35g_mat);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00643830
