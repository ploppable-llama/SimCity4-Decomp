#include <list>
template <class T> struct ARC_0082BC90 {
    T *p;
    ARC_0082BC90(T *q) : p(q) { if (p) p->AddRef(); }
    ARC_0082BC90(const ARC_0082BC90 &o) : p(o.p) { if (p) p->AddRef(); }
    ~ARC_0082BC90() { if (p) p->Release(); }
};
struct IUnk_0082BC90 { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
struct RC_0082BC90 { RC_0082BC90(); virtual void r0(); int n; };
struct Obj_0082BC90 : IUnk_0082BC90, RC_0082BC90 {
    Obj_0082BC90() {}
    virtual bool QueryInterface(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct Hook_0082BC90 { virtual bool F(); };
struct Fw_0082BC90 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void AddHook(Hook_0082BC90 *); };
Fw_0082BC90 *RZGetFramework();
struct Base1_0082BC90 { virtual void a0(); };
struct D_0082BC90 : Base1_0082BC90, Hook_0082BC90 {
    char pad[0x18];
    std::list<ARC_0082BC90<IUnk_0082BC90> > l;
    virtual bool F();
};
#pragma code_seg(".text$0082BC90")
bool D_0082BC90::F()
{
    {
        ARC_0082BC90<IUnk_0082BC90> o(new Obj_0082BC90);
        l.push_back(o);
    }
    RZGetFramework()->AddHook(this);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
