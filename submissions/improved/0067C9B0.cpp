#include <vector>
#define V1(n) virtual void v##n();
struct Z { V1(0) virtual void AddRef(); virtual void Release(); };
struct ZRef {
    Z *p;
    ZRef(const ZRef &o);
    ~ZRef() { if (p) p->Release(); }
    ZRef &operator=(const ZRef &o);
    ZRef &operator=(Z *n) { Z *o = p; if (n != o) { if (n) n->AddRef(); p = n; if (o) o->Release(); } return *this; }
};
struct Ent { unsigned key; ZRef z; };
struct R { V1(0) V1(1) V1(2) virtual bool Has(unsigned); V1(4) V1(5) V1(6) V1(7) V1(8) virtual Z *Get(unsigned); };
struct P14 { V1(0) V1(1) V1(2) V1(3) V1(4) V1(5) V1(6) V1(7) V1(8) virtual R *Res(); };
struct Msg5 { int a, b, c; };
struct Outer5 { V1(0) V1(1) V1(2) V1(3) V1(4) V1(5) V1(6) V1(7) V1(8) V1(9) V1(10) virtual void Notify(Msg5 *m); };
void __cdecl Broadcast5(unsigned msg);
struct Sub {
    int a0, a4;
    int m8, mc;
    int m10;
    P14 *p14;
    std::vector<Ent> ents;
    void Base(bool);
    void Refresh(bool flag);
};
#pragma code_seg(".text$0067C9B0")
void Sub::Refresh(bool flag)
{
    bool changed = m8 != mc;
    Base(flag);
    std::vector<Ent>::iterator e = ents.begin();
    while (e != ents.end())
    {
        if (p14 && p14->Res()->Has(e->key))
        {
            e->z = p14->Res()->Get(e->key);
            ++e;
        }
        else
            ents.erase(e);
    }
    if (changed && flag)
    {
        Msg5 m;
        m.a = 0; m.b = 0; m.c = 0;
        ((Outer5 *)((char *)this - 0x1c))->Notify(&m);
        Broadcast5(0xc53d10aa);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0067C9B0
