// flags: o1
// Near misses of dec/w10_config.cpp (this file repeats that file, then adds four functions that differ).
#include <string.h>
#include <stdio.h>
#include <string>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

// (cRZString as it will be in cRZString.h)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void LTrim();    // 0x0090E869 (the names of these four are from the Mac build)
	void RTrim();    // 0x0090E887
	void Trim();     // 0x0090E8A6
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString &AppendText(const char *text);   // 0x0090EA42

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

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);
// (copies a plain string into a cRZString)
void RZCharStringToRZString(const std::string &text, cRZString &result);   // 0x0090FBE5
void RZBinaryToHex(const void *data, uint32_t size, char *hex);        // 0x0090FEF4
bool RZHexToBinary(const char *hex, uint32_t length, void *data);      // 0x0090FF33

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t access, uint32_t creation, uint32_t sharing) = 0;
	virtual bool IsOpen() = 0;
	virtual bool Close() = 0;
	virtual uint32_t GetPosition() = 0;   // (names of 06..27 inferred from use)
	virtual uint32_t GetSize() = 0;
	virtual void Unused08() = 0;   virtual void Unused09() = 0;
	virtual void Unused10() = 0;   virtual bool SeekRelative(int offset) = 0;
	virtual uint32_t SetPosition(uint32_t position) = 0;   virtual void Unused13() = 0;
	virtual bool Read(void *buffer, uint32_t size) = 0;   virtual void Unused15() = 0;
	virtual bool Write(const void *buffer, uint32_t size) = 0;   virtual void Unused17() = 0;
	virtual void Unused18() = 0;   virtual void Unused19() = 0;
	virtual void Unused20() = 0;   virtual bool RetryOpen() = 0;
	virtual void Unused22() = 0;   virtual void Unused23() = 0;
	virtual void Unused24() = 0;   virtual void Unused25() = 0;
	virtual void Unused26() = 0;   virtual void Unused27() = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual void GetOpenModes(uint32_t *access, uint32_t *creation, uint32_t *sharing) = 0;
};

class cRZThread
{
public:
	static void SleepCurrentThread(uint32_t microseconds);   // 0x009205A0
};

class cRZFile
{
public:
	cRZFile();                            // 0x00918B96
	cRZFile(const cIGZString &path);      // 0x00918C00
private:
	uint8_t data[0x80];
};

// +0x1C: the sections (12 bytes)
class cRZIniFileSections
{
public:
	cRZIniFileSections();    // 0x00671890
	~cRZIniFileSections();   // 0x00662B30
	void clear();            // 0x00662AF0
	void *find(const cRZString &name);   // 0x00662840 (the node, or the header)
	void *header;
	void *data[2];   // (leftmost node is the header's +8)
};

// (the nodes of the red-black trees: STLport's _Rb_tree_node_base, then the key at +0x10)
struct cRZIniTreeNode
{
	int color;
	cRZIniTreeNode *parent, *left, *right;
	cRZString key;       // +0x10
	// the value follows at +0x24
	static cRZIniTreeNode *Increment(cRZIniTreeNode *node);   // 0x0040D4C0
};

// +0x28: the entries, (key, value) string pairs (12 bytes)
class cRZIniFileEntries
{
public:
	cRZIniFileEntries();    // 0x0081D200
	~cRZIniFileEntries();   // 0x0081D1B0
	void *find(const cRZString &name);   // 0x00662840 (same code as the sections' find)
	void *header;
	void *data[2];
};

class cRZIniFile
{
public:
	cRZIniFile();
	cRZIniFile(const cRZString &path);
	cRZIniFile(cIGZFile *file);
	virtual ~cRZIniFile();

