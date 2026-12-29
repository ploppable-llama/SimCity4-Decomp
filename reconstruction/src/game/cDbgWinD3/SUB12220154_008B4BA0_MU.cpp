#include <string.h>
#include <string>
#include <list>
#include "cRZAutoRefCount.h"
#include <new>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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

struct cIGZWinGridView_008B4BA0
{
	virtual void vfn_0x00_008B4BA0(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c_008B4BA0(); virtual void vfn_0x10_008B4BA0(); virtual void vfn_0x14_008B4BA0(); virtual void vfn_0x18_008B4BA0(); virtual void vfn_0x1c_008B4BA0(); virtual void vfn_0x20_008B4BA0(); virtual void vfn_0x24_008B4BA0(); virtual void vfn_0x28_008B4BA0(); virtual void vfn_0x2c_008B4BA0(); virtual void vfn_0x30_008B4BA0(); virtual void vfn_0x34_008B4BA0(); virtual void vfn_0x38_008B4BA0(); virtual void vfn_0x3c_008B4BA0(); virtual void vfn_0x40_008B4BA0(); virtual void vfn_0x44_008B4BA0(); virtual void vfn_0x48_008B4BA0(); virtual void vfn_0x4c_008B4BA0(); virtual void vfn_0x50_008B4BA0(); virtual void vfn_0x54_008B4BA0(); virtual void vfn_0x58_008B4BA0(); virtual void vfn_0x5c_008B4BA0(); virtual void vfn_0x60_008B4BA0(); virtual void vfn_0x64_008B4BA0(); virtual void vfn_0x68_008B4BA0(); virtual void vfn_0x6c_008B4BA0(); virtual void vfn_0x70_008B4BA0(); virtual void vfn_0x74_008B4BA0(); virtual void vfn_0x78_008B4BA0(); virtual void vfn_0x7c_008B4BA0(); virtual void vfn_0x80_008B4BA0(); virtual void vfn_0x84_008B4BA0(); virtual void vfn_0x88_008B4BA0(); virtual void vfn_0x8c_008B4BA0(); virtual void vfn_0x90_008B4BA0(); virtual void vfn_0x94_008B4BA0(); virtual void vfn_0x98_008B4BA0(); virtual void vfn_0x9c_008B4BA0(); virtual void vfn_0xa0_008B4BA0(); virtual void vfn_0xa4_008B4BA0(); virtual void vfn_0xa8_008B4BA0(); virtual void vfn_0xac_008B4BA0(); virtual void vfn_0xb0_008B4BA0(); virtual void vfn_0xb4_008B4BA0(); virtual void vfn_0xb8_008B4BA0(); virtual void vfn_0xbc_008B4BA0(); virtual void vfn_0xc0_008B4BA0(); virtual void vfn_0xc4_008B4BA0(); virtual void vfn_0xc8_008B4BA0(); virtual void vfn_0xcc_008B4BA0(); virtual void vfn_0xd0_008B4BA0(); virtual void vfn_0xd4_008B4BA0(); virtual void vfn_0xd8_008B4BA0(); virtual void vfn_0xdc_008B4BA0(); virtual void vfn_0xe0_008B4BA0(); virtual void vfn_0xe4_008B4BA0(); virtual void vfn_0xe8_008B4BA0(); virtual void vfn_0xec_008B4BA0(); virtual void vfn_0xf0_008B4BA0(); virtual void vfn_0xf4_008B4BA0(); virtual void vfn_0xf8_008B4BA0(); virtual void vfn_0xfc_008B4BA0(); virtual void vfn_0x100_008B4BA0(); virtual void vfn_0x104_008B4BA0(); virtual void vfn_0x108_008B4BA0(); virtual void vfn_0x10c_008B4BA0(); virtual void vfn_0x110_008B4BA0(); virtual void vfn_0x114_008B4BA0(); virtual void vfn_0x118_008B4BA0(); virtual void vfn_0x11c_008B4BA0(); virtual void vfn_0x120_008B4BA0(); virtual void vfn_0x124_008B4BA0(); virtual void vfn_0x128_008B4BA0(); virtual void vfn_0x12c_008B4BA0(); virtual void vfn_0x130_008B4BA0(); virtual void vfn_0x134_008B4BA0(); virtual void vfn_0x138_008B4BA0(); virtual void vfn_0x13c_008B4BA0(); virtual void vfn_0x140_008B4BA0(); virtual void vfn_0x144_008B4BA0(); virtual void vfn_0x148_008B4BA0(); virtual void vfn_0x14c_008B4BA0(); virtual void vfn_0x150_008B4BA0(); virtual void vfn_0x154_008B4BA0(); virtual void vfn_0x158_008B4BA0(); virtual void vfn_0x15c_008B4BA0(); virtual void vfn_0x160_008B4BA0(); virtual void vfn_0x164_008B4BA0(); virtual void vfn_0x168_008B4BA0(); virtual void vfn_0x16c_008B4BA0(); virtual void vfn_0x170_008B4BA0(); virtual void vfn_0x174_008B4BA0(); virtual void vfn_0x178_008B4BA0(); virtual void vfn_0x17c_008B4BA0(); virtual void vfn_0x180_008B4BA0();
	virtual void SetMark_008B4BA0(int column, int row, bool set, int count);   // +0x184
	virtual void DeleteAllRows();   // +0x188
 virtual void vfn_0x18c_008B4BA0(); virtual void vfn_0x190_008B4BA0(); virtual void vfn_0x194_008B4BA0(); virtual void vfn_0x198_008B4BA0(); virtual void vfn_0x19c_008B4BA0(); virtual void vfn_0x1a0_008B4BA0(); virtual void vfn_0x1a4_008B4BA0(); virtual void vfn_0x1a8_008B4BA0(); virtual void vfn_0x1ac_008B4BA0(); virtual void vfn_0x1b0_008B4BA0(); virtual void vfn_0x1b4_008B4BA0(); virtual void vfn_0x1b8_008B4BA0(); virtual void vfn_0x1bc_008B4BA0();
	virtual void SetCell(int column, int row, const char *text, uint32_t length, int a, int b);   // +0x1c0
	virtual void vfn_0x1c4_008B4BA0(); virtual void vfn_0x1c8_008B4BA0(); virtual void vfn_0x1cc_008B4BA0(); virtual void vfn_0x1d0_008B4BA0(); virtual void vfn_0x1d4_008B4BA0(); virtual void vfn_0x1d8_008B4BA0(); virtual void vfn_0x1dc_008B4BA0(); virtual void vfn_0x1e0_008B4BA0(); virtual void vfn_0x1e4_008B4BA0(); virtual void vfn_0x1e8_008B4BA0(); virtual void vfn_0x1ec_008B4BA0(); virtual void vfn_0x1f0_008B4BA0(); virtual void vfn_0x1f4_008B4BA0(); virtual void vfn_0x1f8_008B4BA0(); virtual void vfn_0x1fc_008B4BA0(); virtual void vfn_0x200_008B4BA0(); virtual void vfn_0x204_008B4BA0(); virtual void vfn_0x208_008B4BA0(); virtual void vfn_0x20c_008B4BA0(); virtual void vfn_0x210_008B4BA0(); virtual void vfn_0x214_008B4BA0(); virtual void vfn_0x218_008B4BA0(); virtual void vfn_0x21c_008B4BA0(); virtual void vfn_0x220_008B4BA0(); virtual void vfn_0x224_008B4BA0(); virtual void vfn_0x228_008B4BA0(); virtual void vfn_0x22c_008B4BA0(); virtual void vfn_0x230_008B4BA0(); virtual void vfn_0x234_008B4BA0(); virtual void vfn_0x238_008B4BA0(); virtual void vfn_0x23c_008B4BA0(); virtual void vfn_0x240_008B4BA0(); virtual void vfn_0x244_008B4BA0(); virtual void vfn_0x248_008B4BA0(); virtual void vfn_0x24c_008B4BA0(); virtual void vfn_0x250_008B4BA0(); virtual void vfn_0x254_008B4BA0(); virtual void vfn_0x258_008B4BA0(); virtual void vfn_0x25c_008B4BA0(); virtual void vfn_0x260_008B4BA0(); virtual void vfn_0x264_008B4BA0(); virtual void vfn_0x268_008B4BA0();
	virtual void vfn_0x26c_008B4BA0();
};
struct cRZVariant
{
	cRZVariant();
	cRZVariant(const cRZVariant &other);
	virtual ~cRZVariant();   // 0x915EB5
	virtual void vfn_0x04_008B4BA0(); virtual void vfn_0x08_008B4BA0(); virtual void vfn_0x0c_008B4BA0(); virtual void vfn_0x10_008B4BA0(); virtual void vfn_0x14_008B4BA0(); virtual void vfn_0x18_008B4BA0(); virtual void vfn_0x1c_008B4BA0(); virtual void vfn_0x20_008B4BA0(); virtual void vfn_0x24_008B4BA0(); virtual void vfn_0x28_008B4BA0(); virtual void vfn_0x2c_008B4BA0(); virtual void vfn_0x30_008B4BA0(); virtual void vfn_0x34_008B4BA0(); virtual void vfn_0x38_008B4BA0(); virtual void vfn_0x3c_008B4BA0(); virtual void vfn_0x40_008B4BA0(); virtual void vfn_0x44_008B4BA0(); virtual void vfn_0x48_008B4BA0(); virtual void vfn_0x4c_008B4BA0(); virtual void vfn_0x50_008B4BA0(); virtual void vfn_0x54_008B4BA0(); virtual void vfn_0x58_008B4BA0(); virtual void vfn_0x5c_008B4BA0(); virtual void vfn_0x60_008B4BA0(); virtual void vfn_0x64_008B4BA0(); virtual void vfn_0x68_008B4BA0(); virtual void vfn_0x6c_008B4BA0(); virtual void vfn_0x70_008B4BA0(); virtual void vfn_0x74_008B4BA0(); virtual void vfn_0x78_008B4BA0(); virtual void vfn_0x7c_008B4BA0(); virtual void vfn_0x80_008B4BA0(); virtual void vfn_0x84_008B4BA0(); virtual void vfn_0x88_008B4BA0(); virtual void vfn_0x8c_008B4BA0(); virtual void vfn_0x90_008B4BA0(); virtual void vfn_0x94_008B4BA0(); virtual void vfn_0x98_008B4BA0(); virtual void vfn_0x9c_008B4BA0(); virtual void vfn_0xa0_008B4BA0(); virtual void vfn_0xa4_008B4BA0(); virtual void vfn_0xa8_008B4BA0(); virtual void vfn_0xac_008B4BA0(); virtual void vfn_0xb0_008B4BA0(); virtual void vfn_0xb4_008B4BA0(); virtual void vfn_0xb8_008B4BA0(); virtual void vfn_0xbc_008B4BA0(); virtual void vfn_0xc0_008B4BA0(); virtual void vfn_0xc4_008B4BA0(); virtual void vfn_0xc8_008B4BA0(); virtual void vfn_0xcc_008B4BA0(); virtual void vfn_0xd0_008B4BA0(); virtual void vfn_0xd4_008B4BA0(); virtual void vfn_0xd8_008B4BA0();
	virtual bool GetValString(cIGZString &dest) const;   // +0xdc
	char pad_0x04[0x10];
};
struct sScriptVariable_008B4BA0
{
	int kind;
	int type;
	cRZString name;
	cRZVariant value;
	sScriptVariable_008B4BA0() : kind(0), type(-1) {}
};
typedef std::list<sScriptVariable_008B4BA0> VariableList_008B4BA0;
// The interpreter's own state and stack frame record; the functions below work on its value stack.
struct sScriptState_008B4BA0;
struct sScriptFrame_008B4BA0 { char pad_0x00[0x60]; };
int GetScriptFrame_008B4BA0(sScriptState_008B4BA0 *state, int callLevel, sScriptFrame_008B4BA0 *frame);              // 0x8B97E0
const char *PushFrameLocal_008B4BA0(sScriptState_008B4BA0 *state, sScriptFrame_008B4BA0 *frame, int index);          // 0x8B9860
int PushFrameInfo_008B4BA0(sScriptState_008B4BA0 *state, const char *what, sScriptFrame_008B4BA0 *frame);            // 0x8BA340
const char *PushFunctionUpvalue_008B4BA0(sScriptState_008B4BA0 *state, int stackIndex, int index);          // 0x8BB720
int GetStackValueType_008B4BA0(sScriptState_008B4BA0 *state, int stackIndex);                               // 0x8BA890
void SetStackTop_008B4BA0(sScriptState_008B4BA0 *state, int stackIndex);                                    // 0x8BA6E0
struct cSCLua_008B4BA0
{
	virtual void vfn_0x00_008B4BA0(); virtual void vfn_0x04_008B4BA0(); virtual void vfn_0x08_008B4BA0(); virtual void vfn_0x0c_008B4BA0();
	virtual sScriptState_008B4BA0 *GetContext();   // +0x10
};
struct cLuaDebugManager_008B4BA0
{
	bool ReadStackValue_008B4BA0(cSCLua_008B4BA0 *lua, cRZVariant &value);   // 0x8B0690
	int GetVariables(cSCLua_008B4BA0 *lua, int callLevel, uint32_t kinds, VariableList_008B4BA0 &variables, bool withValues);   // 0x8B3E00
	void GetKindName(int kind, cRZString &name);   // 0x8B1FA0
	void GetTypeName(int type, cRZString &name);   // 0x8B2090
};
struct cGZWinLuaScriptViewVariables_008B4BA0
{
	char pad_0x000[0x130];
	cSCLua_008B4BA0 *lua;                       // +0x130
	cRZAutoRefCount<cIGZWinGridView_008B4BA0> variableGrid;   // +0x134
	cLuaDebugManager_008B4BA0 debugManager;     // +0x138
	char pad_0x139[3];
	int callLevel;                     // +0x13c
	void RefreshView();
};
// codegen-only: inline copies of three callees with their bodies visible (0x8B1FA0, 0x8B2090 and 0x8B3E00),
// because cl has to know that the variable list and the name strings do not escape through them. The first two
// compile to the bytes of the integrated 0x8B1FA0 / 0x8B2090; the third is written from the assembly of
// 0x8B3E00 but does not match it yet (rel 0.298).
inline void cLuaDebugManager_008B4BA0::GetKindName(int kind, cRZString &name)
{
	if (kind == 1)
	{
		cRZString text("local");
		name = text;
	}
	else if (kind == 2)
	{
		cRZString text("global");
		name = text;
	}
	else if (kind == 4)
	{
		cRZString text("Upvalue");
		name = text;
	}
	else
	{
		cRZString text("<unknown>");
		name = text;
	}
}
inline void cLuaDebugManager_008B4BA0::GetTypeName(int type, cRZString &name)
{
	if (type == 0)
	{
		cRZString text("nil");
		name = text;
	}
	else if (type == 1)
	{
		cRZString text("boolean");
		name = text;
	}
	else if (type == 2)
	{
		cRZString text("light user data");
		name = text;
	}
	else if (type == 3)
	{
		cRZString text("number");
		name = text;
	}
	else if (type == 4)
	{
		cRZString text("string");
		name = text;
	}
	else if (type == 5)
	{
		cRZString text("table");
		name = text;
	}
	else if (type == 6)
	{
		cRZString text("function");
		name = text;
	}
	else if (type == 7)
	{
		cRZString text("user data");
		name = text;
	}
	else if (type == 8)
	{
		cRZString text("thread");
		name = text;
	}
	else
	{
		cRZString text("<unknown>");
		name = text;
	}
}
inline int cLuaDebugManager_008B4BA0::GetVariables(cSCLua_008B4BA0 *lua, int callLevel, uint32_t kinds, VariableList_008B4BA0 &variables, bool withValues)
{
	sScriptState_008B4BA0 *state = lua->GetContext();
	variables.clear();
	if (kinds & 1)
	{
		sScriptFrame_008B4BA0 frame;
		if (GetScriptFrame_008B4BA0(state, callLevel, &frame))
		{
			int index = 1;
			const char *name;
			while ((name = PushFrameLocal_008B4BA0(state, &frame, index)) != 0)
			{
				sScriptVariable_008B4BA0 variable;
				variable.kind = 1;
				variable.type = GetStackValueType_008B4BA0(state, 1);
				variable.name = cRZString(name);
				if (withValues)
					ReadStackValue_008B4BA0(lua, variable.value);
				variables.push_back(variable);
				SetStackTop_008B4BA0(state, -2);
				++index;
			}
		}
	}
	if (kinds & 4)
	{
		sScriptFrame_008B4BA0 frame;
		if (GetScriptFrame_008B4BA0(state, callLevel, &frame))
		{
			PushFrameInfo_008B4BA0(state, "f", &frame);
			int index = 1;
			const char *name;
			while ((name = PushFunctionUpvalue_008B4BA0(state, -1, index)) != 0)
			{
				sScriptVariable_008B4BA0 variable;
				variable.kind = 4;
				variable.type = GetStackValueType_008B4BA0(state, 1);
				variable.name = cRZString(name);
				if (withValues)
					ReadStackValue_008B4BA0(lua, variable.value);
				variables.push_back(variable);
				SetStackTop_008B4BA0(state, -2);
				++index;
			}
			SetStackTop_008B4BA0(state, -2);
		}
	}
	return 0;
}
#pragma code_seg(".text$008B4BA0")
void cGZWinLuaScriptViewVariables_008B4BA0::RefreshView()
{
	if (variableGrid)
	{
		variableGrid->DeleteAllRows();
		VariableList_008B4BA0 variables;
		debugManager.GetVariables(lua, callLevel, 0xff, variables, true);
		int row = 0;
		for (VariableList_008B4BA0::iterator it = variables.begin(); it != variables.end(); ++it, ++row)
		{
			cRZString name;
			name = it->name;
			variableGrid->SetCell(0, row, name.c_str(), name.size(), 1, 0);
			cRZString kind;
			debugManager.GetKindName(it->kind, kind);
			variableGrid->SetCell(1, row, kind.c_str(), kind.size(), 1, 0);
			cRZString type;
			debugManager.GetTypeName(it->type, type);
			variableGrid->SetCell(2, row, type.c_str(), type.size(), 1, 0);
			cRZString value;
			it->value.GetValString(value);
			variableGrid->SetCell(3, row, value.c_str(), value.size(), 1, 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
