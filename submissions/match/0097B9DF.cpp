// flags: o1
// cGZDBSegmentDirectoryFiles::AddFile: a file appeared in (added) or disappeared from the directory;
// updates the map of records. Returns true when a record was removed.
// cGZDBSegmentDirectoryFiles (class id 0xA079CE1B, interface 0x856C8CF7;
// Mac name): a database segment that serves the files of one directory as
// records. Primary base (+0) is cIGZPersistDBSegmentDirectoryFiles (vtable
// 0x00AD93A0), second base (+4) is cGZPersistDBSegment (vtable 0x00AD92F8).
// Members: +0x14 open, +0x1C access flags, +0x20 directory (cRZString),
// +0x38 default group, +0x3C segment id, +0x40..0x42 filename options, +0x44
// the type-to-extension map, +0x54/+0x58 record maps, +0x64 change detection.
// Names are partly inferred.
#include <stdlib.h>
#include "gzcom.h"
#include <string>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include <list>
#include <map>
#include "cIGZString.h"

struct cGZPersistResourceKey
{
	bool operator<(const cGZPersistResourceKey &other) const;   // 0x00662810
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBRecord;
class cIGZPersistResourceKeyFilter;
class cIGZPersistResourceKeyList;
class cIGZPersistRESIDtoExtensionMap;


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	// codegen-only: the body of the copy constructor is visible (cl still calls 0x00408BE0), as the
	// missing vptr store in the destructor of "data" shows; tested: with a declaration only, rel 0.138
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5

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

class cIExtMap
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
};

bool __cdecl IsPathSeparator(int c);   // 0x005F8FE0

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
};

// an open record object: the first base is 8 bytes and has the Close/Abort
// slots, cIGZPersistDBRecord is its second base (+8)
class tRecObjBase
{
public:
	virtual bool QueryInterface(uint32_t iid, void **pp);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual int32_t GetSize();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual bool Open(const cGZPersistResourceKey &key, cRZString &fileName, uint32_t mode);
	virtual void CloseObj();
	virtual void AbortObj();
	uint32_t pad;
};

class cGZPersistDBSegment;
class tRecObj : public tRecObjBase, public cIGZPersistDBRecord
{
public:
	tRecObj(cGZPersistDBSegment *segment);   // 0x00979985
	virtual bool QueryInterface(uint32_t iid, void **pp);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cGZPersistResourceKey GetKey();
	uint8_t pad[0x148 - 0xC];
	uint32_t mode;      // +0x148
};

// value of the record map
class tRecData
{
public:
	// codegen-only: visible body, called at 0x0097A6AC (tested: with a declaration only, rel 0.134)
	tRecData(const cRZString &fileName) : name(fileName) {}
	cRZString name;                      // +0
	std::list<tRecObj *> records;        // +0x14
};
typedef std::map<cGZPersistResourceKey, tRecData> tOpenRecordMap;

struct CNode;
CNode *TreeInc(CNode *node);   // 0x0040D4C0

class cIExtMap2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension(cIGZString const &extension, uint32_t *outType);
};

class cIExtMap3
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension(cGZPersistResourceKey const *key, cIGZString *outExt);
};

class cIFilter
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded(cGZPersistResourceKey const &key);
};

class cIKeyList
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InsertList(cIKeyList const &list);
	virtual bool Insert(cGZPersistResourceKey const &key);
};

uint32_t __cdecl StringHashKey(const char *str, bool flag);   // 0x00932F76

// (the original expands this at five sites)
inline uint32_t HexAt(const char *p)
{
	cRZString t(p, 8);
	return strtoul(t.ToChar(), 0, 16);
}

uint32_t __cdecl FileSize(void *path);       // 0x0091A3E2
bool __cdecl FileDelete(void *path);         // 0x0091A1A6

bool __cdecl PathStem(cIGZString const &fileName, cIGZString *out, int flags);   // 0x0091A93D
bool __cdecl PathExtension(cIGZString const &fileName, cIGZString *out);          // 0x00918417

class cRZSyncObj
{
public:
	cRZSyncObj();     // 0x00932C23
	~cRZSyncObj();    // 0x00932AFE
	char d[0x28];
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void Start(uint32_t ms, void *arg);
	virtual void Stop();
	virtual bool IsRunning();
	virtual void SetCallback(void *fn, void *arg);
};

