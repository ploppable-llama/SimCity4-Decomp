// NEAR MISSES in cSCLua's Lua interface. GetN 0x880570: the original has two copies of the
// tail (the failure path reloads idx from its argument slot) and schedules mov edi,eax after
// the SetTop argument setup; every tail shape tried (merged r, early returns) differs.
// ToDataRegistryNode/820: the original keeps 0 in ebx across the virtual call (xor ebx,ebx before it).
// Methods of cSCLua's Lua-interface (this = object+0x40) that forward to the Lua
// base object at +8 (this - 0x38); names inferred.
typedef unsigned int uint32_t;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

// the Lua base object (+8): thiscall members bound by address
struct LuaB : Fill<0x74 / 4>
{
	virtual bool IsTableV(int idx) = 0;   // +0x74
	bool IsTable(int idx);                // 0x008B72A0
	int GetTop();                         // 0x008B6DF0
	void PushValue(int idx);              // 0x008B6E80
	void GetField(const char *name);      // 0x008B8280
	bool IsFunction(int idx);             // 0x008B7240
	void Insert(int idx);                 // 0x008B6FC0
	int CallProtected(int nargs, int nres, int errfn, int pop);   // 0x008B8F30
	double ToNumber(int idx);             // 0x008B7690
	void SetTop(int idx);                 // 0x008B6E30
	int Yield();                          // 0x008B8340
	void PushGlobalKey(void *k);          // 0x008B79B0
	void PushIndexed(int idx);            // 0x008B7B90
	void *ToUserData(int idx);            // 0x008B7830
};

struct LuaObjIface : Fill<0x28 / 4>
{
	virtual int m28(int) = 0;
	virtual int m2c(int) = 0;
	virtual bool m30(int) = 0;
	virtual bool m34(int) = 0;
};

struct LuaObjIfaceB : Fill<0x30 / 4>
{
	virtual bool m30(void *) = 0;
};

struct Factory2 : Fill<0x12C / 4>
{
	virtual int m12c(LuaObjIface *a, int b) = 0;
	int ToDataRegistryNode(LuaObjIface *o, int b);   // 0x008807D0
	int ToDataRegistryValue(LuaObjIface *o, int b);   // 0x00880820
};
struct LuaX : Fill<0xC0 / 4>
{
	virtual void m_c0() = 0;
	virtual void g1() = 0; virtual void g2() = 0; virtual void g3() = 0; virtual void g4() = 0; virtual void g5() = 0;
	virtual void m_d8(int) = 0;
	virtual void h1() = 0; virtual void h2() = 0; virtual void h3() = 0; virtual void h4() = 0; virtual void h5() = 0;
	virtual void h6() = 0; virtual void h7() = 0; virtual void h8() = 0; virtual void h9() = 0; virtual void h10() = 0;
	virtual void m_104(int) = 0;
};
struct LuaObjIfaceC : Fill<3> { virtual LuaX *get() = 0; };
struct LuaObjIfaceD : Fill<0x34 / 4> { virtual bool check(int) = 0; };


extern void *gLuaKey;   // 0x00B12270

struct LuaIface40
{
	int Method480(int unused);                         // 0x00880480
	int Method490(int a, int b);                   // 0x00880490
	int GetN(int idx);                             // 0x00880570
	void *ToTypedUserData(LuaObjIfaceB *o, int idx);   // 0x00880760
};

#pragma code_seg(".text$008807D0")
int Factory2::ToDataRegistryNode(LuaObjIface *o, int b)
{
	int r = 0;
	int x = this->m12c(o, b);
	if (o && o->m30(x) && o->m34(x))
		r = o->m28(x);
	return r;
}

#pragma code_seg(".text$00880820")
int Factory2::ToDataRegistryValue(LuaObjIface *o, int b)
{
	int r = 0;
	int x = this->m12c(o, b);
	if (o && o->m30(x))
		r = o->m2c(x);
	return r;
}

struct LuaPair { LuaObjIfaceC *a; LuaObjIfaceD *b; };

#pragma code_seg()
