#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

class cIGZString : public cIGZUnknown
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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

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
#include <list>
#include <vector>
#include <hash_map>
// codegen-only (tested: without it the copy is a memmove call): the original copies char ranges between strings byte by byte (the same specialisation as in 00498270 and the
// integrated 0051FDC0)
namespace std { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
// cSC4AutomataScriptSystem_00520DF0::ImportOccupantGroup (00520DF0), name is a guess from the callers
class cIGZLua5Thread_00520DF0
{
public:
	virtual void vfn_0x00_00520DF0(); virtual void vfn_0x04_00520DF0(); virtual void vfn_0x08_00520DF0(); virtual void vfn_0x0c_00520DF0();
	virtual void vfn_0x10_00520DF0(); virtual void vfn_0x14_00520DF0();
	virtual int GetTop_00520DF0();
	virtual void vfn_0x1c_00520DF0();
	virtual void PushValue(int index);                   // +0x20
	virtual void vfn_0x24_00520DF0(); virtual void vfn_0x28_00520DF0();
	virtual void Pop(int count);                         // +0x2C
	virtual void vfn_0x30_00520DF0(); virtual void vfn_0x34_00520DF0();
	virtual bool IsNumber(int index);                    // +0x38
	virtual bool IsString(int index);                    // +0x3C
	virtual void vfn_0x40_00520DF0(); virtual void vfn_0x44_00520DF0(); virtual void vfn_0x48_00520DF0(); virtual void vfn_0x4c_00520DF0();
	virtual void vfn_0x50_00520DF0(); virtual void vfn_0x54_00520DF0(); virtual void vfn_0x58_00520DF0();
	virtual float ToNumber(int index);                   // +0x5C
	virtual const char *ToText(int index);               // +0x60
	virtual void vfn_0x64_00520DF0(); virtual void vfn_0x68_00520DF0(); virtual void vfn_0x6c_00520DF0(); virtual void vfn_0x70_00520DF0();
	virtual void vfn_0x74_00520DF0(); virtual void vfn_0x78_00520DF0(); virtual void vfn_0x7c_00520DF0(); virtual void vfn_0x80_00520DF0();
	virtual void PushString(const char *text);           // +0x84
	virtual void vfn_0x88_00520DF0(); virtual void vfn_0x8c_00520DF0(); virtual void vfn_0x90_00520DF0(); virtual void vfn_0x94_00520DF0();
	virtual void vfn_0x98_00520DF0(); virtual void vfn_0x9c_00520DF0(); virtual void vfn_0xa0_00520DF0(); virtual void vfn_0xa4_00520DF0();
	virtual void vfn_0xa8_00520DF0(); virtual void vfn_0xac_00520DF0(); virtual void vfn_0xb0_00520DF0(); virtual void vfn_0xb4_00520DF0();
	virtual void vfn_0xb8_00520DF0();
	virtual void SetTable(int index);                    // +0xBC
	virtual void vfn_0xc0_00520DF0(); virtual void vfn_0xc4_00520DF0();
	virtual short Ref(int);                              // +0xC8
	virtual void vfn_0xcc_00520DF0(); virtual void vfn_0xd0_00520DF0(); virtual void vfn_0xd4_00520DF0(); virtual void vfn_0xd8_00520DF0();
	virtual void vfn_0xdc_00520DF0(); virtual void vfn_0xe0_00520DF0(); virtual void vfn_0xe4_00520DF0(); virtual void vfn_0xe8_00520DF0();
	virtual void vfn_0xec_00520DF0(); virtual void vfn_0xf0_00520DF0(); virtual void vfn_0xf4_00520DF0();
	virtual void Unref(int reference);                   // +0xF8
	virtual void vfn_0xfc_00520DF0(); virtual void vfn_0x100_00520DF0(); virtual void vfn_0x104_00520DF0(); virtual void vfn_0x108_00520DF0();
	virtual void vfn_0x10c_00520DF0(); virtual void vfn_0x110_00520DF0();
	virtual void PushUserData(void *data, int);          // +0x114
};
class SCLuaTableRef_00520DF0
{
public:
	SCLuaTableRef_00520DF0(cIGZLua5Thread_00520DF0 *thread, int index);   // 0x5FB9C0
	bool Begin();                                       // 0x5FB730
	bool Next();                                        // 0x5FB770

