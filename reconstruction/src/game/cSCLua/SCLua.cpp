// cSC4LuaHost, the game's Lua host object (class ID 0x4B2811AA / cISCLua 0xEA10C4A2): constructor,
// destructor and the Open/Close pair. It derives from the framework's Lua object (constructor
// 0x008B9670, destructor 0x008B9240; the bases at +0, +8 and +0x1C) and two interfaces of its own at
// +0x40 and +0x44, so it has five vtables. They are made here, and with them the compiler makes the
// adjustor thunks 0x00880A60..0x00880ED0. The forwarding methods are in SCLuaThunksAsm.cpp. Names
// inferred.
#include <stddef.h>
#include "gzcom.h"
#include "cRZUnknown.h"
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

struct lua_State;
typedef int (*lua_CFunction)(lua_State *L);
class cLuaHost;

// +8: the Lua state wrapper (src/game/cGZLua5Thread/SCLuaWrapper.cpp)
class cSCLua : public cIGZUnknown
{
public:
	virtual cLuaHost * GetLua();   // slot 3
	virtual void V04();   // slot 4
	virtual void V05();   // slot 5
	virtual void SetAux(int v);   // slot 6
	virtual bool OnCreate(cLuaHost *host, lua_State *state, int t);   // slot 7
	virtual bool OnDestroy();   // slot 8
	virtual void Pause(int n);   // slot 9
	virtual void V10();   // slot 10
	virtual bool IsValid();   // slot 11
	virtual bool V12();   // slot 12
	virtual int V13();   // slot 13
	virtual int GetTop();   // slot 14
	virtual void SetTop(int idx);   // slot 15
	virtual void PushValue(int idx);   // slot 16
	virtual void Remove(int idx);   // slot 17
	virtual void Insert(int idx);   // slot 18
	virtual void Pop(int n);   // slot 19
	virtual void Replace(int idx);   // slot 20
	virtual void Move(lua_State *to, int n);   // slot 21
	virtual bool GrowStack(int n);   // slot 22
	virtual int Type(int idx);   // slot 23
	virtual const char * TypeName(int tp);   // slot 24
	virtual bool IsNumber(int idx);   // slot 25
	virtual bool IsString(int idx);   // slot 26
	virtual bool IsCFunction(int idx);   // slot 27
	virtual bool IsFunction(int idx);   // slot 28
	virtual bool IsTable(int idx);   // slot 29
	virtual bool IsUserData(int idx);   // slot 30
	virtual bool IsLightUserData(int idx);   // slot 31
	virtual bool IsBoolean(int idx);   // slot 32
	virtual bool IsNil(int idx);   // slot 33
	virtual bool IsNone(int idx);   // slot 34
	virtual bool IsNoneOrNil(int idx);   // slot 35
	virtual bool Equal(int a, int b);   // slot 36
	virtual bool RawEqual(int a, int b);   // slot 37
	virtual bool LessThan(int a, int b);   // slot 38
	virtual int ToUint32(int idx);   // slot 39
	virtual int ToSint32(int idx);   // slot 40
	virtual double ToNumber(int idx);   // slot 41
	virtual bool ToBoolean(int idx);   // slot 42
	virtual const char * ToString(int idx);   // slot 43
	virtual size_t Strlen(int idx);   // slot 44
	virtual lua_CFunction ToCFunction(int idx);   // slot 45
	virtual void * ToUserData(int idx);   // slot 46
	virtual lua_State * ToThread(int idx);   // slot 47
	virtual void PushNil();   // slot 48
	virtual void PushNumber(double n);   // slot 49
	virtual void PushLString(const char *s, size_t len);   // slot 50
	virtual void PushString(const char *s);   // slot 51
	virtual void PushCClosure(lua_CFunction fn, int n);   // slot 52
	virtual void PushBoolean(bool b);   // slot 53
	virtual void PushLightUserData(void *p);   // slot 54
	virtual void * NewUserData(size_t sz);   // slot 55
	virtual void PushNewTable();   // slot 56
	virtual void GetTable(int idx);   // slot 57
	virtual void RawGet(int idx);   // slot 58
	virtual void RawGetI(int idx, int n);   // slot 59
	virtual void GetFunctionEnvironment(int idx);   // slot 60
	virtual int GetMetaTable(int idx);   // slot 61
	virtual void GetRegistryTable();   // slot 62
	virtual void GetGlobalTable();   // slot 63
	virtual void SetTable(int idx);   // slot 64
	virtual void RawSet(int idx);   // slot 65
	virtual void RawSetI(int idx, int n);   // slot 66
	virtual void SetFunctionEnvironment(int idx);   // slot 67
	virtual void SetMetaTable(int idx);   // slot 68
	virtual void Call(int nargs, int nresults);   // slot 69
	virtual int CallProtected(int nargs, int nresults, int errfunc, bool reset);   // slot 70
	virtual int DoFile(const char *name);   // slot 71
	virtual int DoString(const char *str);   // slot 72
	virtual int DoBuffer(const char *buf, size_t sz, const char *name);   // slot 73
	virtual int Load(void *reader, void *data, const char *name);   // slot 74
	virtual int LoadFile(const char *name);   // slot 75
	virtual int LoadString(const char *str);   // slot 76
	virtual int LoadBuffer(const char *buf, size_t sz, const char *name);   // slot 77
	virtual void Error(const char *msg);   // slot 78
	virtual int Next(int idx);   // slot 79
	virtual void Concat(int n);   // slot 80
	virtual void Register(lua_CFunction fn, const char *name);   // slot 81
	virtual int GetUpValueIndex(int n);   // slot 82
	virtual int Ref();   // slot 83
	virtual void GetRef(int ref);   // slot 84
	virtual void Unref(int ref);   // slot 85
	virtual void SetGlobal(const char *name);   // slot 86
	virtual void GetGlobal(const char *name);   // slot 87
	virtual int V88(int a);   // slot 88
	virtual void V89(int a, const char *b);   // slot 89
	virtual void V90(int a, const char *b);   // slot 90
	virtual int V91();   // slot 91
	virtual void V92(int a);   // slot 92
	virtual int V93(int a, int b);   // slot 93
	virtual int V94(int a);   // slot 94
	virtual void V95(int a, int b);   // slot 95
	virtual int V96(int a);   // slot 96
	int tag;              // +4
	lua_State *L;         // +8
	cLuaHost *host;       // +0xC (reference counted)
	int aux;              // +0x10
};

