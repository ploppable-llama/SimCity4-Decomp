// cSCLua_00880F50::GDRExchangeExtention (Mac name): Lua C function that reads or writes one exported property of a game object. Upvalue 1 is
// the registry that knows the object, 2 the property key, 3 the owning Lua host. With an
// argument on the stack the value is converted to a variant and stored; without one the
// property is read and pushed. Always reports one result. (Interface names are inferred.)
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	virtual ~cRZString() {}

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cRZVariant   // TODO(layout): the cIGZVariant interface is not declared; only the calls used here
{
public:
	cRZVariant();                              // 0x009166D4
	~cRZVariant();                             // 0x00915EB5
	uint32_t GetType() const { return type; }
	void SetValBool(bool value);               // 0x00916657
	void SetValFloat64(double value);          // 0x009166AA
	void SetValString(const cIGZString &src);  // 0x009166CF
	void SetValUnknown(cIGZUnknown *src);      // 0x0091663F
	bool GetValBool() const;                   // 0x0091559F
	double GetValFloat64() const;              // 0x00915694
	cIGZUnknown *GetValUnknown();              // 0x009157A3
	bool GetValString(cIGZString &out) const;  // 0x00917ADB
private:
	void *vtable;
	uint32_t value[2];
	uint16_t count;
	uint16_t type;
	uint32_t refCount;
};

struct lua_State_00880F50;
typedef int (__cdecl *lua_CFunction)(lua_State_00880F50 *);
extern const char *kLuaEntryKey_00880F50;   // 0x00B12270

enum { kLuaTypeNil = 0, kLuaTypeBoolean = 1, kLuaTypeNumber = 3, kLuaTypeString = 4, kLuaTypeTable = 5 };
enum { kLuaRegistryIndex = -10000 };

class cIGZLua5Thread_00880F50   // TODO(layout): only the slots used here are named
{
public:
	virtual void vfn_0x0_00880F50(); virtual void vfn_0x4_00880F50(); virtual void vfn_0x8_00880F50(); virtual void vfn_0xc_00880F50();
	virtual void vfn_0x10_00880F50(); virtual void vfn_0x14_00880F50(); virtual void vfn_0x18_00880F50(); virtual void vfn_0x1c_00880F50();
	virtual void vfn_0x20_00880F50(); virtual void vfn_0x24_00880F50(); virtual void vfn_0x28_00880F50(); virtual void vfn_0x2c_00880F50();
	virtual void vfn_0x30_00880F50(); virtual void vfn_0x34_00880F50();
	virtual int GetTop();   // +0x38
	virtual void SetTop(int index);   // +0x3c
	virtual void PushValue_00880F50(int index);   // +0x40
	virtual void vfn_0x44_00880F50(); virtual void vfn_0x48_00880F50();
	virtual void Pop(int count);   // +0x4c
	virtual void vfn_0x50_00880F50();
	virtual void Move(lua_State_00880F50 *to, int count);   // +0x54
	virtual void vfn_0x58_00880F50();
	virtual int Type(int index);   // +0x5c
	virtual void vfn_0x60_00880F50(); virtual void vfn_0x64_00880F50(); virtual void vfn_0x68_00880F50(); virtual void vfn_0x6c_00880F50();
	virtual void vfn_0x70_00880F50(); virtual void vfn_0x74_00880F50(); virtual void vfn_0x78_00880F50(); virtual void vfn_0x7c_00880F50();
	virtual void vfn_0x80_00880F50(); virtual void vfn_0x84_00880F50(); virtual void vfn_0x88_00880F50(); virtual void vfn_0x8c_00880F50();
	virtual void vfn_0x90_00880F50(); virtual void vfn_0x94_00880F50(); virtual void vfn_0x98_00880F50(); virtual void vfn_0x9c_00880F50();
	virtual void vfn_0xa0_00880F50();
	virtual double ToNumber(int index);   // +0xa4
	virtual bool ToBoolean(int index);   // +0xa8
	virtual const char *ToString(int index);   // +0xac
	virtual void vfn_0xb0_00880F50(); virtual void vfn_0xb4_00880F50();
	virtual void *ToUserData(int index);   // +0xb8
	virtual void vfn_0xbc_00880F50();
	virtual void PushNil();   // +0xc0
	virtual void PushNumber(double value);   // +0xc4
	virtual void vfn_0xc8_00880F50();
	virtual void PushString(const char *text);   // +0xcc
	virtual void PushCClosure_00880F50(lua_CFunction function, int upvalueCount);   // +0xd0
	virtual void PushBoolean(bool value);   // +0xd4
	virtual void PushLightUserData(void *data);   // +0xd8
	virtual void vfn_0xdc_00880F50();
	virtual void PushNewTable_00880F50();   // +0xe0
	virtual void GetTable_00880F50(int index);   // +0xe4
	virtual void RawGet(int index);   // +0xe8
	virtual void vfn_0xec_00880F50(); virtual void vfn_0xf0_00880F50(); virtual void vfn_0xf4_00880F50(); virtual void vfn_0xf8_00880F50();
	virtual void vfn_0xfc_00880F50(); virtual void vfn_0x100_00880F50();
	virtual void RawSet_00880F50(int index);   // +0x104
	virtual void vfn_0x108_00880F50(); virtual void vfn_0x10c_00880F50(); virtual void vfn_0x110_00880F50(); virtual void vfn_0x114_00880F50();
	virtual void vfn_0x118_00880F50(); virtual void vfn_0x11c_00880F50(); virtual void vfn_0x120_00880F50(); virtual void vfn_0x124_00880F50();
	virtual void vfn_0x128_00880F50(); virtual void vfn_0x12c_00880F50(); virtual void vfn_0x130_00880F50(); virtual void vfn_0x134_00880F50();
	virtual void vfn_0x138_00880F50(); virtual void vfn_0x13c_00880F50(); virtual void vfn_0x140_00880F50(); virtual void vfn_0x144_00880F50();
	virtual int GetUpValueIndex(int n);   // +0x148
};
class cISC4GameDataRegistry_00880F50   // TODO(layout)
{
public:
	virtual void vfn_0x0_00880F50(); virtual void vfn_0x4_00880F50(); virtual void vfn_0x8_00880F50(); virtual void vfn_0xc_00880F50();
	virtual void vfn_0x10_00880F50(); virtual void vfn_0x14_00880F50(); virtual void vfn_0x18_00880F50(); virtual void vfn_0x1c_00880F50();
	virtual void vfn_0x20_00880F50();
	virtual void *GetEntryID(cIGZUnknown *object);   // +0x24
	virtual cIGZUnknown *GetNode(void *key);   // +0x28
	virtual void vfn_0x2c_00880F50();
	virtual bool IsValidEntry(void *key);   // +0x30
	virtual bool IsNodeEntry(void *key);   // +0x34
	virtual void vfn_0x38_00880F50();
	virtual void DoValueExchange(void *key, cRZVariant *value, bool store);   // +0x3c
};
struct cSCLua_00880F50   // TODO(layout)
{
	char pad_0x0[8];
	cIGZLua5Thread_00880F50 lua;   // +0x08
};

