#pragma intrinsic(memcmp)
#include <string.h>
#include <string>
#include <map>
#include <list>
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
	void MakeLower();                   // 0x90EAC5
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
#include "cRZAutoRefCount.h"
// The script value stack; positions are counted from its end when negative.
struct cIGZScriptThread : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int GetStackSize();                 // +0x38
	virtual void SetStackSize(int size);        // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void PopValues(int count);          // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool IsTextValue(int position);     // +0x68
	virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual bool IsTableValue(int position);    // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual double NumberAt(int position);      // +0xa4
	virtual void vfn_0xa8();
	virtual const char *TextAt(int position);   // +0xac
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void PushNothing();                 // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void PushText(const char *text);    // +0xcc
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void FetchField(int tablePosition); // +0xe4
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual int NextEntry(int tablePosition);   // +0x13c
};
struct cIGZScriptState : cIGZUnknown
{
	
	virtual cIGZScriptThread *GetThread();      // +0x0c
};
struct cISCScriptInterpreter : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZScriptState *GetState();        // +0x14
};
struct cIGZClassFactory
{
	virtual bool CreateInstance(uint32_t clsid, void **out);  // +0x00
};
struct cIGZScriptService
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZClassFactory *GetFactory();     // +0x14
};
struct cIGZFramework
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **out);  // +0x14
};
cIGZFramework *RZGetFramework();                    // 0x8793EC
struct ScriptServiceHold { cIGZScriptService *p; ~ScriptServiceHold(); };   // 0x4495C0
inline cIGZScriptService *GetScriptService()
{
	ScriptServiceHold hold;
	hold.p = 0;
	cIGZFramework *framework = RZGetFramework();
	if (framework)
		framework->GetSystemService(0x4bd10133, 0x4bd10129, (void **)&hold.p);
	return hold.p;
}
int LoadResourceScript(cISCScriptInterpreter *interpreter, uint32_t groupId, const char *name);   // 0x5FBF50
// Restores the stack size and releases the script thread.
struct ScriptStackHold
{
	int size;
	cRZAutoRefCount<cIGZScriptThread> thread;
	ScriptStackHold(cIGZScriptThread *t) : thread(t) { size = t ? t->GetStackSize() : 0; }
	~ScriptStackHold() { if (thread) thread->SetStackSize(size); }     // out-of-line copy at 0x418710
};
struct sTutorialEntry
{
	int id;
	int order;
	int firstTask;
	int taskCount;
	bool isValid;
	cRZString regionDir;
};
typedef std::list<sTutorialEntry> TutorialList;
typedef std::map<cRZString, TutorialList> TutorialMap;
typedef std::map<long, cRZString> RegionDirMap;
struct sTutorialState
{
	char pad_0x0[0xf34];
	int tutorialIds[256];                       // +0xf34
};
struct cISC4App
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void SavePreferences();             // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual sTutorialState *GetPreferences();   // +0x98
};
extern cISC4App *gSC4App;                           // 0xB43C94
struct cSC4TutorialRegistry
{
	TutorialMap tutorials;                      // +0x00
	RegionDirMap regionDirs;                    // +0x0c
	cRZAutoRefCount<cISCScriptInterpreter> interpreter;  // +0x18
	sTutorialEntry *FindTutorial(int id);       // 0x4B5D10
	bool Init();
};
#pragma code_seg(".text$004B7720")
bool cSC4TutorialRegistry::Init()
{
	if (!interpreter)
	{
		cIGZScriptService *service = GetScriptService();
		if (!service || !service->GetFactory() || !service->GetFactory()->CreateInstance(0xea10c4a2, interpreter.AsPPVoid()))
			return false;
	}
	cIGZScriptThread *script = interpreter->GetState()->GetThread();
	ScriptStackHold stack(script);
	script->PushText("tutorial_registry");
	script->FetchField(-10001);
	if (!script->IsTableValue(-1))
	{
		script->PopValues(1);
		if (LoadResourceScript(interpreter, 0x4a5e8ef6, "tutorial_registry.lua"))
			return false;
		script->PushText("tutorial_registry");
		script->FetchField(-10001);
		if (!script->IsTableValue(-1))
			return false;
	}
	regionDirs.clear();
	{
		cRZString maxisland("maxisland");
		long key = 0;
		regionDirs[key] = maxisland;
	}
	script->PushText("default_regions");
	script->FetchField(-2);
	script->PushNothing();
	while (script->NextEntry(-2))
	{
		long region = (long)script->NumberAt(-2);
		if (script->IsTableValue(-1))
		{
			script->PushText("region_dir");
			script->FetchField(-2);
			if (script->IsTextValue(-1))
			{
				cRZString directory(script->TextAt(-1));
				directory.MakeLower();
				regionDirs[region] = directory;
			}
			script->PopValues(1);
		}
		script->PopValues(1);
	}
	script->PopValues(1);
	tutorials.clear();
	script->PushText("tutorials");
	script->FetchField(-2);
	script->PushNothing();
	while (script->NextEntry(-2))
	{
		sTutorialEntry entry;
		entry.id = (int)script->NumberAt(-2);
		entry.isValid = true;
		if (script->IsTableValue(-1))
		{
			script->PushText("order");
			script->FetchField(-2);
			entry.order = (int)script->NumberAt(-1);
			script->PopValues(1);
			script->PushText("task_first");
			script->FetchField(-2);
			entry.firstTask = (int)script->NumberAt(-1);
			script->PopValues(1);
			script->PushText("task_count");
			script->FetchField(-2);
			entry.taskCount = (int)script->NumberAt(-1);
			script->PopValues(1);
			script->PushText("region_dir");
			script->FetchField(-2);
			if (script->IsTextValue(-1))
			{
				cRZString directory(script->TextAt(-1));
				directory.MakeLower();
				entry.regionDir = directory;
			}
			script->PopValues(1);
			TutorialList &list = tutorials[entry.regionDir];
			if (list.empty() || list.front().order >= entry.order)
				list.push_front(entry);
			else if (list.back().order < entry.order)
				list.push_back(entry);
			else
			{
				TutorialList::iterator it = list.begin();
				while (it != list.end())
				{
					if (it->order >= entry.order)
					{
						list.insert(it, entry);
						break;
					}
					++it;
				}
			}
		}
		script->PopValues(1);
	}
	int *tutorialIds = gSC4App->GetPreferences()->tutorialIds;
	bool isDirty = false;
	for (int i = 0; i < 256; i++)
	{
		if (tutorialIds[i])
		{
			sTutorialEntry *entry = FindTutorial(tutorialIds[i]);
			if (entry)
				entry->isValid = false;
			else
				tutorialIds[i] = 0;
			isDirty = tutorialIds[i] != 0;
		}
	}
	if (isDirty)
		gSC4App->SavePreferences();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
