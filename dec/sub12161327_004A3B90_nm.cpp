#include <new>
#include <algorithm>
#define P1(a) virtual void a();
#define P4(a) P1(a##0) P1(a##1) P1(a##2) P1(a##3)
#define P8(a) P4(a##0) P4(a##1)
#define P32(a) P8(a##0) P8(a##1) P8(a##2) P8(a##3)
struct I4A3 {
    virtual bool QueryInterface(unsigned int, void**);
    virtual int AddRef();
    virtual int Release();
};
struct Occ4A3;
struct Vec4A3 { Occ4A3** b; Occ4A3** e; Occ4A3** c; void push_back(Occ4A3* const&); };
struct Tag4A3 {};
int* __cdecl Find4A3(int*, int*, int* const&, const Tag4A3&);
struct Prop4A3 : I4A3 {
    Vec4A3 v; int m10;
    Prop4A3() { v.b = 0; v.e = 0; v.c = 0; m10 = 0; }
};
struct Props4A3 : I4A3 {
    P1(a3) P1(a4) P1(a5)
    virtual bool Get(unsigned int, int, Prop4A3**);
    P4(b)
    virtual void Set(unsigned int, Prop4A3*, int);
};
struct Src4A3 : I4A3 { P1(a3) P1(a4) P1(a5) virtual Props4A3* GetProps(); };
struct Occ4A3 : I4A3 {
    virtual bool Ok();
    P8(a) P8(b) P8(c) P4(d)
    virtual bool Has(int);
};
struct Use4A3 : I4A3 { P8(a) P8(b) P4(c) virtual void Set(int); };
struct Mgr4A3 : I4A3 { P8(a) P8(b) P1(c0) virtual bool Accept(Occ4A3*, int); };
void* __cdecl operator_new_4A3(unsigned int);
struct C4A3 {
    char p0[0x14]; Mgr4A3* m14;
    void SetPropUsage(Occ4A3*, int);
    bool Add(Src4A3* src, Occ4A3* occ);
};
#pragma code_seg(".text$004A3B90")
bool C4A3::Add(Src4A3* src, Occ4A3* o)
{
    Occ4A3* occ = o;
    char result = false;
    Occ4A3 **e;
    if (m14)
    {
        if (!o->Has(1))
        {
            if (!o->Ok())
            {
                return result;
            }
            else
            {
                if (m14->Accept(o, 0))
                {
                    SetPropUsage(o, 3);
                }
                else
                {
                    return result;
                }
            }
        }
        result = true;
        Props4A3* props = src->GetProps();
        if (props)
        {
            Prop4A3* prop;
            if (props->Get(0xa8322b7f, 1, (Prop4A3**)&src))
            {
                prop = (Prop4A3*)src;
                e = prop->v.e;
                if (std::find(prop->v.b, e, occ) == e)
                {
                    prop->v.push_back(occ);
                }
            }
            else
            {
                {
                    void* mem = operator_new_4A3(0x14);
                    prop = mem ? new (mem) Prop4A3 : 0;
                }
                prop->AddRef();
                prop->v.push_back(occ);
                props->Set(0xa8322b7f, prop, 0);
                prop->Release();
            }
            if (o->QueryInterface(0xe9793a65, (void**)&occ))
            {
                ((Use4A3*)occ)->Set(3);
                ((Use4A3*)occ)->Release();
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004A3B90
