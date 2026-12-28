// Three groups of small forwarders (the file name is historical).
// 1. The forwarding methods of the game's Lua host object: it derives from the framework's Lua thread
// (cSCLua here, +8) and Lua (cLuaAux, +0x1C) classes and overrides their methods for its own
// interface cISCLua (+0x40) with plain calls of the base versions. Names inferred.
// 2. AddRef and Release of the Direct3D 7 driver and a forwarder of its vertex buffer manager.
// 3. The adjustor thunks of the secondary vtables, still written out in assembly: the compiler makes
//    them only where the vtables are made, in the source of the constructor (SCLua.cpp and
//    DX7DevState2.cpp).
#include <stddef.h>
#include "gzcom.h"
#include "cRZRefCount.h"
#include "cRZUnknown.h"

struct lua_State;
typedef int (*lua_CFunction)(lua_State *L);
class cLuaHost;

// +8: the Lua state wrapper (src/game/cGZLua5Thread/SCLuaWrapper.cpp)
class cSCLua
{
public:
	virtual ~cSCLua();
	virtual unsigned V01();   // slot 1
	virtual unsigned V02();   // slot 2
	virtual cLuaHost * GetHost();   // slot 3
	virtual void V04();   // slot 4
	virtual void V05();   // slot 5
	virtual void SetAux(int v);   // slot 6
	virtual bool Attach(cLuaHost *host, lua_State *state, int t);   // slot 7
	virtual bool Detach();   // slot 8
	virtual void Yield(int n);   // slot 9
	virtual void V10();   // slot 10
	virtual bool IsAttached();   // slot 11
	virtual bool V12();   // slot 12
	virtual int V13();   // slot 13
	virtual int GetTop();   // slot 14
	virtual void SetTop(int idx);   // slot 15
	virtual void PushValue(int idx);   // slot 16
	virtual void Remove(int idx);   // slot 17
	virtual void Insert(int idx);   // slot 18
	virtual void Pop(int n);   // slot 19
	virtual void Replace(int idx);   // slot 20
	virtual void XMove(lua_State *to, int n);   // slot 21
	virtual bool CheckStack(int n);   // slot 22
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
	virtual int ToSint32(int idx);   // slot 39
	virtual int ToUint32(int idx);   // slot 40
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
	virtual void NewTable();   // slot 56
	virtual void GetTable(int idx);   // slot 57
	virtual void RawGet(int idx);   // slot 58
	virtual void RawGetI(int idx, int n);   // slot 59
	virtual void GetFenv(int idx);   // slot 60
	virtual int GetMetatable(int idx);   // slot 61
	virtual void PushRegistry();   // slot 62
	virtual void PushGlobals();   // slot 63
	virtual void SetTable(int idx);   // slot 64
	virtual void RawSet(int idx);   // slot 65
	virtual void RawSetI(int idx, int n);   // slot 66
	virtual void SetFenv(int idx);   // slot 67
	virtual void SetMetatable(int idx);   // slot 68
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
	virtual int UpvalueIndex(int n);   // slot 82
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
	virtual bool V97(unsigned iid, void **ppv);   // slot 97
	virtual void V98();   // slot 98
	virtual void V99();   // slot 99
	virtual void V100();   // slot 100
	virtual void V101();   // slot 101
	virtual void V102();   // slot 102
	int tag;              // +4
	lua_State *L;         // +8
	cLuaHost *host;       // +0xC (reference counted)
	int aux;              // +0x10
};

// +0x1C: the garbage collector interface (src/game/cLuaAux/SCLuaAux.cpp)
class cLuaAux
{
public:
	virtual int GetGCCount();
	virtual int GetGCThreshold();
	virtual void SetGCThreshold(int n);
	char pad_0x4[0x20];
};

