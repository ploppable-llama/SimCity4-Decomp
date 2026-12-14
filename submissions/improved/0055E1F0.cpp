//@@block 0055E1F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G998_V3 { float x, y, z; };
struct G998_Xf {
    unsigned char a, b; float m[9]; G998_V3 t; float s;
    __forceinline G998_Xf() { a = 0; b = 0; m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; s = 1.0f; t.x = 0; t.y = 0; t.z = 0; }
    __forceinline void SetTranslation(const G998_V3& v) { t = v; b |= 1; a++; }
};
struct G998_Fx { V1 V1 virtual void Release(); virtual void Start(int); virtual void Stop(int); V1 V1 V1 virtual void SetTransform(G998_Xf*); };
struct G998_FxMgr { V4 V1 V1 V1 virtual void Create(unsigned, G998_Fx**); };
struct G998_Data { char pad[0x28]; float f28, f2c, f30, f34, f38; G998_Fx* f3c; };
struct G998_Ter { V4 V4 V4 V1 virtual float H1(float, float); V16 virtual float H2(float, float); };
struct G998_Grid { V64 V16 V16 V1 V1 virtual bool InBounds(float, float); };
struct G998_Rng { double RandomDoubleUniform(); };
extern G998_Ter* g998_b43cf4;
extern G998_Grid* g998_b43cec;
extern G998_FxMgr* g998_b43d1c;
extern unsigned g998_b0a0d4;
extern float g998_b0a0e8;
extern G998_Rng g998_b21d78;
__forceinline const float& G998_max(const float& a, const float& b) { return a < b ? b : a; }
struct G998_Veh {
    V4 V4 V4 V1 virtual void SetState(int);
    V1 V1 virtual void SetDir(void*, void*);
    V4 V4 V4 V1 V1 virtual bool Test(int);
    V1 virtual void SetSpeed(int, float);
    V16 V4 V1 V1 virtual G998_Data* GetData();
    char p0[0x3c]; float m40, m44, m48; char p1[0x58 - 0x4c]; float m58, m5c, m60;
    bool DoPlummetTick(float dt);
};
__forceinline void G998_Mul(float& a, const float& s) { a *= s; }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0055E1F0")
bool G998_Veh::DoPlummetTick(float dt)
{
    const float kTick = 1.0f / 60.0f;
    static float s_g = -3.0f * (kTick * kTick);
    if (Test(1))
    {
        return true;
    }
    G998_Data* d = GetData();
    if (d->f34 > 0.0f)
    {
        d->f34 -= dt;
        G998_V3 p;
        p.x = m58;
        p.y = m5c;
        p.z = m60;
        p.y += (dt * 0.01f) * d->f2c;
        if (p.y < d->f30 - 0.05f)
        {
            p.y = d->f30 - 0.05f;
            d->f2c = -d->f2c;
        }
        else if (p.y > d->f30 + 0.05f)
        {
            p.y = d->f30 + 0.05f;
            d->f2c = -d->f2c;
        }
        float inv = g998_b0a0e8 / (float)sqrt(p.z * p.z + p.y * p.y + p.x * p.x);
        p.x *= inv;
        p.y *= inv;
        p.z *= inv;
        SetDir(0, &p);
        return true;
    }
    {
        G998_V3 p;
        p.x = m40;
        p.y = m44;
        p.z = m48;
        p.y += dt * d->f28;
        if (d->f38 > 0.0f)
        {
            if ((d->f38 -= dt) <= 0.0f)
            {
                if (d->f3c)
                {
                    d->f3c->Stop(0);
                    d->f3c->Release();
                    d->f3c = 0;
                }
                SetState(0);
            }
        }
        if (!Test(1))
        {
            d->f28 += s_g * dt;
            if (g998_b43cec->InBounds(p.x, p.z))
            {
                float h1 = g998_b43cf4->H1(p.x, p.z);
                float h2 = g998_b43cf4->H2(p.x, p.z);
                if (p.y <= G998_max(h1, h2))
                {
                    if (d->f38 <= 0.0f)
                    {
                        *W_addr(d->f28) = 1.0f / 3600.0f;
                        if (p.y > h1)
                        {
                            G998_FxMgr* c_167 = g998_b43d1c;
                            c_167->Create(g998_b0a0d4, &d->f3c);
                            G998_Xf xf;
                            xf.SetTranslation(p);
                            G998_Xf c_66 = xf;
                            d->f3c->SetTransform(&xf);
                            G998_Fx* c_173 = *(G998_Fx* *)&d->f3c;
                            c_173->Start(0);
                            float r = (float)g998_b21d78.RandomDoubleUniform();
                            SetSpeed(0, r);
                            d->f38 = r * 1000.0f;
                        }
                        else
                        {
                            d->f38 = 0;
                            SetState(0);
                        }
                    }
                }
            }
            else
            {
                SetState(0);
            }
        }
        G998_V3 c_55 = p;
        SetDir(&p, 0);
    }
    return true;
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: draft calls SetDir(0,&p) after normalising only p.x (y and z scaled after the call); original scales x,y,z then calls [vtbl+0x40]; also the static gravity is dynamically initialised (guard bit) in the original
// improves: 0055E1F0







// submitted: noratheexplora
// improves: 0055E1F0