	virtual const cIGZString &GetPath() const;      // (0x0091C570, shared with cRZFile)
	virtual void SetPath(const cRZString &path);
	void SetPathCall(const cRZString &path);   // (the same code, called directly)
	virtual cIGZFile *GetFile() const;              // (0x009DB800, shared)
	virtual bool SetFile(cIGZFile *file);
	virtual bool Close();
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);
	virtual bool GetInt(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t GetBinary(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t GetBinary(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool SetString(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool SetInt(const cRZString &section, const cRZString &key, int value);
	virtual bool SetBinary(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool EnumSections(void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool HasSection(const cIGZString &section);
	virtual bool SetFlag18(bool value);
	virtual bool Load(bool create);   // 0x0091DB73
	virtual bool GetFileLine(cRZString &line);
	virtual bool Open(bool forWriting);

protected:
	cRZString path;                 // +0x04
	W_prmw<bool> flag18;                    // +0x18
	bool dirty;                     // +0x19
	cRZIniFileSections sections;    // +0x1C
	cRZIniFileEntries entries;      // +0x28
	cIGZFile *file;                 // +0x34
	bool flag38;                    // +0x38
};

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

unsigned long RZStringToULong(const char *text);   // 0x0090FE93

class cIGZService106077D2 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual cIGZString *GetSoundPath() = 0;   // +0x50
};   // the sound service 0x106077D2

class cISndRegistry;
class cISndFactory;
class cISndNamed;

class cIGZServiceBB1BD9A8 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual bool Slot9(const cIGZString &path) = 0;   // +0x24
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual void Unused36() = 0;
	virtual void Unused37() = 0;
	virtual void Unused38() = 0;
	virtual void Unused39() = 0;
	virtual void Unused40() = 0;
	virtual void Unused41() = 0;
	virtual void Unused42() = 0;
	virtual void Slot43(uint32_t id, void *object) = 0;   // +0xAC
	virtual bool Slot44(uint32_t id, uint32_t iid, void **outPtr) = 0;   // +0xB0
	virtual void Unused45() = 0;
	virtual void Slot46(uint32_t id, uint32_t value) = 0;   // +0xB8
};

class cIGZService3AF85BB7 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Slot15(void *object) = 0;   // +0x3C
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Slot25(cIGZUnknown *object, uint32_t id) = 0;   // +0x64
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual bool Slot28(uint32_t id, uint32_t iid, void **outPtr) = 0;   // +0x70
};

typedef cRZSysServPtrGame<cIGZService106077D2, 0x106077D2, 0x23CECBA0> cSoundServicePtr;
typedef cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> cSoundLogServicePtr;
typedef cRZSysServPtrGame<cIGZService3AF85BB7, 0x3AF85BB7, 0x1AF85BFB> cSoundCreateServicePtr;

class cIGZService0073283C : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Slot19(uint32_t classId, uint32_t key, uint32_t flags) = 0;   // +0x4C
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Slot27(cIGZUnknown *object) = 0;   // +0x6C
	virtual void Slot28(cIGZUnknown *object) = 0;   // +0x70
};
typedef cRZSysServPtrGame<cIGZService0073283C, 0x0073283C, 0xC416025C> cResFactoryServicePtr;

#include <set>
#include <map>
#include "cRZAutoRefCount.h"

// ---- the sound system's configuration object (inferred name cSndConfig; created
// by the director 0x9B2D3D2F as class 3D802D67 through 0x00936480) ----
// A settings file (cRZIniFile) plus a second interface at +0x3C (vtable 0x00AD2394,
// reference counted at +0x40) that reads the "Config" section and then the
// "DBSegments" / "ResourceFactories" sections.

class cIGZSoundConfig : public cIGZUnknown
{
public:
	virtual bool Load() = 0;       // 0x0093756A
	virtual bool Slot4() = 0;      // 0x00937159
	virtual bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context) = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value) = 0;
};

class cSndConfig : public cRZIniFile, public cIGZSoundConfig
{
public:
	cSndConfig();
	cSndConfig(cIGZFile *file);
	virtual ~cSndConfig();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load();
	virtual bool Slot4();
	virtual bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);
	virtual bool SetPath(const cIGZString &path);
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);
	using cRZIniFile::SetPath;

	bool AddDataBlock(const cIGZString &path);
	bool LoadTrackDataBlocks();
	bool LoadHitManTypeGroups();
	bool LoadSndDataSourceCreators();
	bool LoadSndCreators();
	bool LoadResourceFactories();
	bool LoadPackedDbSegments();
	bool AddGroupEntry(uint32_t id, cRZString &text);
	bool AddPackedDbSegment(uint32_t key, const cRZString &text);
	bool RegisterFactory(uint32_t key, const cIGZString &clsidText);

private:
	uint32_t refCount;          // +0x40
	std::set<uint32_t> ids;     // +0x44
	bool flag50;                // +0x50
	cRZString name;             // +0x54
};

