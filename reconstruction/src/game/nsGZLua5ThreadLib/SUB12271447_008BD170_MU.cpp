// Source: the game's thread wrapper around Lua 5.0. It calls the public lua_* and luaL_* functions; the internal field
// names l_G, nCcalls and mainthread come from the integrated src/game/nsGZLua5ThreadLib/LuaThreads.cpp.
// Licence: MIT for Lua 5.0 (lua.org/license.html, lua.org/versions.html, and COPYRIGHT in ThirdParty/lua-5.0:
// "Copyright (C) 2003 Tecgraf, PUC-Rio"); its notice has to stay with substantial copies.
#include <stddef.h>
#include <string.h>
#include "gzcom.h"
#include <vector>
#include <algorithm>
#include <hash_map>
#include "cRZAutoRefCount.h"

struct sLuaGlobal_008BD170;
struct lua_State_008BD170 { char pad0[0x10]; sLuaGlobal_008BD170 *l_G; char pad1[0x2e - 0x14]; unsigned short nCcalls; };
struct sLuaGlobal_008BD170 { char pad[0x50]; lua_State_008BD170 *mainthread; };
typedef int (*lua_CFunction)(lua_State_008BD170 *L);
extern "C" {
int lua_gettop_008BD170(lua_State_008BD170 *L);
void lua_settop_008BD170(lua_State_008BD170 *L, int idx);
void lua_pushvalue_008BD170(lua_State_008BD170 *L, int idx);
void lua_remove_008BD170(lua_State_008BD170 *L, int idx);
void lua_insert_008BD170(lua_State_008BD170 *L, int idx);
void lua_replace_008BD170(lua_State_008BD170 *L, int idx);
int lua_checkstack_008BD170(lua_State_008BD170 *L, int sz);
void lua_xmove_008BD170(lua_State_008BD170 *from, lua_State_008BD170 *to, int n);
int lua_type_008BD170(lua_State_008BD170 *L, int idx);
const char *lua_typename_008BD170(lua_State_008BD170 *L, int tp);
int lua_isnumber_008BD170(lua_State_008BD170 *L, int idx);
int lua_isstring_008BD170(lua_State_008BD170 *L, int idx);
int lua_iscfunction_008BD170(lua_State_008BD170 *L, int idx);
int lua_isuserdata_008BD170(lua_State_008BD170 *L, int idx);
int lua_equal_008BD170(lua_State_008BD170 *L, int a, int b);
int lua_rawequal_008BD170(lua_State_008BD170 *L, int a, int b);
int lua_lessthan_008BD170(lua_State_008BD170 *L, int a, int b);
double lua_tonumber_008BD170(lua_State_008BD170 *L, int idx);
int lua_toboolean_008BD170(lua_State_008BD170 *L, int idx);
const char *lua_tostring_008BD170(lua_State_008BD170 *L, int idx);
size_t lua_strlen_008BD170(lua_State_008BD170 *L, int idx);
lua_CFunction lua_tocfunction_008BD170(lua_State_008BD170 *L, int idx);
void *lua_touserdata_008BD170(lua_State_008BD170 *L, int idx);
lua_State_008BD170 *lua_tothread_008BD170(lua_State_008BD170 *L, int idx);
void lua_pushnil_008BD170(lua_State_008BD170 *L);
void lua_pushnumber_008BD170(lua_State_008BD170 *L, double n);
void lua_pushlstring_008BD170(lua_State_008BD170 *L, const char *s, size_t l);
void lua_pushstring_008BD170(lua_State_008BD170 *L, const char *s);
void lua_pushcclosure_008BD170(lua_State_008BD170 *L, lua_CFunction fn, int n);
void lua_pushboolean_008BD170(lua_State_008BD170 *L, int b);
void lua_pushlightuserdata_008BD170(lua_State_008BD170 *L, void *p);
void lua_gettable_008BD170(lua_State_008BD170 *L, int idx);
void lua_rawget_008BD170(lua_State_008BD170 *L, int idx);
void lua_rawgeti_008BD170(lua_State_008BD170 *L, int idx, int n);
void lua_newtable_008BD170(lua_State_008BD170 *L);
int lua_getmetatable_008BD170(lua_State_008BD170 *L, int objindex);
void lua_getfenv_008BD170(lua_State_008BD170 *L, int idx);
void lua_settable_008BD170(lua_State_008BD170 *L, int idx);
void lua_rawset_008BD170(lua_State_008BD170 *L, int idx);
void lua_rawseti_008BD170(lua_State_008BD170 *L, int idx, int n);
int lua_setmetatable_008BD170(lua_State_008BD170 *L, int objindex);
int lua_setfenv_008BD170(lua_State_008BD170 *L, int idx);
void lua_call_008BD170(lua_State_008BD170 *L, int nargs, int nresults);
int lua_dofile_008BD170(lua_State_008BD170 *L, const char *filename);
int lua_dostring_008BD170(lua_State_008BD170 *L, const char *str);
int lua_dobuffer_008BD170(lua_State_008BD170 *L, const char *buff, size_t sz, const char *name);
int lua_load_008BD170(lua_State_008BD170 *L, void *reader, void *data, const char *chunkname);
int lua_error_008BD170(lua_State_008BD170 *L);
int lua_next_008BD170(lua_State_008BD170 *L, int idx);
void lua_concat_008BD170(lua_State_008BD170 *L, int n);
void *lua_newuserdata_008BD170(lua_State_008BD170 *L, size_t sz);
int lua_yield_008BD170(lua_State_008BD170 *L, int nresults);
int lua_getgccount_008BD170(lua_State_008BD170 *L);
int lua_getgcthreshold_008BD170(lua_State_008BD170 *L);
void lua_setgcthreshold_008BD170(lua_State_008BD170 *L, int newthreshold);
int luaL_ref_008BD170(lua_State_008BD170 *L, int t);
void luaL_unref_008BD170(lua_State_008BD170 *L, int t, int ref);
}

