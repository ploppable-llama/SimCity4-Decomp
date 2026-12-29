// flags: o1
// The sound system's configuration object (inferred name cSndConfig_0093756A): see below.
#include <string.h>
#include <stdio.h>
#include <string>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

// (cRZString as it will be in cRZString.h)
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
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void LTrim_0093756A();    // 0x0090E869 (the names of these four are from the Mac build)
	void RTrim_0093756A();    // 0x0090E887
	void Trim_0093756A();     // 0x0090E8A6
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall_0093756A() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString &AppendText_0093756A(const char *text);   // 0x0090EA42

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

extern "C" void __cdecl RZStringSprintf_0093756A(cRZString *string, const char *format, ...);
// (copies a plain string into a cRZString)
void RZCharStringToRZString_0093756A(const std::string &text, cRZString &result);   // 0x0090FBE5
void RZBinaryToHex_0093756A(const void *data, uint32_t size, char *hex);        // 0x0090FEF4
bool RZHexToBinary_0093756A(const char *hex, uint32_t length, void *data);      // 0x0090FF33

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t access, uint32_t creation, uint32_t sharing) = 0;
	virtual bool IsOpen() = 0;
	virtual bool Close() = 0;
	virtual uint32_t Position_0093756A() = 0;   // (names of 06..27 inferred from use)
	virtual uint32_t Length_0093756A() = 0;
	virtual void Unused08() = 0;   virtual void Unused09() = 0;
	virtual void Unused10() = 0;   virtual bool SeekToRelativePosition_0093756A(int offset) = 0;
	virtual uint32_t SeekToPosition_0093756A(uint32_t position) = 0;   virtual void Unused13() = 0;
	virtual bool Read(void *buffer, uint32_t size) = 0;   virtual void Unused15() = 0;
	virtual bool Write(const void *buffer, uint32_t size) = 0;   virtual void Unused17() = 0;
	virtual void Unused18() = 0;   virtual void Unused19() = 0;
	virtual void Unused20() = 0;   virtual bool Exists_0093756A() = 0;
	virtual void Unused22() = 0;   virtual void Unused23() = 0;
	virtual void Unused24() = 0;   virtual void Unused25() = 0;
	virtual void Unused26() = 0;   virtual void Unused27() = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual void GetOpenModes(uint32_t *access, uint32_t *creation, uint32_t *sharing) = 0;
};

class cRZThread_0093756A
{
public:
	static void SleepCurrentThread_0093756A(uint32_t microseconds);   // 0x009205A0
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
class cRZIniFileSections_0093756A
{
public:
	cRZIniFileSections_0093756A();    // 0x00671890
	~cRZIniFileSections_0093756A();   // 0x00662B30
	void clear();            // 0x00662AF0
	void *find(const cRZString &name);   // 0x00662840 (the node, or the header)
	void *header;
	void *data[2];   // (leftmost node is the header's +8)
};

// (the nodes of the red-black trees: STLport's _Rb_tree_node_base, then the key at +0x10)
struct cRZIniTreeNode_0093756A
{
	int color;
	cRZIniTreeNode_0093756A *parent, *left, *right;
	cRZString key;       // +0x10
	// the value follows at +0x24
	static cRZIniTreeNode_0093756A *Increment_0093756A(cRZIniTreeNode_0093756A *node);   // 0x0040D4C0
};

// +0x28: the entries, (key, value) string pairs (12 bytes)
class cRZIniFileEntries_0093756A
{
public:
	cRZIniFileEntries_0093756A();    // 0x0081D200
	~cRZIniFileEntries_0093756A();   // 0x0081D1B0
	void *find(const cRZString &name);   // 0x00662840 (same code as the sections' find)
	void *header;
	void *data[2];
};

class cRZIniFile_0093756A
{
public:
	cRZIniFile_0093756A();
	cRZIniFile_0093756A(const cRZString &path);
	cRZIniFile_0093756A(cIGZFile *file);
	virtual ~cRZIniFile_0093756A();

