#include <stddef.h>
#include <string.h>
#include "gzcom.h"
#include <vector>
#include <algorithm>
#include <hash_map>
#include "cRZAutoRefCount.h"

struct sLuaGlobal;
struct lua_State { char pad_0xad0[0x10]; sLuaGlobal *l_G; char pad_0x14[0x2e - 0x14]; unsigned short nCcalls; };
struct sLuaGlobal { char pad[0x50]; lua_State *mainthread; };
typedef int (*lua_CFunction)(lua_State *L);
extern "C" {
int lua_gettop(lua_State *L);
void lua_settop(lua_State *L, int idx);
void lua_pushvalue(lua_State *L, int idx);
void lua_remove(lua_State *L, int idx);
void lua_insert(lua_State *L, int idx);
void lua_replace(lua_State *L, int idx);
int lua_checkstack(lua_State *L, int sz);
void lua_xmove(lua_State *from, lua_State *to, int n);
int lua_type(lua_State *L, int idx);
const char *lua_typename(lua_State *L, int tp);
int lua_isnumber(lua_State *L, int idx);
int lua_isstring(lua_State *L, int idx);
int lua_iscfunction(lua_State *L, int idx);
int lua_isuserdata(lua_State *L, int idx);
int lua_equal(lua_State *L, int a, int b);
int lua_rawequal(lua_State *L, int a, int b);
int lua_lessthan(lua_State *L, int a, int b);
double lua_tonumber(lua_State *L, int idx);
int lua_toboolean(lua_State *L, int idx);
const char *lua_tostring(lua_State *L, int idx);
size_t lua_strlen(lua_State *L, int idx);
lua_CFunction lua_tocfunction(lua_State *L, int idx);
void *lua_touserdata(lua_State *L, int idx);
lua_State *lua_tothread(lua_State *L, int idx);
void lua_pushnil(lua_State *L);
void lua_pushnumber(lua_State *L, double n);
void lua_pushlstring(lua_State *L, const char *s, size_t l);
void lua_pushstring(lua_State *L, const char *s);
void lua_pushcclosure(lua_State *L, lua_CFunction fn, int n);
void lua_pushboolean(lua_State *L, int b);
void lua_pushlightuserdata(lua_State *L, void *p);
void lua_gettable(lua_State *L, int idx);
void lua_rawget(lua_State *L, int idx);
void lua_rawgeti(lua_State *L, int idx, int n);
void lua_newtable(lua_State *L);
int lua_getmetatable(lua_State *L, int objindex);
void lua_getfenv(lua_State *L, int idx);
void lua_settable(lua_State *L, int idx);
void lua_rawset(lua_State *L, int idx);
void lua_rawseti(lua_State *L, int idx, int n);
int lua_setmetatable(lua_State *L, int objindex);
int lua_setfenv(lua_State *L, int idx);
void lua_call(lua_State *L, int nargs, int nresults);
int lua_dofile(lua_State *L, const char *filename);
int lua_dostring(lua_State *L, const char *str);
int lua_dobuffer(lua_State *L, const char *buff, size_t sz, const char *name);
int lua_load(lua_State *L, void *reader, void *data, const char *chunkname);
int lua_error(lua_State *L);
int lua_next(lua_State *L, int idx);
void lua_concat(lua_State *L, int n);
void *lua_newuserdata(lua_State *L, size_t sz);
int lua_yield(lua_State *L, int nresults);
int lua_getgccount(lua_State *L);
int lua_getgcthreshold(lua_State *L);
void lua_setgcthreshold(lua_State *L, int newthreshold);
int luaL_ref(lua_State *L, int t);
void luaL_unref(lua_State *L, int t, int ref);
}

int FPUGetPrecision();       // 0x00892A0A
void FPUSetPrecision(int p); // 0x008929E0

// scoped switch of the x87 precision control (name inferred)
struct cFPUGuard
{
	cFPUGuard() : prev(FPUGetPrecision()), changed(prev == 0)
	{
		if (changed)
			FPUSetPrecision(1);
	}
	~cFPUGuard()
	{
		if (changed)
			FPUSetPrecision(prev);
	}
	int prev;
	bool changed;
};

class cSCLua;
typedef void (*LuaErrFn)(cSCLua *self, int status, const char *msg);

// host object of the Lua state (name inferred): AddRef/Release and a error callback
class cLuaHost
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cSCLua *CreateLua(); virtual void H4(); virtual void H5(); virtual void H6(); virtual void H7();
	virtual void H8(); virtual void H9(); virtual void H10(); virtual void H11(); virtual void H12();
	virtual void H13();
	virtual LuaErrFn GetErrorHandler();   // slot 14
};
extern "C" {
int lua_pcall(lua_State *L, int nargs, int nresults, int errfunc);
int luaL_loadfile(lua_State *L, const char *filename);
int luaL_loadbuffer(lua_State *L, const char *buff, size_t sz, const char *name);
}

