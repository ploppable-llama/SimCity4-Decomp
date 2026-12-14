//@@block 00507470
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct K6Vec { float x, y, z; };
struct K6Ctl { V4 V1 V1 V1 virtual void GetPos(K6Vec*); V4 V1 V1 V1 virtual void GetOff(K6Vec*); V4 V4 V4 V1 V1 V1 virtual bool Has(int); };
struct K6Cam {
    char p0[0x44]; K6Vec target; char p50[0x108 - 0x50]; int zoom;
    void GetViewportSize(int* w, int* h); bool SetTargetPos(K6Vec* p); bool SetTargetVel(K6Vec* v);
};
struct K6App { V16 virtual K6Cam* GetCam(); };
struct K6Terr { V4 V4 V1 V1 V1 virtual bool In(float x, float z); V1 virtual float H1(float x, float z); V4 V4 V4 V1 V1 V1 virtual float Def(); virtual float H2(float x, float z); };
struct K6View { void ToView(K6Vec* v); void ToViewport(K6Vec* v); void UnProject(K6Vec* v); };
extern K6Ctl* g_b21b8c;
extern K6App* g_b43dd0;
extern K6Terr* g_b43cf4;
extern K6View* g_b43dd8;
extern float g_b21ba4;
extern char g_b21b94;
extern unsigned int g_b21b90;
extern K6Vec g_b21ba8;
extern K6Vec g_b21bb4;
__forceinline int K6_Floor(float v) { float t = v - 0.5f + 12582912.0f; int i = *(int*)&t - 0x4b400000; int j = i + 1; if ((float)j == v) i = j; return i; }
__forceinline int K6_Round(float v) { float t = v + 12582912.0f; return *(int*)&t - 0x4b400000; }
__forceinline const float& K6_Max(const float& a, const float& b) { return a < b ? b : a; }
__forceinline const int& K6_Min(const int& a, const int& b) { return a < b ? a : b; }
__forceinline float K6_Clamp(float v, float lo, float hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
#pragma code_seg(".text$00507470")
void K6_Update(float ms)
{
    float dt = ms * 0.001f;
    float tbl[6];
    tbl[0] = 0.083333336f;
    tbl[1] = 0.083333336f;
    tbl[2] = 0.083333336f;
    tbl[3] = 0.1;
    tbl[4] = 0.125f;
    tbl[5] = 0.16666667f;
    if (g_b21b8c == 0 || g_b21b8c->Has(0x8000000) || g_b43dd0 == 0)
    {
        return;
    }
    K6App* c_48 = g_b43dd0;
    K6Cam* cam = c_48->GetCam();
    if (cam == 0)
    {
        return;
    }
    K6Vec pos;
    pos.x = g_b21ba4;
    pos.y = g_b21ba4;
    pos.z = g_b21ba4;
    g_b21b94 = 1;
    g_b21b8c->GetPos(&pos);
    float dx = pos.x - g_b21bb4.x;
    float dy = pos.y - g_b21bb4.y;
    float dz = pos.z - g_b21bb4.z;
    K6Vec prev = pos;
    float inv = 1.0 / dt;
    K6Vec off;
    off.x = g_b21ba4;
    off.y = g_b21ba4;
    off.z = g_b21ba4;
    K6Vec vel;
    vel.x = dx * inv;
    vel.y = dy * inv;
    vel.z = dz * inv;
    g_b21b8c->GetOff(&off);
    K6Vec ahead;
    ahead.x = off.x + pos.x;
    ahead.y = off.y + pos.y;
    ahead.z = off.z + pos.z;
    K6Terr* c_107 = g_b43cf4;
    K6Terr* tr = c_107;
    K6Terr* c_138 = tr;
    bool in = c_138->In(pos.x, pos.z);
    float h1, h2;
    if (in)
    {
        h1 = c_138->H1(pos.x, pos.z);
        h2 = c_138->H2(pos.x, pos.z);
    }
    else
    {
        h1 = c_138->Def();
        h2 = c_138->Def();
    }
    K6Vec gnd;
    gnd.x = pos.x;
    gnd.y = K6_Max(h1, h2);
    gnd.z = pos.z;
    K6View* vw = g_b43dd8;
    vw->ToView(&prev);
    K6View* c_162 = vw;
    K6Vec c_1690 = ahead;
    c_162->ToView(&ahead);
    c_162->ToView(&gnd);
    float ex = prev.x - ahead.x;
    float ey = prev.y - ahead.y;
    float einv = 1.0f / (float)sqrt(ey * ey + ex * ex);
    float nx = ex * einv;
    float ny = ey * einv;
    bool up = ny > 0.25f;
    bool r = nx > 0.25f;
    bool dn = ny < -0.25f;
    bool l = nx < -0.25f;
    unsigned int c_256 = g_b21b90;
    unsigned int fl = c_256;
    if (!r && !l)
    {
        r = (fl >> 3) & 1;
        l = (fl >> 1) & 1;
    }
    if (!dn && !up)
    {
        dn = fl & 1;
        up = (fl >> 2) & 1;
    }
    g_b21b90 = 0;
    int w, h;
    cam->GetViewportSize(&w, &h);
    float frac = tbl[K6_Floor((float)cam->zoom)];
    int mx = K6_Round(w * frac);
    int my = K6_Round(h * frac);
    K6Vec c_1887 = prev;
    c_162->ToViewport(&prev);
    c_162->ToViewport(&gnd);
    int gap = K6_Round((float)fabs(prev.y - gnd.y));
    if (r)
    {
        g_b21b90 |= 8;
        prev.x = prev.x - (float)mx;
    }
    else
    {
        if (l)
        {
            prev.x = (float)mx + prev.x;
            g_b21b90 |= 2;
        }
    }
    if (dn)
    {
        prev.y = prev.y - (float)my;
        if (in)
        {
            int t = my * 2;
            prev.y = (float)K6_Min(t, gap) + prev.y;
        }
        g_b21b90 |= 1;
    }
    else
    {
        if (up)
        {
            prev.y = (float)my + prev.y;
            unsigned int c_1923 = g_b21b90;
            g_b21b90 |= 4;
        }
    }
    c_162->UnProject(&prev);
    K6Vec tg = cam->target;
    K6Vec d1;
    d1.x = prev.x - tg.x;
    d1.y = prev.y - tg.y;
    d1.z = prev.z - tg.z;
    K6Vec s1;
    s1.y = d1.y * 0.825f;
    s1.x = d1.x * 0.825f;
    s1.z = d1.z * 0.825f;
    K6Vec s;
    s.x = s1.x + vel.x;
    s.y = s1.y + vel.y;
    s.z = s1.z + vel.z;
    float k = K6_Clamp(dt * 2.5f, 0.0f, 1.0f);
    float k1 = 1.0f - k;
    K6Vec c_1589 = g_b21bb4;
    g_b21bb4 = pos;
    K6Vec a;
    a.x = g_b21ba8.x * k1;
    a.y = g_b21ba8.y * k1;
    a.z = g_b21ba8.z * k1;
    K6Vec b;
    b.x = s.x * k;
    b.z = s.z * k;
    K6Vec nv;
    nv.x = b.x + a.x;
    b.y = s.y * k;
    nv.y = b.y + a.y;
    nv.z = b.z + a.z;
    K6Vec c_75 = nv;
    K6Vec c_1663 = g_b21ba8;
    K6Vec c_259 = c_1663;
    K6Vec c_1664 = c_75;
    g_b21ba8 = c_1664;
    K6Vec m;
    m.x = nv.x * dt;
    m.y = nv.y * dt;
    m.z = nv.z * dt;
    K6Vec nt;
    nt.x = m.x + tg.x;
    nt.y = m.y + tg.y;
    nt.z = m.z + tg.z;
    cam->SetTargetPos(&nt);
    cam->SetTargetVel(&g_b21ba8);
    g_b21b94 = 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the two camera calls at the end were swapped: the original first passes the new target point nt (call 0x7CD810) and then &g_b21ba8 (call 0x7CBC60); volatile and W_addr scaffolding removed
// improves: 00507470
