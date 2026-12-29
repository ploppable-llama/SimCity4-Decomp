// flags: o1
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct S10 : Fill<10> { virtual bool s10(int, int, int, int, int, int) = 0; };
struct IQI { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; };
struct SysSvc { bool QueryInterface(uint32_t, void **); };
struct B9cd1d2 { bool QI(uint32_t, void **); };
struct B99b774 { bool QI(uint32_t, void **); };
struct B9bc5e1 { bool QI(uint32_t, void **); };
struct B998f83 { bool QI(uint32_t, void **); };
struct B99358d { bool QI(uint32_t, void **); };
extern "C" void *__stdcall ImmGetContext(void *);
extern "C" int __stdcall ImmGetOpenStatus(void *);
extern "C" int __stdcall ImmSetOpenStatus(void *, int);
extern "C" int __stdcall ImmReleaseContext(void *, void *);
void RZSTLFree(void *);
struct WBuf { void *a, *b; void *EraseRange(void *, void *); };
struct Pr { int a, b; int sz() { return b - a; } };
struct Hk { void *a, *b; void h995c8f(void *, void *); };
struct Vk { void *a, *b; void *erase(void *, void *); };
struct Hj { void t995954(); };
struct Hn { void f994a40(); };
struct Obj
{
	bool fn995E26(uint32_t, void **);
	int fn994CF8();
	void fn99524E();
	void fn9952C1();
	bool fn995E6B();
	bool fn995EA4(bool);
	void fn995D3D();
	bool QueryInterface_00998E73(uint32_t, void **);
	bool fn998F83(uint32_t, void **);
	bool QueryInterface_00993686(uint32_t, void **);
	bool QueryInterface_00993872(uint32_t, void **);
	bool fn996E39(int, int, int, int, int);
	bool fn996E56(int, int, int, int, int);
	bool fn996E73(int, int, int, int, int);
	bool QueryInterface_00996CFB(uint32_t, void **);
	uint32_t fn996D25(uint32_t);
};
#pragma code_seg(".text$00996E39")
bool Obj::fn996E39(int a, int b, int c, int d, int e)
{
	return ((S10 *)this)->s10(2, a, b, c, d, e);
}
#pragma code_seg(".text$00996E56")
bool Obj::fn996E56(int a, int b, int c, int d, int e)
{
	return ((S10 *)this)->s10(3, a, b, c, d, e);
}
#pragma code_seg(".text$00996E73")
bool Obj::fn996E73(int a, int b, int c, int d, int e)
{
	return ((S10 *)this)->s10(4, a, b, c, d, e);
}
#pragma code_seg(".text$00996CFB")
bool Obj::QueryInterface_00996CFB(uint32_t iid, void **out)
{
	if (iid == 0x22c2eb1f)
	{
		*out = this ? (char *)this + 0x1c : 0;
		((IQI *)this)->AddRef();
		return true;
	}
	return ((SysSvc *)this)->QueryInterface(iid, out);
}
#pragma code_seg(".text$00998E73")
bool Obj::QueryInterface_00998E73(uint32_t iid, void **out)
{
	if (iid != 0x37c86704)
		return ((B9cd1d2 *)this)->QI(iid, out);
	*out = this ? (char *)this + 0xf0 : 0;
	((IQI *)this)->AddRef();
	return true;
}

#pragma code_seg(".text$00998F83")
bool Obj::fn998F83(uint32_t iid, void **out)
{
	if (iid == 0x5386d516)
	{
		*out = this ? (char *)this + 0xd8 : 0;
		((IQI *)this)->AddRef();
		return true;
	}
	return ((B99b774 *)this)->QI(iid, out);
}

#pragma code_seg(".text$00993686")
bool Obj::QueryInterface_00993686(uint32_t iid, void **out)
{
	if (iid == 0x2ac44a90)
	{
		*out = this;
		((IQI *)this)->AddRef();
		return true;
	}
	return ((B9bc5e1 *)((char *)this + 8))->QI(iid, out);
}

#pragma code_seg(".text$00993872")
bool Obj::QueryInterface_00993872(uint32_t iid, void **out)
{
	if (iid == 0x2ac44a93)
	{
		*out = this;
		((IQI *)this)->AddRef();
		return true;
	}
	return ((B998f83 *)((char *)this + 4))->QI(iid, out);
}
#pragma code_seg(".text$00995E26")
bool Obj::fn995E26(uint32_t iid, void **out)
{
	if (iid == 0xcad6cbf0)
	{
		*out = this ? (char *)this + 0x90 : 0;
		((IQI *)this)->AddRef();
		return true;
	}
	return ((B99358d *)this)->QI(iid, out);
}

#pragma code_seg(".text$00994CF8")
int Obj::fn994CF8()
{
	return ((Pr *)((char *)this + 0xe8))->sz();
}

#pragma code_seg(".text$0099524E")
void Obj::fn99524E()
{
	if (FLD(void *, 0x20))
		RZSTLFree(FLD(void *, 0x20));
	if (FLD(void *, 0x14))
		RZSTLFree(FLD(void *, 0x14));
}

#pragma code_seg(".text$009952C1")
void Obj::fn9952C1()
{
	if (FLD(short *, 0x14) != FLD(short *, 0x18))
	{
		*FLD(short *, 0x14) = 0;
		FLD(short *, 0x18) = FLD(short *, 0x14);
	}
	{ WBuf *w = (WBuf *)((char *)this + 0x20); w->EraseRange(w->a, w->b); }
	FLD(uint8_t, 0x2c) = 0;
	((Hn *)this)->f994a40();
}

#pragma code_seg(".text$00995E6B")
bool Obj::fn995E6B()
{
	void *h = ImmGetContext(FLD(void *, 0x98));
	if (h)
	{
		int s = ImmGetOpenStatus(h);
		ImmReleaseContext(FLD(void *, 0x98), h);
		return s != 0;
	}
	return false;
}

#pragma code_seg(".text$00995EA4")
bool Obj::fn995EA4(bool open)
{
	void *h = ImmGetContext(FLD(void *, 0x98));
	if (h)
	{
		int r = ImmSetOpenStatus(h, open != 0);
		ImmReleaseContext(FLD(void *, 0x98), h);
		return r != 0;
	}
	return false;
}

#pragma code_seg(".text$00995D3D")
void Obj::fn995D3D()
{
	{ Hk *h = (Hk *)((char *)this + 0x10); h->h995c8f(h->a, h->b); }
	{ Vk *v = (Vk *)((char *)this + 0x1c); v->erase(v->a, v->b); }
	((Hj *)this)->t995954();
}
#pragma code_seg()
