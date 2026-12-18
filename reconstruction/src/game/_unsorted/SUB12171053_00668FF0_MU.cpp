//@@block 00668FF0
#include <map>
struct I668_00668FF0;
struct Obj_8FF0_00668FF0 {
    virtual void a0_00668FF0(); virtual void AddRef(); virtual void Release(); virtual int Key();
    virtual void a4_00668FF0(); virtual bool B5(); virtual bool B6(); virtual void a7_00668FF0();
    virtual void a8(); virtual void a9_00668FF0(); virtual void a10_00668FF0(); virtual void a11_00668FF0();
    virtual void a12_00668FF0(); virtual void a13_00668FF0(); virtual void a14_00668FF0(); virtual void Set(I668_00668FF0* v);
};
struct List_8FF0_00668FF0 : Obj_8FF0_00668FF0 { int x4, x8; List_8FF0_00668FF0(); };
struct I668_00668FF0 { virtual void v0_00668FF0(); virtual void AddRef(); virtual void Rel(); };
struct R668_00668FF0 { I668_00668FF0 *p; R668_00668FF0() : p(0) {} R668_00668FF0(const R668_00668FF0 &o) : p(o.p) { if (p) p->AddRef(); } ~R668_00668FF0() { if (p) p->Rel(); } };
struct S668_00668FF0 { R668_00668FF0 a; R668_00668FF0 b; };
typedef std::map<unsigned long, S668_00668FF0> Map_8FF0_00668FF0;
struct Pri_8FF0_00668FF0 { char p[0x1c]; };
struct Sec_8FF0_00668FF0 {
    virtual void b0_00668FF0(); virtual void b1_00668FF0(); virtual void b2_00668FF0(); virtual void b3_00668FF0();
    virtual void b4_00668FF0(); virtual void b5_00668FF0(); virtual void b6_00668FF0(); virtual void b7_00668FF0();
    virtual bool Check(Obj_8FF0_00668FF0 *p);
    char pad[0x24 - 4];
    Map_8FF0_00668FF0 m24;
    bool F(Obj_8FF0_00668FF0 *p, List_8FF0_00668FF0 **out);
};
struct Outer_8FF0_00668FF0 {
    virtual void c0_00668FF0(); virtual void c1_00668FF0(); virtual void c2_00668FF0(); virtual void c3_00668FF0();
    virtual void c4_00668FF0(); virtual void c5_00668FF0(); virtual void c6_00668FF0(); virtual void c7_00668FF0();
    virtual void c8_00668FF0(); virtual void c9_00668FF0(); virtual void c10_00668FF0(); virtual void c11_00668FF0();
    virtual void c12_00668FF0(); virtual void c13_00668FF0(); virtual bool Add(Obj_8FF0_00668FF0 *p, List_8FF0_00668FF0 *l);
    char p[0x1c - 4];
};
struct Full_8FF0_00668FF0 : Outer_8FF0_00668FF0, Sec_8FF0_00668FF0 { };
#pragma code_seg(".text$00668FF0")
bool Sec_8FF0_00668FF0::F(Obj_8FF0_00668FF0 *p, List_8FF0_00668FF0 **out)
{
    if (!out || !p)
    {
        return false;
    }
    if (p->B5())
    {
        if (!Check(p))
        {
            return false;
        }
        if (p->B6())
        {
            *out = new List_8FF0_00668FF0;
            (*out)->AddRef();

            (*out)->Set(m24[p->Key()].b.p);
            return true;
        }
        *out = new List_8FF0_00668FF0;
        (*out)->AddRef();
        if (((Outer_8FF0_00668FF0 *)((char *)this - sizeof(Outer_8FF0_00668FF0)))->Add(p, *out))
        {
            return true;
        }
        (*out)->Release();
        return false;
    }
    *out = new List_8FF0_00668FF0;
    (*out)->AddRef();
    if (((Outer_8FF0_00668FF0 *)((char *)this - sizeof(Outer_8FF0_00668FF0)))->Add(p, *out))
    {
        return true;
    }
    (*out)->Release();
    return false;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