typedef int (*LuaAuxFn)(cSCLua *self, int a, const char *b);

// +0x1C: libraries, threads and the garbage collector (src/game/cLuaAux/SCLuaAux.cpp)
class cLuaAux : public cIGZUnknown
{
public:
	virtual cSCLua *AsSCLua() = 0;   // slot 3
	virtual bool Open(int n) = 0;   // slot 4
	virtual bool Close() = 0;   // slot 5
	virtual int CreateThread(cSCLua **out, uint32_t flags, int n) = 0;   // slot 6
	virtual bool KillThread(int id) = 0;   // slot 7
	virtual bool ResumeThread(int id, int n, int *status) = 0;   // slot 8
	virtual cSCLua *GetThreadHost(int id) = 0;   // slot 9
	virtual int GetGCCount() = 0;   // slot 10
	virtual int GetGCThreshold() = 0;   // slot 11
	virtual void SetGCThreshold(int n) = 0;   // slot 12
	virtual void SetCallback(LuaAuxFn fn, bool useDefault) = 0;   // slot 13
	virtual LuaAuxFn GetCallback() = 0;   // slot 14
	char pad_0x4[0x20];
};

// the framework's Lua object
class cGZLua5Main : public cRZUnknown, public cSCLua, public cLuaAux
{
public:
	cGZLua5Main();   // 0x008B9670
	virtual ~cGZLua5Main();   // 0x008B9240
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cSCLua *AsSCLua();
	virtual bool Open(int n);   // 0x008B8890
	virtual bool Close();   // 0x008B89B0
	virtual int CreateThread(cSCLua **out, uint32_t flags, int n);   // 0x008B8A00
	virtual bool KillThread(int id);   // 0x008B8AE0
	virtual bool ResumeThread(int id, int n, int *status);   // 0x008B8B30
	virtual cSCLua *GetThreadHost(int id);   // 0x008B8A80
	virtual int GetGCCount();
	virtual int GetGCThreshold();
	virtual void SetGCThreshold(int n);
	virtual void SetCallback(LuaAuxFn fn, bool useDefault);   // 0x008B96D0
	virtual LuaAuxFn GetCallback();   // 0x004ED900
};