// +0x40: the game's own Lua interface (vtable 0x00AC4148)
class cISCLua : public cIGZUnknown
{
public:
	virtual bool Open(int n) = 0;   // slot 3
	virtual bool Close() = 0;   // slot 4
	virtual void *AsSub() = 0;   // slot 5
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
	virtual int ToSint32(int idx) = 0;   // slot 21
	virtual int ToUint32(int idx) = 0;   // slot 22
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
	virtual void PushGlobalTable() = 0;   // slot 41
	virtual void V89(int a, const char *b) = 0;   // slot 42
	virtual void GetRef(int ref) = 0;   // slot 43
	virtual void PushNewTable() = 0;   // slot 44
	virtual void SetGlobal(const char *name) = 0;   // slot 45
	virtual void SetTable(int idx) = 0;   // slot 46
	virtual void RawSet(int idx) = 0;   // slot 47
	virtual void RawSetI(int idx, int n) = 0;   // slot 48
	virtual void V90(int a, const char *b) = 0;   // slot 49
	virtual void vfn_0xC8() = 0;   // slot 50
	virtual void vfn_0xCC() = 0;   // slot 51
	virtual void CallFunction(int nargs, int nresults) = 0;   // slot 52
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

class cSC4LuaHost : public cRZUnknown, public cSCLua, public cLuaAux, public cISCLua
{
public:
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
	virtual int ToSint32(int idx);
	virtual double ToNumber(int idx);
	virtual const char *ToString(int idx);
	virtual size_t Strlen(int idx);
	virtual lua_CFunction ToCFunction(int idx);
	virtual void *ToUserData(int idx);
	virtual int V96(int a);
	virtual bool ToBoolean(int idx);
	virtual void PushNil();
	virtual void PushLString(const char *s, size_t len);
	virtual void PushString(const char *s);
	virtual void PushCClosure(lua_CFunction fn, int n);
	virtual void V95(int a, int b);
	virtual void PushBoolean(bool b);
	virtual void GetGlobal(const char *name);
	virtual void GetTable(int idx);
	virtual void RawGet(int idx);
	virtual void RawGetI(int idx, int n);
	virtual void PushGlobalTable();
	virtual void V89(int a, const char *b);
	virtual void GetRef(int ref);
	virtual void PushNewTable();
	virtual void SetGlobal(const char *name);
	virtual void SetTable(int idx);
	virtual void RawSet(int idx);
	virtual void RawSetI(int idx, int n);
	virtual void V90(int a, const char *b);
	virtual void CallFunction(int nargs, int nresults);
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
};

#pragma code_seg(".text$008801C0")
int cSC4LuaHost::GetTop()
{
	return cSCLua::GetTop();
}

#pragma code_seg(".text$008801D0")
void cSC4LuaHost::SetTop(int idx)
{
	cSCLua::SetTop(idx);
}

#pragma code_seg(".text$008801E0")
void cSC4LuaHost::PushValue(int idx)
{
	cSCLua::PushValue(idx);
}

#pragma code_seg(".text$008801F0")
void cSC4LuaHost::Remove(int idx)
{
	cSCLua::Remove(idx);
}

#pragma code_seg(".text$00880200")
void cSC4LuaHost::Insert(int idx)
{
	cSCLua::Insert(idx);
}

#pragma code_seg(".text$00880210")
void cSC4LuaHost::Pop(int n)
{
	cSCLua::Pop(n);
}

#pragma code_seg(".text$00880220")
int cSC4LuaHost::Type(int idx)
{
	return cSCLua::Type(idx);
}

#pragma code_seg(".text$00880230")
const char *cSC4LuaHost::TypeName(int tp)
{
	return cSCLua::TypeName(tp);
}

#pragma code_seg(".text$00880240")
bool cSC4LuaHost::IsNumber(int idx)
{
	return cSCLua::IsNumber(idx);
}

#pragma code_seg(".text$00880250")
bool cSC4LuaHost::IsBoolean(int idx)
{
	return cSCLua::IsBoolean(idx);
}

#pragma code_seg(".text$00880260")
bool cSC4LuaHost::IsString(int idx)
{
	return cSCLua::IsString(idx);
}

#pragma code_seg(".text$00880270")
bool cSC4LuaHost::IsCFunction(int idx)
{
	return cSCLua::IsCFunction(idx);
}

#pragma code_seg(".text$00880280")
int cSC4LuaHost::V88(int a)
{
	return cSCLua::V88(a);
}

#pragma code_seg(".text$00880290")
bool cSC4LuaHost::Equal(int a, int b)
{
	return cSCLua::Equal(a, b);
}

#pragma code_seg(".text$008802A0")
bool cSC4LuaHost::LessThan(int a, int b)
{
	return cSCLua::LessThan(a, b);
}

#pragma code_seg(".text$008802B0")
int cSC4LuaHost::ToSint32(int idx)
{
	return cSCLua::ToSint32(idx);
}

#pragma code_seg(".text$008802C0")
double cSC4LuaHost::ToNumber(int idx)
{
	return cSCLua::ToNumber(idx);
}

#pragma code_seg(".text$008802D0")
const char *cSC4LuaHost::ToString(int idx)
{
	return cSCLua::ToString(idx);
}

#pragma code_seg(".text$008802E0")
size_t cSC4LuaHost::Strlen(int idx)
{
	return cSCLua::Strlen(idx);
}

#pragma code_seg(".text$008802F0")
lua_CFunction cSC4LuaHost::ToCFunction(int idx)
{
	return cSCLua::ToCFunction(idx);
}

#pragma code_seg(".text$00880300")
void *cSC4LuaHost::ToUserData(int idx)
{
	return cSCLua::ToUserData(idx);
}

#pragma code_seg(".text$00880310")
int cSC4LuaHost::V96(int a)
{
	return cSCLua::V96(a);
}

#pragma code_seg(".text$00880320")
bool cSC4LuaHost::ToBoolean(int idx)
{
	return cSCLua::ToBoolean(idx);
}

#pragma code_seg(".text$00880330")
void cSC4LuaHost::PushNil()
{
	cSCLua::PushNil();
}

#pragma code_seg(".text$00880360")
void cSC4LuaHost::PushLString(const char *s, size_t len)
{
	cSCLua::PushLString(s, len);
}

#pragma code_seg(".text$00880370")
void cSC4LuaHost::PushString(const char *s)
{
	cSCLua::PushString(s);
}

#pragma code_seg(".text$00880380")
void cSC4LuaHost::PushCClosure(lua_CFunction fn, int n)
{
	cSCLua::PushCClosure(fn, n);
}

#pragma code_seg(".text$00880390")
void cSC4LuaHost::V95(int a, int b)
{
	cSCLua::V95(a, b);
}

#pragma code_seg(".text$008803A0")
void cSC4LuaHost::PushBoolean(bool b)
{
	cSCLua::PushBoolean(b);
}

#pragma code_seg(".text$008803B0")
void cSC4LuaHost::GetGlobal(const char *name)
{
	cSCLua::GetGlobal(name);
}

#pragma code_seg(".text$008803C0")
void cSC4LuaHost::GetTable(int idx)
{
	cSCLua::GetTable(idx);
}

#pragma code_seg(".text$008803D0")
void cSC4LuaHost::RawGet(int idx)
{
	cSCLua::RawGet(idx);
}

#pragma code_seg(".text$008803E0")
void cSC4LuaHost::RawGetI(int idx, int n)
{
	cSCLua::RawGetI(idx, n);
}

#pragma code_seg(".text$008803F0")
void cSC4LuaHost::PushGlobalTable()
{
	cSCLua::PushGlobals();
}

#pragma code_seg(".text$00880400")
void cSC4LuaHost::V89(int a, const char *b)
{
	cSCLua::V89(a, b);
}

#pragma code_seg(".text$00880410")
void cSC4LuaHost::GetRef(int ref)
{
	cSCLua::GetRef(ref);
}

#pragma code_seg(".text$00880420")
void cSC4LuaHost::PushNewTable()
{
	cSCLua::NewTable();
}

#pragma code_seg(".text$00880430")
void cSC4LuaHost::SetGlobal(const char *name)
{
	cSCLua::SetGlobal(name);
}

#pragma code_seg(".text$00880440")
void cSC4LuaHost::SetTable(int idx)
{
	cSCLua::SetTable(idx);
}

#pragma code_seg(".text$00880450")
void cSC4LuaHost::RawSet(int idx)
{
	cSCLua::RawSet(idx);
}

#pragma code_seg(".text$00880460")
void cSC4LuaHost::RawSetI(int idx, int n)
{
	cSCLua::RawSetI(idx, n);
}

#pragma code_seg(".text$00880470")
void cSC4LuaHost::V90(int a, const char *b)
{
	cSCLua::V90(a, b);
}

#pragma code_seg(".text$008804B0")
void cSC4LuaHost::CallFunction(int nargs, int nresults)
{
	cSCLua::Call(nargs, nresults);
}

#pragma code_seg(".text$008804C0")
int cSC4LuaHost::DoFile(const char *name)
{
	return cSCLua::DoFile(name);
}

#pragma code_seg(".text$008804D0")
int cSC4LuaHost::DoString(const char *str)
{
	return cSCLua::DoString(str);
}

#pragma code_seg(".text$008804E0")
int cSC4LuaHost::DoBuffer(const char *buf, size_t sz, const char *name)
{
	return cSCLua::DoBuffer(buf, sz, name);
}

#pragma code_seg(".text$008804F0")
int cSC4LuaHost::GetGCCount()
{
	return cLuaAux::GetGCCount();
}

#pragma code_seg(".text$00880500")
int cSC4LuaHost::GetGCThreshold()
{
	return cLuaAux::GetGCThreshold();
}

#pragma code_seg(".text$00880510")
void cSC4LuaHost::SetGCThreshold(int n)
{
	cLuaAux::SetGCThreshold(n);
}

#pragma code_seg(".text$00880520")
int cSC4LuaHost::V91()
{
	return cSCLua::V91();
}

#pragma code_seg(".text$00880530")
int cSC4LuaHost::V93(int a, int b)
{
	return cSCLua::V93(a, b);
}

#pragma code_seg(".text$00880540")
void cSC4LuaHost::V92(int a)
{
	cSCLua::V92(a);
}

#pragma code_seg(".text$00880550")
void cSC4LuaHost::Unref(int ref)
{
	cSCLua::Unref(ref);
}

#pragma code_seg(".text$00880560")
int cSC4LuaHost::Next(int idx)
{
	return cSCLua::Next(idx);
}

#pragma code_seg(".text$00880620")
void cSC4LuaHost::Error(const char *msg)
{
	cSCLua::Error(msg);
}

#pragma code_seg(".text$00880630")
void cSC4LuaHost::Concat(int n)
{
	cSCLua::Concat(n);
}

#pragma code_seg(".text$00880640")
void *cSC4LuaHost::PushNewUserData(size_t sz)
{
	return cSCLua::NewUserData(sz);
}

#pragma code_seg(".text$00880650")
void cSC4LuaHost::Register(lua_CFunction fn, const char *name)
{
	cSCLua::Register(fn, name);
}

#pragma code_seg(".text$00880660")
void cSC4LuaHost::V69(int a, int b)
{
	cSCLua::V95(a, b);
}

#pragma code_seg(".text$00880670")
int cSC4LuaHost::V94(int a)
{
	return cSCLua::V94(a);
}

#pragma code_seg(".text$00880680")
bool cSC4LuaHost::IsFunction(int idx)
{
	return cSCLua::IsFunction(idx);
}

#pragma code_seg(".text$00880690")
bool cSC4LuaHost::IsTable(int idx)
{
	return cSCLua::IsTable(idx);
}

#pragma code_seg(".text$008806A0")
bool cSC4LuaHost::IsUserData(int idx)
{
	return cSCLua::IsUserData(idx);
}

#pragma code_seg(".text$008806B0")
bool cSC4LuaHost::IsNil(int idx)
{
	return cSCLua::IsNil(idx);
}

namespace nSGLDX7
{
// the driver's interfaces (complete in GLDriver.h, which needs windows.h)
class cIGZGBufferRegionExtension : public cIGZUnknown {};
class cIGZGSnapshotExtension : public cIGZUnknown {};
class cIGZGLightingExtension : public cIGZUnknown {};
class cIGZGDriver : public cIGZUnknown {};

// the driver: the reference count is its last base, at +0x10
class cGDriver : public cIGZGBufferRegionExtension, public cIGZGSnapshotExtension,
	public cIGZGLightingExtension, public cIGZGDriver, public cRZRefCount
{
public:
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cDevState
{
public:
	long QueueVersionA(uint32_t format, uint32_t prim, int srcStride, uint32_t first, uint32_t count, const void *data, uint32_t idxCount, uint16_t *idx);
	long Queue(uint32_t format, uint32_t prim, int srcStride, uint32_t first, uint32_t count, const void *data, uint32_t idxCount, uint16_t *idx);   // 0x00889E00
};

#pragma code_seg(".text$00881E60")
uint32_t cGDriver::AddRef()
{
	return cRZRefCount::AddRef();
}

#pragma code_seg(".text$00881E70")
uint32_t cGDriver::Release()
{
	return cRZRefCount::Release();
}

#pragma code_seg(".text$0088A230")
long cDevState::QueueVersionA(uint32_t format, uint32_t prim, int srcStride, uint32_t first, uint32_t count, const void *data, uint32_t idxCount, uint16_t *idx)
{
	return Queue(format, prim, srcStride, first, count, data, idxCount, idx);
}
}   // namespace nSGLDX7

// the targets of the adjustor thunks
void LuaTarget00424B60();
void LuaTarget00424B70();
void LuaTarget008801C0();
void LuaTarget008801D0();
void LuaTarget008801E0();
void LuaTarget008801F0();
void LuaTarget00880200();
void LuaTarget00880210();
void LuaTarget00880220();
void LuaTarget00880230();
void LuaTarget00880240();
void LuaTarget00880250();
void LuaTarget00880260();
void LuaTarget00880270();
void LuaTarget00880280();
void LuaTarget00880290();
void LuaTarget008802A0();
void LuaTarget008802B0();
void LuaTarget008802C0();
void LuaTarget008802D0();
void LuaTarget008802E0();
void LuaTarget008802F0();
void LuaTarget00880300();
void LuaTarget00880310();
void LuaTarget00880320();
void LuaTarget00880330();
void LuaTarget00880340();
void LuaTarget00880360();
void LuaTarget00880370();
void LuaTarget00880380();
void LuaTarget00880390();
void LuaTarget008803A0();
void LuaTarget008803B0();
void LuaTarget008803C0();
void LuaTarget008803D0();
void LuaTarget008803E0();
void LuaTarget00880400();
void LuaTarget00880410();
void LuaTarget00880430();
void LuaTarget00880440();
void LuaTarget00880450();
void LuaTarget00880460();
void LuaTarget00880470();
void LuaTarget008804C0();
void LuaTarget008804D0();
void LuaTarget008804E0();
void LuaTarget008804F0();
void LuaTarget00880500();
void LuaTarget00880510();
void LuaTarget00880520();
void LuaTarget00880530();
void LuaTarget00880540();
void LuaTarget00880550();
void LuaTarget00880560();
void LuaTarget00880620();
void LuaTarget00880630();
void LuaTarget00880650();
void LuaTarget00880670();
void LuaTarget00880680();
void LuaTarget00880690();
void LuaTarget008806A0();
void LuaTarget008806B0();
void LuaTarget008806C0();
void LuaTarget00880860();
void LuaTarget00880950();
void LuaTarget0088A140();

#pragma code_seg(".text$00880A60")
__declspec(naked) void LuaThunk00880A60()
{
	__asm sub ecx, 8
	__asm jmp LuaTarget008806C0
}

#pragma code_seg(".text$00880A70")
__declspec(naked) void LuaThunk00880A70()
{
	__asm sub ecx, 0x1c
	__asm jmp LuaTarget008806C0
}

#pragma code_seg(".text$00880A80")
__declspec(naked) void LuaThunk00880A80()
{
	__asm sub ecx, 0x1c
	__asm jmp LuaTarget00424B60
}

#pragma code_seg(".text$00880A90")
__declspec(naked) void LuaThunk00880A90()
{
	__asm sub ecx, 0x1c
	__asm jmp LuaTarget00424B70
}

#pragma code_seg(".text$00880AA0")
__declspec(naked) void LuaThunk00880AA0()
{
	__asm sub ecx, 0x40
	__asm jmp LuaTarget008806C0
}

#pragma code_seg(".text$00880AB0")
__declspec(naked) void LuaThunk00880AB0()
{
	__asm sub ecx, 0x40
	__asm jmp LuaTarget00424B60
}

#pragma code_seg(".text$00880AC0")
__declspec(naked) void LuaThunk00880AC0()
{
	__asm sub ecx, 0x40
	__asm jmp LuaTarget00424B70
}

#pragma code_seg(".text$00880AD0")
__declspec(naked) void LuaThunk00880AD0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008801C0
}

#pragma code_seg(".text$00880AE0")
__declspec(naked) void LuaThunk00880AE0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008801D0
}