#pragma code_seg(".text$0093638E")
cSndConfig::cSndConfig(cIGZFile *file)
	: cRZIniFile(file), refCount(0), flag50(false)
{
	cSoundServicePtr service;
	name = *service->GetSoundPath();
}

#pragma code_seg(".text$009363F5")
cSndConfig::cSndConfig()
	: refCount(0), flag50(false)
{
	cSoundServicePtr service;
	name = *service->GetSoundPath();
}

#pragma code_seg(".text$00936480")
cIGZUnknown *CreateClass3D802D67()
{
	return new cSndConfig;
}

#pragma code_seg(".text$00936458")
cSndConfig::~cSndConfig()
{
}

#pragma code_seg(".text$0093621B")
bool cSndConfig::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1 || iid == 0xDD802D53)
	{
		*outPtr = static_cast<cIGZSoundConfig *>(this);
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00936200")
uint32_t cSndConfig::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$009364A1")
bool cSndConfig::SetPath(const cIGZString &path)
{
	cRZString copy(path);
	SetPathCall(copy);
	return true;
}

#pragma code_seg(".text$00936249")
bool cSndConfig::GetString(const cRZString &section, const cRZString &key, cRZString &value)
{
	return cRZIniFile::GetString(section, key, value);
}

#pragma code_seg(".text$0093624E")
bool cSndConfig::EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context)
{
	return cRZIniFile::EnumEntries(section, callback, context);
}

// ---- the section readers ----
typedef std::map<uint32_t, cRZString> tSndEntryMap;

// (the game's copy of this template function, 0x00408AE0, is used, not a new one)
namespace std {
template <> string operator+<char, char_traits<char>, allocator<char> >(const string &, const string &);
}

class cISndFactory : public cIGZUnknown
{
public:
	virtual void *Slot3() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Slot15(uint32_t a, uint32_t b) = 0;
	virtual void Slot16(bool flag) = 0;
};

class cISndEntrySink : public cIGZUnknown
{
public:
	virtual void Slot3(uint32_t key, cRZString *value, uint32_t a, uint32_t b) = 0;
};

#pragma code_seg(".text$009368C0")
void __cdecl CollectEntry(cRZString *key, cRZString *value, void *context)
{
	tSndEntryMap *entries = (tSndEntryMap *)context;
	(*entries)[RZStringToULong(key->ToChar())] = *value;
}

#pragma code_seg(".text$00936253")
void __cdecl SetEntry(cRZString *key, cRZString *value, void *context)
{
	cISndEntrySink *sink = 0;
	((cIGZUnknown *)context)->QueryInterface(0x1B6C8B18, (void **)&sink);
	uint32_t id = RZStringToULong(key->ToChar());
	sink->Slot3(id, value, 0, 0);
	if (sink)
		sink->Release();
}

#pragma code_seg(".text$00936298")
bool cSndConfig::AddDataBlock(const cIGZString &path)
{
	cSoundLogServicePtr service;
	W_prmw<bool> result;
	if (!service)
		result = false;
	else
		result = service->Slot9(path);
	return result;
}

#pragma code_seg(".text$009362C9")
bool cSndConfig::RegisterFactory(uint32_t key, const cIGZString &clsidText)
{
	uint32_t clsid = RZStringToULong(clsidText.ToChar());
	cRZAutoRefCount<cISndFactory> factory;
	if (!GZCOM()->GetClassObject(clsid, 0x856C8CF7, factory.AsPPVoid()))
		return false;
	factory->Slot15(1, 1);
	factory->Slot16(flag50);
	cSoundLogServicePtr service;
	if (service)
		service->Slot43(key, factory->Slot3());
	return true;
}

extern tSndEntryMap gSndNames;   // 0x00B633A8

class cISndSegmentLoader : public cIGZUnknown
{
public:
	virtual void Slot3(uint32_t key, const cRZString &path, uint32_t flags) = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Slot6(uint32_t a, uint32_t b) = 0;
};

bool __cdecl RZFileExists(const cIGZString &path);   // 0x00919E96 (cRZFile::FileExists)

class cISndTarget
{
public:
	virtual void Unused00();
	virtual void Unused01();
	virtual void Unused02();
	virtual void Slot3(uint32_t value, cRZString &text) = 0;
};

class cISndGroup : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual cISndTarget *Slot12() = 0;
};

