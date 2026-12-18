void* __cdecl FUN_0090cf54(unsigned int);
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_009eeb70(void*, const void*, unsigned int);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Tri_00684790 { unsigned int a, b, c; };
struct I104_00684790 {
    V4 V1 V1
    virtual void Get(unsigned int i, Tri_00684790* out);   // +0x18
    V4 V1 V1 V1
    virtual unsigned int Count();                          // +0x38
};
struct T_00684790 {
    V16 V16 V16 V16 V16 V16 V4 V1 V1
    virtual void Set(unsigned int* items, unsigned int n);  // +0x198
};
struct C_00684790 { char pad_0x0[0x104]; I104_00684790* m104; void Run(T_00684790* t);
    bool More(unsigned int i) { if (i < m104->Count()) return true; return false; } };
__forceinline const unsigned int& Max_00684790(const unsigned int& a, const unsigned int& b) { return a < b ? b : a; }
__forceinline void Push_00684790(unsigned int*& b, unsigned int*& e, unsigned int*& c, const unsigned int& v)
{
    if (e != c) {
        if (e) *e = v;
        ++e;
    } else {
        unsigned int bytes = (char*)e - (char*)b;
        unsigned int n = (int)bytes >> 2;
        unsigned int one = 1;
        unsigned int cap = n + Max_00684790(n, one);
        unsigned int* nb = cap ? (unsigned int*)FUN_0090cf54(cap * 4) : 0;
        unsigned int* p;
        if (e == b) p = nb;
        else p = (unsigned int*)((char*)FUN_009eeb70(nb, b, bytes) + bytes);
        *p = v;
        e = p + 1;
        if (b) FUN_0090cf63(b);
        b = nb;
        c = nb + cap;
    }
}
#pragma code_seg(".text$00684790")
void C_00684790::Run(T_00684790* t)
{
    unsigned int i = 0;
    unsigned int* b = 0;
    unsigned int* e = 0;
    unsigned int* c = 0;
    Tri_00684790 tri;
    tri.a = 0;
    tri.b = 0;
    tri.c = 0;
    for (; More(i); ++i)
    {
        m104->Get(i, &tri);
        Push_00684790(b, e, c, tri.b);
        Push_00684790(b, e, c, tri.a);
        Push_00684790(b, e, c, tri.c);
    }
    t->Set(b, e - b);
    if (b)
        FUN_0090cf63(b);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00684790