	cIGZLua5Thread_00520DF0 *thread;
	cRZString key;
	int index;
	bool done;
};
bool PushField_00520DF0(cIGZLua5Thread_00520DF0 *thread, const char *name, int index);                       // 0x5FB6A0
bool GetStrings_00520DF0(cIGZLua5Thread_00520DF0 *thread, std::vector<cRZString> &strings, int index);       // 0x5FCE90
extern "C" unsigned long __cdecl strtoul(const char *text, char **end, int base);          // 0x9F038B
extern const char *gGroupHandleKey_00520DF0;                                                        // 0xB09A44, "__group_handle"
template <class T> class cRZAutoRefCount
{
public:
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};
class cISC4AutomataController_00520DF0;
struct ModelKey_00520DF0 { uint32_t type, group, instance; };
typedef std::list<cISC4AutomataController_00520DF0 *> ControllerList_00520DF0;
typedef std::list<ModelKey_00520DF0> ModelList_00520DF0;
typedef std::hash_map<std::string, int> AnimationMap_00520DF0;
struct OccupantGroup_00520DF0
{
	char pad_0x00[0x14];
	uint32_t classID;                    // +0x14
	char pad_0x18[0x14];
	float percentage;                    // +0x2C
	ControllerList_00520DF0 controllers;          // +0x30
	AnimationMap_00520DF0 animations;             // +0x34
	ModelList_00520DF0 models;                    // +0x48
	short tableReference;                // +0x4C
	short parentReference;               // +0x4E
};
typedef std::hash_map<std::string, OccupantGroup_00520DF0 *> GroupMap_00520DF0;
class cSC4AutomataScriptSystem_00520DF0
{
public:
	virtual void vfn_0x00_00520DF0(); virtual void vfn_0x04_00520DF0(); virtual void vfn_0x08_00520DF0(); virtual void vfn_0x0c_00520DF0();
	virtual void vfn_0x10_00520DF0(); virtual void vfn_0x14_00520DF0(); virtual void vfn_0x18_00520DF0(); virtual void vfn_0x1c_00520DF0();
	virtual void vfn_0x20_00520DF0(); virtual void vfn_0x24_00520DF0(); virtual void vfn_0x28_00520DF0(); virtual void vfn_0x2c_00520DF0();
	virtual void vfn_0x30_00520DF0();
	virtual OccupantGroup_00520DF0 *CreateGroup_00520DF0(const cRZString *name, uint32_t id, int);   // +0x34
	virtual void vfn_0x38_00520DF0(); virtual void vfn_0x3c_00520DF0(); virtual void vfn_0x40_00520DF0();
	virtual cISC4AutomataController_00520DF0 *GetControllerTemplate_00520DF0(const cRZString *name);          // +0x44
	bool ImportModels_00520DF0(short index, ModelList_00520DF0 &models);   // 0x51ECA0
	OccupantGroup_00520DF0 *ImportOccupantGroup(const cRZString *name, short index);
	char pad_0x04[0x14];
	cRZAutoRefCount<cIGZLua5Thread_00520DF0> mThread;             // +0x18
	char pad_0x1c[0x30];
	GroupMap_00520DF0 groups;                                     // +0x4C
};
#pragma code_seg(".text$00520DF0")
OccupantGroup_00520DF0 *cSC4AutomataScriptSystem_00520DF0::ImportOccupantGroup(const cRZString *name, short index)
{
	uint32_t groupID = 0;
	if (PushField_00520DF0(mThread, "group_id", index))
	{
		if (mThread->IsNumber(-1))
			groupID = (uint32_t)mThread->ToNumber(-1);
		else
			groupID = strtoul(mThread->ToText(-1), 0, 16);
		mThread->Pop(1);
	}
	OccupantGroup_00520DF0 *group;
	GroupMap_00520DF0::iterator found = groups.find(*static_cast<const std::string *>(name));
	if (found == groups.end())
		group = CreateGroup_00520DF0(name, groupID, 0);
	else
		group = found->second;
	if (group)
	{
		if (PushField_00520DF0(mThread, "percentage", index))
		{
			group->percentage = mThread->ToNumber(-1);
			mThread->Pop(1);
		}
		else
			group->percentage = 1.0f;
		if (PushField_00520DF0(mThread, "controllers", index))
		{
			std::vector<cRZString> names;
			GetStrings_00520DF0(mThread, names, -1);
			for (std::vector<cRZString>::iterator it = names.begin(); it != names.end(); ++it)
			{
				cISC4AutomataController_00520DF0 *controller = GetControllerTemplate_00520DF0(it);
				if (controller)
					group->controllers.push_back(controller);
			}
			mThread->Pop(1);
		}
		else
			group->controllers.clear();
		if (PushField_00520DF0(mThread, "models", index))
		{
			ImportModels_00520DF0(-1, group->models);
			mThread->Pop(1);
		}
		else
			group->models.clear();
		if (PushField_00520DF0(mThread, "anims", index))
		{
			group->animations.clear();
			SCLuaTableRef_00520DF0 table(mThread, -1);
			for (table.Begin(); !table.done; table.Next())
			{
				cRZString animation_00520DF0(mThread->ToText(-2));
				int id;
				if (mThread->IsNumber(-1))
					id = (int)mThread->ToNumber(-1);
				else if (mThread->IsString(-1))
					id = strtoul(mThread->ToText(-1), 0, 16);
				else
					id = 0;
				group->animations.insert(AnimationMap_00520DF0::value_type(animation_00520DF0, id));
			}
			mThread->Pop(1);
		}
		else
			group->animations.clear();
		if (PushField_00520DF0(mThread, "_parent", index))
		{
			if (group->parentReference != -2)
				mThread->Unref(group->parentReference);
			group->parentReference = mThread->Ref(0);
		}
		if (PushField_00520DF0(mThread, "class_id", index))
		{
			if (mThread->IsNumber(-1))
				group->classID = (uint32_t)mThread->ToNumber(-1);
			else
				group->classID = strtoul(mThread->ToText(-1), 0, 16);
			mThread->Pop(1);
		}
		else
			group->classID = 0;
		mThread->PushString(gGroupHandleKey_00520DF0);
		mThread->PushUserData(group, 0);
		mThread->SetTable(index);
		if (group->tableReference != -2)
			mThread->Unref(group->tableReference);
		mThread->PushValue(index);
		group->tableReference = mThread->Ref(0);
	}
	return group;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
