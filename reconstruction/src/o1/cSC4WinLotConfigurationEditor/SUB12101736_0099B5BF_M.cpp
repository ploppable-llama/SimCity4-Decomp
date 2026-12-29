// flags: o1
// cGZWinGen family: set/clear a window flag and forward it
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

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
{ char pad_0x0[0x4]; uint32_t f_0x4; char pad_0x8[0x10]; Obj * f_0x18; char pad_0x1c[0x8]; char f_0x24; 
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

#pragma code_seg(".text$0099B5BF")
bool Obj::f99B5BF(uint32_t code, bool on)
{
	uint32_t f = f_0x4;
	if (on)
		f |= code;
	else
		f &= ~code;
	f_0x4 = f;
	Obj *m = f_0x18;
	if (m)
	{
		switch (code)
		{
		case 0x10:
			m->f99B50F(1, on);
			break;
		case 0x20:
			m->f99B50F(4, on);
			return true;
		case 0x40:
			m->f99B50F(2, on);
			return true;
		case 0x100:
			m->f99B50F(0x100, on);
			return true;
		case 0x200:
			m->f99B50F(0x400, on);
			return true;
		case 0x400:
			m->f99B50F(0x200, on);
			return true;
		}
	}
	if (code == 0x1000)
	{
		Obj *b = (Obj *)((char *)this - 0xd8);
		if (on)
			b->f99933C();
		else
			b->f99A96E();
		b->f99922F(((VS41 *)b)->s41(), ((VS42 *)b)->s42(), &f_0x24);
		b->f999D43();
	}
	else if (code == 0x10000)
	{
		Obj *b = (Obj *)((char *)this - 0xd8);
		if (on)
			b->f999EB9();
		else
			b->f9993D7();
		b->f99922F(((VS41 *)b)->s41(), ((VS42 *)b)->s42(), &f_0x24);
		b->f999D43();
	}
	return true;
}
#pragma code_seg()
// submitted: e8-c; model claude-fable-5-2
