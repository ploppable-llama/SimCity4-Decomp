// flags: o1
// cGZDBSegmentDirectoryFiles::AddFile: a file appeared in (added) or disappeared from the directory;
// updates the map of records. Returns true when a record was removed.
// cGZDBSegmentDirectoryFiles (class id 0xA079CE1B, interface 0x856C8CF7;
// Mac name): a database segment that serves the files of one directory as
// records. Primary base (+0) is cIGZPersistDBSegmentDirectoryFiles (vtable
// 0x00AD93A0), second base (+4) is cGZPersistDBSegment_0097B9DF (vtable 0x00AD92F8).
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

class cIGZPersistDBRecord_0097B9DF;
class cIGZPersistResourceKeyFilter_0097B9DF;
class cIGZPersistResourceKeyList_0097B9DF;
class cIGZPersistRESIDtoExtensionMap_0097B9DF;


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

class cIExtMap_0097B9DF
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
};

bool __cdecl IsPathSeparator_0097B9DF(int c);   // 0x005F8FE0

class cIGZPersistDBRecord_0097B9DF : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097B9DF() = 0;
};

// an open record object: the first base is 8 bytes and has the Close/Abort
// slots, cIGZPersistDBRecord_0097B9DF is its second base (+8)
class tRecObjBase_0097B9DF
{
public:
	virtual bool QueryInterface(uint32_t iid, void **pp);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual int32_t GetSize_0097B9DF();
	virtual void s4_0097B9DF();
	virtual void s5_0097B9DF();
	virtual void s6_0097B9DF();
	virtual void s7_0097B9DF();
	virtual void s8_0097B9DF();
	virtual void s9_0097B9DF();
	virtual void s10_0097B9DF();
	virtual void s11_0097B9DF();
	virtual void s12_0097B9DF();
	virtual void s13_0097B9DF();
	virtual bool Open(const cGZPersistResourceKey &key, cRZString &fileName, uint32_t mode);
	virtual void CloseObj_0097B9DF();
	virtual void AbortObj_0097B9DF();
	uint32_t pad;
};

class cGZPersistDBSegment_0097B9DF;
class tRecObj_0097B9DF : public tRecObjBase_0097B9DF, public cIGZPersistDBRecord_0097B9DF
{
public:
	tRecObj_0097B9DF(cGZPersistDBSegment_0097B9DF *segment);   // 0x00979985
	virtual bool QueryInterface(uint32_t iid, void **pp);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cGZPersistResourceKey GetKey_0097B9DF();
	uint8_t pad[0x148 - 0xC];
	uint32_t mode;      // +0x148
};

// value of the record map
class tRecData_0097B9DF
{
public:
	// codegen-only: visible body, called at 0x0097A6AC (tested: with a declaration only, rel 0.134)
	tRecData_0097B9DF(const cRZString &fileName) : name(fileName) {}
	cRZString name;                      // +0
	std::list<tRecObj_0097B9DF *> records;        // +0x14
};
typedef std::map<cGZPersistResourceKey, tRecData_0097B9DF> tOpenRecordMap_0097B9DF;

struct CNode_0097B9DF;
CNode_0097B9DF *TreeInc_0097B9DF(CNode_0097B9DF *node);   // 0x0040D4C0

class cIExtMap2_0097B9DF
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097B9DF(cIGZString const &extension, uint32_t *outType);
};

class cIExtMap3_0097B9DF
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097B9DF(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097B9DF(cGZPersistResourceKey const *key, cIGZString *outExt);
};

class cIFilter_0097B9DF
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded_0097B9DF(cGZPersistResourceKey const &key);
};

class cIKeyList_0097B9DF
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InsertList_0097B9DF(cIKeyList_0097B9DF const &list);
	virtual bool Insert(cGZPersistResourceKey const &key);
};

uint32_t __cdecl StringHashKey_0097B9DF(const char *str, bool flag);   // 0x00932F76

// (the original expands this at five sites)
inline uint32_t HexAt_0097B9DF(const char *p)
{
	cRZString t(p, 8);
	return strtoul(t.ToChar(), 0, 16);
}

