// codegen-only (tested: each plain form adds a vtable store to the string copy): novtable on both string interfaces
#define GZ_UNKNOWN_NOVTABLE __declspec(novtable)
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
// codegen-only (tested: without it the copy is a memmove call): the original copies char ranges between strings byte by byte (the same specialisation as in 00520DF0 and the
// integrated 0051FDC0)
namespace std { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
class cIGZLua5Thread
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual short GetTop();                              // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void Pop(int count);                         // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void *ToUserData(int index);                 // +0x70
	virtual void vfn_0x74();
	virtual void PushNil();                              // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void PushString(const char *text);           // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void PushReference(int reference);           // +0xAC
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void SetTable(int index);                    // +0xBC
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void Unref(int reference);                   // +0xF8
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual bool IsTable(int index);                     // +0x120
	virtual void vfn_0x124();
	virtual bool IsNil(int index);                       // +0x128
};
bool PushField(cIGZLua5Thread *thread, const char *name, int index);                       // 0x5FB6A0
extern const char *gGroupHandleKey;                                                        // 0xB09A44, "__group_handle"
template <class T> class cRZAutoRefCount
{
public:
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};
struct OccupantGroup
{
	char pad_0x00[0x0c];
	OccupantGroup *parent;               // +0x0C
	uint32_t groupID;                    // +0x10
	char pad_0x14[0x38];
	short tableReference;                // +0x4C
	short parentReference;               // +0x4E
	std::list<uint32_t> memberIDs;       // +0x50
	std::list<cRZString> memberNames;    // +0x54
};
typedef std::hash_map<std::string, OccupantGroup *> GroupMap;
class cSC4AutomataScriptSystem
{
public:
	virtual void vfn_0x00();
	bool LinkOccupantGroups();
	char pad_0x04[0x14];
	cRZAutoRefCount<cIGZLua5Thread> mThread;             // +0x18
	char pad_0x1c[0x30];
	GroupMap groups;                                     // +0x4C
};
// codegen-only (tested: with the body visible cl keeps the fields of the key string in registers and does not
// rebuild its vptr and reference count in each pass): the original's find body, 0x51C9F0, was not known here
namespace std { typedef pair<const string, OccupantGroup *> GV;
template <> _Hashtable_node<GV> *hashtable<GV, string, hash<string>, _Select1st<GV>, equal_to<string>, allocator<GV> >::_M_find(const string &) const; }
#pragma code_seg(".text$0051F5C0")
bool cSC4AutomataScriptSystem::LinkOccupantGroups()
{
	GroupMap::iterator it;
	for (it = groups.begin(); it != groups.end(); ++it)
	{
		OccupantGroup *group = it->second;
		if (group->parentReference != -2)
		{
			mThread->PushReference(group->parentReference);
			if (!mThread->IsNil(-1))
			{
				int table = mThread->GetTop();
				if (mThread->IsTable(table) && PushField(mThread, gGroupHandleKey, table))
				{
					group->parent = static_cast<OccupantGroup *>(mThread->ToUserData(-1));
					mThread->Pop(1);
				}
				mThread->Pop(1);
			}
			mThread->Unref(group->parentReference);
			group->parentReference = -2;
		}
	}
	for (it = groups.begin(); it != groups.end(); ++it)
	{
		OccupantGroup *group = it->second;
		if (group->tableReference != -2)
		{
			mThread->PushReference(group->tableReference);
			if (!mThread->IsNil(-1))
			{
				int table = mThread->GetTop();
				if (mThread->IsTable(table))
				{
					mThread->PushString(gGroupHandleKey);
					mThread->PushNil();
					mThread->SetTable(table);
				}
				mThread->Pop(1);
			}
			mThread->Unref(group->tableReference);
			group->tableReference = -2;
		}
	}
	for (it = groups.begin(); it != groups.end(); ++it)
	{
		OccupantGroup *group = it->second;
		if (!group->memberNames.empty())
		{
			for (std::list<cRZString>::iterator name = group->memberNames.begin(); name != group->memberNames.end(); ++name)
			{
				cRZString memberName(*name);
				GroupMap::iterator found;
				found = groups.find(memberName);
				if (found != groups.end())
				{
					OccupantGroup *member = found->second;
					if (member)
					{
						uint32_t id = member->groupID;
						if (id)
							group->memberIDs.push_back(id);
					}
				}
			}
		}
		group->memberNames.clear();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0051F5C0
