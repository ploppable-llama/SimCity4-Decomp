#include <stddef.h>
#include <string.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct lua_State;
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
	virtual void H3(); virtual void H4(); virtual void H5(); virtual void H6(); virtual void H7();
	virtual void H8(); virtual void H9(); virtual void H10(); virtual void H11(); virtual void H12();
	virtual void H13();
	virtual LuaErrFn GetErrorHandler();   // slot 14
};
extern "C" {
int lua_pcall(lua_State *L, int nargs, int nresults, int errfunc);
int luaL_loadfile(lua_State *L, const char *filename);
int luaL_loadbuffer(lua_State *L, const char *buff, size_t sz, const char *name);
}
int AlertFn8B8D70(lua_State *L);   // 0x008B8D70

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
	int tag;              // +4
	lua_State *L;         // +8
	cRZAutoRefCount<cLuaHost> obj;   // +0xC
	int aux;              // +0x10
};

#pragma code_seg(".text$008B6DE0")
void cSCLua::SetAux(int v)
{
	aux = v;
}

#pragma code_seg(".text$008B8E20")
bool cSCLua::OnCreate(cLuaHost *host, lua_State *state, int t)
{
	cFPUGuard g;
	tag = t;
	L = state;
	obj = host;
	PushString("_ALERT");
	PushCClosure(AlertFn8B8D70, 0);
	RawSet(-10001);
	return true;
}

#pragma code_seg(".text$008B8ED0")
bool cSCLua::OnDestroy()
{
	cFPUGuard g;
	L = 0;
	obj = 0;
	tag = -1;
	return true;
}

#pragma code_seg(".text$008B6C30")
void cSCLua::Pause(int n)
{
	cFPUGuard g;
	lua_yield(L, n);
}

#pragma code_seg(".text$008B6DF0")
int cSCLua::GetTop()
{
	cFPUGuard g;
	return lua_gettop(L);
}

#pragma code_seg(".text$008B6E30")
void cSCLua::SetTop(int idx)
{
	cFPUGuard g;
	lua_settop(L, idx);
}

#pragma code_seg(".text$008B6E80")
void cSCLua::PushValue(int idx)
{
	cFPUGuard g;
	lua_pushvalue(L, idx);
}

#pragma code_seg(".text$008B6ED0")
void cSCLua::Remove(int idx)
{
	cFPUGuard g;
	lua_remove(L, idx);
}

#pragma code_seg(".text$008B6F20")
void cSCLua::Insert(int idx)
{
	cFPUGuard g;
	lua_insert(L, idx);
}

#pragma code_seg(".text$008B6F70")
void cSCLua::Pop(int n)
{
	cFPUGuard g;
	lua_settop(L, -n - 1);
}

#pragma code_seg(".text$008B6FC0")
void cSCLua::Replace(int idx)
{
	cFPUGuard g;
	lua_replace(L, idx);
}

#pragma code_seg(".text$008B7010")
void cSCLua::Move(lua_State *to, int n)
{
	cFPUGuard g;
	lua_xmove(L, to, n);
}

#pragma code_seg(".text$008B7060")
bool cSCLua::GrowStack(int n)
{
	cFPUGuard g;
	return lua_checkstack(L, n) != 0;
}

#pragma code_seg(".text$008B70B0")
int cSCLua::Type(int idx)
{
	cFPUGuard g;
	return lua_type(L, idx);
}

#pragma code_seg(".text$008B7100")
const char * cSCLua::TypeName(int tp)
{
	cFPUGuard g;
	return lua_typename(L, tp);
}

#pragma code_seg(".text$008B7150")
bool cSCLua::IsNumber(int idx)
{
	cFPUGuard g;
	return lua_isnumber(L, idx) != 0;
}

#pragma code_seg(".text$008B71A0")
bool cSCLua::IsString(int idx)
{
	cFPUGuard g;
	return lua_isstring(L, idx) != 0;
}

#pragma code_seg(".text$008B71F0")
bool cSCLua::IsCFunction(int idx)
{
	cFPUGuard g;
	return lua_iscfunction(L, idx) != 0;
}

#pragma code_seg(".text$008B7240")
bool cSCLua::IsFunction(int idx)
{
	cFPUGuard g;
	return lua_type(L, idx) == 6;
}

#pragma code_seg(".text$008B72A0")
bool cSCLua::IsTable(int idx)
{
	cFPUGuard g;
	return lua_type(L, idx) == 5;
}

#pragma code_seg(".text$008B7300")
bool cSCLua::IsUserData(int idx)
{
	cFPUGuard g;
	return lua_isuserdata(L, idx) != 0;
}

#pragma code_seg(".text$008B7350")
bool cSCLua::IsLightUserData(int idx)
{
	cFPUGuard g;
	return lua_type(L, idx) == 2;
}

#pragma code_seg(".text$008B73B0")
bool cSCLua::IsBoolean(int idx)
{
	cFPUGuard g;
	return lua_type(L, idx) == 1;
}

#pragma code_seg(".text$008B7410")
bool cSCLua::IsNil(int idx)
{
	cFPUGuard g;
	return lua_type(L, idx) == 0;
}

