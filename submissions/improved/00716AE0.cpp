#include <vector>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Pt { float x, y; Pt(float a, float b) : x(a), y(b) {} Pt(const Pt& o) : x(o.x), y(o.y) {} };
typedef std::vector<Pt> PtVec;
typedef std::vector<float> FVec;
typedef std::vector<bool> BVec;
struct Props;
struct Prop;
struct Curve { int d[4]; uint Set(const PtVec& v); char SetProp(Prop* p); char Load(uint* key, uint id); void Get(PtVec& v); };
struct Props { V4 V4 V1 virtual Prop* Find(uint id); };
struct Rec { V1 V1 virtual void Release(); V4 virtual Props* GetProps(); };
struct Res { V1 V1 V1 virtual char Get(uint* key, uint type, Rec** out, int a, int b); };
struct Clock { V64 V16 V4 V4 V1 V1 V1 virtual float Get(); };
extern Res* g_b43ca8;
extern Clock* g_b43cec;
extern Curve g_b4b2f0;
extern float g_b4b110[9][13];
extern bool g_b4b100[9];
char __cdecl GetFloat(Props* p, uint id, float* out);
char __cdecl GetFloatVec(Props* p, uint id, FVec& out);
char __cdecl GetBoolVec(Props* p, uint id, BVec& out);
int __cdecl GetInt2(Props* p, uint id, int* out);
char __cdecl GetUint(Props* p, uint id, uint* out);
struct TrafficSim
{
    char p0[0x974];
    float f974, f978, f97c;
    float f980[9][13];
    float fb54[13];
    int fb88, fb8c;
    float fb90;
    char pb94[0x10];
    float fba4[9];
    char pbc8[4];
    float fbcc[13];
    float fc00[13];
    bool fc34[9];
    bool fc3d[9];
    char pc46[2];
    uint fc48, fc4c, fc50;
    float fc54, fc58;
    char pc5c[0xc];
    unsigned char fc68;
    FVec fc6c;
    float fc78[9];
    float fc9c[9];
    float fcc0[9];
    float fce4;
    float fce8[3];
    float fcf4, fcf8, fcfc, fd00, fd04, fd08, fd0c;
    Curve fd10, fd20, fd30, fd40;
    float fd50, fd54;
    void Update();
    void ReadSimulatorTunableValues();
};
#pragma code_seg(".text$00716AE0")
void TrafficSim::ReadSimulatorTunableValues()
{
    uint key[3];
    Rec* rec;
    key[0] = 0x6534284a;
    key[1] = 0xe7e2c2db;
    key[2] = 0xc9133286;
    if (!g_b43ca8->Get(key, 0xa52160f5, &rec, 0, 0))
        return;
    Props* props = rec->GetProps();
    GetFloat(props, 0x491332e6, &f974);
    FVec v74;
    for (int i = 0; i < 9; ++i)
    {
        if (GetFloatVec(props, i + 0x491332e7, v74))
        {
            int sz = v74.size();
            int lim = 13;
            int n = std::min(sz, lim);
            int j;
            for (j = 0; j < n; ++j)
            {
                if (v74[j] > 0.0f)
                {
                    float t = v74[j] * 16.666666f;
                    float r = t / g_b43cec->Get();
                    f980[i][j] = r;
                    g_b4b110[i][j] = 1.0f / r;
                }
                else
                {
                    f980[i][j] = 0.0f;
                    g_b4b110[i][j] = 3.4028235e+38f;
                }
            }
            for (j = n; j < 13; ++j)
            {
                f980[i][j] = 0.0f;
                g_b4b110[i][j] = 3.4028235e+38f;
            }
        }
        else
        {
            for (int k = 0; k < 13; ++k)
            {
                f980[i][k] = 0.0f;
                g_b4b110[i][k] = 3.4028235e+38f;
            }
        }
    }
    GetFloat(props, 0x29136788, &f97c);
    GetFloat(props, 0x29136789, &f978);
    FVec v8c;
    GetFloatVec(props, 0x6a84493e, v8c);
    for (int k = 0; k < 13; ++k)
        fb54[k] = k < v8c.size() ? v8c[k] : 0.0f;
    GetInt2(props, 0xa92356ae, &fb88);
    GetInt2(props, 0xa92356af, &fb8c);
    GetFloat(props, 0xa92356b0, &fb90);
    GetUint(props, 0xa92356b6, &fc48);
    GetUint(props, 0xa92356b7, &fc4c);
    GetUint(props, 0xa92356b8, &fc50);
    FVec vb0;
    if (GetFloatVec(props, 0xa92356b1, vb0))
    {
        for (int k = 0; k < 9; ++k)
            fba4[k] = vb0[k];
    }
    FVec v98;
    if (GetFloatVec(props, 0xa92356b3, v98))
    {
        for (int k = 0; k < 13; ++k)
        {
            float x = k < v98.size() ? v98[k] : 0.0f;
            fbcc[k] = x;
            fc00[k] = fabs(x) > 1e-10 ? 1.0f / x : 1.0f;
        }
    }
    BVec bits;
    if (GetBoolVec(props, 0xa92356b4, bits))
    {
        for (int k = 0; k < 9; ++k)
            fc34[k] = k < bits.size() ? bits[k] : true;
    }
    if (GetBoolVec(props, 0xa92356bf, bits))
    {
        for (int k = 0; k < 9; ++k)
            g_b4b100[k] = k < bits.size() ? bits[k] : true;
    }
    if (GetBoolVec(props, 0xa92356b5, bits))
    {
        for (int k = 0; k < 9; ++k)
            fc3d[k] = k < bits.size() ? bits[k] : true;
    }
    PtVec v60;
    g_b4b2f0.Load(key, 0xa92356b9);
    g_b4b2f0.Get(v60);
    for (int k = 0; k < v60.size(); ++k)
        v60[k].y = 1.0f / v60[k].y;
    g_b4b2f0.Set(v60);
    fc58 = 255.0f / (v60[v60.size() - 1].y - 1.0f);
    GetFloat(props, 0xa92356ba, &fc54);
    FVec v80;
    if (GetFloatVec(props, 0xa92356bb, v80))
    {
        fc68 = (unsigned char)v80.size();
        fc6c.resize(fc68, 0.0f);
        for (int k = 0; k < fc68; ++k)
            fc6c[k] = 1.0f / v80[k];
    }
    FVec v30;
    if (GetFloatVec(props, 0xa92356bc, v30))
    {
        for (int k = 0; k < 9; ++k)
        {
            if (k < v30.size())
                fc78[k] = v30[k];
            else
                fc78[k] = 0.0f;
        }
    }
    if (GetFloatVec(props, 0xea8c3cdb, v30))
    {
        for (int k = 0; k < 9; ++k)
        {
            if (k < v30.size())
                fc9c[k] = v30[k];
            else
                fc9c[k] = 0.0f;
        }
    }
    if (GetFloatVec(props, 0xcad64136, v30))
    {
        for (int k = 0; k < 9; ++k)
        {
            if (k < v30.size())
                fcc0[k] = v30[k];
            else
                fcc0[k] = 0.0f;
        }
    }
    GetFloat(props, 0xa92356bd, &fce4);
    GetFloat(props, 0x49a2e8be, &fcf4);
    GetFloat(props, 0x4a678060, &fcf8);
    GetFloat(props, 0xca76013b, &fcfc);
    GetFloat(props, 0xea7b5f06, &fd00);
    FVec va4;
    if (GetFloatVec(props, 0xa92356be, va4))
    {
        int sz = va4.size();
        int lim = 3;
        int n = std::min(sz, lim);
        int k;
        for (k = 0; k < n; ++k)
            fce8[k] = va4[k];
        for (; k < 3; ++k)
            fce8[k] = 1.0f;
    }
    Prop* p = props->Find(0xca5f7821);
    if (p)
    {
        fd10.SetProp(p);
    }
    else
    {
        PtVec v;
        v.push_back(Pt(0.0f, 0.0f));
        v.push_back(Pt(1.0f, 1.0f));
        fd10.Set(v);
    }
    p = props->Find(0x4be09ec9);
    if (p)
    {
        fd30.SetProp(p);
    }
    else
    {
        PtVec v;
        v.push_back(Pt(0.0f, 0.0f));
        v.push_back(Pt(0.25f, 0.0f));
        v.push_back(Pt(1.0f, 0.05f));
        v.push_back(Pt(2.0f, 0.25f));
        fd30.Set(v);
    }
    p = props->Find(0x4be09eca);
    if (p)
    {
        fd40.SetProp(p);
    }
    else
    {
        PtVec v;
        v.push_back(Pt(0.0f, 1.0f));
        v.push_back(Pt(1000.0f, 1.0f));
        fd40.Set(v);
    }
    fd50 = 10.0f;
    GetFloat(props, 0x4be09ecb, &fd50);
    fd54 = 60.0f;
    GetFloat(props, 0x4be09ecc, &fd54);
    p = props->Find(0xbd86fd4);
    if (p)
    {
        fd20.SetProp(p);
    }
    else
    {
        PtVec v;
        v.push_back(Pt(0.0f, 0.02f));
        v.push_back(Pt(100.0f, -0.01f));
        v.push_back(Pt(120.0f, -0.04f));
        fd20.Set(v);
    }
    fd04 = 1.0f;
    GetFloat(props, 0xbd86fd5, &fd04);
    GetFloat(props, 0x8c3caef5, &fd08);
    GetFloat(props, 0xcaaaeb8, &fd0c);
    rec->Release();
    Update();
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00716AE0
