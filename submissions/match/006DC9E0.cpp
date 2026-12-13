//@@block 006DC9E0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Pt_006DC9E0 { float x, y; Pt_006DC9E0() {} Pt_006DC9E0(float a, float b) : x(a), y(b) {} Pt_006DC9E0(const Pt_006DC9E0& o) : x(o.x), y(o.y) {} };
typedef std::vector<Pt_006DC9E0> PtVec_006DC9E0;
struct Key_006DC9E0 { unsigned t, g, i; };
struct Curve_006DC9E0 {
    struct Item { int d[5]; };
    Item *b, *e, *cap; int count;
    void Set(const PtVec_006DC9E0&);
    bool Load(const Key_006DC9E0&, unsigned);
    int size() const { return e - b; }
};
struct Props_006DC9E0;
struct Res_006DC9E0 { V1 V1 virtual void Release(); V1 V1 V1 V1 virtual Props_006DC9E0* Props(); };
struct Mgr_006DC9E0 { V1 V1 V1 virtual bool Get(const Key_006DC9E0&, unsigned, Res_006DC9E0**, int, int); };
extern Mgr_006DC9E0* DAT_00b43ca8;
bool __cdecl GetFloat_006DC9E0(Props_006DC9E0*, unsigned, float*);
bool __cdecl GetCurve_006DC9E0(Props_006DC9E0*, unsigned, void*);
bool __cdecl GetCurve2_006DC9E0(Props_006DC9E0*, unsigned, void*);
struct T_006DC9E0 {
    char p0[0xa8]; float fa8, fac, fb0, fb4, fb8;
    char pbc[0x150 - 0xbc];
    Curve_006DC9E0 c150, c160;
    char p170[0x184 - 0x170];
    char c184[0x19c - 0x184];
    char c19c[4];
    Curve_006DC9E0 c1a0;
    Curve_006DC9E0 c1b0;
    char c1c0[4];
    void Init();
};
#pragma code_seg(".text$006DC9E0")
void T_006DC9E0::Init()
{
    Mgr_006DC9E0* mgr = DAT_00b43ca8;
    Key_006DC9E0 key;
    key.t = 0x6534284a;
    key.g = 0xe7e2c2db;
    key.i = 0xc911e35b;
    PtVec_006DC9E0 v(0);
    v.push_back(Pt_006DC9E0(0.0f, 1.0f));
    v.push_back(Pt_006DC9E0(1.0f, 1.0f));
    c150.Set(v);
    c160.Set(v);
    v.clear();
    v.push_back(Pt_006DC9E0(0.0f, -0.02f));
    v.push_back(Pt_006DC9E0(120.0f, 0.01f));
    c1b0.Set(v);
    Res_006DC9E0* res;
    if (mgr->Get(key, 0xa52160f5, &res, 0, 0))
    {
        Props_006DC9E0* p = res->Props();
        GetFloat_006DC9E0(p, 0x68f5436a, &fa8);
        GetFloat_006DC9E0(p, 0x68f5436b, &fac);
        GetFloat_006DC9E0(p, 0x68f5436c, &fb0);
        GetFloat_006DC9E0(p, 0x68f5436d, &fb4);
        GetFloat_006DC9E0(p, 0xaa161f81, &fb8);
        GetCurve_006DC9E0(p, 0x8a235c56, c184);
        GetCurve2_006DC9E0(p, 0xea4025a9, c19c);
        GetCurve_006DC9E0(p, 0x8a84778f, c1c0);
        PtVec_006DC9E0 w;
        w.push_back(Pt_006DC9E0(0.0f, 0.0f));
        w.push_back(Pt_006DC9E0(100.0f, 100.0f));
        c1a0.Load(key, 0x6a410bf2);
        if (c1a0.size() == 0)
            c1a0.Set(w);
        c150.Load(key, 0x911e2e8);
        if (c150.size() == 0)
            c150.Set(w);
        c160.Load(key, 0x911e2e9);
        if (c160.size() == 0)
            c160.Set(w);
        c1b0.Load(key, 0xca7138c4);
        res->Release();
    }
}
#pragma code_seg()
// submitted: wave25-a; model claude-opus-5-5
// improves: 006DC9E0
// submitted: noratheexplora