#pragma code_seg(".text$008B7470")
bool cSCLua::IsNone(int idx)
{
	cFPUGuard g;
	return lua_type(L, idx) == -1;
}

#pragma code_seg(".text$008B74D0")
bool cSCLua::IsNoneOrNil(int idx)
{
	cFPUGuard g;
	return lua_type(L, idx) <= 0;
}

#pragma code_seg(".text$008B7520")
bool cSCLua::Equal(int a, int b)
{
	cFPUGuard g;
	return lua_equal(L, a, b) != 0;
}

#pragma code_seg(".text$008B7580")
bool cSCLua::RawEqual(int a, int b)
{
	cFPUGuard g;
	return lua_rawequal(L, a, b) != 0;
}

#pragma code_seg(".text$008B75E0")
bool cSCLua::LessThan(int a, int b)
{
	cFPUGuard g;
	return lua_lessthan(L, a, b) != 0;
}

#pragma code_seg(".text$008B7640")
int cSCLua::ToUint32(int idx)
{
	cFPUGuard g;
	return (int)lua_tonumber(L, idx);
}

#pragma code_seg(".text$008B7690")
double cSCLua::ToNumber(int idx)
{
	cFPUGuard g;
	return lua_tonumber(L, idx);
}

#pragma code_seg(".text$008B76F0")
bool cSCLua::ToBoolean(int idx)
{
	cFPUGuard g;
	return lua_toboolean(L, idx) != 0;
}

#pragma code_seg(".text$008B7740")
const char * cSCLua::ToString(int idx)
{
	cFPUGuard g;
	return lua_tostring(L, idx);
}

#pragma code_seg(".text$008B7790")
size_t cSCLua::Strlen(int idx)
{
	cFPUGuard g;
	return lua_strlen(L, idx);
}

#pragma code_seg(".text$008B77E0")
lua_CFunction cSCLua::ToCFunction(int idx)
{
	cFPUGuard g;
	return lua_tocfunction(L, idx);
}

#pragma code_seg(".text$008B7830")
void * cSCLua::ToUserData(int idx)
{
	cFPUGuard g;
	return lua_touserdata(L, idx);
}

#pragma code_seg(".text$008B7880")
lua_State * cSCLua::ToThread(int idx)
{
	cFPUGuard g;
	return lua_tothread(L, idx);
}

#pragma code_seg(".text$008B78D0")
void cSCLua::PushNil()
{
	cFPUGuard g;
	lua_pushnil(L);
}

#pragma code_seg(".text$008B7910")
void cSCLua::PushNumber(double n)
{
	cFPUGuard g;
	lua_pushnumber(L, n);
}

#pragma code_seg(".text$008B7960")
void cSCLua::PushLString(const char *s, size_t len)
{
	cFPUGuard g;
	lua_pushlstring(L, s, len);
}

#pragma code_seg(".text$008B79B0")
void cSCLua::PushString(const char *s)
{
	cFPUGuard g;
	lua_pushstring(L, s);
}

#pragma code_seg(".text$008B7A00")
void cSCLua::PushCClosure(lua_CFunction fn, int n)
{
	cFPUGuard g;
	lua_pushcclosure(L, fn, n);
}

#pragma code_seg(".text$008B7A50")
void cSCLua::PushBoolean(bool b)
{
	cFPUGuard g;
	lua_pushboolean(L, b != 0);
}

#pragma code_seg(".text$008B7AA0")
void cSCLua::PushLightUserData(void *p)
{
	cFPUGuard g;
	lua_pushlightuserdata(L, p);
}

#pragma code_seg(".text$008B7AF0")
void * cSCLua::NewUserData(size_t sz)
{
	cFPUGuard g;
	return lua_newuserdata(L, sz);
}

#pragma code_seg(".text$008B7C30")
void cSCLua::PushNewTable()
{
	cFPUGuard g;
	lua_newtable(L);
}

#pragma code_seg(".text$008B7B40")
void cSCLua::GetTable(int idx)
{
	cFPUGuard g;
	lua_gettable(L, idx);
}

#pragma code_seg(".text$008B7B90")
void cSCLua::RawGet(int idx)
{
	cFPUGuard g;
	lua_rawget(L, idx);
}

#pragma code_seg(".text$008B7BE0")
void cSCLua::RawGetI(int idx, int n)
{
	cFPUGuard g;
	lua_rawgeti(L, idx, n);
}

#pragma code_seg(".text$008B7C70")
void cSCLua::GetFunctionEnvironment(int idx)
{
	cFPUGuard g;
	lua_getfenv(L, idx);
}

#pragma code_seg(".text$008B7CC0")
int cSCLua::GetMetaTable(int idx)
{
	cFPUGuard g;
	return lua_getmetatable(L, idx);
}

#pragma code_seg(".text$008B7D10")
void cSCLua::GetRegistryTable()
{
	cFPUGuard g;
	lua_pushvalue(L, -10000);
}

#pragma code_seg(".text$008B7D60")
void cSCLua::GetGlobalTable()
{
	cFPUGuard g;
	lua_pushvalue(L, -10001);
}

