// cSCLua_00881650::OnGameDataRegistryNotification: keeps the Lua side in step with the game data
// registry. An added entry (3) goes into its parent's Lua table under its name: an object as
// a new table, any other entry as a C closure that calls the method or reads and writes the
// property; for the root the new table is the global `sc4game`. A removed entry (2) is set
// to nil in its parent's table, and the tables of it and of every object below it are dropped
// from the Lua registry. A reset (1), or removing the root, clears the global, drops every
// object's table and forces a garbage collection. An object's table is kept in the Lua registry under the entry itself.
// (Names of the interface methods are inferred.)
struct lua_State_00881650;
typedef int (__cdecl *lua_CFunction)(lua_State_00881650 *);

enum { kLuaTypeTable = 5, kLuaGlobalsIndex = -10001, kLuaRegistryIndex = -10000 };

class cIGZLua5Thread_00881650   // TODO(layout): only the slots used here are named
{
public:
	virtual void vfn_0x0_00881650(); virtual void vfn_0x4_00881650(); virtual void vfn_0x8_00881650(); virtual void vfn_0xc_00881650();
	virtual void vfn_0x10_00881650(); virtual void vfn_0x14_00881650(); virtual void vfn_0x18_00881650(); virtual void vfn_0x1c_00881650();
	virtual void vfn_0x20_00881650(); virtual void vfn_0x24_00881650(); virtual void vfn_0x28_00881650(); virtual void vfn_0x2c_00881650();
	virtual void vfn_0x30_00881650(); virtual void vfn_0x34_00881650();
	virtual int GetTop_00881650();   // +0x38
	virtual void SetTop(int index);   // +0x3c
	virtual void PushValue_00881650(int index);   // +0x40
	virtual void vfn_0x44_00881650(); virtual void vfn_0x48_00881650();
	virtual void Pop_00881650(int count);   // +0x4c
	virtual void vfn_0x50_00881650();
	virtual void Move_00881650(lua_State_00881650 *to, int count);   // +0x54
	virtual void vfn_0x58_00881650();
	virtual int Type(int index);   // +0x5c
	virtual void vfn_0x60_00881650(); virtual void vfn_0x64_00881650(); virtual void vfn_0x68_00881650(); virtual void vfn_0x6c_00881650();
	virtual void vfn_0x70_00881650(); virtual void vfn_0x74_00881650(); virtual void vfn_0x78_00881650(); virtual void vfn_0x7c_00881650();
	virtual void vfn_0x80_00881650(); virtual void vfn_0x84_00881650(); virtual void vfn_0x88_00881650(); virtual void vfn_0x8c_00881650();
	virtual void vfn_0x90_00881650(); virtual void vfn_0x94_00881650(); virtual void vfn_0x98_00881650(); virtual void vfn_0x9c_00881650();
	virtual void vfn_0xa0_00881650();
	virtual double ToNumber_00881650(int index);   // +0xa4
	virtual bool ToBoolean_00881650(int index);   // +0xa8
	virtual const char *ToString_00881650(int index);   // +0xac
	virtual void vfn_0xb0_00881650(); virtual void vfn_0xb4_00881650();
	virtual void *ToUserData_00881650(int index);   // +0xb8
	virtual void vfn_0xbc_00881650();
	virtual void PushNil_00881650();   // +0xc0
	virtual void PushNumber_00881650(double value);   // +0xc4
	virtual void vfn_0xc8_00881650();
	virtual void PushString_00881650(const char *text);   // +0xcc
	virtual void PushCClosure_00881650(lua_CFunction function, int upvalueCount);   // +0xd0
	virtual void PushBoolean_00881650(bool value);   // +0xd4
	virtual void PushLightUserData_00881650(void *data);   // +0xd8
	virtual void vfn_0xdc_00881650();
	virtual void PushNewTable_00881650();   // +0xe0
	virtual void GetTable_00881650(int index);   // +0xe4
	virtual void RawGet_00881650(int index);   // +0xe8
	virtual void vfn_0xec_00881650(); virtual void vfn_0xf0_00881650(); virtual void vfn_0xf4_00881650(); virtual void vfn_0xf8_00881650();
	virtual void vfn_0xfc_00881650(); virtual void vfn_0x100_00881650();
	virtual void RawSet_00881650(int index);   // +0x104
	virtual void vfn_0x108_00881650(); virtual void vfn_0x10c_00881650(); virtual void vfn_0x110_00881650(); virtual void vfn_0x114_00881650();
	virtual void vfn_0x118_00881650(); virtual void vfn_0x11c_00881650(); virtual void vfn_0x120_00881650(); virtual void vfn_0x124_00881650();
	virtual void vfn_0x128_00881650(); virtual void vfn_0x12c_00881650(); virtual void vfn_0x130_00881650(); virtual void vfn_0x134_00881650();
	virtual void vfn_0x138_00881650(); virtual void vfn_0x13c_00881650(); virtual void vfn_0x140_00881650(); virtual void vfn_0x144_00881650();
	virtual int GetUpValueIndex_00881650(int n);   // +0x148
};
class cIGZString   // only ToChar is used here
{
public:
	virtual void vfn_0x0_00881650(); virtual void vfn_0x4_00881650(); virtual void vfn_0x8_00881650(); virtual void vfn_0xc_00881650();
	virtual void vfn_0x10_00881650();
	virtual const char *ToChar() const;   // +0x14
};
class cISC4GameDataRegistry_00881650;
class cISCLua_00881650;
struct sRegistryCallbackContext_00881650
{
	cISCLua_00881650 *lua;
	cISC4GameDataRegistry_00881650 *registry;
};
typedef bool (*RegistryCallback)(int id, sRegistryCallbackContext_00881650 *context);
enum { kEntryIsMethod = 1 };   // entry flag

