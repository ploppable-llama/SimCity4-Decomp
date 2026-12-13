//@@block 0051BDF0
#include <string>
#include <vector>
struct __declspec(novtable) ZIS_0051BDF0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0051BDF0 : public ZIS_0051BDF0, public std::string {
public:
    ZRS_0051BDF0() : refCount(0) {}
    virtual ~ZRS_0051BDF0() {}
    void Sprintf(const char* fmt, ...);
    unsigned refCount;
};
void* G20NewArray_0051BDF0(unsigned n);
struct Pt_0051BDF0 { float x, y; Pt_0051BDF0() {} Pt_0051BDF0(const Pt_0051BDF0 &o) : x(o.x), y(o.y) {} };
struct Curve_0051BDF0 { char d[0x10]; unsigned SetResponseCurveData(const std::vector<Pt_0051BDF0>& v); };
struct Tmpl_0051BDF0 {
    static void* operator new(unsigned n) { return G20NewArray_0051BDF0(n); }
    char p0[8]; std::string name; int p14; unsigned type18; unsigned kind1c; int f20; Curve_0051BDF0 curve; int f34;
};
struct Attr_0051BDF0 : Tmpl_0051BDF0 { Attr_0051BDF0(); char d[0x98 - 0x38]; };
struct Gen_0051BDF0 : Tmpl_0051BDF0 { Gen_0051BDF0(); char d[0xb4 - 0x38]; };
#pragma code_seg(".text$0051BDF0")
Tmpl_0051BDF0* CreateTemplateInstance_0051BDF0(ZRS_0051BDF0* src, unsigned type)
{
    Tmpl_0051BDF0* t = 0;
    switch (type) {
    case 0x6a1628ba:
        t = new Attr_0051BDF0;
        t->kind1c = 0x6a1628ba;
        break;
    case 0x4a1628c5:
        t = new Gen_0051BDF0;
        t->kind1c = 0x4a1628c5;
        break;
    default:
        {
            ZRS_0051BDF0 s;
            s.Sprintf("Couldn't create a controller template for controller type %d!", type);
        }
        return t;
    }
    t->name = *src;
    t->type18 = type;
    t->f20 = 0;
    t->f34 = -1;
    {
    std::vector<Pt_0051BDF0> v;
    Pt_0051BDF0 p;
    p.x = 0.0f;
    p.y = 1.0f;
    v.push_back(p);
    p.x = 24.0f;
    p.y = 1.0f;
    v.push_back(p);
    t->curve.SetResponseCurveData(v);
    }
    return t;
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5
// fixes-bug: best draft overwrites the src parameter with the 0xb4 allocation in case 0x4a1628c5, so t->name is assigned from the new object instead of the source string (asm reloads the src arg [esp+0x30] at 0x51bec9)
// improves: 0051BDF0
// submitted: noratheexplora
// improves: 0051BDF0