// +0x40: the game's own Lua interface (vtable 0x00AC4148)
class cISCLua : public cIGZUnknown
{
public:
	virtual bool Open(int n) = 0;   // slot 3
	virtual bool Close() = 0;   // slot 4
	virtual cLuaAux *AsIGZLua5() = 0;   // slot 5
	virtual int GetTop() = 0;   // slot 6
	virtual void SetTop(int idx) = 0;   // slot 7
	virtual void PushValue(int idx) = 0;   // slot 8
	virtual void Remove(int idx) = 0;   // slot 9
	virtual void Insert(int idx) = 0;   // slot 10
	virtual void Pop(int n) = 0;   // slot 11
	virtual int Type(int idx) = 0;   // slot 12
	virtual const char *TypeName(int tp) = 0;   // slot 13
	virtual bool IsNumber(int idx) = 0;   // slot 14
	virtual bool IsString(int idx) = 0;   // slot 15
	virtual bool IsCFunction(int idx) = 0;   // slot 16
	virtual int V88(int a) = 0;   // slot 17
	virtual bool IsBoolean(int idx) = 0;   // slot 18
	virtual bool Equal(int a, int b) = 0;   // slot 19
	virtual bool LessThan(int a, int b) = 0;   // slot 20
	virtual int ToUint32(int idx) = 0;   // slot 21
	virtual int ToSint32(int idx) = 0;   // slot 22
	virtual double ToNumber(int idx) = 0;   // slot 23
	virtual const char *ToString(int idx) = 0;   // slot 24
	virtual size_t Strlen(int idx) = 0;   // slot 25
	virtual lua_CFunction ToCFunction(int idx) = 0;   // slot 26
	virtual void *ToUserData(int idx) = 0;   // slot 27
	virtual int V96(int a) = 0;   // slot 28
	virtual bool ToBoolean(int idx) = 0;   // slot 29
	virtual void PushNil() = 0;   // slot 30
	virtual void PushNumber(double n) = 0;   // slot 31
	virtual void PushLString(const char *s, size_t len) = 0;   // slot 32
	virtual void PushString(const char *s) = 0;   // slot 33
	virtual void PushCClosure(lua_CFunction fn, int n) = 0;   // slot 34
	virtual void V95(int a, int b) = 0;   // slot 35
	virtual void PushBoolean(bool b) = 0;   // slot 36
	virtual void GetGlobal(const char *name) = 0;   // slot 37
	virtual void GetTable(int idx) = 0;   // slot 38
	virtual void RawGet(int idx) = 0;   // slot 39
	virtual void RawGetI(int idx, int n) = 0;   // slot 40
	virtual void GetGlobals() = 0;   // slot 41
	virtual void V89(int a, const char *b) = 0;   // slot 42
	virtual void GetRef(int ref) = 0;   // slot 43
	virtual void NewTable() = 0;   // slot 44
	virtual void SetGlobal(const char *name) = 0;   // slot 45
	virtual void SetTable(int idx) = 0;   // slot 46
	virtual void RawSet(int idx) = 0;   // slot 47
	virtual void RawSetI(int idx, int n) = 0;   // slot 48
	virtual void V90(int a, const char *b) = 0;   // slot 49
	virtual int vfn_0xC8(int a) = 0;   // slot 50
	virtual int vfn_0xCC(int a, int b) = 0;   // slot 51
	virtual void RawCall(int nargs, int nresults) = 0;   // slot 52
	virtual int DoFile(const char *name) = 0;   // slot 53
	virtual int DoString(const char *str) = 0;   // slot 54
	virtual int DoBuffer(const char *buf, size_t sz, const char *name) = 0;   // slot 55
	virtual int GetGCCount() = 0;   // slot 56
	virtual int GetGCThreshold() = 0;   // slot 57
	virtual void SetGCThreshold(int n) = 0;   // slot 58
	virtual int V91() = 0;   // slot 59
	virtual int V93(int a, int b) = 0;   // slot 60
	virtual void V92(int a) = 0;   // slot 61
	virtual void Unref(int ref) = 0;   // slot 62
	virtual int Next(int idx) = 0;   // slot 63
	virtual int GetN(int idx) = 0;   // slot 64
	virtual void Error(const char *msg) = 0;   // slot 65
	virtual void Concat(int n) = 0;   // slot 66
	virtual void *PushNewUserData(size_t sz) = 0;   // slot 67
	virtual void Register(lua_CFunction fn, const char *name) = 0;   // slot 68
	virtual void V69(int a, int b) = 0;   // slot 69
	virtual int V94(int a) = 0;   // slot 70
	virtual bool IsFunction(int idx) = 0;   // slot 71
	virtual bool IsTable(int idx) = 0;   // slot 72
	virtual bool IsUserData(int idx) = 0;   // slot 73
	virtual bool IsNil(int idx) = 0;   // slot 74
	virtual void vfn_0x12C() = 0;   // slot 75
	virtual void vfn_0x130() = 0;   // slot 76
	virtual void vfn_0x134() = 0;   // slot 77
};

// +0x44: the object is told about changes of the game data registry (vtable 0x00AC4138)
class cIGameDataListener : public cIGZUnknown
{
public:
	virtual void OnGameDataRegistryNotification(void *registry, int notification, uint32_t id) = 0;   // slot 3
};

