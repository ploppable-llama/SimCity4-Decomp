// flags: o1
// f36: window-like class constructor (0x99DA5A), vptr 0xADC8D8, stand-in structs.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

void *__cdecl operator new[](unsigned int);
struct Obj;
struct Sub { Sub *ctorD(); };
struct LIT { int ctorD(); };
struct CT { int ctorD(); };
struct EA { EA() {} };
struct LB { int ctorD(const EA &); };
VS(20, void, (Obj *))

struct Obj
{
	Obj *f99DA5A(Obj *, int);
};

#pragma code_seg(".text$0099DA5A")
Obj *Obj::f99DA5A(Obj *parent, int a2)
{
    FLD(uint32_t, 0) = 0xadc8d8;
    FLD(uint32_t, 0xc) = 0;
    FLD(uint32_t, 0x10) = 0;
    FLD(uint32_t, 0x14) = 0;
    FLD(uint32_t, 0x18) = 0;
    FLD(uint32_t, 0x1c) = 0;
    FLD(uint32_t, 0x20) = 0;
    FLD(uint32_t, 0x24) = 0;
    FLD(uint32_t, 0x28) = 0;
    FLD(uint32_t, 0x2c) = 0;
    FLD(uint32_t, 0x30) = 0;
    {
        void *m = operator new[](8);
        FLD(Sub *, 0x44) = m ? ((Sub *)m)->ctorD() : 0;
    }
    FLD(uint32_t, 0x48) = 0;
    FLD(uint32_t, 0x4c) = 0;
    ((LIT *)&FLD(char, 0x50))->ctorD();
    FLD(uint32_t, 0x64) = 0;
    FLD(uint32_t, 0x68) = 0;
    FLD(uint32_t, 0x6c) = 0;
    FLD(uint8_t, 0x70) = 1;
    FLD(uint8_t, 0x71) = 0;
    FLD(uint32_t, 0x74) = 0;
    FLD(uint32_t, 0x78) = 0;
    ((CT *)&FLD(char, 0x7c))->ctorD();
    ((LB *)&FLD(char, 0x88))->ctorD(EA());
    ((LB *)&FLD(char, 0x8c))->ctorD(EA());
    FLD(uint8_t, 0x90) = 0;
    FLD(uint32_t, 0x9c) = 0;
    FLD(uint32_t, 0xa0) = 0;
    FLD(uint32_t, 0xa4) = 0;
    FLD(uint32_t, 0x94) = 0x1f4;
    FLD(uint32_t, 0x98) = 0x1f4;
    {
        uint32_t *p = &FLD(uint32_t, 0xa8);
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p = &FLD(uint32_t, 0xb8);
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
    }
    FLD(uint32_t, 0xc8) = 0x8903;
    FLD(uint32_t, 0xd4) = 0;
    FLD(Obj *, 4) = parent;
    FLD(int, 8) = a2;
    FLD(uint32_t, 0xd0) |= 0xffffffff;
    if (parent)
    {
        ((VS20 *)parent)->s20(this);
    }
    return this;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0099DA5A
