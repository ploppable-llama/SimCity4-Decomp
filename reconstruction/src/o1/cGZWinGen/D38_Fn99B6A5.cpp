// flags: o1
// f36: cGZWinGen family (0x99B485-0x99B6A5), stand-in structs.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

void __cdecl operator delete[](void *);
VS(41, int, ())
VS(42, int, ())
VS(3, void *, ())
VS(68, void, (int, bool))
struct VS3o : Fill<3> { virtual void *s3() = 0; };

struct Obj
{ uint32_t f_0x0; char pad_0x4[0xd8]; uint32_t f_0xdc; uint32_t f_0xe0; uint32_t f_0xe4; uint32_t f_0xe8; uint32_t f_0xec; uint32_t f_0xf0; uint32_t f_0xf4; uint32_t f_0xf8; char pad_0xfc[0x10]; uint32_t f_0x10c; uint32_t f_0x110; uint8_t f_0x114; uint8_t f_0x115; char pad_0x116[0x2]; uint32_t f_0x118; char f_0x11c; 
	Obj *f99B485(uint32_t);
	void SetArea(int, int, int, int);
	bool f99B50F(uint32_t, bool);
	bool f99B5BF(uint32_t, bool);
	Obj *f99B6A5();
	void f99AF6E();
	void SetAreaD(int, int, int, int);
	void f99B285();
	void f99933C();
	void f99A96E();
	void f999EB9();
	void f9993D7();
	void f99922F(int, int, void *);
	void f999D43();
	void ctorWin();
	void ctorCur();
};

#pragma code_seg(".text$0099B6A5")
Obj *Obj::f99B6A5()
{
	ctorWin();
	char *e = (char *)this + 0xd8;
	*(volatile uint32_t *)e = 0xadc2b0;
	f_0x0 = 0xadc678;
	*(volatile uint32_t *)e = 0xadc5f8;
	f_0xdc = 0;
	f_0xe0 = 0;
	f_0xe4 = 0;
	f_0xe8 = 0;
	f_0xec = 0;
	f_0xf0 = 0;
	f_0xf4 = 2;
	f_0xf8 = 0;
	f_0x10c = 0;
	f_0x110 = 0;
	f_0x114 = 4;
	f_0x115 = 4;
	Obj *cur = (Obj *)&f_0x11c;
	{ uint32_t *p = &f_0x118; *p = 0; }
	cur->ctorCur();
	((Obj *)e)->f99B5BF(0x10, true);
	((Obj *)e)->f99B5BF(4, true);
	((Obj *)e)->f99B5BF(1, true);
	return this;
}
#pragma code_seg()
