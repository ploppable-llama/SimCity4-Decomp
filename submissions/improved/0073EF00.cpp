#pragma intrinsic(sqrt)
extern "C" double sqrt(double);
#define GM526_V5(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4();
#define GM526_V25(a) GM526_V5(a##a) GM526_V5(a##b) GM526_V5(a##c) GM526_V5(a##d) GM526_V5(a##e)
struct gm526_Timer { char b[0x18]; gm526_Timer(int); void Start(); void Stop(); };
struct gm526_Flag { char v; };
struct gm526_GCell { float h; char pad[32]; };
struct gm526_Terrain {
    GM526_V5(p) virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3();
    virtual int Index(int x, int y);
    GM526_V25(r) GM526_V25(s) GM526_V25(t) GM526_V5(u) virtual void w0(); virtual void w1(); virtual void w2();
    virtual void Set(int x, int y, gm526_Flag f);
    char pad4[0x24];
    int w; int h;
    char pad30[0x3c];
    gm526_GCell* cells;
    char pad70[0xc];
    float maxh;
    char pad80[4];
    int nbr[8];
    char GetNeighbors(unsigned char x, bool y);
};
struct gm526_Cell { float a; float b; float w[2]; float vx; float vy; float vz; float c; float pad; };
struct gm526_V { float x, y, z; };
struct gm526_Rect { int x0, y0, x1, y1; };
struct gm526_Vec { float* begin; float* end; float* cap; void resize(int n, const float& v); };
struct gm526_Sys { GM526_V5(p) GM526_V5(q) GM526_V5(r) GM526_V5(s) virtual void t0(); virtual void t1(); virtual void Tick(); };
extern gm526_Sys* gm526_sys;
static const float gm526_kMin = 0.1f;
struct gm526_Flow {
    char pad0[0x14];
    gm526_Terrain* g;
    gm526_Cell* cells;
    char pad1c[8];
    gm526_Vec vec;
    char pad30[8];
    int cur;
    gm526_Rect* r;
    void Run();
};
#define GM526_CALC(F, M, BIT, S) \
    char M = mask & BIT; \
    F = 0.0f; \
    if (M) { \
        int nb = g->nbr[S] + idx; \
        F = s - (g->cells[nb].h + cells[nb].w[cur]); \
        if (F < 0.0f) F = 0.0f; \
    } else { \
        if (b <= 0.0f) F = w; \
    }
static __forceinline gm526_V gm526_Scale(float dx, float dy, float dz, float k) { gm526_V r; r.x = dx * k; r.y = dy * k; r.z = dz * k; return r; }
#define GM526_ACC(F, DX, DZ) \
    if (F > 0.0f) { \
        total += F; \
        float neg = -F; \
        gm526_V d; d.x = F * DX; \
        d.y = neg * F; \
        d.z = F * DZ; \
        nx += d.x; \
        ny += d.y; \
        nz += d.z; \
    }
#define GM526_MOVE(F, M, S) \
    if (M) { \
        int nb = g->nbr[S] + idx; \
        if (F > 0.0f) { \
            float* pw = &cells[nb].w[next]; float* pn = &cells[nb].c; *pw += F * scale; \
            float m = F * q; \
            *pc -= m; \
            *pn += m; \
        } \
    }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0073EF00")