class cISCLua_00881650   // the interface at +0x1C of cSCLua_00881650
{
public:
	virtual void vfn_0x0_00881650(); virtual void vfn_0x4_00881650(); virtual void vfn_0x8_00881650();
	virtual cIGZLua5Thread_00881650 *GetThread_00881650();   // +0xc
	virtual void vfn_0x10_00881650(); virtual void vfn_0x14_00881650(); virtual void vfn_0x18_00881650(); virtual void vfn_0x1c_00881650();
	virtual void vfn_0x20_00881650(); virtual void vfn_0x24_00881650(); virtual void vfn_0x28_00881650(); virtual void vfn_0x2c_00881650();
	virtual void SetGCThreshold_00881650(int kilobytes);   // +0x30
};
class cISC4GameDataRegistry_00881650
{
public:
	virtual void vfn_0x0_00881650(); virtual void vfn_0x4_00881650(); virtual void vfn_0x8_00881650(); virtual void vfn_0xc_00881650();
	virtual void vfn_0x10_00881650(); virtual void vfn_0x14_00881650(); virtual void vfn_0x18_00881650(); virtual void vfn_0x1c_00881650();
	virtual void vfn_0x20_00881650(); virtual void vfn_0x24_00881650(); virtual void vfn_0x28_00881650(); virtual void vfn_0x2c_00881650();
	virtual void vfn_0x30_00881650();
	virtual bool IsNodeEntry(int id);   // +0x34
	virtual const cIGZString *GetName(int id);   // +0x38
	virtual void vfn_0x3c_00881650(); virtual void vfn_0x40_00881650(); virtual void vfn_0x44_00881650(); virtual void vfn_0x48_00881650();
	virtual bool HasFlags(int id, int flags);   // +0x4c
	virtual void *GetParent(int id);   // +0x50
	virtual int GetRootID();   // +0x54
	virtual void ForEach(int id, RegistryCallback callback, sRegistryCallbackContext_00881650 *context);   // +0x58, the entry itself and everything below it
};
class cISC4GameDataRegistryNotification_00881650
{
public:
	enum eNotificationType_00881650 { kReset = 1, kEntryRemoved = 2, kEntryAdded = 3 };
	virtual void vfn_0x0_00881650(); virtual void vfn_0x4_00881650(); virtual void vfn_0x8_00881650();
	virtual void OnGameDataRegistryNotification(cISC4GameDataRegistry_00881650 *registry, eNotificationType_00881650 type, int id);
};

class cSCLuaBase0_00881650 { public: virtual void vfn_0x0_00881650(); int refCount; };
class cSCLuaThread_00881650 : public cIGZLua5Thread_00881650 { char pad_0x4[0x10]; };                 // +0x08
class cSCLuaMain_00881650 : public cISCLua_00881650 { char pad_0x4[0x20]; };              // +0x1c
class cISCLuaIface40_00881650 { public: virtual void vfn_0x0_00881650(); };                           // +0x40

