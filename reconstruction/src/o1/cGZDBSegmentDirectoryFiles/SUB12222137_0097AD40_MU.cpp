// flags: o1
// cGZDBSegmentDirectoryFiles (class id 0xA079CE1B, interface 0x856C8CF7;
// Mac name): a database segment that serves the files of one directory as
// records. Primary base (+0) is cIGZPersistDBSegmentDirectoryFiles (vtable
// 0x00AD93A0), second base (+4) is cGZPersistDBSegment_0097AD40 (vtable 0x00AD92F8).
// Members: +0x14 open, +0x1C access flags, +0x20 directory (cRZString),
// +0x38 default group, +0x3C segment id, +0x40..0x42 filename options, +0x44
// the type-to-extension map, +0x54/+0x58 record maps, +0x64 change detection.
// Names are partly inferred.
#include "gzcom.h"
#include <string>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include "cIGZString.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBRecord_0097AD40;
class cIGZPersistResourceKeyFilter_0097AD40;
class cIGZPersistResourceKeyList_0097AD40;
class cIGZPersistRESIDtoExtensionMap_0097AD40;


class cRZString : public cIGZString, public std::string
{
public:
	// (the default constructor and operator= are bodies cl sees but calls: a string that only they
	// touch needs no vtable store in its destructor)
	cRZString() : refCount(0) {}                           // 0x00578390
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();                                           // 0x0090E8A6
	bool SplitTokenDelimited(char delim, cRZString &out);  // 0x0090F335
	cRZString SplitToken(const char *delimiters);          // 0x0090E98C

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


bool __cdecl IsPathSeparator_0097AD40(int c);   // 0x005F8FE0

class cIGZPersistDBRecord_0097AD40 : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097AD40() = 0;
};

// an open record object: the first base is 8 bytes and has the Close/Abort
// slots, cIGZPersistDBRecord_0097AD40 is its second base (+8)
class tRecObjBase_0097AD40
{
public:
	virtual void s0_0097AD40();
	virtual void s1();
	virtual void s2();
	virtual int32_t GetSize_0097AD40();
	virtual void s4_0097AD40();
	virtual void s5_0097AD40();
	virtual void s6_0097AD40();
	virtual void s7_0097AD40();
	virtual void s8_0097AD40();
	virtual void s9_0097AD40();
	virtual void s10_0097AD40();
	virtual void s11_0097AD40();
	virtual void s12_0097AD40();
	virtual void s13_0097AD40();
	virtual void s14_0097AD40();
	virtual void CloseObj_0097AD40();
	virtual void AbortObj_0097AD40();
	uint32_t pad;
};

class tRecObj_0097AD40 : public tRecObjBase_0097AD40, public cIGZPersistDBRecord_0097AD40
{
public:
	uint8_t pad[0x148 - 0xC];
	uint32_t mode;      // +0x148
};

struct tListNode_0097AD40
{
	tListNode_0097AD40 *next;
	tListNode_0097AD40 *prev;
	tRecObj_0097AD40 *record;
};

struct tIter_0097AD40
{
	tIter_0097AD40(tListNode_0097AD40 *n) : node(n) {}
	tIter_0097AD40(const tIter_0097AD40 &o) : node(o.node) {}
	tListNode_0097AD40 *node;
};

class tRecList_0097AD40
{
public:
	tListNode_0097AD40 *head;
	tIter_0097AD40 erase(tIter_0097AD40 pos);   // 0x00968C53
	void clear();             // 0x009677E6
};

class tRecDataAsString_0097AD40 : public cRZString {};   // (RecordData derives from cRZString)

// value of the record map
class tRecData_0097AD40
{
public:
	cRZString name;           // +0
	tRecList_0097AD40 records;         // +0x14
	uint32_t pad18;
	tRecObj_0097AD40 *FindRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *rec);   // 0x009798E8
	void EraseRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *rec);      // 0x00979A45
};

// node of the record map (std::map<key, RecordData>)
struct tRecNode_0097AD40
{
	char hdr[0x10];
	cGZPersistResourceKey key;     // +0x10
	tRecData_0097AD40 data;                 // +0x1C
	cRZString &name() { return data.name; }
};

struct tMapIter_0097AD40
{
	tRecNode_0097AD40 *node;
};

void __cdecl RZSTLFree_0097AD40(void *p);   // 0x0090CF63

// the pair<key, RecordData> inside a node: its (deleting) destructor
struct tRecPair_0097AD40
{
	void Destroy(int flags);   // 0x0097A68D
};

struct tRbNode_0097AD40
{
	uint32_t color;
	tRbNode_0097AD40 *parent;
	tRbNode_0097AD40 *left;
	tRbNode_0097AD40 *right;
};

