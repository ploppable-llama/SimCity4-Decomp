#include <vector>
#include <algorithm>
struct Prop5 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual unsigned GetID(); };
struct Ref5 {
    Prop5 *p;
    Ref5() : p(0) {}
    Ref5(const Ref5 &o);
    ~Ref5() { if (p) p->Release(); }
    Ref5 &operator=(Prop5 *o);
    Ref5 &operator=(const Ref5 &o);
};
struct Pair5 { unsigned id; Ref5 ref; };
struct Less5 { Less5() {} bool operator()(const Pair5 &a, const Pair5 &b) const { return a.id < b.id; } };
struct Msg5 { int a, b, c; };
#define V1 virtual void
struct Outer5 { V1 o0(); V1 o1(); V1 o2(); V1 o3(); V1 o4(); V1 o5(); V1 o6(); V1 o7(); V1 o8(); V1 o9(); V1 o10(); virtual void Notify(Msg5 *m); };
void __cdecl Broadcast5(unsigned msg);
struct Holder5 {
    char pad[0x18];
    std::vector<Pair5> v;
    void Check(Prop5 *p, bool n);
    void AddProperty(Prop5 *p, bool notify);
};
#pragma code_seg(".text$0067DCE0")
void Holder5::AddProperty(Prop5 *p, bool notify)
{
    if (p)
    {
        Check(p, notify);
        unsigned id = p->GetID();
        Pair5 pr;
        pr.id = id;
        std::vector<Pair5>::iterator it = std::lower_bound(v.begin(), v.end(), pr, Less5());
        if (it == v.end() || it->id != id)
        {
            p->AddRef();
            pr.ref.p = p;
            v.insert(it, pr);
        }
        else
            it->ref = p;
        if (notify)
        {
            Msg5 m;
            m.a = 0; m.b = 0; m.c = 0;
            ((Outer5 *)((char *)this - 0x1c))->Notify(&m);
            Broadcast5(0xc53d10aa);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0067DCE0
