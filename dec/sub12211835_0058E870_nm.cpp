//@@block 0058E870
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct K7Vec { float x, y, z; };
struct K7V3 { float x, y, z; K7V3(const K7V3& o) : x(o.x), y(o.y), z(o.z) {} };
struct K7Q { float x, y, z, w; };
struct K7L { int a, b; void* c; int d; };
struct K7Dev { V4 V4 V1 V1 V1 virtual void GetColor(float* a, int* out); V16 V16 V4 V1 virtual void Draw(K7L* l, K7Q* q, int x, int y); };
struct K7Obj { char p[0x150]; float f150; char p154[0x3dc - 0x154]; K7V3 pos3dc; };
struct K7Ctx { char p[0x24]; K7Obj* obj; char p28[0x34 - 0x28]; K7Dev* dev; void SetRenderState(void* rs); };
extern K7Vec g_b0a270;
__forceinline int K7_Floor(float v) { float t = v - 0.5f + 12582912.0f; int i = *(int*)&t - 0x4b400000; int j = i + 1; if ((float)j == v) i = j; return i; }
__forceinline const float& K7_Min(const float& a, const float& b) { return a < b ? a : b; }
struct K7Fx {
    char p0[0xc80]; int lvl; char pc84[0xd28 - 0xc84];
    K7Vec* pb; K7Vec* pe; K7Vec* pc; float* fb; float* fe; float* fc; int pd40; float t; float rate; bool on; char pd4d[3];
    float cx, cz, cr; char rs1[8]; char rs2[8];
    void Update(K7Ctx* ctx, float dt);
};
#pragma code_seg(".text$0058E870")
void K7Fx::Update(K7Ctx* ctx, float dt)
{
    float f = 0.0f;
    float tt = dt * rate + t;
    t = tt;
    if (tt > 1.0f)
    {
        rate = 0.0f;
        return;
    }
    K7Vec pos;
    unsigned int n = (unsigned int)(pe - pb) - 1;
    if (n == 0)
    {
        pos = pb[0];
    }
    else
    {
        float ft = (float)n * tt;
        unsigned int i = K7_Floor(ft);
        float fr = ft - (float)i;
        if (fr > 0.0f)
        {
            K7Vec bv;
            bv.x = fr * pb[i + 1].x;
            K7Vec* p = &pb[i];
            bv.y = fr * p[1].y;
            bv.z = fr * p[1].z;
            float om = 1.0f - fr;
            {
                K7Vec av;
                av.x = om * p->x;
                av.y = om * p->y;
                av.z = om * p->z;
                pos.x = av.x + bv.x;
                pos.y = av.y + bv.y;
                pos.z = av.z + bv.z;
            }
        }
        else
        {
            pos = pb[i];
        }
    }
    float a;
    unsigned int m = (unsigned int)(fe - fb) - 1;
    if (m == 0)
    {
        a = fb[0];
    }
    else
    {
        unsigned int c_18 = m;
        float ft = (float)c_18 * tt;
        unsigned int i = K7_Floor(ft);
        float fr = ft - (float)i;
        if (fr > 0.0f)
        {
            a = (fb[i + 1] - fb[i]) * fr + fb[i];
        }
        else
        {
            a = fb[i];
        }
    }
    float alpha = a;
    if (on)
    {
        K7Obj* o = ctx->obj;
        K7V3 op = o->pos3dc;
        float dx = cx - op.x;
        float dz = cz - op.z;
        float R = o->f150 * cr;
        f = 1.0f - (dz * dz + dx * dx) / (R * R);
        if (f < 0.0f)
        {
            return;
        }
        if (lvl < 4)
        {
            int k = 4 - lvl;
            do
            {
                f *= 0.6f;
            }
            while (--k);
        }
        alpha = a * f;
    }
    K7Dev* dev = ctx->dev;
    int col;
    dev->GetColor(&alpha, &col);
    K7L l;
    l.d = col;
    l.a = 0;
    l.b = 0;
    l.c = ctx;
    K7Q q;
    void* rs;
    if (alpha >= 0.0f)
    {
        q.x = pos.x;
        q.y = pos.y;
        q.z = pos.z;
        q.w = K7_Min(alpha, 1.0f);
        rs = rs1;
    }
    else
    {
        K7Vec e;
        e.x = pos.x - g_b0a270.x;
        e.y = pos.y - g_b0a270.y;
        e.z = pos.z - g_b0a270.z;
        K7Vec es;
        es.x = e.x * alpha;
        es.y = e.y * alpha;
        es.z = e.z * alpha;
        q.x = es.x;
        q.y = es.y;
        q.z = es.z;
        q.w = -alpha;
        rs = rs2;
    }
    ctx->SetRenderState(rs);
    dev->Draw(&l, &q, 0, 1);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0058E870
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0058E870
