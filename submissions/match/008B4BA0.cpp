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

struct cIGZWinGridView
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void SetMark(int column, int row, bool set, int count);   // +0x184
	virtual void DeleteAllRows();   // +0x188
 virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc();
	virtual void SetCell(int column, int row, const char *text, uint32_t length, int a, int b);   // +0x1c0
	virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc(); virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20c(); virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21c(); virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228(); virtual void vfn_0x22c(); virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238(); virtual void vfn_0x23c(); virtual void vfn_0x240(); virtual void vfn_0x244(); virtual void vfn_0x248(); virtual void vfn_0x24c(); virtual void vfn_0x250(); virtual void vfn_0x254(); virtual void vfn_0x258(); virtual void vfn_0x25c(); virtual void vfn_0x260(); virtual void vfn_0x264(); virtual void vfn_0x268();
	virtual void vfn_0x26c();
};
struct cRZVariant
{
	cRZVariant();
	cRZVariant(const cRZVariant &other);
	virtual ~cRZVariant();   // 0x915EB5
	virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual bool GetValString(cIGZString &dest) const;   // +0xdc
	char pad_0x04[0x10];
};
struct sScriptVariable
{
	int kind;
	int type;
	cRZString name;
	cRZVariant value;
	sScriptVariable() : kind(0), type(-1) {}
};
typedef std::list<sScriptVariable> VariableList;
// The interpreter's own state and stack frame record; the functions below work on its value stack.
struct sScriptState;
struct sScriptFrame { char pad_0x00[0x60]; };
int GetScriptFrame(sScriptState *state, int callLevel, sScriptFrame *frame);              // 0x8B97E0
const char *PushFrameLocal(sScriptState *state, sScriptFrame *frame, int index);          // 0x8B9860
int PushFrameInfo(sScriptState *state, const char *what, sScriptFrame *frame);            // 0x8BA340
const char *PushFunctionUpvalue(sScriptState *state, int stackIndex, int index);          // 0x8BB720
int GetStackValueType(sScriptState *state, int stackIndex);                               // 0x8BA890
void SetStackTop(sScriptState *state, int stackIndex);                                    // 0x8BA6E0
struct cSCLua
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual sScriptState *GetState();   // +0x10
};
struct cLuaDebugManager
{
	bool ReadStackValue(cSCLua *lua, cRZVariant &value);   // 0x8B0690
	int GetVariables(cSCLua *lua, int callLevel, uint32_t kinds, VariableList &variables, bool withValues);   // 0x8B3E00
	void GetKindName(int kind, cRZString &name);   // 0x8B1FA0
	void GetTypeName(int type, cRZString &name);   // 0x8B2090
};
struct cGZWinLuaScriptViewVariables
{
	char pad_0x000[0x130];
	cSCLua *lua;                       // +0x130
	cRZAutoRefCount<cIGZWinGridView> variableGrid;   // +0x134
	cLuaDebugManager debugManager;     // +0x138
	char pad_0x139[3];
	int callLevel;                     // +0x13c
	void RefreshView();
};
// codegen-only: inline copies of three callees with their bodies visible (0x8B1FA0, 0x8B2090 and 0x8B3E00),
// because cl has to know that the variable list and the name strings do not escape through them. The first two
// compile to the bytes of the integrated 0x8B1FA0 / 0x8B2090; the third is written from the assembly of
// 0x8B3E00 but does not match it yet (rel 0.298).
inline void cLuaDebugManager::GetKindName(int kind, cRZString &name)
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
inline void cLuaDebugManager::GetTypeName(int type, cRZString &name)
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
inline int cLuaDebugManager::GetVariables(cSCLua *lua, int callLevel, uint32_t kinds, VariableList &variables, bool withValues)
{
	sScriptState *state = lua->GetState();
	variables.clear();
	if (kinds & 1)
	{
		sScriptFrame frame;
		if (GetScriptFrame(state, callLevel, &frame))
		{
			int index = 1;
			const char *name;
			while ((name = PushFrameLocal(state, &frame, index)) != 0)
			{
				sScriptVariable variable;
				variable.kind = 1;
				variable.type = GetStackValueType(state, 1);
				variable.name = cRZString(name);
				if (withValues)
					ReadStackValue(lua, variable.value);
				variables.push_back(variable);
				SetStackTop(state, -2);
				++index;
			}
		}
	}
	if (kinds & 4)
	{
		sScriptFrame frame;
		if (GetScriptFrame(state, callLevel, &frame))
		{
			PushFrameInfo(state, "f", &frame);
			int index = 1;
			const char *name;
			while ((name = PushFunctionUpvalue(state, -1, index)) != 0)
			{
				sScriptVariable variable;
				variable.kind = 4;
				variable.type = GetStackValueType(state, 1);
				variable.name = cRZString(name);
				if (withValues)
					ReadStackValue(lua, variable.value);
				variables.push_back(variable);
				SetStackTop(state, -2);
				++index;
			}
			SetStackTop(state, -2);
		}
	}
	return 0;
}
#pragma code_seg(".text$008B4BA0")
void cGZWinLuaScriptViewVariables::RefreshView()
{
	if (variableGrid)
	{
		variableGrid->DeleteAllRows();
		VariableList variables;
		debugManager.GetVariables(lua, callLevel, 0xff, variables, true);
		int row = 0;
		for (VariableList::iterator it = variables.begin(); it != variables.end(); ++it, ++row)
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