#pragma code_seg(".text$00880AF0")
__declspec(naked) void LuaThunk00880AF0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008801E0
}

#pragma code_seg(".text$00880B00")
__declspec(naked) void LuaThunk00880B00()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008801F0
}

#pragma code_seg(".text$00880B10")
__declspec(naked) void LuaThunk00880B10()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880200
}

#pragma code_seg(".text$00880B20")
__declspec(naked) void LuaThunk00880B20()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880210
}

#pragma code_seg(".text$00880B30")
__declspec(naked) void LuaThunk00880B30()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880220
}

#pragma code_seg(".text$00880B40")
__declspec(naked) void LuaThunk00880B40()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880230
}

#pragma code_seg(".text$00880B50")
__declspec(naked) void LuaThunk00880B50()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880240
}

#pragma code_seg(".text$00880B60")
__declspec(naked) void LuaThunk00880B60()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880260
}

#pragma code_seg(".text$00880B70")
__declspec(naked) void LuaThunk00880B70()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880270
}

#pragma code_seg(".text$00880B80")
__declspec(naked) void LuaThunk00880B80()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880280
}

#pragma code_seg(".text$00880B90")
__declspec(naked) void LuaThunk00880B90()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880250
}

#pragma code_seg(".text$00880BA0")
__declspec(naked) void LuaThunk00880BA0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880290
}