	virtual const cIGZString &GetPath() const;      // (0x0091C570, shared with cRZFile)
	virtual void SetPath(const cRZString &path);
	void SetPathCall_0093756A(const cRZString &path);   // (the same code, called directly)
	virtual cIGZFile *GetFile_0093756A() const;              // (0x009DB800, shared)
	virtual bool SetFile_0093756A(cIGZFile *file);
	virtual bool Close();
	virtual bool ReadEntry_0093756A(const cRZString &section, const cRZString &key, cRZString &value);
	virtual bool ReadNumber_0093756A(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t ReadBinaryEntry_0093756A(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t ReadBinaryEntry_0093756A(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool WriteEntry_0093756A(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool WriteNumber_0093756A(const cRZString &section, const cRZString &key, int value);
	virtual bool WriteBinaryEntry_0093756A(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries_0093756A(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool EnumSections_0093756A(void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool SectionExists_0093756A(const cIGZString &section);
	virtual bool SetLeaveFileOpenBetweenOperations_0093756A(bool value);
	virtual bool LoadSectionNames(bool create);   // 0x0091DB73
	virtual bool GetFileLine_0093756A(cRZString &line);
	virtual bool Open(bool forWriting);

protected:
	cRZString path;                 // +0x04
	bool flag18;                    // +0x18
	bool dirty;                     // +0x19
	cRZIniFileSections_0093756A sections;    // +0x1C
	cRZIniFileEntries_0093756A entries;      // +0x28
	cIGZFile *file;                 // +0x34
	bool flag38;                    // +0x38
};

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGameB_0093756A
{
public:
	cRZSysServPtrGameB_0093756A();
	~cRZSysServPtrGameB_0093756A();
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

unsigned long RZStringToULong_0093756A(const char *text);   // 0x0090FE93

class cIGZService106077D2_0093756A : public cIGZUnknown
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
	virtual cIGZString *GetSoundPath_0093756A() = 0;   // +0x50
};   // the sound service 0x106077D2

class cISndRegistry_0093756A;
class cISndFactory_0093756A;
class cISndNamed_0093756A;

class cIGZServiceBB1BD9A8_0093756A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual bool Slot9_0093756A(const cIGZString &path) = 0;   // +0x24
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
	virtual void Slot43_0093756A(uint32_t id, void *object) = 0;   // +0xAC
	virtual bool Slot44_0093756A(uint32_t id, uint32_t iid, void **outPtr) = 0;   // +0xB0
	virtual void Unused45() = 0;
	virtual void Slot46(uint32_t id, uint32_t value) = 0;   // +0xB8
};

class cIGZService3AF85BB7_0093756A : public cIGZUnknown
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

typedef cRZSysServPtrGameB_0093756A<cIGZService106077D2_0093756A, 0x106077D2, 0x23CECBA0> cSoundServicePtr_0093756A;
typedef cRZSysServPtrGameB_0093756A<cIGZServiceBB1BD9A8_0093756A, 0xBB1BD9A8, 0x1B2CE671> cSoundLogServicePtr_0093756A;
typedef cRZSysServPtrGameB_0093756A<cIGZService3AF85BB7_0093756A, 0x3AF85BB7, 0x1AF85BFB> cSoundCreateServicePtr_0093756A;

class cIGZService0073283C_0093756A : public cIGZUnknown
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
	virtual void Slot19(uint32_t classId_0093756A, uint32_t key, uint32_t flags) = 0;   // +0x4C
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
typedef cRZSysServPtrGameB_0093756A<cIGZService0073283C_0093756A, 0x0073283C, 0xC416025C> cResFactoryServicePtr_0093756A;

#include <set>
#include <map>
#include "cRZAutoRefCount.h"

// ---- the sound system's configuration object (inferred name cSndConfig_0093756A; created
// by the director 0x9B2D3D2F as class 3D802D67 through 0x00936480) ----
// A settings file (cRZIniFile_0093756A) plus a second interface at +0x3C (vtable 0x00AD2394,
// reference counted at +0x40) that reads the "Config" section and then the
// "DBSegments" / "ResourceFactories" sections.

class cIGZSoundConfig_0093756A : public cIGZUnknown
{
public:
	virtual bool Load() = 0;       // 0x0093756A
	virtual bool Slot4_0093756A() = 0;      // 0x00937159
	virtual bool EnumEntries_0093756A(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context) = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual bool ReadEntry_0093756A(const cRZString &section, const cRZString &key, cRZString &value) = 0;
};

class cSndConfig_0093756A : public cRZIniFile_0093756A, public cIGZSoundConfig_0093756A
{
public:
	cSndConfig_0093756A();
	cSndConfig_0093756A(cIGZFile *file);
	virtual ~cSndConfig_0093756A();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load();
	virtual bool Slot4_0093756A();
	virtual bool EnumEntries_0093756A(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);
	virtual bool SetPath(const cIGZString &path);
	virtual bool ReadEntry_0093756A(const cRZString &section, const cRZString &key, cRZString &value);
	using cRZIniFile_0093756A::SetPath;

	bool AddDataBlock_0093756A(const cIGZString &path);
	bool LoadTrackDataBlocks_0093756A();
	bool LoadHitManTypeGroups_0093756A();
	bool LoadSndDataSourceCreators_0093756A();
	bool LoadSndCreators_0093756A();
	bool LoadResourceFactories_0093756A();
	bool LoadPackedDbSegments_0093756A();
	bool AddGroupEntry_0093756A(uint32_t id, cRZString &text);
	bool AddPackedDbSegment_0093756A(uint32_t key, const cRZString &text);
	bool RegisterFactory_0093756A(uint32_t key, const cIGZString &clsidText);

private:
	uint32_t refCount;          // +0x40
	std::set<uint32_t> ids;     // +0x44
	bool flag50;                // +0x50
	cRZString name;             // +0x54
};

typedef std::map<uint32_t, cRZString> tSndEntryMap_0093756A;
void __cdecl CollectEntry_0093756A(cRZString *key, cRZString *value, void *context);   // 0x009368C0

class cIGZSndDataSourceFinder_0093756A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void SetDefault2DClassId(uint32_t id) = 0;   // +0x20
	virtual void Unused09() = 0;
	virtual void SetDefault3DClassId(uint32_t id) = 0;   // +0x28
};
class cIGZSndFileSourceRegistry_0093756A : public cIGZUnknown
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
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void AddDefaultSource(const cRZString &extension, uint32_t classId_0093756A) = 0;   // +0x5C
};
typedef cRZSysServPtrGameB_0093756A<cIGZSndDataSourceFinder_0093756A, 1, 1> cSndFinderPtr_0093756A;       // ctor 0x004EDFD0
typedef cRZSysServPtrGameB_0093756A<cIGZSndFileSourceRegistry_0093756A, 2, 2> cSndFileRegPtr_0093756A;   // ctor 0x004302E0

#pragma code_seg(".text$0093756A")
bool cSndConfig_0093756A::Load()
{
	cSndFinderPtr_0093756A finder;
	if (finder)
	{
		cRZString section("Config");
		cRZString key("DefaultSndDataSourcePlayer2DClassId");
		cRZString value;
		if (ReadEntry_0093756A(section, key, value))
		{
			uint32_t id = RZStringToULong_0093756A(value.ToCharCall());
			finder->SetDefault2DClassId(id);
		}
		key = cRZString("DefaultSndDataSourcePlayer3DClassId");
		if (ReadEntry_0093756A(section, key, value))
		{
			uint32_t id = RZStringToULong_0093756A(value.ToCharCall());
			finder->SetDefault3DClassId(id);
		}
	}
	cSndFileRegPtr_0093756A registry;
	if (registry)
	{
		tSndEntryMap_0093756A entries;
		cRZString section("SndFileDefaultDataSourceClassIds");
		EnumEntries_0093756A(section, CollectEntry_0093756A, &entries);
		for (tSndEntryMap_0093756A::iterator it = entries.begin(); it != entries.end(); ++it)
		{
			cRZString extension(it->second, 0, (uint32_t)-1);
			cRZString classId_0093756A(extension.SplitToken(","), 0, (uint32_t)-1);
			uint32_t id = RZStringToULong_0093756A(classId_0093756A.ToCharCall());
			registry->AddDefaultSource(extension, id);
		}
	}
	LoadPackedDbSegments_0093756A();
	Slot4_0093756A();
	LoadTrackDataBlocks_0093756A();
	LoadHitManTypeGroups_0093756A();
	LoadSndDataSourceCreators_0093756A();
	LoadSndCreators_0093756A();
	return LoadResourceFactories_0093756A();
}
#pragma code_seg()
// submitted: noratheexplora
