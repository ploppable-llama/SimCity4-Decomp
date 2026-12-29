// flags: o1
// The sound system's configuration object (inferred name cSndConfig_00937159), as in SndConfig.cpp.
#include <map>
#include <set>
#include "gzcom.h"
#include "cRZString.h"

class cIGZFile;

// +0x1C: the sections (12 bytes)
class cRZIniFileSections_00937159
{
public:
	cRZIniFileSections_00937159();    // 0x00671890
	~cRZIniFileSections_00937159();   // 0x00662B30
	void clear();            // 0x00662AF0
	void *find(const cRZString &name);   // 0x00662840 (the node, or the header)
	void *header;
	void *data[2];   // (leftmost node is the header's +8)
};

// +0x28: the entries, (key, value) string pairs (12 bytes)
class cRZIniFileEntries_00937159
{
public:
	cRZIniFileEntries_00937159();    // 0x0081D200
	~cRZIniFileEntries_00937159();   // 0x0081D1B0
	void *find(const cRZString &name);   // 0x00662840 (same code as the sections' find)
	void *header;
	void *data[2];
};

class cRZIniFile_00937159
{
public:
	cRZIniFile_00937159();
	cRZIniFile_00937159(const cRZString &path);
	cRZIniFile_00937159(cIGZFile *file);
	virtual ~cRZIniFile_00937159();

	virtual const cIGZString &GetPath() const;      // (0x0091C570, shared with cRZFile)
	virtual void SetPath(const cRZString &path);
	void SetPathCall_00937159(const cRZString &path);   // (the same code, called directly)
	virtual cIGZFile *GetFile_00937159() const;              // (0x009DB800, shared)
	virtual bool SetFile_00937159(cIGZFile *file);
	virtual bool Close();
	virtual bool ReadEntry_00937159(const cRZString &section, const cRZString &key, cRZString &value);
	virtual bool ReadNumber_00937159(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t ReadBinaryEntry_00937159(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t ReadBinaryEntry_00937159(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool WriteEntry_00937159(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool WriteNumber_00937159(const cRZString &section, const cRZString &key, int value);
	virtual bool WriteBinaryEntry_00937159(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries_00937159(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool EnumSections_00937159(void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool SectionExists_00937159(const cIGZString &section);
	virtual bool SetLeaveFileOpenBetweenOperations_00937159(bool value);
	virtual bool LoadSectionNames(bool create);   // 0x0091DB73
	virtual bool GetFileLine_00937159(cRZString &line);
	virtual bool Open(bool forWriting);

protected:
	cRZString path;                 // +0x04
	bool flag18;                    // +0x18
	bool dirty;                     // +0x19
	cRZIniFileSections_00937159 sections;    // +0x1C
	cRZIniFileEntries_00937159 entries;      // +0x28
	cIGZFile *file;                 // +0x34
	bool flag38;                    // +0x38
};

// ---- the sound system's configuration object (inferred name cSndConfig_00937159; created
// by the director 0x9B2D3D2F as class 3D802D67 through 0x00936480) ----
// A settings file (cRZIniFile_00937159) plus a second interface at +0x3C (vtable 0x00AD2394,
// reference counted at +0x40) that reads the "Config" section and then the
// "DBSegments" / "ResourceFactories" sections.

class cIGZSoundConfig_00937159 : public cIGZUnknown
{
public:
	virtual bool Load() = 0;       // 0x0093756A
	virtual bool Slot4() = 0;      // 0x00937159
	virtual bool EnumEntries_00937159(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context) = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual bool ReadEntry_00937159(const cRZString &section, const cRZString &key, cRZString &value) = 0;
};

class cSndConfig_00937159 : public cRZIniFile_00937159, public cIGZSoundConfig_00937159
{
public:
	cSndConfig_00937159();
	cSndConfig_00937159(cIGZFile *file);
	virtual ~cSndConfig_00937159();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load();
	virtual bool Slot4();
	virtual bool EnumEntries_00937159(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);
	virtual bool SetPath(const cIGZString &path);
	virtual bool ReadEntry_00937159(const cRZString &section, const cRZString &key, cRZString &value);
	using cRZIniFile_00937159::SetPath;

	bool AddDataBlock_00937159(const cIGZString &path);
	bool LoadTrackDataBlocks_00937159();
	bool LoadHitManTypeGroups_00937159();
	bool LoadSndDataSourceCreators_00937159();
	bool LoadSndCreators_00937159();
	bool LoadResourceFactories_00937159();
	bool LoadPackedDbSegments_00937159();
	bool AddGroupEntry_00937159(uint32_t id, cRZString &text);
	bool AddPackedDbSegment_00937159(uint32_t key, const cRZString &text);
	bool RegisterFactory_00937159(uint32_t key, const cIGZString &clsidText);
	bool AddSegmentDirectory_00937159(uint32_t key, const cRZString &text);   // 0x00936707
	bool LoadResourceSpec_00937159(uint32_t key, const cRZString &text);      // 0x0093657D

private:
	uint32_t refCount;          // +0x40
	std::set<unsigned long> ids;    // +0x44
	bool flag50;                // +0x50
	cRZString name;             // +0x54
};

typedef std::map<uint32_t, cRZString> tSndEntryMap_00937159;
void __cdecl CollectEntry_00937159(cRZString *key, cRZString *value, void *context);   // 0x009368C0

bool __cdecl RZStringEqual_00937159(const std::string *a, const std::string *b);   // 0x0043AB70
extern cRZString *gDisableFlushKey_00937159;   // 0x00B633A0

// (reads the "Config" section's flush flag, then registers the listed segments and segment directories that are
// not in the set of known ids)
#pragma code_seg(".text$00937159")
bool cSndConfig_00937159::Slot4()
{
	cRZString section("Config");
	cRZString value;
	if (ReadEntry_00937159(section, *gDisableFlushKey_00937159, value))
		flag50 = RZStringEqual_00937159(&value, &cRZString("true")) != 0;
	tSndEntryMap_00937159 segments;
	section = "DBSegments";
	EnumEntries_00937159(section, CollectEntry_00937159, &segments);
	section = cRZString("DBSegmentDirectoryFiles");
	tSndEntryMap_00937159 directories;
	EnumEntries_00937159(section, CollectEntry_00937159, &directories);
	for (tSndEntryMap_00937159::iterator it = segments.begin(); it != segments.end(); ++it)
	{
		unsigned long key = it->first;
		if (ids.find(key) == ids.end())
		{
			cRZString text(it->second);
			RegisterFactory_00937159(key, text);
		}
	}
	for (tSndEntryMap_00937159::iterator it = directories.begin(); it != directories.end(); ++it)
	{
		unsigned long key = it->first;
		if (ids.find(key) == ids.end())
		{
			cRZString text(it->second);
			AddSegmentDirectory_00937159(key, text);
		}
	}
	for (tSndEntryMap_00937159::iterator it = segments.begin(); it != segments.end(); ++it)
	{
		unsigned long key = it->first;
		if (ids.find(key) == ids.end())
		{
			cRZString text(it->second);
			LoadResourceSpec_00937159(key, text);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