#pragma code_seg(".text$00880BB0")
__declspec(naked) void LuaThunk00880BB0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008802A0
}

#pragma code_seg(".text$00880BC0")
__declspec(naked) void LuaThunk00880BC0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008802B0
}

#pragma code_seg(".text$00880BD0")
__declspec(naked) void LuaThunk00880BD0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008802C0
}

#pragma code_seg(".text$00880BE0")
__declspec(naked) void LuaThunk00880BE0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008802D0
}

#pragma code_seg(".text$00880BF0")
__declspec(naked) void LuaThunk00880BF0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008802E0
}

#pragma code_seg(".text$00880C00")
__declspec(naked) void LuaThunk00880C00()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008802F0
}

#pragma code_seg(".text$00880C10")
__declspec(naked) void LuaThunk00880C10()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880300
}

#pragma code_seg(".text$00880C20")
__declspec(naked) void LuaThunk00880C20()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880310
}

#pragma code_seg(".text$00880C30")
__declspec(naked) void LuaThunk00880C30()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880320
}

#pragma code_seg(".text$00880C40")
__declspec(naked) void LuaThunk00880C40()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880330
}

#pragma code_seg(".text$00880C50")
__declspec(naked) void LuaThunk00880C50()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880340
}

#pragma code_seg(".text$00880C60")
__declspec(naked) void LuaThunk00880C60()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880360
}