tRbNode_0097AD40 *__cdecl RbRebalanceForErase_0097AD40(tRbNode_0097AD40 *node, tRbNode_0097AD40 **root, tRbNode_0097AD40 **leftmost, tRbNode_0097AD40 **rightmost);   // 0x0040DAF0

class tOpenRecordMap_0097AD40
{
public:
	tOpenRecordMap_0097AD40();    // 0x0097B2E8
	~tOpenRecordMap_0097AD40();   // 0x0097AE66
	tRecNode_0097AD40 *FindNode_0097AD40(const cGZPersistResourceKey &key);   // 0x0097989F
	void EraseNode_0097AD40(tMapIter_0097AD40 pos);                             // 0x0097ABA4
	void Clear();                                             // 0x0097AC6A
	void EraseSubtree_0097AD40(tRecNode_0097AD40 *root);                        // 0x0097ABE1
	tRecNode_0097AD40 *header;
	uint32_t size;
	uint32_t pad;
};

struct CNode_0097AD40;
CNode_0097AD40 *TreeInc_0097AD40(CNode_0097AD40 *node);   // 0x0040D4C0

class cIExtMap2_0097AD40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097AD40(cIGZString const &extension, uint32_t *outType);
};

class cIExtMap3_0097AD40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097AD40(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097AD40(cGZPersistResourceKey const *key, cIGZString *outExt);
};

class cIFilter_0097AD40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded_0097AD40(cGZPersistResourceKey const &key);
};

class cIKeyList_0097AD40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InsertList_0097AD40(cIKeyList_0097AD40 const &list);
	virtual bool Insert(cGZPersistResourceKey const &key);
};

uint32_t __cdecl StringHashKey_0097AD40(const char *str, bool flag);   // 0x00932F76

// (the original expands this at five sites)
inline uint32_t HexAt_0097AD40(const char *p)
{
	cRZString t(p, 8);
	return strtoul(t.ToChar(), 0, 16);
}

uint32_t __cdecl FileSize_0097AD40(void *path);       // 0x0091A3E2
bool __cdecl FileDelete_0097AD40(void *path);         // 0x0091A1A6

bool __cdecl PathStem_0097AD40(cIGZString const &fileName, cIGZString *out, int flags);   // 0x0091A93D
bool __cdecl PathExtension_0097AD40(cIGZString const &fileName, cIGZString *out);          // 0x00918417

class cRZSyncObj_0097AD40
{
public:
	cRZSyncObj_0097AD40();     // 0x00932C23
	~cRZSyncObj_0097AD40();    // 0x00932AFE
	char d[0x28];
	virtual void v0_0097AD40();
	virtual void v1_0097AD40();
	virtual void v2_0097AD40();
	virtual void v3();
	virtual void v4();
	virtual void v5_0097AD40();
	virtual void v6_0097AD40();
	virtual void Stop_0097AD40();
};