class cISndPropertySet : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Slot4(uint32_t key, const cIGZString &text) = 0;
};

#pragma code_seg(".text$009364FA")
void __cdecl ApplyEntry(cRZString *key, cRZString *value, void *context)
{
	uint32_t sectionId = (uint32_t)context;
	cRZString text(*value, 0, (uint32_t)-1);
	cSoundCreateServicePtr service;
	if (service)
	{
		cISndPropertySet *set = 0;
		service->Slot28(sectionId, 0x9B75709E, (void **)&set);
		uint32_t id = RZStringToULong(key->ToChar());
		set->Slot4(id, text);
		if (set)
			set->Release();
	}
}

#pragma code_seg(".text$00936D7B")
bool cSndConfig::LoadTrackDataBlocks()
{
	tSndEntryMap entries;
	cRZString section("TrackDataBlocks");
	EnumEntries(section, CollectEntry, &entries);
	tSndEntryMap::iterator end = entries.end();
	for (tSndEntryMap::iterator it = entries.begin(); it != end; ++it)
	{
		cRZString value(it->second, 0, (uint32_t)-1);
		cRZString path(name + value);
		AddDataBlock(path);
	}
	return true;
}

#pragma code_seg(".text$009369F6")
bool cSndConfig::LoadHitManTypeGroups()
{
	cSoundLogServicePtr service;
	tSndEntryMap entries;
	cRZString section("HitManTypeGroups");
	EnumEntries(section, CollectEntry, &entries);
	for (tSndEntryMap::iterator it = entries.begin(); it != entries.end(); ++it)
	{
		uint32_t key = it->first;
		cRZString value(it->second, 0, (uint32_t)-1);
		cRZString first(value.SplitToken(","));
		while (first.StrlenCall())
		{
			uint32_t id = RZStringToULong(first.ToCharCall());
			service->Slot46(key, id);
			first = value.SplitToken(",");
		}
		uint32_t id = RZStringToULong(value.ToCharCall());
		service->Slot46(key, id);
	}
	return true;
}

#pragma code_seg(".text$009368ED")
void __cdecl CollectSndCreator(cRZString *key, cRZString *value, void *context)
{
	cRZString rest(*value, 0, (uint32_t)-1);
	cRZString first(rest.SplitToken(","));
	uint32_t clsid = RZStringToULong(first.ToCharCall());
	uint32_t id = RZStringToULong(rest.ToCharCall());
	cRZAutoRefCount<cIGZUnknown> creator;
	GZCOM()->GetClassObject(clsid, 0x9B75709E, creator.AsPPVoid());
	cSoundCreateServicePtr service;
	if (service)
		service->Slot25(creator.p, id);
	gSndNames[id] = *key;
}

#pragma code_seg(".text$009373D6")
bool cSndConfig::LoadResourceFactories()
{
	tSndEntryMap entries;
	cRZString section("ResourceFactories");
	EnumEntries(section, CollectEntry, &entries);
	tSndEntryMap::iterator end = entries.end();
	for (tSndEntryMap::iterator it = entries.begin(); it != end; ++it)
	{
		uint32_t key = it->first;
		cRZString value(it->second, 0, (uint32_t)-1);
		uint32_t classId = RZStringToULong(value.ToCharCall());
		cResFactoryServicePtr service;
		if (service)
			service->Slot19(classId, key, 0);
	}
	return true;
}

#pragma code_seg(".text$009374A4")
bool cSndConfig::LoadPackedDbSegments()
{
	tSndEntryMap entries;
	cRZString section(cRZString("PackedDbSegments"), 0, (uint32_t)-1);
	EnumEntries(section, CollectEntry, &entries);
	for (tSndEntryMap::iterator it = entries.begin(); it != entries.end(); ++it)
	{
		uint32_t key = it->first;
		cRZString value(it->second, 0, (uint32_t)-1);
		AddPackedDbSegment(key, value);
	}
	return true;
}