class cSCLua
{
public:
	virtual ~cSCLua();
	virtual unsigned V01();   // slot 1
	virtual unsigned V02();   // slot 2
	virtual cLuaHost * GetLua();   // slot 3
	virtual void V04();   // slot 4
	virtual void V05();   // slot 5
	virtual void SetAux(int v);   // slot 6
	virtual bool OnCreate(cLuaHost *host, lua_State *state, int t);   // slot 7
	virtual bool OnDestroy();   // slot 8
	virtual void Pause(int n);   // slot 9
	virtual int V10();   // slot 10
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
	virtual int V92(int a);   // slot 92
	virtual void V93(int a, int b);   // slot 93
	virtual int V94(int a);   // slot 94
	virtual void V95(int a, int b);   // slot 95
	virtual void V96(int a);   // slot 96
	virtual bool V97(unsigned iid, void **ppv);   // slot 97
	virtual void V98();   // slot 98
	virtual void V99();   // slot 99
	virtual void V100();   // slot 100
	virtual void V101();   // slot 101
	virtual void V102();   // slot 102
	int tag;
	lua_State *L;
	cRZAutoRefCount<cLuaHost> obj;
	int aux;
};

extern "C" {
const char *lua_pushfstring(lua_State *L, const char *fmt, ...);
int lua_getstack(lua_State *L, int level, void *ar);
int luaL_typerror(lua_State *L, int narg, const char *tname);
int luaL_error(lua_State *L, const char *fmt, ...);
lua_State *lua_newthread(lua_State *L);
int lua_resume(lua_State *L, int narg);
}

struct sLuaThread
{
	lua_State *state;
	lua_State *parent;
	std::vector<lua_State *> children;
	unsigned flags;
	int cls;
	sLuaThread() {}
	sLuaThread(lua_State *s, lua_State *p, unsigned f) : state(s), parent(p), flags(f), cls(0) {}
	bool operator==(const sLuaThread &o) const { return state == o.state; }
};

class cLuaThreads   // (name inferred) the coroutine registry of the main Lua state
{
public:
	cLuaThreads();
	~cLuaThreads();
	int Status(int id);
	bool IsValid(int id);
	bool Init(cLuaHost *h, lua_State *L);
	bool Shutdown();
	bool Kill(lua_State *killer, int id);
	int Create(lua_State *L, unsigned flags, int cls);
	int Resume(lua_State *L, int id, int nargs);
	int GetParentId(int id);
	int GetClass(int id);
	lua_State *GetState(int id);
	std::hash_map<int, sLuaThread> map;
	cRZAutoRefCount<cLuaHost> host;
	int nextId;
};

class cLuaMainBase
{
public:
	virtual void M0();
	int x;
};

class cLuaMain : public cLuaMainBase, public cSCLua   // (name inferred)
{
public:
	int pad;
	cLuaThreads mgr;   // +0x20
};

__forceinline cSCLua *&LuaHostOf(lua_State *L) { return ((cSCLua **)L)[-1]; }

__forceinline cLuaThreads *LuaThreadsOf(lua_State *L)
{
	lua_State *mt = L->l_G->mainthread;
	cSCLua **pp = (cSCLua **)mt - 1;
	cLuaMain *m = static_cast<cLuaMain *>(*pp);
	return &m->mgr;
}


int ThreadArg(lua_State *L);   // 0x008BC430
int LuaThreadResume(lua_State *L);   // 0x008BD170
int LuaThreadKill(lua_State *L);     // 0x008BD4B0
int LuaThreadCreate(lua_State *L);   // 0x008BD2C0
int LuaThreadWrap(lua_State *L);     // 0x008BD460
int LuaThreadValid(lua_State *L);    // 0x008BC740
int LuaThreadSelf(lua_State *L);     // 0x008BC490
int LuaThreadStatus(lua_State *L);   // 0x008BC850
int LuaThreadClass(lua_State *L);    // 0x008BC7D0
int LuaThreadParent(lua_State *L);   // 0x008BC8E0
class cIGZCOMD3
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);
};
cIGZCOMD3 *GZCOMD3();   // 0x0090DDF1
struct cLuaHolderD3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual cSCLua *GetLua(); };

#pragma code_seg(".text$008BD6A0")
bool OpenCoroutineLib(cLuaHolderD3 *h)
{
	cFPUGuard guard;
	cSCLua *s = h->GetLua();
	int top = s->GetTop();
	bool ok = false;
	s->GetGlobal("coroutine");
	if (s->Type(-1) == 5)
	{
		s->PushString("resume");
		s->PushCClosure(LuaThreadResume, 0);
		s->RawSet(-3);
		s->PushString("create");
		s->PushCClosure(LuaThreadCreate, 0);
		s->RawSet(-3);
		s->PushString("wrap");
		s->PushCClosure(LuaThreadWrap, 0);
		s->RawSet(-3);
		s->PushString("destroy");
		s->PushCClosure(LuaThreadKill, 0);
		s->RawSet(-3);
		s->PushString("valid");
		s->PushCClosure(LuaThreadValid, 0);
		s->RawSet(-3);
		s->PushString("id");
		s->PushCClosure(LuaThreadSelf, 0);
		s->RawSet(-3);
		s->PushString("status");
		s->PushCClosure(LuaThreadStatus, 0);
		s->RawSet(-3);
		s->PushString("class");
		s->PushCClosure(LuaThreadClass, 0);
		s->RawSet(-3);
		s->PushString("parent");
		s->PushCClosure(LuaThreadParent, 0);
		s->RawSet(-3);
		ok = true;
	}
	s->SetTop(top);
	return ok;
}
#pragma code_seg()