class cSCLua_00881650 : public cSCLuaBase0_00881650, public cSCLuaThread_00881650, public cSCLuaMain_00881650,
	public cISCLuaIface40_00881650, public cISC4GameDataRegistryNotification_00881650
{
public:
	virtual void OnGameDataRegistryNotification(cISC4GameDataRegistry_00881650 *registry, eNotificationType_00881650 type, int id);
};

extern const char *kLuaRootTableName_00881650;    // 0x00B1226C
extern const char *kLuaEntryKey_00881650;         // 0x00B12270
bool RemoveLuaEntry_00881650(int id, sRegistryCallbackContext_00881650 *context);   // 0x00880710
int LuaCallScriptMethod_00881650(lua_State_00881650 *L);       // 0x00881260
int LuaExchangeProperty_00881650(lua_State_00881650 *L);       // 0x00880F50

#pragma code_seg(".text$00881650")
void cSCLua_00881650::OnGameDataRegistryNotification(cISC4GameDataRegistry_00881650 *registry, eNotificationType_00881650 type, int id)
{
	int top = GetTop_00881650();
	sRegistryCallbackContext_00881650 rootContext;
	sRegistryCallbackContext_00881650 entryContext;
	switch (type)
	{
	case kEntryAdded:
		if (id == registry->GetRootID())
		{
			PushNewTable_00881650();
			PushString_00881650(kLuaRootTableName_00881650);
			PushValue_00881650(-2);
			RawSet_00881650(kLuaGlobalsIndex);
			PushLightUserData_00881650(reinterpret_cast<void *>(id));
			PushValue_00881650(-2);
			RawSet_00881650(kLuaRegistryIndex);
		}
		else
		{
			void *parent = registry->GetParent(id);
			PushLightUserData_00881650(parent);
			RawGet_00881650(kLuaRegistryIndex);
			if (Type(-1) == kLuaTypeTable)
			{
				const char *name = registry->GetName(id)->ToChar();
				if (name && *name)
					PushString_00881650(name);
				else
					PushLightUserData_00881650(reinterpret_cast<void *>(id));
				if (registry->IsNodeEntry(id))
				{
					PushNewTable_00881650();
					PushString_00881650(kLuaEntryKey_00881650);
					PushLightUserData_00881650(reinterpret_cast<void *>(id));
					RawSet_00881650(-3);
					PushLightUserData_00881650(reinterpret_cast<void *>(id));
					PushValue_00881650(-2);
					RawSet_00881650(kLuaRegistryIndex);
				}
				else
				{
					lua_CFunction function = registry->HasFlags(id, kEntryIsMethod) ? LuaCallScriptMethod_00881650 : LuaExchangeProperty_00881650;
					PushLightUserData_00881650(registry);
					PushLightUserData_00881650(reinterpret_cast<void *>(id));
					PushLightUserData_00881650(this);
					PushCClosure_00881650(function, 3);
				}
				RawSet_00881650(-3);
			}
		}
		break;
	case kEntryRemoved:
		if (id != registry->GetRootID())
		{
			void *parent = registry->GetParent(id);
			PushLightUserData_00881650(parent);
			RawGet_00881650(kLuaRegistryIndex);
			if (Type(-1) == kLuaTypeTable)
			{
				const char *name = registry->GetName(id)->ToChar();
				if (name && *name)
					PushString_00881650(name);
				else
					PushLightUserData_00881650(reinterpret_cast<void *>(id));
				PushNil_00881650();
				RawSet_00881650(-3);
				if (registry->IsNodeEntry(id))
				{
					cISCLua_00881650 *thisLua = this;
					entryContext.lua = thisLua;
					entryContext.registry = registry;
					registry->ForEach(id, RemoveLuaEntry_00881650, &entryContext);
				}
			}
			break;
		}
		// the root itself: fall through and reset everything
	case kReset:
	{
		PushString_00881650(kLuaRootTableName_00881650);
		PushNil_00881650();
		RawSet_00881650(kLuaGlobalsIndex);
		cISCLua_00881650 *thisLua = this;
		rootContext.lua = thisLua;
		rootContext.registry = registry;
		registry->ForEach(registry->GetRootID(), RemoveLuaEntry_00881650, &rootContext);
		SetGCThreshold_00881650(0);   // collects at once
		break;
	}
	}
	SetTop(top);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