class cIGZPersistDBSegment_0097AD40 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_0097AD40() const = 0;
	virtual bool SetSegmentID_0097AD40(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_0097AD40(cIGZPersistResourceKeyFilter_0097AD40 *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097AD40(cIGZPersistResourceKeyList_0097AD40 *list, cIGZPersistResourceKeyFilter_0097AD40 *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097AD40(cIGZPersistResourceKeyList_0097AD40 &list) = 0;
	virtual bool TestForRecord_0097AD40(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_0097AD40(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **out) = 0;
	virtual bool CloseRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *record) = 0;
	virtual bool CloseRecord_0097AD40(cIGZPersistDBRecord_0097AD40 **record) = 0;
	virtual bool AbortRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *record) = 0;
	virtual bool AbortRecord_0097AD40(cIGZPersistDBRecord_0097AD40 **record) = 0;
	virtual bool DeleteRecord_0097AD40(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_0097AD40(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_0097AD40(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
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

class cGZPersistDBSegment_0097AD40 : public cIGZPersistDBSegment_0097AD40
{
public:
	cGZPersistDBSegment_0097AD40();   // 0x00976179
	virtual ~cGZPersistDBSegment_0097AD40();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_0097AD40(cIGZPersistResourceKeyList_0097AD40 *list, cIGZPersistResourceKeyFilter_0097AD40 *filter);
	virtual uint32_t GetResourceKeyList_0097AD40(cIGZPersistResourceKeyList_0097AD40 &list);

	virtual bool TestForRecord_0097AD40(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_0097AD40(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **out, uint32_t flags);
	virtual bool CreateNewRecord_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **out);
	virtual bool CloseRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *record);
	virtual bool CloseRecord_0097AD40(cIGZPersistDBRecord_0097AD40 **recordPtr);
	virtual bool AbortRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *record);
	virtual bool AbortRecord_0097AD40(cIGZPersistDBRecord_0097AD40 **recordPtr);
	virtual bool DeleteRecord_0097AD40(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_0097AD40(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_0097AD40(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_0097AD40();

	virtual bool DoTestForRecord_0097AD40(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_0097AD40(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **outPtr) = 0;
	virtual bool DoCloseRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *record) = 0;
	virtual bool DoAbortRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *record) = 0;
	virtual bool DoDeleteRecord_0097AD40(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_0097AD40(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_0097AD40(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

class cIDirFiles_0097AD40 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_0097AD40 *AsIDBSegment_0097AD40() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
	virtual cIGZString *Path() = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void SetDefaultGroupId_0097AD40(uint32_t groupId) = 0;
	virtual uint32_t GroupId_0097AD40() const = 0;
	virtual void *ExtensionMap_0097AD40() = 0;
	virtual bool GetRESIDtoExtensionMap_0097AD40(cIGZPersistRESIDtoExtensionMap_0097AD40 **ppMap) = 0;
	virtual bool AddExtensionAssociation_0097AD40(uint32_t typeId, cIGZString const &extension) = 0;
	virtual void SetAllowedIDPositions_0097AD40(bool prefix, bool suffix) = 0;
	virtual void SetAllowTextAsKey(bool allow) = 0;
	virtual bool GetFileNameFromKey_0097AD40(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetFilePathFromKey_0097AD40(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetKeyFromFileName_0097AD40(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey) = 0;
	virtual bool IsFileNameValid_0097AD40(cIGZString const &fileName) = 0;
	virtual bool GenerateNewKey_0097AD40(uint32_t typeId, cGZPersistResourceKey &outKey) = 0;
	virtual uint32_t EnumerateRecordFiles_0097AD40(cIGZString **outFileNames, uint32_t maxCount) = 0;
	virtual bool GetFileChangeDetection_0097AD40() const = 0;
	virtual bool SetFileChangeDetection_0097AD40(bool enable, uint32_t intervalSeconds) = 0;
};

class tExtTree_0097AD40
{
public:
	tExtTree_0097AD40();     // 0x0097B2CF
	~tExtTree_0097AD40();    // 0x00671290
	void Clear();   // 0x0066F8A0
	struct tExtNode_0097AD40 *header;
	uint32_t size;
	uint32_t pad;
};

struct tExtNode_0097AD40
{
	char hdr[8];
	tExtNode_0097AD40 *left;
	char pad_0xad0c[4];
	uint32_t key;      // +0x10
	cRZString name;    // +0x14
};

class cIExtMap_0097AD40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Add(uint32_t typeId, cIGZString const &extension) = 0;
};

// the type-to-extension map (vtable 0x00AD92CC)
class cExtMap_0097AD40 : public cIExtMap_0097AD40
{
public:
	cExtMap_0097AD40();      // 0x0097B3CE
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097AD40(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097AD40(cGZPersistResourceKey const *key, cIGZString *outExt);
	virtual void Clear();
	virtual void Assign(cExtMap_0097AD40 const *src);
	virtual ~cExtMap_0097AD40() {}
	virtual void V9_0097AD40();
private:
	uint32_t refCount;
	tExtTree_0097AD40 tree;
};

class tWatcher_0097AD40
{
public:
	~tWatcher_0097AD40();   // 0x0091B2F7
	char d[0x34];
};

class tRandomObj_0097AD40
{
public:
	tRandomObj_0097AD40(int seed);   // 0x00913A5C
	char d[0xC];
};

class cDirFiles_0097AD40 : public cIDirFiles_0097AD40, public cGZPersistDBSegment_0097AD40
{
public:
	static void CreateDBSegmentDirectoryFilesCallback(const cIGZString &groupId, const cIGZString &list, cDirFiles_0097AD40 *dirFiles);
	virtual bool SetSegmentID_0097AD40(uint32_t const &id);
	virtual uint32_t GetRecordCount_0097AD40(cIGZPersistResourceKeyFilter_0097AD40 *filter);
	virtual uint32_t GetResourceKeyList_0097AD40(cIGZPersistResourceKeyList_0097AD40 *list, cIGZPersistResourceKeyFilter_0097AD40 *filter);
	virtual bool DoTestForRecord_0097AD40(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **outPtr);
	virtual bool DoCloseRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *record);
	virtual bool DoAbortRecord_0097AD40(cIGZPersistDBRecord_0097AD40 *record);
	virtual bool DoDeleteRecord_0097AD40(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_0097AD40(cGZPersistResourceKey const &key);

	cDirFiles_0097AD40();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FinalRelease_0097AD40();
	virtual ~cDirFiles_0097AD40();
	virtual cIGZPersistDBSegment_0097AD40 *AsIDBSegment_0097AD40();
	virtual uint32_t GroupId_0097AD40() const;
	virtual bool GetRESIDtoExtensionMap_0097AD40(cIGZPersistRESIDtoExtensionMap_0097AD40 **ppMap);
	virtual uint32_t DoReadRecord_0097AD40(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_0097AD40(cGZPersistResourceKey const &key, void *data, uint32_t length);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_0097AD40() const;
	virtual bool Init();
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Shutdown();
	void StartBackgroundThread_0097AD40();   // 0x009796FC
	void CloseOpenRecords_0097AD40();        // 0x00979AD2

	virtual void GetPath(cIGZString &out) const;
	virtual bool SetPath(cIGZString const &p);
	virtual cIGZString *Path();
	virtual void *ExtensionMap_0097AD40();
	virtual void SetDefaultGroupId_0097AD40(uint32_t groupId);
	virtual bool AddExtensionAssociation_0097AD40(uint32_t typeId, cIGZString const &extension);
	virtual void SetAllowedIDPositions_0097AD40(bool prefix, bool suffix);
	virtual void SetAllowTextAsKey(bool allow);
	virtual bool GetFileChangeDetection_0097AD40() const;
	virtual bool SetFileChangeDetection_0097AD40(bool enable, uint32_t intervalSeconds);
	virtual bool GetFileNameFromKey_0097AD40(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetFilePathFromKey_0097AD40(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetKeyFromFileName_0097AD40(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey);
	virtual bool IsFileNameValid_0097AD40(cIGZString const &fileName);
	virtual bool GenerateNewKey_0097AD40(uint32_t typeId, cGZPersistResourceKey &outKey);
	virtual uint32_t EnumerateRecordFiles_0097AD40(cIGZString **outFileNames, uint32_t maxCount);
	virtual bool V25_0097AD40();                 // 0x0097A926
	virtual bool DoOpenRecordForWrite_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **outPtr);
	virtual bool OpenRecordInternal_0097AD40(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AD40 **outPtr, uint32_t mode);
	virtual bool V28_0097AD40();                 // 0x0097B813
	virtual bool V29_0097AD40();                 // 0x0097B9DF
	virtual bool getFileNameFromKey_0097AD40(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
	virtual bool createFileNameFromKey_0097AD40(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
private:
	bool open;              // +0x10 (abs +0x14)
	bool flag11;
	bool flag12;
	uint32_t dword14;
	uint32_t access;        // +0x18 (abs +0x1C)
	cRZString path;         // +0x1C (abs +0x20)
	tWatcher_0097AD40 *watcher;      // +0x30 (abs +0x34)
	uint32_t defaultGroup;  // +0x34 (abs +0x38)
	uint32_t segmentId;     // +0x38 (abs +0x3C)
	bool allowPrefix;       // +0x3C (abs +0x40)
	bool allowSuffix;
	bool allowText;
	char pad3F;
	cExtMap_0097AD40 extMap;         // +0x40 (abs +0x44)
	tOpenRecordMap_0097AD40 recMap;  // +0x54 (abs +0x58)
	bool changeDetect;      // +0x60 (abs +0x64)
	uint32_t interval;      // +0x64 (abs +0x68)
	cRZSyncObj_0097AD40 sync;        // +0x68 (abs +0x6C)
	tRandomObj_0097AD40 random;      // +0x94 (abs +0x98)
};

unsigned long __cdecl RZHexToULong_0097AD40(const char *s);   // 0x0090FCEF

#pragma code_seg(".text$0097AD40")
void cDirFiles_0097AD40::CreateDBSegmentDirectoryFilesCallback(const cIGZString &groupId, const cIGZString &list, cDirFiles_0097AD40 *dirFiles)
{
	if (RZHexToULong_0097AD40(groupId.ToChar()) == dirFiles->defaultGroup)
	{
		cRZString text(list);
		cRZString entry;
		cRZString typeName;
		do
		{
			text.SplitTokenDelimited(',', entry);
			entry.Trim();
			if (entry.size())
			{
				entry.MakeLower();
				typeName = entry.SplitToken(":");
				uint32_t type = RZHexToULong_0097AD40(typeName.c_str());
				uint32_t pos = entry.find(":filenameasinstanceid", 0);
				if (pos != std::string::npos)
				{
					dirFiles->SetAllowTextAsKey(true);
					entry.erase(pos, std::string::npos);
				}
				static_cast<cIExtMap_0097AD40 &>(dirFiles->extMap).Add(type, entry);
			}
		} while (!entry.empty() && !text.empty());
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0097AD40
// submitted: noratheexplora; model Claude Opus 5.6
