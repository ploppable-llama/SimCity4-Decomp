// flags: o1
// cGZDBSegmentDirectoryFiles (class id 0xA079CE1B, interface 0x856C8CF7;
// Mac name): a database segment that serves the files of one directory as
// records. Primary base (+0) is cIGZPersistDBSegmentDirectoryFiles (vtable
// 0x00AD93A0), second base (+4) is cGZPersistDBSegment_0097A7DB (vtable 0x00AD92F8).
// Members: +0x14 open, +0x1C access flags, +0x20 directory (cRZString),
// +0x38 default group, +0x3C segment id, +0x40..0x42 filename options, +0x44
// the type-to-extension map, +0x54/+0x58 record maps, +0x64 change detection.
// Names are partly inferred.
#include "gzcom.h"
#include <string>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include <functional>
#include "cIGZString.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBRecord_0097A7DB;
class cIGZPersistResourceKeyFilter_0097A7DB;
class cIGZPersistResourceKeyList_0097A7DB;
class cIGZPersistRESIDtoExtensionMap_0097A7DB;

int __cdecl RZAtomicAdd_0097A7DB(uint32_t *value, int delta);   // 0x00933015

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
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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

class cIExtMap_0097A7DB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
};

bool __cdecl IsPathSeparator_0097A7DB(int c);   // 0x005F8FE0

class cIGZPersistDBRecord_0097A7DB : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097A7DB() = 0;
};

// an open record object: the first base is 8 bytes and has the Close/Abort
// slots, cIGZPersistDBRecord_0097A7DB is its second base (+8)
class tRecObjBase_0097A7DB
{
public:
	virtual void s0_0097A7DB();
	virtual void s1();
	virtual void s2();
	virtual int32_t GetSize_0097A7DB();
	virtual void s4_0097A7DB();
	virtual void s5_0097A7DB();
	virtual void s6_0097A7DB();
	virtual void s7_0097A7DB();
	virtual void s8_0097A7DB();
	virtual void s9_0097A7DB();
	virtual void s10_0097A7DB();
	virtual void s11_0097A7DB();
	virtual void s12_0097A7DB();
	virtual void s13_0097A7DB();
	virtual void s14_0097A7DB();
	virtual void CloseObj_0097A7DB();
	virtual void AbortObj_0097A7DB();
	uint32_t pad;
};

class tRecObj_0097A7DB : public tRecObjBase_0097A7DB, public cIGZPersistDBRecord_0097A7DB
{
public:
	uint8_t pad[0x148 - 0xC];
	uint32_t mode;      // +0x148
};

struct tListNode_0097A7DB
{
	tListNode_0097A7DB *next;
	tListNode_0097A7DB *prev;
	tRecObj_0097A7DB *record;
};

struct tIter_0097A7DB
{
	tIter_0097A7DB(tListNode_0097A7DB *n) : node(n) {}
	tIter_0097A7DB(const tIter_0097A7DB &o) : node(o.node) {}
	tListNode_0097A7DB *node;
};

class tRecList_0097A7DB
{
public:
	tListNode_0097A7DB *head;
	uint32_t size() const
	{
		uint32_t count = 0;
		for (tListNode_0097A7DB *n = head->next; n != head; n = n->next)
			count++;
		return count;
	}
	tListNode_0097A7DB *begin() const { return head->next; }
	tIter_0097A7DB erase(tIter_0097A7DB pos);   // 0x00968C53
	void clear();             // 0x009677E6
};

class tRecDataAsString_0097A7DB : public cRZString {};   // (RecordData derives from cRZString)

// value of the record map
class tRecData_0097A7DB : public cRZString
{
public:
	tRecList_0097A7DB records;         // +0x14
	uint32_t pad18;
	tRecObj_0097A7DB *FindRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *rec);   // 0x009798E8
	void EraseRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *rec);      // 0x00979A45
};

// node of the record map (std::map<key, RecordData>)
struct tRecNode_0097A7DB
{
	char hdr[0x10];
	cGZPersistResourceKey key;     // +0x10
	tRecData_0097A7DB data;                 // +0x1C
	cRZString &name() { return data; }
};

struct tMapIter_0097A7DB
{
	tRecNode_0097A7DB *node;
};

void __cdecl RZSTLFree_0097A7DB(void *p);   // 0x0090CF63

// the pair<key, RecordData> inside a node: its (deleting) destructor
struct tRecPair_0097A7DB
{
	void Destroy(int flags);   // 0x0097A68D
};

struct tRbNode_0097A7DB
{
	uint32_t color;
	tRbNode_0097A7DB *parent;
	tRbNode_0097A7DB *left;
	tRbNode_0097A7DB *right;
};