#pragma code_seg(".text$00880C70")
__declspec(naked) void LuaThunk00880C70()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880370
}

#pragma code_seg(".text$00880C80")
__declspec(naked) void LuaThunk00880C80()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880380
}

#pragma code_seg(".text$00880C90")
__declspec(naked) void LuaThunk00880C90()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880390
}

#pragma code_seg(".text$00880CA0")
__declspec(naked) void LuaThunk00880CA0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008803A0
}

#pragma code_seg(".text$00880CB0")
__declspec(naked) void LuaThunk00880CB0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008803B0
}

#pragma code_seg(".text$00880CC0")
__declspec(naked) void LuaThunk00880CC0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008803C0
}

#pragma code_seg(".text$00880CD0")
__declspec(naked) void LuaThunk00880CD0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008803D0
}

#pragma code_seg(".text$00880CE0")
__declspec(naked) void LuaThunk00880CE0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008803E0
}

#pragma code_seg(".text$00880CF0")
__declspec(naked) void LuaThunk00880CF0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880400
}

#pragma code_seg(".text$00880D00")
__declspec(naked) void LuaThunk00880D00()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880410
}

#pragma code_seg(".text$00880D10")
__declspec(naked) void LuaThunk00880D10()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880430
}

#pragma code_seg(".text$00880D20")
__declspec(naked) void LuaThunk00880D20()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880440
}