int FPUGetPrecision_008BD170();       // 0x00892A0A
void FPUSetPrecision_008BD170(int p); // 0x008929E0

// scoped switch of the x87 precision control (name inferred)
struct cFPUGuard_008BD170
{
	cFPUGuard_008BD170() : prev(FPUGetPrecision_008BD170()), changed(prev == 0)
	{
		if (changed)
			FPUSetPrecision_008BD170(1);
	}
	~cFPUGuard_008BD170()
	{
		if (changed)
			FPUSetPrecision_008BD170(prev);
	}
	int prev;
	bool changed;
};

class cSCLua_008BD170;
typedef void (*LuaErrFn)(cSCLua_008BD170 *self, int status, const char *msg);

// host object of the Lua state (name inferred): AddRef/Release and a error callback
class cLuaHost_008BD170
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cSCLua_008BD170 *CreateLua_008BD170(); virtual void H4_008BD170(); virtual void H5_008BD170(); virtual void H6_008BD170(); virtual void H7_008BD170();
	virtual void H8_008BD170(); virtual void H9_008BD170(); virtual void H10_008BD170(); virtual void H11_008BD170(); virtual void H12_008BD170();
	virtual void H13_008BD170();
	virtual LuaErrFn GetErrorHandler_008BD170();   // slot 14
};
extern "C" {
int lua_pcall_008BD170(lua_State_008BD170 *L, int nargs, int nresults, int errfunc);
int luaL_loadfile_008BD170(lua_State_008BD170 *L, const char *filename);
int luaL_loadbuffer_008BD170(lua_State_008BD170 *L, const char *buff, size_t sz, const char *name);
}