tRbNode_0097A7DB *__cdecl RbRebalanceForErase_0097A7DB(tRbNode_0097A7DB *node, tRbNode_0097A7DB **root, tRbNode_0097A7DB **leftmost, tRbNode_0097A7DB **rightmost);   // 0x0040DAF0

class tOpenRecordMap_0097A7DB
{
public:
	tOpenRecordMap_0097A7DB();    // 0x0097B2E8
	~tOpenRecordMap_0097A7DB();   // 0x0097AE66
	tRecNode_0097A7DB *FindNode(const cGZPersistResourceKey &key);   // 0x0097989F
	void EraseNode_0097A7DB(tMapIter_0097A7DB pos);                             // 0x0097ABA4
	void Clear();                                             // 0x0097AC6A
	void EraseSubtree_0097A7DB(tRecNode_0097A7DB *root);                        // 0x0097ABE1
	tRecNode_0097A7DB *header;
	uint32_t size;
	uint32_t pad;
};

struct CNode_0097A7DB;
CNode_0097A7DB *TreeInc_0097A7DB(CNode_0097A7DB *node);   // 0x0040D4C0

class cIExtMap2_0097A7DB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097A7DB(cIGZString const &extension, uint32_t *outType);
};

class cIExtMap3_0097A7DB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097A7DB(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097A7DB(cGZPersistResourceKey const *key, cIGZString *outExt);
};

class cIFilter_0097A7DB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded_0097A7DB(cGZPersistResourceKey const &key);
};

class cIKeyList_0097A7DB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InsertList_0097A7DB(cIKeyList_0097A7DB const &list);
	virtual bool Insert(cGZPersistResourceKey const &key);
};

uint32_t __cdecl StringHashKey_0097A7DB(const char *str, bool flag);   // 0x00932F76

// (the original expands this at five sites)
__forceinline uint32_t HexAt_0097A7DB(const char *p)
{
	cRZString t(p, 8);
	return strtoul(t.ToChar(), 0, 16);
}

uint32_t __cdecl FileSize_0097A7DB(void *path);       // 0x0091A3E2
bool __cdecl FileDelete_0097A7DB(void *path);         // 0x0091A1A6

bool __cdecl PathStem_0097A7DB(cIGZString const &fileName, cIGZString *out, int flags);   // 0x0091A93D
bool __cdecl PathExtension_0097A7DB(cIGZString const &fileName, cIGZString *out);          // 0x00918417

class cRZSyncObj_0097A7DB
{
public:
	cRZSyncObj_0097A7DB();     // 0x00932C23
	~cRZSyncObj_0097A7DB();    // 0x00932AFE
	char d[0x28];
	virtual void v0_0097A7DB();
	virtual void v1_0097A7DB();
	virtual void v2_0097A7DB();
	virtual void v3();
	virtual void v4();
	virtual void v5_0097A7DB();
	virtual void v6_0097A7DB();
	virtual void Stop_0097A7DB();
};