void gm526_Flow::Run()
{
    gm526_Timer t(4);
    t.Start();
    int cur = this->cur;
    int next = 1 - cur;
    if (vec.begin == vec.end)
    {
        float zero = 0.0f;
        vec.resize(g->h * g->w, zero);
    }
    gm526_Rect* r = this->r;
    int x, y;
    for (x = r->x0; x <= r->x1; x++)
    {
        for (y = r->y0; y <= r->y1; y++)
        {
            int idx = g->Index(x, y);
            gm526_Cell* c = &cells[idx];
            float f = c->b;
            if (f > 0.0f)
            {
                *W_addr(c->w[next]) = f;
            }
            else
            {
                float o = c->w[cur];
                if (o > 0.0f)
                {
                    c->w[next] = 0.0f;
                }
                else
                {
                    c->w[next] = 0.0f;
                }
            }
        }
    }
    for (x = r->x0; x <= r->x1; x++)
    {
        for (y = r->y0; y <= r->y1; y++)
        {
            int idx = g->Index(x, y);
            gm526_Cell* c = &cells[idx];
            float b = c->b;
            float w = cells[idx].w[cur];
            float s = w + g->cells[idx].h;
            float* pc = &c->c;
            if (w > 0.0f)
            {
                unsigned char mask = g->GetNeighbors(x, y);
                float t, t0;
                float nx = 0.0f;
                float ny = 0.0f;
                float total = w;
                t0 = 0.0f;
                float nz = 0.0f;
                char m0 = mask & 1;
                if (m0)
                {
                    int nb = g->nbr[0] + idx;
                    t0 = s - (g->cells[nb].h + cells[nb].w[cur]);
                    if (t0 < 0.0f)
                    {
                        t0 = 0.0f;
                    }
                }
                else
                {
                    if (b <= 0.0f)
                    {
                        t0 = w;
                    }
                }
                if (t0 > 0.0)
                {
                    total = t0 + w;
                    float neg = -t0;
                    gm526_V d;
                    d.x = t0 * -16.0f;
                    d.y = neg * t0;
                    nx = d.x;
                    ny = d.y;
                    d.z = t0 * 0.0f;
                    nz = d.z;
                }
                GM526_CALC(t, m1, 2, 1)
                float f1 = t;
                GM526_ACC(t, -16.0f, -16.0f)
                GM526_CALC(t, m2, 4, 2)
                float f2 = t;
                GM526_ACC(t, 0.0f, -16.0f)
                GM526_CALC(t, m3, 8, 3)
                float f3 = t;
                GM526_ACC(t, 16.0f, -16.0f)
                GM526_CALC(t, m4, 0x10, 4)
                float f4 = t;
                GM526_ACC(t, 16.0f, 0.0f)
                GM526_CALC(t, m5, 0x20, 5)
                float f5 = t;
                GM526_ACC(t, 16.0f, 16.0f)
                GM526_CALC(t, m6, 0x40, 6)
                float f6 = t;
                GM526_ACC(t, 0.0f, 16.0f)
                GM526_CALC(t0, m7, 0x80, 7)
                GM526_ACC(t0, -16.0f, 16.0f)
                if (nx == 0.0f && (nz == 0.0f || !(ny < 0.0f))) {
                    c->vx = 0.0f;
                    c->vy = 0.0f;
                    c->vz = 0.0f;
                } else {
                    float zz = nz * nz;
                    float xx = nx * nx;
                    float len2 = ny * ny + xx + zz;
                    if (len2 > 0.0f) {
                        float k = (float)sqrt((float)(-1.0f / (float)sqrt(zz + xx)) * ny);
                        k = k / (float)sqrt(len2);
                        nx *= k;
                        ny *= k;
                        nz *= k;
                    }
                    c->vx = nx;
                    c->vz = nz;
                    c->vy = ny;
                }
                if (nx != 0.0f || nz != 0.0f) {
                    int x2 = x;
                    int y2 = y;
                    if (nx < 0.0f) x2--;
                    if (nz < 0.0f) y2 = y - 1;
                    if ((unsigned)x2 < (unsigned)g->w && (unsigned)y2 < (unsigned)g->h) {
                        float v = (1.0f - w / total) * w;
                        float* p = &vec.begin[g->w * y2 + x2];
                        if (v > *p) {
                            *p = v;
                            gm526_Flag fl;
                            fl.v = 1;
                            if (!(nz * nx < 0.0f)) fl.v = 0;
                            g->Set(x2, y2, fl);
                        } else {
                            *p *= 0.9f;
                        }
                    }
                }
                float inv = 1.0f / total;
                float scale = w * inv;
                float q = inv * *pc;
                GM526_MOVE(t0, m0, 0)
                GM526_MOVE(f1, m1, 1)
                GM526_MOVE(f2, m2, 2)
                GM526_MOVE(f3, m3, 3)
                GM526_MOVE(f4, m4, 4)
                GM526_MOVE(f5, m5, 5)
                GM526_MOVE(f6, m6, 6)
                GM526_MOVE(t0, m7, 7)
                cells[idx].w[next] += scale * w;
                if (*pc > 0.0f)
                {
                    float lx = c->vx, ly = c->vy, lz = c->vz;
                    float len = (float)sqrt(lx * lx + ly * ly + lz * lz);
                    if (len <= 0.1f)
                    {
                        const float* pm = (0.1f < *pc) ? &gm526_kMin : pc;
                        float m = *pm;
                        g->cells[idx].h += m;
                        *pc -= m;
                    }
                }
            }
        }
    }
    gm526_sys->Tick();
    for (x = r->x0; x <= r->x1; x++)
    {
        for (y = r->y0; y <= r->y1; y++)
        {
            int idx = g->Index(x, y);
            float h = g->cells[idx].h;
            float* p = &cells[idx].w[next];
            float b = cells[idx].b;
            if (b > 0.0f)
            {
                if (b > *p)
                {
                    float* c_12 = p;
                    *p = b;
                }
            }
            else
            {
                if (*p < 0.001f)
                {
                    *p = 0.0f;
                }
            }
            if (h < g->maxh)
            {
                *p = g->maxh - h;
            }
        }
    }
    if (next == 0)
    {
        for (x = r->x0; x <= r->x1; x++)
        {
            for (y = r->y0; y <= r->y1; y++)
            {
                int idx = g->Index(x, y);
                gm526_Cell* c = &cells[idx];
                float v = (c->w[1] + c->w[0]) * 0.5f;
                if (v < 0.01f)
                {
                    v = 0.0f;
                }
                else
                {
                    if (v < 1.0f)
                    {
                        v = 1.0f;
                    }
                }
                float *ps_a = &c->a;
                *ps_a = v;
            }
        }
    }
    t.Stop();
    this->cur = next;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: sediment drop subtracted an uninitialised m from the cell (m was read from pm only afterwards); original loads m = *pm, adds it to the terrain height, then subtracts it; also removes the volatile cell pointer and two dead volatile copies
// improves: 0073EF00