#pragma code_seg(".text$008B7DB0")
void cSCLua::SetTable(int idx)
{
	cFPUGuard g;
	lua_settable(L, idx);
}

#pragma code_seg(".text$008B7E00")
void cSCLua::RawSet(int idx)
{
	cFPUGuard g;
	lua_rawset(L, idx);
}

#pragma code_seg(".text$008B7E50")
void cSCLua::RawSetI(int idx, int n)
{
	cFPUGuard g;
	lua_rawseti(L, idx, n);
}

#pragma code_seg(".text$008B7EA0")
void cSCLua::SetFunctionEnvironment(int idx)
{
	cFPUGuard g;
	lua_setfenv(L, idx);
}

#pragma code_seg(".text$008B7EF0")
void cSCLua::SetMetaTable(int idx)
{
	cFPUGuard g;
	lua_setmetatable(L, idx);
}

#pragma code_seg(".text$008B7F40")
void cSCLua::Call(int nargs, int nresults)
{
	cFPUGuard g;
	lua_call(L, nargs, nresults);
}

#pragma code_seg(".text$008B7F90")
int cSCLua::DoFile(const char *name)
{
	cFPUGuard g;
	return lua_dofile(L, name);
}

#pragma code_seg(".text$008B7FE0")
int cSCLua::DoString(const char *str)
{
	cFPUGuard g;
	return lua_dostring(L, str);
}

#pragma code_seg(".text$008B8030")
int cSCLua::DoBuffer(const char *buf, size_t sz, const char *name)
{
	cFPUGuard g;
	return lua_dobuffer(L, buf, sz, name);
}

#pragma code_seg(".text$008B8090")
int cSCLua::Load(void *reader, void *data, const char *name)
{
	cFPUGuard g;
	return lua_load(L, reader, data, name);
}

#pragma code_seg(".text$008B9050")
int cSCLua::LoadFile(const char *name)
{
	cFPUGuard g;
	int status = luaL_loadfile(L, name);
	if (status && Type(-1) == 4)
	{
		const char *msg = ToString(-1);
		cLuaHost *h = GetLua();
		if (h)
		{
			LuaErrFn fn = h->GetErrorHandler();
			if (fn)
				fn(this, status, msg);
		}
	}
	return status;
}

#pragma code_seg(".text$008B90F0")
int cSCLua::LoadString(const char *str)
{
	cFPUGuard g;
	int status = luaL_loadbuffer(L, str, strlen(str), str);
	if (status && Type(-1) == 4)
	{
		const char *msg = ToString(-1);
		cLuaHost *h = GetLua();
		if (h)
		{
			LuaErrFn fn = h->GetErrorHandler();
			if (fn)
				fn(this, status, msg);
		}
	}
	return status;
}

#pragma code_seg(".text$008B91A0")
int cSCLua::LoadBuffer(const char *buf, size_t sz, const char *name)
{
	cFPUGuard g;
	int status = luaL_loadbuffer(L, buf, sz, name);
	if (status && Type(-1) == 4)
	{
		const char *msg = ToString(-1);
		cLuaHost *h = GetLua();
		if (h)
		{
			LuaErrFn fn = h->GetErrorHandler();
			if (fn)
				fn(this, status, msg);
		}
	}
	return status;
}

#pragma code_seg(".text$008B80F0")
void cSCLua::Error(const char *msg)
{
	cFPUGuard g;
	lua_error(L);
}

#pragma code_seg(".text$008B8130")
int cSCLua::Next(int idx)
{
	cFPUGuard g;
	return lua_next(L, idx);
}

#pragma code_seg(".text$008B8180")
void cSCLua::Concat(int n)
{
	cFPUGuard g;
	lua_concat(L, n);
}

#pragma code_seg(".text$008B81D0")
void cSCLua::Register(lua_CFunction fn, const char *name)
{
	cFPUGuard g;
	lua_pushstring(L, name);
	lua_pushcclosure(L, fn, 0);
	lua_settable(L, -10001);
}

#pragma code_seg(".text$008B8240")
int cSCLua::GetUpValueIndex(int n)
{
	cFPUGuard g;
	return -10001 - n;
}

#pragma code_seg(".text$008B8340")
int cSCLua::Ref()
{
	cFPUGuard g;
	return luaL_ref(L, -10000);
}

#pragma code_seg(".text$008B8390")
void cSCLua::GetRef(int ref)
{
	cFPUGuard g;
	lua_rawgeti(L, -10000, ref);
}

#pragma code_seg(".text$008B83E0")
void cSCLua::Unref(int ref)
{
	luaL_unref(L, -10000, ref);
}

#pragma code_seg(".text$008B82E0")
void cSCLua::SetGlobal(const char *name)
{
	cFPUGuard g;
	lua_pushstring(L, name);
	lua_insert(L, -2);
	lua_settable(L, -10001);
}

#pragma code_seg(".text$008B8280")
void cSCLua::GetGlobal(const char *name)
{
	cFPUGuard g;
	lua_pushstring(L, name);
	lua_gettable(L, -10001);
}

#pragma code_seg()