class cIGZPersistDBSegment_0097A7DB : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_0097A7DB() const = 0;
	virtual bool SetSegmentID_0097A7DB(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_0097A7DB(cIGZPersistResourceKeyFilter_0097A7DB *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097A7DB(cIGZPersistResourceKeyList_0097A7DB *list, cIGZPersistResourceKeyFilter_0097A7DB *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097A7DB(cIGZPersistResourceKeyList_0097A7DB &list) = 0;
	virtual bool TestForRecord_0097A7DB(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_0097A7DB(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **out) = 0;
	virtual bool CloseRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *record) = 0;
	virtual bool CloseRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB **record) = 0;
	virtual bool AbortRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *record) = 0;
	virtual bool AbortRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB **record) = 0;
	virtual bool DeleteRecord_0097A7DB(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_0097A7DB(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_0097A7DB(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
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
class __declspec(novtable) cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref);   // 0x0048C9F0
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
};

class cGZPersistDBSegment_0097A7DB : public cIGZPersistDBSegment_0097A7DB
{
public:
	cGZPersistDBSegment_0097A7DB();   // 0x00976179
	virtual ~cGZPersistDBSegment_0097A7DB();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_0097A7DB(cIGZPersistResourceKeyList_0097A7DB *list, cIGZPersistResourceKeyFilter_0097A7DB *filter);
	virtual uint32_t GetResourceKeyList_0097A7DB(cIGZPersistResourceKeyList_0097A7DB &list);

	virtual bool TestForRecord_0097A7DB(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_0097A7DB(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **out, uint32_t flags);
	virtual bool CreateNewRecord_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **out);
	virtual bool CloseRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *record);
	virtual bool CloseRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB **recordPtr);
	virtual bool AbortRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *record);
	virtual bool AbortRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB **recordPtr);
	virtual bool DeleteRecord_0097A7DB(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_0097A7DB(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_0097A7DB(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_0097A7DB();

	virtual bool DoTestForRecord_0097A7DB(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_0097A7DB(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **outPtr) = 0;
	virtual bool DoCloseRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *record) = 0;
	virtual bool DoAbortRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *record) = 0;
	virtual bool DoDeleteRecord_0097A7DB(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_0097A7DB(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

class cIDirFiles_0097A7DB : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_0097A7DB *AsIGZPersistDBSegment_0097A7DB() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
	virtual cIGZString *Path() = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void SetDefaultGroupId_0097A7DB(uint32_t groupId) = 0;
	virtual uint32_t GroupId_0097A7DB() const = 0;
	virtual void *ExtensionMap_0097A7DB() = 0;
	virtual bool GetRESIDtoExtensionMap_0097A7DB(cIGZPersistRESIDtoExtensionMap_0097A7DB **ppMap) = 0;
	virtual bool AddExtensionAssociation_0097A7DB(uint32_t typeId, cIGZString const &extension) = 0;
	virtual void SetAllowedIDPositions_0097A7DB(bool prefix, bool suffix) = 0;
	virtual void SetAllowTextAsKey_0097A7DB(bool allow) = 0;
	virtual bool GetFileNameFromKey_0097A7DB(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetFilePathFromKey_0097A7DB(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetKeyFromFileName_0097A7DB(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey) = 0;
	virtual bool IsFileNameValid_0097A7DB(cIGZString const &fileName) = 0;
	virtual bool GenerateNewKey_0097A7DB(uint32_t typeId, cGZPersistResourceKey &outKey) = 0;
	virtual uint32_t EnumerateRecordFiles_0097A7DB(cIGZString **outFileNames, uint32_t maxCount) = 0;
	virtual bool GetFileChangeDetection_0097A7DB() const = 0;
	virtual bool SetFileChangeDetection_0097A7DB(bool enable, uint32_t intervalSeconds) = 0;
};

class tExtTree_0097A7DB
{
public:
	tExtTree_0097A7DB();     // 0x0097B2CF
	~tExtTree_0097A7DB();    // 0x00671290
	void Clear();   // 0x0066F8A0
	struct tExtNode_0097A7DB *header;
	uint32_t size;
	uint32_t pad;
};

struct tExtNode_0097A7DB
{
	char hdr[8];
	tExtNode_0097A7DB *left;
	char pad0C[4];
	uint32_t key;      // +0x10
	cRZString name;    // +0x14
};

// the type-to-extension map (vtable 0x00AD92CC)
class cExtMap_0097A7DB
{
public:
	cExtMap_0097A7DB();      // 0x0097B3CE
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097A7DB(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097A7DB(cGZPersistResourceKey const *key, cIGZString *outExt);
	virtual void Clear();
	virtual void Assign(cExtMap_0097A7DB const *src);
	virtual ~cExtMap_0097A7DB() {}
	virtual void V9_0097A7DB();
private:
	uint32_t refCount;
	tExtTree_0097A7DB tree;
};

class tWatcher_0097A7DB
{
public:
	~tWatcher_0097A7DB();   // 0x0091B2F7
	char d[0x34];
};

class tRandomObj_0097A7DB
{
public:
	tRandomObj_0097A7DB(int seed);   // 0x00913A5C
	char d[0xC];
};

class cDirFiles_0097A7DB : public cIDirFiles_0097A7DB, public cGZPersistDBSegment_0097A7DB
{
public:
	virtual bool SetSegmentID_0097A7DB(uint32_t const &id);
	virtual uint32_t GetRecordCount_0097A7DB(cIGZPersistResourceKeyFilter_0097A7DB *filter);
	virtual uint32_t GetResourceKeyList_0097A7DB(cIGZPersistResourceKeyList_0097A7DB *list, cIGZPersistResourceKeyFilter_0097A7DB *filter);
	virtual bool DoTestForRecord_0097A7DB(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **outPtr);
	virtual bool DoCloseRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *record);
	virtual bool DoAbortRecord_0097A7DB(cIGZPersistDBRecord_0097A7DB *record);
	virtual bool DoDeleteRecord_0097A7DB(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_0097A7DB(cGZPersistResourceKey const &key);

	cDirFiles_0097A7DB();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FinalRelease_0097A7DB();
	virtual ~cDirFiles_0097A7DB();
	virtual cIGZPersistDBSegment_0097A7DB *AsIGZPersistDBSegment_0097A7DB();
	virtual uint32_t GroupId_0097A7DB() const;
	virtual bool GetRESIDtoExtensionMap_0097A7DB(cIGZPersistRESIDtoExtensionMap_0097A7DB **ppMap);
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_0097A7DB(cGZPersistResourceKey const &key, void *data, uint32_t length);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_0097A7DB() const;
	virtual bool Init();
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Shutdown();
	void StartBackgroundThread_0097A7DB();   // 0x009796FC
	void CloseOpenRecords_0097A7DB();        // 0x00979AD2

	virtual void GetPath(cIGZString &out) const;
	virtual bool SetPath(cIGZString const &p);
	virtual cIGZString *Path();
	virtual void *ExtensionMap_0097A7DB();
	virtual void SetDefaultGroupId_0097A7DB(uint32_t groupId);
	virtual bool AddExtensionAssociation_0097A7DB(uint32_t typeId, cIGZString const &extension);
	virtual void SetAllowedIDPositions_0097A7DB(bool prefix, bool suffix);
	virtual void SetAllowTextAsKey_0097A7DB(bool allow);
	virtual bool GetFileChangeDetection_0097A7DB() const;
	virtual bool SetFileChangeDetection_0097A7DB(bool enable, uint32_t intervalSeconds);
	virtual bool GetFileNameFromKey_0097A7DB(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetFilePathFromKey_0097A7DB(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetKeyFromFileName_0097A7DB(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey);
	virtual bool IsFileNameValid_0097A7DB(cIGZString const &fileName);
	virtual bool GenerateNewKey_0097A7DB(uint32_t typeId, cGZPersistResourceKey &outKey);
	virtual uint32_t EnumerateRecordFiles_0097A7DB(cIGZString **outFileNames, uint32_t maxCount);
	virtual bool V25_0097A7DB();                 // 0x0097A926
	virtual bool DoOpenRecordForWrite_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **outPtr);
	virtual bool OpenRecordInternal_0097A7DB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A7DB **outPtr, uint32_t mode);
	virtual bool V28_0097A7DB();                 // 0x0097B813
	virtual bool V29_0097A7DB();                 // 0x0097B9DF
	virtual bool getFileNameFromKey_0097A7DB(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
	virtual bool createFileNameFromKey_0097A7DB(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
private:
	bool open;              // +0x10 (abs +0x14)
	bool flag11;
	bool flag12;
	uint32_t dword14;
	uint32_t access;        // +0x18 (abs +0x1C)
	cRZString path;         // +0x1C (abs +0x20)
	tWatcher_0097A7DB *watcher;      // +0x30 (abs +0x34)
	uint32_t defaultGroup;  // +0x34 (abs +0x38)
	uint32_t segmentId;     // +0x38 (abs +0x3C)
	bool allowPrefix;       // +0x3C (abs +0x40)
	bool allowSuffix;
	bool allowText;
	char pad3F;
	cExtMap_0097A7DB extMap;         // +0x40 (abs +0x44)
	tOpenRecordMap_0097A7DB recMap;  // +0x54 (abs +0x58)
	bool changeDetect;      // +0x60 (abs +0x64)
	uint32_t interval;      // +0x64 (abs +0x68)
	cRZSyncObj_0097A7DB sync;        // +0x68 (abs +0x6C)
	tRandomObj_0097A7DB random;      // +0x94 (abs +0x98)
};

struct cIName_0097A7DB;

// stand-in for cRZFile (0x80 bytes); its methods are called directly
struct cRZFileLocal_0097A7DB
{
	char body[0x80];
	cRZFileLocal_0097A7DB(const cIName_0097A7DB *path);   // 0x00918C00
	~cRZFileLocal_0097A7DB();                    // 0x00918C70
	bool Open(uint32_t access, uint32_t create, uint32_t share);   // 0x00919B00
	int32_t Length();                   // 0x009186F5
	bool ReadWithCount(void *data, uint32_t &count);   // 0x009192A9
	bool Close();                       // 0x009188A5
};

#pragma code_seg(".text$0097A7DB")
uint32_t cDirFiles_0097A7DB::DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length)
{
	uint32_t ret = (uint32_t)-1;
	uint32_t len = 0;
	if (open)
	{
		tRecNode_0097A7DB *node = recMap.FindNode(key);
		if (node != recMap.header)
		{
			tRecData_0097A7DB &rd = node->data;
			if (rd.records.size() == 1)
			{
				uint32_t m = rd.records.begin()->record->mode;
				if (m == 2 || m == 3)
				{
					ret = (uint32_t)-1;
					len = 0;
					goto done;
				}
			}
			cRZString full(path + rd);
			if (data)
			{
				cRZFileLocal_0097A7DB f((const cIName_0097A7DB *)&full);
				if (f.Open(1, 2, 1))
				{
					uint32_t fileLen = f.Length();
					length = std::min(length, fileLen);
					f.ReadWithCount(data, length);
					len = length;
					ret = length;
					f.Close();
				}
			}
			else
			{
				len = 0;
				ret = FileSize_0097A7DB(&full);
			}
		}
	}
done:
	length = len;
	return ret;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0097A7DB
// cleaner: no volatile (RZAtomicAdd_0097A7DB prototype), real member/base conversions instead of offset casts
// submitted: noratheexplora