#pragma code_seg(".text$00880F50")
int __cdecl LuaExchangeProperty_00880F50(lua_State_00880F50 *L)
{
	cIGZLua5Thread_00880F50 *thread = reinterpret_cast<cIGZLua5Thread_00880F50 **>(L)[-1];
	cISC4GameDataRegistry_00880F50 *registry = static_cast<cISC4GameDataRegistry_00880F50 *>(thread->ToUserData(thread->GetUpValueIndex(1)));
	void *key = thread->ToUserData(thread->GetUpValueIndex(2));
	cSCLua_00880F50 *host = static_cast<cSCLua_00880F50 *>(thread->ToUserData(thread->GetUpValueIndex(3)));
	if (registry->IsValidEntry(key))
	{
		bool store = thread->GetTop() > 0;
		cRZVariant value;
		if (store)
		{
			switch (thread->Type(1))
			{
			case kLuaTypeString:
				value.SetValString(cRZString(thread->ToString(1)));
				break;
			case kLuaTypeBoolean:
				value.SetValBool(thread->ToBoolean(1));
				break;
			case kLuaTypeNumber:
				value.SetValFloat64(thread->ToNumber(1));
				break;
			case kLuaTypeTable:
			{
				cIGZUnknown *object = 0;
				thread->PushString(kLuaEntryKey_00880F50);
				thread->RawGet(1);
				void *objectKey = thread->ToUserData(-1);
				if (objectKey && registry->IsValidEntry(objectKey) && registry->IsNodeEntry(objectKey))
					object = registry->GetNode(objectKey);
				value.SetValUnknown(object);
				thread->Pop(1);
				break;
			}
			case kLuaTypeNil:
				value.SetValUnknown(0);
				break;
			default:
				value.SetValFloat64(0.0);
				break;
			}
		}
		registry->DoValueExchange(key, &value, store);
		if (!store)
		{
			uint32_t type = value.GetType();
			cRZString text;
			switch (type)
			{
			case 1:
				thread->PushBoolean(value.GetValBool());
				break;
			case 2: case 3: case 4: case 5: case 6: case 7: case 8:
			case 9: case 10: case 11: case 12: case 13: case 14:
				thread->PushNumber(value.GetValFloat64());
				break;
			case 16:
			{
				void *objectKey = registry->GetEntryID(value.GetValUnknown());
				if (objectKey)
				{
					cIGZLua5Thread_00880F50 *hostLua = &host->lua;
					hostLua->PushLightUserData(objectKey);
					hostLua->RawGet(kLuaRegistryIndex);
					hostLua->Move(L, 1);
				}
				else
					thread->PushNil();
				break;
			}
			default:
				value.GetValString(text);
				thread->PushString(text.ToChar());
				break;
			}
		}
	}
	return 1;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