uint32_t __cdecl FileSize_0097B9DF(void *path);       // 0x0091A3E2
bool __cdecl FileDelete_0097B9DF(void *path);         // 0x0091A1A6

bool __cdecl PathStem_0097B9DF(cIGZString const &fileName, cIGZString *out, int flags);   // 0x0091A93D
bool __cdecl PathExtension_0097B9DF(cIGZString const &fileName, cIGZString *out);          // 0x00918417

class cRZSyncObj_0097B9DF
{
public:
	cRZSyncObj_0097B9DF();     // 0x00932C23
	~cRZSyncObj_0097B9DF();    // 0x00932AFE
	char d[0x28];
	virtual void v0_0097B9DF();
	virtual void v1_0097B9DF();
	virtual void v2_0097B9DF();
	virtual void v3();
	virtual void v4();
	virtual void v5_0097B9DF();
	virtual void Start(uint32_t ms, void *arg);
	virtual void Stop_0097B9DF();
	virtual bool IsRunning_0097B9DF();
	virtual void SetCallback_0097B9DF(void *fn, void *arg);
};

class cIGZPersistDBSegment_0097B9DF : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_0097B9DF() const = 0;
	virtual bool SetSegmentID_0097B9DF(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_0097B9DF(cIGZPersistResourceKeyFilter_0097B9DF *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097B9DF(cIGZPersistResourceKeyList_0097B9DF *list, cIGZPersistResourceKeyFilter_0097B9DF *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097B9DF(cIGZPersistResourceKeyList_0097B9DF &list) = 0;
	virtual bool TestForRecord_0097B9DF(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_0097B9DF(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **out) = 0;
	virtual bool CloseRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF *record) = 0;
	virtual bool CloseRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF **record) = 0;
	virtual bool AbortRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF *record) = 0;
	virtual bool AbortRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF **record) = 0;
	virtual bool DeleteRecord_0097B9DF(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_0097B9DF(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_0097B9DF(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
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

class cGZPersistDBSegment_0097B9DF : public cIGZPersistDBSegment_0097B9DF
{
public:
	cGZPersistDBSegment_0097B9DF();   // 0x00976179
	virtual ~cGZPersistDBSegment_0097B9DF();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_0097B9DF(cIGZPersistResourceKeyList_0097B9DF *list, cIGZPersistResourceKeyFilter_0097B9DF *filter);
	virtual uint32_t GetResourceKeyList_0097B9DF(cIGZPersistResourceKeyList_0097B9DF &list);

	virtual bool TestForRecord_0097B9DF(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_0097B9DF(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **out, uint32_t flags);
	virtual bool CreateNewRecord_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **out);
	virtual bool CloseRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF *record);
	virtual bool CloseRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF **recordPtr);
	virtual bool AbortRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF *record);
	virtual bool AbortRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF **recordPtr);
	virtual bool DeleteRecord_0097B9DF(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_0097B9DF(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_0097B9DF(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_0097B9DF();

	virtual bool DoTestForRecord_0097B9DF(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_0097B9DF(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **outPtr) = 0;
	virtual bool DoCloseRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF *record) = 0;
	virtual bool DoAbortRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF *record) = 0;
	virtual bool DoDeleteRecord_0097B9DF(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_0097B9DF(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_0097B9DF(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

class cIDirFiles_0097B9DF : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_0097B9DF *AsIDBSegment_0097B9DF() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
	virtual cIGZString *Path() = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void SetDefaultGroupId_0097B9DF(uint32_t groupId) = 0;
	virtual uint32_t GroupId_0097B9DF() const = 0;
	virtual void *ExtensionMap_0097B9DF() = 0;
	virtual bool GetRESIDtoExtensionMap_0097B9DF(cIGZPersistRESIDtoExtensionMap_0097B9DF **ppMap) = 0;
	virtual bool AddExtensionAssociation_0097B9DF(uint32_t typeId, cIGZString const &extension) = 0;
	virtual void SetAllowedIDPositions_0097B9DF(bool prefix, bool suffix) = 0;
	virtual void SetAllowTextAsKey_0097B9DF(bool allow) = 0;
	virtual bool GetFileNameFromKey_0097B9DF(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetFilePathFromKey_0097B9DF(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetKeyFromFileName_0097B9DF(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey) = 0;
	virtual bool IsFileNameValid_0097B9DF(cIGZString const &fileName) = 0;
	virtual bool GenerateNewKey_0097B9DF(uint32_t typeId, cGZPersistResourceKey &outKey) = 0;
	virtual uint32_t EnumerateRecordFiles_0097B9DF(cIGZString **outFileNames, uint32_t maxCount) = 0;
	virtual bool GetFileChangeDetection_0097B9DF() const = 0;
	virtual bool SetFileChangeDetection_0097B9DF(bool enable, uint32_t intervalSeconds) = 0;
};

class tExtTree_0097B9DF
{
public:
	tExtTree_0097B9DF();     // 0x0097B2CF
	~tExtTree_0097B9DF();    // 0x00671290
	void Clear();   // 0x0066F8A0
	struct tExtNode_0097B9DF *header;
	uint32_t size;
	uint32_t pad;
};

struct tExtNode_0097B9DF
{
	char hdr[8];
	tExtNode_0097B9DF *left;
	char pad0C[4];
	uint32_t key;      // +0x10
	cRZString name;    // +0x14
};

// the type-to-extension map (vtable 0x00AD92CC)
class cExtMap_0097B9DF
{
public:
	cExtMap_0097B9DF();      // 0x0097B3CE
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097B9DF(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097B9DF(cGZPersistResourceKey const *key, cIGZString *outExt);
	virtual void Clear();
	virtual void Assign(cExtMap_0097B9DF const *src);
	virtual ~cExtMap_0097B9DF() {}
	virtual void V9_0097B9DF();
private:
	uint32_t refCount;
	tExtTree_0097B9DF tree;
};

class tWatcher_0097B9DF
{
public:
	tWatcher_0097B9DF(const cIGZString *path, int a, int b, int c);   // 0x0091BD31
	~tWatcher_0097B9DF();   // 0x0091B2F7
	bool Scan_0097B9DF(std::list<cRZString> *out);   // 0x0091B9C7
	char d[0x34];
};

class tRandomObj_0097B9DF
{
public:
	tRandomObj_0097B9DF(int seed);   // 0x00913A5C
	uint32_t Range(uint32_t lo, uint32_t hi);   // 0x009136CA
	char d[0xC];
};

class cDirFiles_0097B9DF : public cIDirFiles_0097B9DF, public cGZPersistDBSegment_0097B9DF
{
public:
	virtual bool SetSegmentID_0097B9DF(uint32_t const &id);
	virtual uint32_t GetRecordCount_0097B9DF(cIGZPersistResourceKeyFilter_0097B9DF *filter);
	virtual uint32_t GetResourceKeyList_0097B9DF(cIGZPersistResourceKeyList_0097B9DF *list, cIGZPersistResourceKeyFilter_0097B9DF *filter);
	virtual bool DoTestForRecord_0097B9DF(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **outPtr);
	virtual bool DoCloseRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF *record);
	virtual bool DoAbortRecord_0097B9DF(cIGZPersistDBRecord_0097B9DF *record);
	virtual bool DoDeleteRecord_0097B9DF(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_0097B9DF(cGZPersistResourceKey const &key);

	cDirFiles_0097B9DF();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FinalRelease_0097B9DF();
	virtual ~cDirFiles_0097B9DF();
	virtual cIGZPersistDBSegment_0097B9DF *AsIDBSegment_0097B9DF();
	virtual uint32_t GroupId_0097B9DF() const;
	virtual bool GetRESIDtoExtensionMap_0097B9DF(cIGZPersistRESIDtoExtensionMap_0097B9DF **ppMap);
	virtual uint32_t DoReadRecord_0097B9DF(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_0097B9DF(cGZPersistResourceKey const &key, void *data, uint32_t length);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_0097B9DF() const;
	virtual bool Init();
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Shutdown();
	void StartBackgroundThread_0097B9DF();   // 0x009796FC
	void CloseOpenRecords_0097B9DF();        // 0x00979AD2

	virtual void GetPath(cIGZString &out) const;
	virtual bool SetPath(cIGZString const &p);
	virtual cIGZString *Path();
	virtual void *ExtensionMap_0097B9DF();
	virtual void SetDefaultGroupId_0097B9DF(uint32_t groupId);
	virtual bool AddExtensionAssociation_0097B9DF(uint32_t typeId, cIGZString const &extension);
	virtual void SetAllowedIDPositions_0097B9DF(bool prefix, bool suffix);
	virtual void SetAllowTextAsKey_0097B9DF(bool allow);
	virtual bool GetFileChangeDetection_0097B9DF() const;
	virtual bool SetFileChangeDetection_0097B9DF(bool enable, uint32_t intervalSeconds);
	virtual bool GetFileNameFromKey_0097B9DF(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetFilePathFromKey_0097B9DF(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetKeyFromFileName_0097B9DF(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey);
	virtual bool IsFileNameValid_0097B9DF(cIGZString const &fileName);
	virtual bool GenerateNewKey_0097B9DF(uint32_t typeId, cGZPersistResourceKey &outKey);
	virtual uint32_t EnumerateRecordFiles_0097B9DF(cIGZString **outFileNames, uint32_t maxCount);
	virtual bool V25_0097B9DF();                 // 0x0097A926
	virtual bool DoOpenRecordForWrite_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **outPtr);
	virtual bool OpenRecordInternal_0097B9DF(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097B9DF **outPtr, uint32_t mode);
	virtual bool V28_0097B9DF();                 // 0x0097B813
	virtual bool AddFile(cRZString *name, bool added);   // 0x0097B9DF
	virtual bool getFileNameFromKey_0097B9DF(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
	virtual bool createFileNameFromKey_0097B9DF(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
private:
	bool open;              // +0x10 (abs +0x14)
	bool flag11;
	bool flag12;
	uint32_t dword14;
	uint32_t access;        // +0x18 (abs +0x1C)
	cRZString path;         // +0x1C (abs +0x20)
	tWatcher_0097B9DF *watcher;      // +0x30 (abs +0x34)
	uint32_t defaultGroup;  // +0x34 (abs +0x38)
	uint32_t segmentId;     // +0x38 (abs +0x3C)
	bool allowPrefix;       // +0x3C (abs +0x40)
	bool allowSuffix;
	bool allowText;
	char pad3F;
	cExtMap_0097B9DF extMap;         // +0x40 (abs +0x44)
	tOpenRecordMap_0097B9DF recMap;  // +0x54 (abs +0x58)
	bool changeDetect;      // +0x60 (abs +0x64)
	uint32_t interval;      // +0x64 (abs +0x68)
	cRZSyncObj_0097B9DF sync;        // +0x68 (abs +0x6C)
	tRandomObj_0097B9DF random;      // +0x94 (abs +0x98)
};

void SplitFileName_0097B9DF(const cIGZString *path, cIGZString *stem, cIGZString *directory);   // 0x0091A93D
void SplitExtension_0097B9DF(const cIGZString *path, cIGZString *extension);                    // 0x00918417


#pragma code_seg(".text$0097B9DF")
bool cDirFiles_0097B9DF::AddFile(cRZString *name, bool added)
{
	bool removed = false;
	if (added)
	{
		cRZString stem;
		cRZString extension;
		cGZPersistResourceKey key = { 0, 0, 0 };
		SplitFileName_0097B9DF(name, &stem, NULL);
		SplitExtension_0097B9DF(name, &extension);
		if (!extension.empty())
			extension.erase(0, 1);
		if (GetKeyFromFileName_0097B9DF(stem, extension, key))
		{
			tOpenRecordMap_0097B9DF::iterator it = recMap.find(key);
			if (it == recMap.end())
			{
				tRecData_0097B9DF data(*name);
				tOpenRecordMap_0097B9DF::value_type entry(key, data);
				recMap.insert(entry);
			}
		}
	}
	else
	{
		tOpenRecordMap_0097B9DF::iterator end = recMap.end();
		for (tOpenRecordMap_0097B9DF::iterator it = recMap.begin(); it != end; ++it)
		{
			tRecData_0097B9DF &data = it->second;
			if (data.records.empty())
			{
				cRZString lowered_0097B9DF(data.name);
				lowered_0097B9DF.MakeLower();
				if (lowered_0097B9DF == *name)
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