class cSC4LuaHost : public cGZLua5Main, public cISCLua, public cIGameDataListener
{
public:
	cSC4LuaHost();
	virtual ~cSC4LuaHost();   // deleting destructor 0x00880F30
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x008806C0
	virtual uint32_t AddRef();   // 0x00424B60
	virtual uint32_t Release();   // 0x00424B70
	virtual cSCLua *AsSCLua();
	virtual cLuaAux *AsIGZLua5();
	virtual bool Open(int n);
	virtual bool Close();
	virtual int GetTop();
	virtual void SetTop(int idx);
	virtual void PushValue(int idx);
	virtual void Remove(int idx);
	virtual void Insert(int idx);
	virtual void Pop(int n);
	virtual int Type(int idx);
	virtual const char *TypeName(int tp);
	virtual bool IsNumber(int idx);
	virtual bool IsBoolean(int idx);
	virtual bool IsString(int idx);
	virtual bool IsCFunction(int idx);
	virtual int V88(int a);
	virtual bool Equal(int a, int b);
	virtual bool LessThan(int a, int b);
	virtual int ToUint32(int idx);
	virtual int ToSint32(int idx);
	virtual double ToNumber(int idx);
	virtual const char *ToString(int idx);
	virtual size_t Strlen(int idx);
	virtual lua_CFunction ToCFunction(int idx);
	virtual void *ToUserData(int idx);
	virtual int V96(int a);
	virtual bool ToBoolean(int idx);
	virtual void PushNil();
	virtual void PushNumber(double n);
	virtual void PushLString(const char *s, size_t len);
	virtual void PushString(const char *s);
	virtual void PushCClosure(lua_CFunction fn, int n);
	virtual void V95(int a, int b);
	virtual void PushBoolean(bool b);
	virtual void GetGlobal(const char *name);
	virtual void GetTable(int idx);
	virtual void RawGet(int idx);
	virtual void RawGetI(int idx, int n);
	virtual void GetGlobals();
	virtual void V89(int a, const char *b);
	virtual void GetRef(int ref);
	virtual void NewTable();
	virtual void SetGlobal(const char *name);
	virtual void SetTable(int idx);
	virtual void RawSet(int idx);
	virtual void RawSetI(int idx, int n);
	virtual void V90(int a, const char *b);
	virtual void RawCall(int nargs, int nresults);
	virtual int DoFile(const char *name);
	virtual int DoString(const char *str);
	virtual int DoBuffer(const char *buf, size_t sz, const char *name);
	virtual int GetGCCount();
	virtual int GetGCThreshold();
	virtual void SetGCThreshold(int n);
	virtual int V91();
	virtual int V93(int a, int b);
	virtual void V92(int a);
	virtual void Unref(int ref);
	virtual int Next(int idx);
	virtual void Error(const char *msg);
	virtual void Concat(int n);
	virtual void *PushNewUserData(size_t sz);
	virtual void Register(lua_CFunction fn, const char *name);
	virtual void V69(int a, int b);
	virtual int V94(int a);
	virtual bool IsFunction(int idx);
	virtual bool IsTable(int idx);
	virtual bool IsUserData(int idx);
	virtual bool IsNil(int idx);
	virtual int vfn_0xC8(int a);   // 0x00880480
	virtual int vfn_0xCC(int a, int b);   // 0x00880490
	virtual int GetN(int idx);   // 0x00880570
	virtual void vfn_0x12C();   // 0x00880760
	virtual void vfn_0x130();   // 0x008807D0
	virtual void vfn_0x134();   // 0x00880820
	virtual void OnGameDataRegistryNotification(void *registry, int notification, uint32_t id);   // 0x00881650
private:
	bool open;                               // +0x48
	cRZAutoRefCount<cIGZUnknown> helperA;    // +0x4C
	cRZAutoRefCount<cIGZUnknown> helperB;    // +0x50
	std::list<cIGZUnknown *> objects;        // +0x54
};

#pragma code_seg(".text$00880860")
bool cSC4LuaHost::Open(int n)
{
	if (!open)
	{
		open = cGZLua5Main::Open(n);
		helperA = new cLuaHelper;
		helperB = new cLuaHelper;
		cIGameDataListener *listener = this;
		sTickRef r;
		((TickPtrIface *)r.p)->m(listener);
	}
	return open;
}

#pragma code_seg(".text$00880950")
bool cSC4LuaHost::Close()
{
	if (open)
	{
		cIGameDataListener *listener = this;
		{
			sTickRef r;
			((TickPtrIface2 *)r.p)->m(listener);
		}
		open = false;
		cGZLua5Main::Close();
		helperA = 0;
		helperB = 0;
	}
	return true;
}

#pragma code_seg(".text$00880A40")
cSCLua *cSC4LuaHost::AsSCLua()
{
	return this;
}

#pragma code_seg(".text$00880A50")
cLuaAux *cSC4LuaHost::AsIGZLua5()
{
	return this;
}

#pragma code_seg(".text$008809E0")
cSC4LuaHost::cSC4LuaHost()
	: open(false)
{
}

#pragma code_seg(".text$00880EE0")
cSC4LuaHost::~cSC4LuaHost()
{
}
#pragma code_seg()
