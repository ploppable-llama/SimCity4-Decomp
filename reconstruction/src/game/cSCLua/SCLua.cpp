// cSCLua, the game's Lua host object (class ID 0x4B2811AA / cISCLua 0xEA10C4A2):
// constructor, destructor and the Open/Close pair of its secondary interface at
// +0x1C. Raw offsets: the class has five vtables (+0, +8, +0x1C, +0x40, +0x44) over
// a base class (constructor 0x008B9670, destructor 0x008B9240) at 0..0x3F.
#include "gzcom.h"
#include <list>
#include "cRZAutoRefCount.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct TS14 : Fill<0x14 / 4> { virtual void m(uint32_t a, uint32_t b, void *c) = 0; };
struct TickPtrIface : Fill<0x64 / 4> { virtual void m(void *x) = 0; };
struct TickPtrIface2 : Fill<0x6C / 4> { virtual void m(void *x) = 0; };

class cIGZTickSvcW;
cIGZTickSvcW *GetTickSvcW();   // 0x008793EC

extern const char kVtbl4444[];   // 0x00AC4444
extern const char kVtbl42C0[];   // 0x00AC42C0
extern const char kVtbl4280[];   // 0x00AC4280
extern const char kVtbl4148[];   // 0x00AC4148
extern const char kVtbl4138[];   // 0x00AC4138
extern const char kAbs3FE8[];    // 0x00AC3FE8
extern const char kAbs4120[];    // 0x00AC4120

// the 0x28-byte helper objects (constructor 0x0092A5B0)
class cLuaHelper : public cIGZUnknown
{
public:
	cLuaHelper();   // 0x0092A5B0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char data[0x28 - 4];
};

// smart pointer with an out-of-line destructor (game copy)
struct sTickRef
{
	void *p;
	sTickRef()
	{
		p = 0;
		TS14 *s = (TS14 *)GetTickSvcW();
		if (s)
			s->m(0xebe0e860, 0xe898ed03, this);
	}
	~sTickRef();   // 0x00424E70
};

class cLuaBase
{
public:
	cLuaBase();    // 0x008B9670
	~cLuaBase();   // 0x008B9240
	char data[0x40];
};

// the second inline base (an abstract interface pair at +0x40/+0x44)
struct sBaseX
{
	const char *v1;
	const char *v2;
	sBaseX() { v1 = kAbs3FE8; v2 = kAbs4120; }
};

// empty base of the members: sets the five vtable pointers (before the members are initialised)
struct sVtableSetter
{
	__forceinline void Set()
	{
		char *o = (char *)this - 0x48;
		*(const char **)o = kVtbl4444;
		*(const char **)(o + 8) = kVtbl42C0;
		*(const char **)(o + 0x1c) = kVtbl4280;
		*(const char **)(o + 0x40) = kVtbl4148;
		*(const char **)(o + 0x44) = kVtbl4138;
	}
	__forceinline sVtableSetter() { Set(); }
};

// the members at +0x48
struct sSCLuaMembers : public sVtableSetter
{
	bool open;
	cRZAutoRefCount<cIGZUnknown> a;
	cRZAutoRefCount<cIGZUnknown> b;
	std::list<cIGZUnknown *> l;
	__forceinline sSCLuaMembers() : open(false) {}
};

class cSCLua : public cLuaBase, public sBaseX
{
public:
	cSCLua();
	~cSCLua();   // 0x00880EE0
	void *Destroy(uint32_t flags);   // 0x00880F30
	sSCLuaMembers m;
};

// the secondary interface at +0x1C (this points there)
struct cSCLuaSub
{
	char pad_0xad[0x2c];
	bool open;
	cRZAutoRefCount<cIGZUnknown> a;
	cRZAutoRefCount<cIGZUnknown> b;
	bool OpenLua(int n);   // 0x008B8890
	void CloseLua();       // 0x008B89B0
	bool Open(int n);      // 0x00880860
	bool Close();          // 0x00880950
	void *AsBase8();       // 0x00880A40
};

// the interface at +0x40 (this points there)
struct cSCLuaIface40
{
	void *AsSub();   // 0x00880A50
};

#pragma code_seg(".text$00880860")
bool cSCLuaSub::Open(int n)
{
	if (!open)
	{
		open = OpenLua(n);
		a = new cLuaHelper;
		b = new cLuaHelper;
		cSCLua *self = (cSCLua *)((char *)this - 0x1c);
		void *x = self ? (void *)((char *)this + 0x28) : 0;
		sTickRef r;
		((TickPtrIface *)r.p)->m(x);
	}
	return open;
}

#pragma code_seg(".text$00880950")
bool cSCLuaSub::Close()
{
	if (open)
	{
		cSCLua *self = (cSCLua *)((char *)this - 0x1c);
		void *x = self ? (void *)((char *)this + 0x28) : 0;
		{
			sTickRef r;
			((TickPtrIface2 *)r.p)->m(x);
		}
		open = false;
		CloseLua();
		a = 0;
		b = 0;
	}
	return true;
}

#pragma code_seg(".text$00880A40")
void *cSCLuaSub::AsBase8()
{
	cSCLua *self = (cSCLua *)((char *)this - 0x1c);
	return self ? (void *)((char *)this - 0x14) : 0;
}

#pragma code_seg(".text$00880A50")
void *cSCLuaIface40::AsSub()
{
	cSCLua *self = (cSCLua *)((char *)this - 0x40);
	return self ? (void *)((char *)this - 0x24) : 0;
}

#pragma code_seg(".text$008809E0")
cSCLua::cSCLua()
{
}

#pragma code_seg(".text$00880EE0")
cSCLua::~cSCLua()
{
	m.Set();
}

#pragma code_seg(".text$00880F30")
void __cdecl SCLuaFree(void *p);   // 0x005E5620 (operator delete)
void *cSCLua::Destroy(uint32_t flags)
{
	this->cSCLua::~cSCLua();
	if (flags & 1)
		SCLuaFree(this);
	return this;
}
#pragma code_seg()