class cSCLua_008BD170
{
public:
	virtual ~cSCLua_008BD170();
	virtual unsigned V01_008BD170();   // slot 1
	virtual unsigned V02_008BD170();   // slot 2
	virtual cLuaHost_008BD170 * GetLua_008BD170();   // slot 3
	virtual void V04_008BD170();   // slot 4
	virtual void V05_008BD170();   // slot 5
	virtual void SetUserContext_008BD170(int v);   // slot 6
	virtual bool OnCreate_008BD170(cLuaHost_008BD170 *host, lua_State_008BD170 *state, int t);   // slot 7
	virtual bool OnDestroy_008BD170();   // slot 8
	virtual void Pause_008BD170(int n);   // slot 9
	virtual int V10_008BD170();   // slot 10
	virtual bool IsValid();   // slot 11
	virtual bool V12_008BD170();   // slot 12
	virtual int V13_008BD170();   // slot 13
	virtual int GetTop_008BD170();   // slot 14
	virtual void SetTop(int idx);   // slot 15
	virtual void PushValue_008BD170(int idx);   // slot 16
	virtual void Remove(int idx);   // slot 17
	virtual void Insert(int idx);   // slot 18
	virtual void Pop_008BD170(int n);   // slot 19
	virtual void Replace(int idx);   // slot 20
	virtual void Move_008BD170(lua_State_008BD170 *to, int n);   // slot 21
	virtual bool GrowStack_008BD170(int n);   // slot 22
	virtual int Type(int idx);   // slot 23
	virtual const char * TypeName_008BD170(int tp);   // slot 24
	virtual bool IsNumber_008BD170(int idx);   // slot 25
	virtual bool IsString_008BD170(int idx);   // slot 26
	virtual bool IsCFunction_008BD170(int idx);   // slot 27
	virtual bool IsFunction_008BD170(int idx);   // slot 28
	virtual bool IsTable_008BD170(int idx);   // slot 29
	virtual bool IsUserData_008BD170(int idx);   // slot 30
	virtual bool IsLightUserData_008BD170(int idx);   // slot 31
	virtual bool IsBoolean_008BD170(int idx);   // slot 32
	virtual bool IsNil_008BD170(int idx);   // slot 33
	virtual bool IsNone_008BD170(int idx);   // slot 34
	virtual bool IsNoneOrNil_008BD170(int idx);   // slot 35
	virtual bool Equal_008BD170(int a, int b);   // slot 36
	virtual bool RawEqual_008BD170(int a, int b);   // slot 37
	virtual bool LessThan_008BD170(int a, int b);   // slot 38
	virtual int ToUint32_008BD170(int idx);   // slot 39
	virtual int ToSint32_008BD170(int idx);   // slot 40
	virtual double ToNumber_008BD170(int idx);   // slot 41
	virtual bool ToBoolean_008BD170(int idx);   // slot 42
	virtual const char * ToString_008BD170(int idx);   // slot 43
	virtual size_t Strlen(int idx);   // slot 44
	virtual lua_CFunction ToCFunction_008BD170(int idx);   // slot 45
	virtual void * ToUserData_008BD170(int idx);   // slot 46
	virtual lua_State_008BD170 * ToThread_008BD170(int idx);   // slot 47
	virtual void PushNil_008BD170();   // slot 48
	virtual void PushNumber_008BD170(double n);   // slot 49
	virtual void PushLString_008BD170(const char *s, size_t len);   // slot 50
	virtual void PushString_008BD170(const char *s);   // slot 51
	virtual void PushCClosure_008BD170(lua_CFunction fn, int n);   // slot 52
	virtual void PushBoolean_008BD170(bool b);   // slot 53
	virtual void PushLightUserData_008BD170(void *p);   // slot 54
	virtual void * PushNewUserData_008BD170(size_t sz);   // slot 55
	virtual void PushNewTable_008BD170();   // slot 56
	virtual void GetTable_008BD170(int idx);   // slot 57
	virtual void RawGet_008BD170(int idx);   // slot 58
	virtual void RawGetI_008BD170(int idx, int n);   // slot 59
	virtual void GetFunctionEnvironment_008BD170(int idx);   // slot 60
	virtual int GetMetaTable_008BD170(int idx);   // slot 61
	virtual void GetRegistryTable_008BD170();   // slot 62
	virtual void GetGlobalTable_008BD170();   // slot 63
	virtual void SetTable_008BD170(int idx);   // slot 64
	virtual void RawSet_008BD170(int idx);   // slot 65
	virtual void RawSetI_008BD170(int idx, int n);   // slot 66
	virtual void SetFunctionEnvironment_008BD170(int idx);   // slot 67
	virtual void SetMetaTable_008BD170(int idx);   // slot 68
	virtual void Call(int nargs, int nresults);   // slot 69
	virtual int CallProtected_008BD170(int nargs, int nresults, int errfunc, bool reset);   // slot 70
	virtual int DoFile_008BD170(const char *name);   // slot 71
	virtual int DoString_008BD170(const char *str);   // slot 72
	virtual int DoBuffer_008BD170(const char *buf, size_t sz, const char *name);   // slot 73
	virtual int Load(void *reader, void *data, const char *name);   // slot 74
	virtual int LoadFile_008BD170(const char *name);   // slot 75
	virtual int LoadString_008BD170(const char *str);   // slot 76
	virtual int LoadBuffer_008BD170(const char *buf, size_t sz, const char *name);   // slot 77
	virtual void Error(const char *msg);   // slot 78
	virtual int Next_008BD170(int idx);   // slot 79
	virtual void Concat_008BD170(int n);   // slot 80
	virtual void Register_008BD170(lua_CFunction fn, const char *name);   // slot 81
	virtual int GetUpValueIndex_008BD170(int n);   // slot 82
	virtual int Ref_008BD170();   // slot 83
	virtual void GetRef_008BD170(int ref);   // slot 84
	virtual void Unref_008BD170(int ref);   // slot 85
	virtual void SetGlobal_008BD170(const char *name);   // slot 86
	virtual void GetGlobal_008BD170(const char *name);   // slot 87
	virtual int V88_008BD170(int a);   // slot 88
	virtual void V89_008BD170(int a, const char *b);   // slot 89
	virtual void V90_008BD170(int a, const char *b);   // slot 90
	virtual int V91_008BD170();   // slot 91
	virtual int V92_008BD170(int a);   // slot 92
	virtual void V93_008BD170(int a, int b);   // slot 93
	virtual int V94_008BD170(int a);   // slot 94
	virtual void V95_008BD170(int a, int b);   // slot 95
	virtual void V96_008BD170(int a);   // slot 96
	virtual bool V97_008BD170(unsigned iid, void **ppv);   // slot 97
	virtual void V98_008BD170();   // slot 98
	virtual void V99_008BD170();   // slot 99
	virtual void V100_008BD170();   // slot 100
	virtual void V101_008BD170();   // slot 101
	virtual void V102_008BD170();   // slot 102
	int tag;
	lua_State_008BD170 *L;
	cRZAutoRefCount<cLuaHost_008BD170> obj;
	int aux;
};

