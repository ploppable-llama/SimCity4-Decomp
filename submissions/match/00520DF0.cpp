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
// cSC4AutomataScriptSystem::ImportOccupantGroup (00520DF0), name is a guess from the callers
class cIGZLua5Thread
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetTop();
	virtual void vfn_0x1c();
	virtual void PushValue(int index);                   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void Pop(int count);                         // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool IsNumber(int index);                    // +0x38
	virtual bool IsString(int index);                    // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual float ToNumber(int index);                   // +0x5C
	virtual const char *ToText(int index);               // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void PushString(const char *text);           // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void SetTable(int index);                    // +0xBC
	virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual short Ref(int);                              // +0xC8
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void Unref(int reference);                   // +0xF8
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void PushUserData(void *data, int);          // +0x114
};
class SCLuaTableRef
{
public:
	SCLuaTableRef(cIGZLua5Thread *thread, int index);   // 0x5FB9C0
	bool Begin();                                       // 0x5FB730
	bool Next();                                        // 0x5FB770

	cIGZLua5Thread *thread;
	cRZString key;
	int index;
	bool done;
};
bool PushField(cIGZLua5Thread *thread, const char *name, int index);                       // 0x5FB6A0
bool GetStrings(cIGZLua5Thread *thread, std::vector<cRZString> &strings, int index);       // 0x5FCE90
extern "C" unsigned long __cdecl strtoul(const char *text, char **end, int base);          // 0x9F038B
extern const char *gGroupHandleKey;                                                        // 0xB09A44, "__group_handle"
template <class T> class cRZAutoRefCount
{
public:
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};
class cISC4AutomataController;
struct ModelKey { uint32_t type, group, instance; };
typedef std::list<cISC4AutomataController *> ControllerList;
typedef std::list<ModelKey> ModelList;
typedef std::hash_map<std::string, int> AnimationMap;
struct OccupantGroup
{
	char pad_0x00[0x14];
	uint32_t classID;                    // +0x14
	char pad_0x18[0x14];
	float percentage;                    // +0x2C
	ControllerList controllers;          // +0x30
	AnimationMap animations;             // +0x34
	ModelList models;                    // +0x48
	short tableReference;                // +0x4C
	short parentReference;               // +0x4E
};
typedef std::hash_map<std::string, OccupantGroup *> GroupMap;
class cSC4AutomataScriptSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual OccupantGroup *CreateGroup(const cRZString *name, uint32_t id, int);   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual cISC4AutomataController *FindController(const cRZString *name);          // +0x44
	bool ImportModels(short index, ModelList &models);   // 0x51ECA0
	OccupantGroup *ImportOccupantGroup(const cRZString *name, short index);
	char pad_0x04[0x14];
	cRZAutoRefCount<cIGZLua5Thread> mThread;             // +0x18
	char pad_0x1c[0x30];
	GroupMap groups;                                     // +0x4C
};
#pragma code_seg(".text$00520DF0")
OccupantGroup *cSC4AutomataScriptSystem::ImportOccupantGroup(const cRZString *name, short index)
{
	uint32_t groupID = 0;
	if (PushField(mThread, "group_id", index))
	{
		if (mThread->IsNumber(-1))
			groupID = (uint32_t)mThread->ToNumber(-1);
		else
			groupID = strtoul(mThread->ToText(-1), 0, 16);
		mThread->Pop(1);
	}
	OccupantGroup *group;
	GroupMap::iterator found = groups.find(*static_cast<const std::string *>(name));
	if (found == groups.end())
		group = CreateGroup(name, groupID, 0);
	else
		group = found->second;
	if (group)
	{
		if (PushField(mThread, "percentage", index))
		{
			group->percentage = mThread->ToNumber(-1);
			mThread->Pop(1);
		}
		else
			group->percentage = 1.0f;
		if (PushField(mThread, "controllers", index))
		{
			std::vector<cRZString> names;
			GetStrings(mThread, names, -1);
			for (std::vector<cRZString>::iterator it = names.begin(); it != names.end(); ++it)
			{
				cISC4AutomataController *controller = FindController(it);
				if (controller)
					group->controllers.push_back(controller);
			}
			mThread->Pop(1);
		}
		else
			group->controllers.clear();
		if (PushField(mThread, "models", index))
		{
			ImportModels(-1, group->models);
			mThread->Pop(1);
		}
		else
			group->models.clear();
		if (PushField(mThread, "anims", index))
		{
			group->animations.clear();
			SCLuaTableRef table(mThread, -1);
			for (table.Begin(); !table.done; table.Next())
			{
				cRZString animation(mThread->ToText(-2));
				int id;
				if (mThread->IsNumber(-1))
					id = (int)mThread->ToNumber(-1);
				else if (mThread->IsString(-1))
					id = strtoul(mThread->ToText(-1), 0, 16);
				else
					id = 0;
				group->animations.insert(AnimationMap::value_type(animation, id));
			}
			mThread->Pop(1);
		}
		else
			group->animations.clear();
		if (PushField(mThread, "_parent", index))
		{
			if (group->parentReference != -2)
				mThread->Unref(group->parentReference);
			group->parentReference = mThread->Ref(0);
		}
		if (PushField(mThread, "class_id", index))
		{
			if (mThread->IsNumber(-1))
				group->classID = (uint32_t)mThread->ToNumber(-1);
			else
				group->classID = strtoul(mThread->ToText(-1), 0, 16);
			mThread->Pop(1);
		}
		else
			group->classID = 0;
		mThread->PushString(gGroupHandleKey);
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
