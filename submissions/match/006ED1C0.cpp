//@@block 006ED1C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
#include <vector>
struct Pt { float x; float y; Pt(float a, float b) : x(a), y(b) {} Pt(const Pt& o) : x(o.x), y(o.y) {} };
typedef std::vector<Pt> PV;
struct Curve { int d[4]; void Set(const PV&); char Load(uint*, uint); };
struct Props { V1 V1 virtual void Release(); V4 virtual void* Get(); };
struct Res { V1 V1 V1 virtual char Find(uint*, uint, Props**, int, int); };
struct Tun { V16 V4 V4 V1 virtual float Get(uint, int); };
extern Res* g_b43ca8;
extern Tun* g_b43d90;
char GetPropI2(void*, uint, int*);
char GetPropF(void*, uint, float*);
char GetPropI(void*, uint, int*);
struct PowerSim
{
    char p0[0x2ac]; float f2ac; int f2b0; float f2b4; char p2b8[0x364 - 0x2b8];
    float f364, f368, f36c; int f370; float f374;
    Curve c378, c388, c398, c3a8, c3b8;
    void ReadSimulatorTunableValues();
};
#pragma code_seg(".text$006ED1C0")
void PowerSim::ReadSimulatorTunableValues()
{
    Res* res = g_b43ca8;
    uint key[3];
    key[0] = 0x6534284a;
    key[1] = 0xe7e2c2db;
    key[2] = 0xc911e35b;
    f2b0 = 2;
    f2b4 = 1.1f;
    f368 = 1.2f;
    PV v;
    v.push_back(Pt(0.0f, 0.0f));
    v.push_back(Pt(100.0f, 100.0f));
    v.push_back(Pt(120.0f, 110.0f));
    c378.Set(v);
    v.clear();
    v.push_back(Pt(0.0f, 1.0f));
    v.push_back(Pt(1.0f, 1.0f));
    c398.Set(v);
    c3a8.Set(v);
    v.clear();
    v.push_back(Pt(0.0f, 20.0f));
    v.push_back(Pt(100.0f, 100.0f));
    c388.Set(v);
    v.clear();
    v.push_back(Pt(0.0f, -0.02f));
    v.push_back(Pt(120.0f, 0.01f));
    c3b8.Set(v);
    f36c = 0.5f;
    f370 = 0xa;
    f374 = 0.9f;
    f364 = 0.6f;
    Props* props;
    if (res->Find(key, 0xa52160f5, &props, 0, 0))
    {
        void* pr = props->Get();
        float t;
        GetPropI2(pr, 0xa911e2f1, &f2b0);
        if (GetPropF(pr, 0xe911e2fc, &f2b4))
        {
            f2b4 = 0.01f * f2b4;
        }
        if (GetPropF(pr, 0x29121e8b, &t))
        {
            f364 = t * 0.01f;
        }
        c378.Load(key, 0x6911e2df);
        if (GetPropF(pr, 0xe911e2d1, &t))
        {
            f368 = t * 0.01f;
        }
        if (GetPropF(pr, 0x9122027, &t))
        {
            f36c = t * 0.01f;
        }
        GetPropI(pr, 0x2912202e, &f370);
        if (GetPropF(pr, 0x49122036, &t))
        {
            f374 = t * 0.01f;
        }
        c388.Load(key, 0x911e2e6);
        c398.Load(key, 0x911e2e8);
        c3a8.Load(key, 0x911e2e9);
        c3b8.Load(key, 0xaa713782);
        props->Release();
    }
    f2ac = g_b43d90->Get(0x911e117, 0);
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// improves: 006ED1C0
// cleaner: vector modelled as PV{b,e,c} with inline push_back/clear and Pt(float,float) ctor instead of a PB macro and volatile
// submitted: noratheexplora