#pragma code_seg(".text$00936707")
bool cSndConfig::AddGroupEntry(uint32_t id, cRZString &text)
{
	bool result;
	cISndGroup *group;
	cSoundLogServicePtr service;
	if (!service)
		result = false;
	else
	{
		group = 0;
		cISndTarget *target;
		if (!service->Slot44(id, 0x856C8CF7, (void **)&group) || !(target = group->Slot12()))
		{
			if (group)
				group->Release();
			result = false;
		}
		else
		{
			cRZString first(text.SplitToken(","), 0, (uint32_t)-1);
			while (first.StrlenCall())
			{
				cRZString item(first.SplitToken(":"), 0, (uint32_t)-1);
				uint32_t value = RZStringToULong(item.ToCharCall());
				target->Slot3(value, first);
				first = text.SplitToken(",");
				service->Slot46(value, id);
			}
			cRZString last(text.SplitToken(":"), 0, (uint32_t)-1);
			uint32_t value = RZStringToULong(last.ToCharCall());
			target->Slot3(value, text);
			service->Slot46(value, id);
			if (group)
				group->Release();
			result = true;
		}
	}
	return result;
}

#pragma code_seg(".text$00936B57")
bool cSndConfig::LoadSndDataSourceCreators()
{
	cRZString section("SndDataSourceCreators");
	EnumEntries(section, CollectSndCreator, 0);
	tSndEntryMap::iterator it = gSndNames.begin();
	tSndEntryMap::iterator end = gSndNames.end();
	if (it != end)
	{
		do
		{
			EnumEntries(it->second, ApplyEntry, (void *)it->first);
			++it;
		} while (it != end);
	}
	return true;
}

#pragma code_seg(".text$00936BCC")
bool cSndConfig::LoadSndCreators()
{
	tSndEntryMap entries;
	cRZString section("SndCreators");
	EnumEntries(section, CollectEntry, &entries);
	tSndEntryMap::iterator end = entries.end();
	for (tSndEntryMap::iterator it = entries.begin(); it != end; ++it)
	{
		uint32_t clsid = it->first;
		cRZString text(it->second, 0, (uint32_t)-1);
		cRZString first(text.SplitToken(","));
		cRZString empty;
		(first.StrlenCall() ? empty : first) = text;
		cRZAutoRefCount<cIGZUnknown> creator;
		if (GZCOM()->GetClassObject(clsid, 0x3AF9866F, creator.AsPPVoid()) && creator.p)
		{
			cSoundCreateServicePtr service;
			if (service)
			{
				service->Slot15(creator.p);
				if (first.StrlenCall())
					EnumEntries(first, SetEntry, creator.p);
			}
		}
	}
	return true;
}

#pragma code_seg(".text$00936E6D")
bool cSndConfig::AddPackedDbSegment(uint32_t key, const cRZString &text)
{
    uint32_t clsid = RZStringToULong(text.ToChar());
    cRZString first(text, 0, (uint32_t)-1);
    first.SplitToken(";");
    first = first.SplitToken(";");
    cRZString path(text, 0, (uint32_t)-1);
    path.SplitToken(";");
    path.SplitToken(";");
    path.Trim();
    if (path.BeginsWith("%DataDirectory%", 15))
    {
        path = cRZString(path, 15, (uint32_t)-1);
        path = name + path;
    }
    if (RZFileExists(path))
    {
        cRZAutoRefCount<cIGZUnknown> object;
        if (GZCOM()->GetClassObject(clsid, 0x286D4A6A, object.AsPPVoid()))
        {
        cRZAutoRefCount<cISndSegmentLoader> loader;
        object->QueryInterface(0x656B8F0C, loader.AsPPVoid());
        loader->Slot3(key, path, 0);
        loader->Slot6(1, 0);
        cSoundLogServicePtr logService;
        if (logService)
        {
            logService->Slot43(key, loader.p);
        }
        cResFactoryServicePtr resService;
        if (resService)
        {
            resService->Slot27(loader.p);
        }
        {
            tSndEntryMap entries;
            EnumEntries(first, CollectEntry, &entries);
            tSndEntryMap::iterator it = entries.begin();
            if (it != entries.end())
            {
                do
                {
                    int a_27 = it->first;
                    ids.insert(a_27);
                    ++it;
                }
                while (it != entries.end());
            }
        }
        }
        else
        {
            return false;
        }
    }
    return true;
}



#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
// submitted: e6-a; model claude-fable-5-2
// improves: 00936E6D
// submitted: noratheexplora; model Claude Opus 5.5
// merge-into: src/o1/cHitIniFile/SndConfig.cpp
// merge-vas: 00936E6D
