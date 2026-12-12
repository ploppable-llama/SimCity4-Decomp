//@@block 005FC9B0
void __cdecl G195Free_0090cf63(void *p);
extern char DAT_00a80810[];
struct Alloc { Alloc() {} };
struct Str {
    char *start, *finish, *eos;
    void Assign_00408A70(char *f, char *l, const Alloc &a);
    __forceinline Str &operator=(const Str &o) { if (&o != this) Assign_00408A70(o.start, o.finish, Alloc()); return *this; }
    
    __forceinline void clear() { if (start != finish) { *start = 0; finish = start; } }
};
struct RZStr {
    void *vt; Str b; int x;
    RZStr(const char *s);   // 0x00408480
    __forceinline RZStr &operator=(const RZStr &o) { b = o.b; return *this; }
};
struct G195L_005FC9B0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void S11(int a);
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual const char *S24(int a);
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
virtual void d32();
virtual void S33(int a);
virtual void d34();
virtual void d35();
virtual void d36();
virtual void d37();
virtual void S38(int a);
virtual void d39();
virtual void d40();
virtual void d41();
virtual void d42();
virtual void d43();
virtual void d44();
virtual void d45();
virtual void d46();
virtual void d47();
virtual void d48();
virtual void d49();
virtual void d50();
virtual void d51();
virtual void d52();
virtual void d53();
virtual void d54();
virtual void d55();
virtual void d56();
virtual void d57();
virtual void d58();
virtual void d59();
virtual void d60();
virtual void d61();
virtual void d62();
virtual void d63();
virtual void d64();
virtual void d65();
virtual void d66();
virtual void d67();
virtual void d68();
virtual void d69();
virtual void d70();
virtual void d71();
virtual void d72();
virtual void d73();
virtual bool S74(int a);
};
#pragma code_seg(".text$005FC9B0")
bool __cdecl G195_005FC9B0(G195L_005FC9B0 *L, int a2, RZStr *out, int a4)
{
    bool r = false;
    L->S33(a2);
    L->S38(a4);
    if (!L->S74(-1))
    {
        RZStr tmp(L->S24(-1));
        char *f;
        if (&tmp.b != &out->b) {
            f = tmp.b.start;
            out->b.Assign_00408A70(f, tmp.b.finish, Alloc());
        } else
            f = tmp.b.start;
        if (f) G195Free_0090cf63(f);
        r = true;
    }
    else
        out->b.clear();
    L->S11(1);
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