extern "C" {
const char *lua_pushfstring_008BD170(lua_State_008BD170 *L, const char *fmt, ...);
int lua_getstack_008BD170(lua_State_008BD170 *L, int level, void *ar);
int luaL_typerror_008BD170(lua_State_008BD170 *L, int narg, const char *tname);
int luaL_error_008BD170(lua_State_008BD170 *L, const char *fmt, ...);
lua_State_008BD170 *lua_newthread_008BD170(lua_State_008BD170 *L);
int lua_resume_008BD170(lua_State_008BD170 *L, int narg);
}

struct sLuaThread_008BD170
{
	lua_State_008BD170 *state;
	lua_State_008BD170 *parent;
	std::vector<lua_State_008BD170 *> children;
	unsigned flags;
	int cls_008BD170;
	sLuaThread_008BD170() {}
	sLuaThread_008BD170(lua_State_008BD170 *s, lua_State_008BD170 *p, unsigned f) : state(s), parent(p), flags(f), cls_008BD170(0) {}
	bool operator==(const sLuaThread_008BD170 &o) const { return state == o.state; }
};

class cLuaThreads_008BD170   // (name inferred) the coroutine registry of the main Lua state
{
public:
	cLuaThreads_008BD170();
	~cLuaThreads_008BD170();
	int Status_008BD170(int id);
	bool IsValid(int id);
	bool Init(cLuaHost_008BD170 *h, lua_State_008BD170 *L);
	bool Shutdown();
	bool Kill_008BD170(lua_State_008BD170 *killer, int id);
	int Resume(lua_State_008BD170 *L, int id, int nargs);
	int GetParentId_008BD170(int id);
	int GetClass_008BD170(int id);
	lua_State_008BD170 *GetState_008BD170(int id);
	std::hash_map<int, sLuaThread_008BD170> map;
	cRZAutoRefCount<cLuaHost_008BD170> host;
	int nextId;
};

class cLuaMainBase_008BD170
{
public:
	virtual void M0_008BD170();
	int x;
};

class cLuaMain_008BD170 : public cLuaMainBase_008BD170, public cSCLua_008BD170   // (name inferred)
{
public:
	int pad;
	cLuaThreads_008BD170 mgr;   // +0x20
};


inline cLuaThreads_008BD170 *LuaThreadsOf_008BD170(lua_State_008BD170 *L)
{
	lua_State_008BD170 *mt = L->l_G->mainthread;
	cSCLua_008BD170 **pp = (cSCLua_008BD170 **)mt - 1;
	cLuaMain_008BD170 *m = static_cast<cLuaMain_008BD170 *>(*pp);
	return &m->mgr;
}
#pragma code_seg(".text$008BD170")
int LuaThreadResume_008BD170(lua_State_008BD170 *L)
{
	cFPUGuard_008BD170 guard;
	int top = lua_gettop_008BD170(L);
	cLuaThreads_008BD170 *m = LuaThreadsOf_008BD170(L);
	bool ok = false;
	if (top > 0 && m)
	{
		int id = (int)lua_tonumber_008BD170(L, 1);
		if (m->Resume(L, id, top - 1) == 0)
			ok = true;
	}
	int n;
	if (!ok)
	{
	lua_pushboolean_008BD170(L, 0);
	lua_insert_008BD170(L, -2);
	n = 2;
	}
	else
	{
	lua_pushboolean_008BD170(L, 1);
	n = lua_gettop_008BD170(L) - 1;
	lua_insert_008BD170(L, -n);
	}
	return n;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