class cIGZPersistDBSegment : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Open(bool readable, bool writable) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual bool Flush() = 0;
	virtual void GetPath(cIGZString &out) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual bool Lock() = 0;
	virtual bool Unlock() = 0;
	virtual uint32_t GetSegmentID() const = 0;
	virtual bool SetSegmentID(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount(cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList &list) = 0;
	virtual bool TestForRecord(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out) = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord **record) = 0;
	virtual bool AbortRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool AbortRecord(cIGZPersistDBRecord **record) = 0;
	virtual bool DeleteRecord(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cRZCriticalSection
{
public:
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *data;
};

// (no vptr is written when a local holder is destroyed)
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref);   // 0x0048C9F0
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
};

class cGZPersistDBSegment : public cIGZPersistDBSegment
{
public:
	cGZPersistDBSegment();   // 0x00976179
	virtual ~cGZPersistDBSegment();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList &list);

	virtual bool TestForRecord(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize(cGZPersistResourceKey const &key);
	virtual bool OpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out, uint32_t flags);
	virtual bool CreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out);
	virtual bool CloseRecord(cIGZPersistDBRecord *record);
	virtual bool CloseRecord(cIGZPersistDBRecord **recordPtr);
	virtual bool AbortRecord(cIGZPersistDBRecord *record);
	virtual bool AbortRecord(cIGZPersistDBRecord **recordPtr);
	virtual bool DeleteRecord(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease();

	virtual bool DoTestForRecord(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr) = 0;
	virtual bool DoCloseRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool DoAbortRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool DoDeleteRecord(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

class cIDirFiles : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
	virtual cIGZString *Path() = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void SetDefaultGroupId(uint32_t groupId) = 0;
	virtual uint32_t GroupId() const = 0;
	virtual void *ExtensionMap() = 0;
	virtual bool GetRESIDtoExtensionMap(cIGZPersistRESIDtoExtensionMap **ppMap) = 0;
	virtual bool AddExtensionAssociation(uint32_t typeId, cIGZString const &extension) = 0;
	virtual void SetAllowedIDPositions(bool prefix, bool suffix) = 0;
	virtual void SetAllowTextAsKey(bool allow) = 0;
	virtual bool GetFileNameFromKey(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetFilePathFromKey(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetKeyFromFileName(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey) = 0;
	virtual bool IsFileNameValid(cIGZString const &fileName) = 0;
	virtual bool GenerateNewKey(uint32_t typeId, cGZPersistResourceKey &outKey) = 0;
	virtual uint32_t EnumerateRecordFiles(cIGZString **outFileNames, uint32_t maxCount) = 0;
	virtual bool GetFileChangeDetection() const = 0;
	virtual bool SetFileChangeDetection(bool enable, uint32_t intervalSeconds) = 0;
};

class tExtTree
{
public:
	tExtTree();     // 0x0097B2CF
	~tExtTree();    // 0x00671290
	void Clear();   // 0x0066F8A0
	struct tExtNode *header;
	uint32_t size;
	uint32_t pad;
};

struct tExtNode
{
	char hdr[8];
	tExtNode *left;
	char pad0C[4];
	uint32_t key;      // +0x10
	cRZString name;    // +0x14
};

// the type-to-extension map (vtable 0x00AD92CC)
class cExtMap
{
public:
	cExtMap();      // 0x0097B3CE
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension(cGZPersistResourceKey const *key, cIGZString *outExt);
	virtual void Clear();
	virtual void Assign(cExtMap const *src);
	virtual ~cExtMap() {}
	virtual void V9();
private:
	uint32_t refCount;
	tExtTree tree;
};

class tWatcher
{
public:
	tWatcher(const cIGZString *path, int a, int b, int c);   // 0x0091BD31
	~tWatcher();   // 0x0091B2F7
	bool Scan(std::list<cRZString> *out);   // 0x0091B9C7
	char d[0x34];
};

class tRandomObj
{
public:
	tRandomObj(int seed);   // 0x00913A5C
	uint32_t Range(uint32_t lo, uint32_t hi);   // 0x009136CA
	char d[0xC];
};

class cDirFiles : public cIDirFiles, public cGZPersistDBSegment
{
public:
	virtual bool SetSegmentID(uint32_t const &id);
	virtual uint32_t GetRecordCount(cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter);
	virtual bool DoTestForRecord(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr);
	virtual bool DoCloseRecord(cIGZPersistDBRecord *record);
	virtual bool DoAbortRecord(cIGZPersistDBRecord *record);
	virtual bool DoDeleteRecord(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize(cGZPersistResourceKey const &key);

	cDirFiles();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FinalRelease();
	virtual ~cDirFiles();
	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment();
	virtual uint32_t GroupId() const;
	virtual bool GetRESIDtoExtensionMap(cIGZPersistRESIDtoExtensionMap **ppMap);
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID() const;
	virtual bool Init();
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Shutdown();
	void StartBackgroundThread();   // 0x009796FC
	void CloseOpenRecords();        // 0x00979AD2

	virtual void GetPath(cIGZString &out) const;
	virtual bool SetPath(cIGZString const &p);
	virtual cIGZString *Path();
	virtual void *ExtensionMap();
	virtual void SetDefaultGroupId(uint32_t groupId);
	virtual bool AddExtensionAssociation(uint32_t typeId, cIGZString const &extension);
	virtual void SetAllowedIDPositions(bool prefix, bool suffix);
	virtual void SetAllowTextAsKey(bool allow);
	virtual bool GetFileChangeDetection() const;
	virtual bool SetFileChangeDetection(bool enable, uint32_t intervalSeconds);
	virtual bool GetFileNameFromKey(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetFilePathFromKey(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetKeyFromFileName(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey);
	virtual bool IsFileNameValid(cIGZString const &fileName);
	virtual bool GenerateNewKey(uint32_t typeId, cGZPersistResourceKey &outKey);
	virtual uint32_t EnumerateRecordFiles(cIGZString **outFileNames, uint32_t maxCount);
	virtual bool V25();                 // 0x0097A926
	virtual bool DoOpenRecordForWrite(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr);
	virtual bool OpenRecordInternal(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t mode);
	virtual bool V28();                 // 0x0097B813
	virtual bool AddFile(cRZString *name, bool added);   // 0x0097B9DF
	virtual bool getFileNameFromKey(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
	virtual bool createFileNameFromKey(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
private:
	bool open;              // +0x10 (abs +0x14)
	bool flag11;
	bool flag12;
	uint32_t dword14;
	uint32_t access;        // +0x18 (abs +0x1C)
	cRZString path;         // +0x1C (abs +0x20)
	tWatcher *watcher;      // +0x30 (abs +0x34)
	uint32_t defaultGroup;  // +0x34 (abs +0x38)
	uint32_t segmentId;     // +0x38 (abs +0x3C)
	bool allowPrefix;       // +0x3C (abs +0x40)
	bool allowSuffix;
	bool allowText;
	char pad3F;
	cExtMap extMap;         // +0x40 (abs +0x44)
	tOpenRecordMap recMap;  // +0x54 (abs +0x58)
	bool changeDetect;      // +0x60 (abs +0x64)
	uint32_t interval;      // +0x64 (abs +0x68)
	cRZSyncObj sync;        // +0x68 (abs +0x6C)
	tRandomObj random;      // +0x94 (abs +0x98)
};

void SplitFileName(const cIGZString *path, cIGZString *stem, cIGZString *directory);   // 0x0091A93D
void SplitExtension(const cIGZString *path, cIGZString *extension);                    // 0x00918417


#pragma code_seg(".text$0097B9DF")
bool cDirFiles::AddFile(cRZString *name, bool added)
{
	bool removed = false;
	if (added)
	{
		cRZString stem;
		cRZString extension;
		cGZPersistResourceKey key = { 0, 0, 0 };
		SplitFileName(name, &stem, NULL);
		SplitExtension(name, &extension);
		if (!extension.empty())
			extension.erase(0, 1);
		if (GetKeyFromFileName(stem, extension, key))
		{
			tOpenRecordMap::iterator it = recMap.find(key);
			if (it == recMap.end())
			{
				tRecData data(*name);
				tOpenRecordMap::value_type entry(key, data);
				recMap.insert(entry);
			}
		}
	}
	else
	{
		tOpenRecordMap::iterator end = recMap.end();
		for (tOpenRecordMap::iterator it = recMap.begin(); it != end; ++it)
		{
			tRecData &data = it->second;
			if (data.records.empty())
			{
				cRZString lowered(data.name);
				lowered.MakeLower();
				if (lowered == *name)
				{
					recMap.erase(it);
					removed = true;
					break;
				}
			}
		}
	}
	return removed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
