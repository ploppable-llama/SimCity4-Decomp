// @place 006E5B10 ?ReadTun@Poll684@@QAEXXZ
#include <vector>
struct Pt684 {
    float x, y;
    Pt684(float a, float b) : x(a), y(b) {}
    Pt684(const Pt684 &o) : x(o.x), y(o.y) {}
};
typedef std::vector<Pt684> PV684;
struct Key684 {
    unsigned t, g, i;
    Key684(unsigned a, unsigned b, unsigned c) : t(a), g(b), i(c) {}
};
struct Curve684 { void SetData(const PV684&); bool Load(const Key684&, unsigned); char d[0x10]; };
struct Props684;
struct Obj684 { virtual void a(); virtual void b(); virtual void Release(); virtual void c(); virtual void d(); virtual void e(); virtual void f(); virtual Props684* GetProps(); };
struct Mgr684 { virtual void a(); virtual void b(); virtual void c(); virtual bool Find(const Key684&, unsigned, Obj684**, int, int); };
extern Mgr684* DAT_00b43ca8;
extern int DAT_00b49b98, DAT_00b49ba0, DAT_00b49b9c, DAT_00b49b94, DAT_00b49b88, DAT_00b49b84;
extern float DAT_00b49b8c, DAT_00b49b6c;
extern int DAT_00b49b7c, DAT_00b49b78, DAT_00b49b80, DAT_00b49b74, DAT_00b49b70, DAT_00b49ba4, DAT_00b49b68;
extern Curve684* DAT_00b49bac;
extern Curve684* DAT_00b49bb0;
extern Curve684* DAT_00b49bb4;
extern Curve684* DAT_00b49bb8;
extern Curve684* DAT_00b49bbc;
extern Curve684* DAT_00b49bc0;
bool GetPropFloat(Props684*, unsigned, float*);  // 005fd4f0
bool GetPropInt(Props684*, unsigned, int*);      // 005fd480
struct Poll684 {
    char pad[0xdc];
    Curve684 cA;
    Curve684 cB;
    char padfc[0xd4];
    float x1d0;
    void ReadTun();
};

void Poll684::ReadTun()
{
    Mgr684* mgr = DAT_00b43ca8;
    DAT_00b49b98 = 0x6978;
    DAT_00b49ba0 = 0x6978;
    DAT_00b49b9c = 0x7d00;
    DAT_00b49b94 = 0x7d00;
    DAT_00b49b88 = 0x32;
    DAT_00b49b84 = 0x32;
    Key684 key(0x6534284a, 0xe7e2c2db, 0xc911e35b);
    DAT_00b49b8c = 8.0f;
    DAT_00b49b7c = 0x3e80;
    DAT_00b49b78 = 0x3e80;
    DAT_00b49b80 = 0x3e80;
    DAT_00b49b74 = 1;
    DAT_00b49b70 = 0x1388;
    DAT_00b49b6c = 0.125f;
    DAT_00b49ba4 = 0x7fff;
    DAT_00b49b68 = 0x9ffec;
    PV684 vec;
    vec.push_back(Pt684(0.0f, 0.0f));
    DAT_00b49bac->SetData(vec);
    DAT_00b49bb0->SetData(vec);
    DAT_00b49bb4->SetData(vec);
    DAT_00b49bb8->SetData(vec);
    DAT_00b49bbc->SetData(vec);
    DAT_00b49bc0->SetData(vec);
    vec.clear();
    vec.push_back(Pt684(0.0f, 1.0f));
    vec.push_back(Pt684(1.0f, 1.0f));
    cA.SetData(vec);
    cB.SetData(vec);
    Obj684* obj;
    if (mgr->Find(key, 0xa52160f5, &obj, 0, 0)) {
        Props684* p = obj->GetProps();
        GetPropFloat(p, 0x69501944, &DAT_00b49b8c);
        GetPropInt(p, 0x49134bd4, &DAT_00b49b98);
        GetPropInt(p, 0x49134bdd, &DAT_00b49ba0);
        GetPropInt(p, 0x9134be2, &DAT_00b49b9c);
        GetPropInt(p, 0x89135044, &DAT_00b49b94);
        GetPropInt(p, 0x6a406201, &DAT_00b49b88);
        GetPropInt(p, 0x8a40620b, &DAT_00b49b84);
        GetPropInt(p, 0x913519b, &DAT_00b49b80);
        GetPropInt(p, 0xa91351a6, &DAT_00b49b7c);
        GetPropInt(p, 0x91351ae, &DAT_00b49b78);
        GetPropInt(p, 0x291351b5, &DAT_00b49b74);
        GetPropInt(p, 0x9135479, &DAT_00b49b70);
        GetPropFloat(p, 0x9135482, &DAT_00b49b6c);
        GetPropFloat(p, 0xaa1f8ab7, &x1d0);
        GetPropInt(p, 0x4a652679, &DAT_00b49b68);
        GetPropInt(p, 0x4a65267a, &DAT_00b49ba4);
        DAT_00b49bac->Load(key, 0x69a437f6);
        DAT_00b49bb0->Load(key, 0xa10c772);
        DAT_00b49bb4->Load(key, 0xa10c773);
        DAT_00b49bb8->Load(key, 0xa10c774);
        DAT_00b49bbc->Load(key, 0xa10c775);
        DAT_00b49bc0->Load(key, 0x8c19c3e9);
        cA.Load(key, 0x911e2e8);
        cB.Load(key, 0x911e2e9);
        obj->Release();
    }
}
// submitted: wave17-a; model claude-opus-5-5
// improves: 006E5B10
// submitted: noratheexplora
