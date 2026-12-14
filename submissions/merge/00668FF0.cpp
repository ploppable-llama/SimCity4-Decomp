#include <map>
struct I668 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct R668 { I668 *p; R668() : p(0) {} R668(const R668 &o) : p(o.p) { if (p) p->AddRef(); } ~R668() { if (p) p->Rel(); } };
struct S668 { R668 a; R668 b; };
template class std::map<unsigned long, S668>;
// @place 00668F50 ??A?$map@KUS668@@U?$less@K@_STL@@V?$allocator@U?$pair@$$CBKUS668@@@_STL@@@3@@_STL@@QAEAAUS668@@ABK@Z

struct Obj_8FF0 {
    virtual void a0(); virtual void AddRef(); virtual void Release(); virtual unsigned long Key();
    virtual void a4(); virtual bool B5(); virtual bool B6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void Set(int v);
};
struct List_8FF0 : Obj_8FF0 { int x4, x8; List_8FF0(); };
struct Ent_8FF0 { int k; int v; };
typedef std::map<unsigned long, S668> Map_8FF0;
struct Pri_8FF0 { char p[0x1c]; };
struct Sec_8FF0 {
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7();
    virtual bool Check(Obj_8FF0 *p);
    char pad[0x24 - 4];
    Map_8FF0 m24;
    bool F(Obj_8FF0 *p, List_8FF0 **out);
};
struct Outer_8FF0 {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7();
    virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11();
    virtual void c12(); virtual void c13(); virtual bool Add(Obj_8FF0 *p, List_8FF0 *l);
    char p[0x1c - 4];
};
struct Full_8FF0 : Outer_8FF0, Sec_8FF0 { };
#pragma code_seg(".text$00668FF0")
bool Sec_8FF0::F(Obj_8FF0 *p, List_8FF0 **out)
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
            *out = new List_8FF0;
            (*out)->AddRef();

            (*out)->Set((int)m24[p->Key()].b.p);
            return true;
        }
        *out = new List_8FF0;
        (*out)->AddRef();
        if (((Outer_8FF0 *)((char *)this - sizeof(Outer_8FF0)))->Add(p, *out))
        {
            return true;
        }
        (*out)->Release();
        return false;
    }
    *out = new List_8FF0;
    (*out)->AddRef();
    if (((Outer_8FF0 *)((char *)this - sizeof(Outer_8FF0)))->Add(p, *out))
    {
        return true;
    }
    (*out)->Release();
    return false;
}
#pragma code_seg()



// submitted: noratheexplora
// merge-into: src/game/std/SUB12100147_00668F50_M.cpp
// merge-vas: 00668FF0