#pragma code_seg(".text$00880D30")
__declspec(naked) void LuaThunk00880D30()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880450
}

#pragma code_seg(".text$00880D40")
__declspec(naked) void LuaThunk00880D40()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880460
}

#pragma code_seg(".text$00880D50")
__declspec(naked) void LuaThunk00880D50()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880470
}

#pragma code_seg(".text$00880D60")
__declspec(naked) void LuaThunk00880D60()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008804C0
}

#pragma code_seg(".text$00880D70")
__declspec(naked) void LuaThunk00880D70()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008804D0
}

#pragma code_seg(".text$00880D80")
__declspec(naked) void LuaThunk00880D80()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008804E0
}

#pragma code_seg(".text$00880D90")
__declspec(naked) void LuaThunk00880D90()
{
	__asm sub ecx, 0x24
	__asm jmp LuaTarget008804F0
}

#pragma code_seg(".text$00880DA0")
__declspec(naked) void LuaThunk00880DA0()
{
	__asm sub ecx, 0x24
	__asm jmp LuaTarget00880500
}

#pragma code_seg(".text$00880DB0")
__declspec(naked) void LuaThunk00880DB0()
{
	__asm sub ecx, 0x24
	__asm jmp LuaTarget00880510
}

#pragma code_seg(".text$00880DC0")
__declspec(naked) void LuaThunk00880DC0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880520
}

#pragma code_seg(".text$00880DD0")
__declspec(naked) void LuaThunk00880DD0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880530
}

#pragma code_seg(".text$00880DE0")
__declspec(naked) void LuaThunk00880DE0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880540
}

#pragma code_seg(".text$00880DF0")
__declspec(naked) void LuaThunk00880DF0()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880550
}

#pragma code_seg(".text$00880E00")
__declspec(naked) void LuaThunk00880E00()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880560
}

#pragma code_seg(".text$00880E10")
__declspec(naked) void LuaThunk00880E10()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880620
}

#pragma code_seg(".text$00880E20")
__declspec(naked) void LuaThunk00880E20()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880630
}

#pragma code_seg(".text$00880E30")
__declspec(naked) void LuaThunk00880E30()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880650
}

#pragma code_seg(".text$00880E40")
__declspec(naked) void LuaThunk00880E40()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880670
}

#pragma code_seg(".text$00880E50")
__declspec(naked) void LuaThunk00880E50()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880680
}

#pragma code_seg(".text$00880E60")
__declspec(naked) void LuaThunk00880E60()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget00880690
}

#pragma code_seg(".text$00880E70")
__declspec(naked) void LuaThunk00880E70()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008806A0
}

#pragma code_seg(".text$00880E80")
__declspec(naked) void LuaThunk00880E80()
{
	__asm sub ecx, 0x38
	__asm jmp LuaTarget008806B0
}

#pragma code_seg(".text$00880E90")
__declspec(naked) void LuaThunk00880E90()
{
	__asm sub ecx, 0x44
	__asm jmp LuaTarget008806C0
}

#pragma code_seg(".text$00880EA0")
__declspec(naked) void LuaThunk00880EA0()
{
	__asm sub ecx, 0x44
	__asm jmp LuaTarget00424B60
}

#pragma code_seg(".text$00880EB0")
__declspec(naked) void LuaThunk00880EB0()
{
	__asm sub ecx, 0x44
	__asm jmp LuaTarget00424B70
}

#pragma code_seg(".text$00880EC0")
__declspec(naked) void LuaThunk00880EC0()
{
	__asm sub ecx, 0x24
	__asm jmp LuaTarget00880860
}

#pragma code_seg(".text$00880ED0")
__declspec(naked) void LuaThunk00880ED0()
{
	__asm sub ecx, 0x24
	__asm jmp LuaTarget00880950
}

#pragma code_seg(".text$00889DD0")
__declspec(naked) void LuaThunk00889DD0()
{
	__asm sub ecx, 4
	__asm jmp LuaTarget0088A140
}

#pragma code_seg()
