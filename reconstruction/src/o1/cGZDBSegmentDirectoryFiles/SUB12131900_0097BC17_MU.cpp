// flags: o1
// NM 0097BC17 cDirFiles_0097BC17::OpenRecordInternal: orig 597 B, ours 594 B, loose distance 4; orig keeps a lea eax,[ebp-0x54] after the out-of-line string-temp ctor (cl reuses the ctor's returned this)
// NM 0097B813 cDirFiles_0097BC17::V28_0097BC17 (directory scan, register file names): orig 460 B, ours 445 B, loose distance 64; this kept in ebx vs esi, frame 0x3a4 vs 0x3a0
// NM 0097B9DF cDirFiles_0097BC17::V29_0097BC17(name, added): orig 417 B, ours 425 B, loose distance 64; iterator passed by value to EraseNode_0097BC17 needs a user copy ctor (push/mov pattern), string temp slots differ
// d13 near misses on cDirFiles_0097BC17 (cGZDBSegmentDirectoryFiles); class model from dec/d6_dirfiles_nm.cpp, extended here.
// cGZDBSegmentDirectoryFiles (class id 0xA079CE1B, interface 0x856C8CF7;
// Mac name): a database segment that serves the files of one directory as
// records. Primary base (+0) is cIGZPersistDBSegmentDirectoryFiles (vtable
// 0x00AD93A0), second base (+4) is cGZPersistDBSegment_0097BC17 (vtable 0x00AD92F8).
// Members: +0x14 open, +0x1C access flags, +0x20 directory (cRZString),
// +0x38 default group, +0x3C segment id, +0x40..0x42 filename options, +0x44
// the type-to-extension map, +0x54/+0x58 record maps, +0x64 change detection.
// Names are partly inferred.
#include "gzcom.h"
#include <string>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include <list>
#include "cIGZString.h"

struct cGZPersistResourceKey
{
	bool IsLess_0097BC17(const cGZPersistResourceKey &o) const;   // 0x00662810
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBRecord_0097BC17;
class cIGZPersistResourceKeyFilter_0097BC17;
class cIGZPersistResourceKeyList_0097BC17;
class cIGZPersistRESIDtoExtensionMap_0097BC17;

int __cdecl RZAtomicAdd_0097BC17(uint32_t *value, int delta);   // 0x00933015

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

	void MakeLower();   // 0x0090EAC5
	void Erase1_0097BC17(uint32_t pos, uint32_t n);   // 0x004425C0 (std::string::erase)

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

class cIExtMap_0097BC17
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
};

bool __cdecl IsPathSeparator_0097BC17(int c);   // 0x005F8FE0

class cIGZPersistDBRecord_0097BC17 : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097BC17() = 0;
};

// an open record object: the first base is 8 bytes and has the Close/Abort
// slots, cIGZPersistDBRecord_0097BC17 is its second base (+8)
class tRecObjBase_0097BC17
{
public:
	virtual bool QueryInterface(uint32_t iid, void **pp);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual int32_t GetSize_0097BC17();
	virtual void s4_0097BC17();
	virtual void s5_0097BC17();
	virtual void s6_0097BC17();
	virtual void s7_0097BC17();
	virtual void s8_0097BC17();
	virtual void s9_0097BC17();
	virtual void s10_0097BC17();
	virtual void s11_0097BC17();
	virtual void s12_0097BC17();
	virtual void s13_0097BC17();
	virtual bool Open(const cGZPersistResourceKey &key, cRZString &fileName, uint32_t mode);
	virtual void CloseObj_0097BC17();
	virtual void AbortObj_0097BC17();
	uint32_t pad;
};

class cGZPersistDBSegment_0097BC17;
class tRecObj_0097BC17 : public tRecObjBase_0097BC17, public cIGZPersistDBRecord_0097BC17
{
public:
	tRecObj_0097BC17(cGZPersistDBSegment_0097BC17 *segment);   // 0x00979985
	virtual bool QueryInterface(uint32_t iid, void **pp);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cGZPersistResourceKey GetKey_0097BC17();
	uint8_t pad[0x148 - 0xC];
	uint32_t mode;      // +0x148
};

struct tListNode_0097BC17
{
	tListNode_0097BC17 *next;
	tListNode_0097BC17 *prev;
	tRecObj_0097BC17 *record;
};

struct tIter_0097BC17
{
	tIter_0097BC17(tListNode_0097BC17 *n) : node(n) {}
	tIter_0097BC17(const tIter_0097BC17 &o) : node(o.node) {}
	tListNode_0097BC17 *node;
};

struct tRecRef_0097BC17   // smart reference to an open record (ctor adds a reference)
{
	tRecObj_0097BC17 *p;
	tRecRef_0097BC17(tRecObj_0097BC17 *r);   // 0x0096E773
	~tRecRef_0097BC17() { if (p) ((tRecObjBase_0097BC17 *)p)->Release(); }
};

class tRecList_0097BC17
{
public:
	~tRecList_0097BC17();   // 0x0093BAEF (clear + free the sentinel)
	tListNode_0097BC17 *head;
	bool Empty() const { return head->next == head; }
	tRecObj_0097BC17 *Front() const { return head->next->record; }
	void PushBack(const tRecRef_0097BC17 &r);   // 0x0090DBCD
	tIter_0097BC17 erase(tIter_0097BC17 pos);   // 0x00968C53
	void clear();             // 0x009677E6
};

class tRecDataAsString_0097BC17 : public cRZString {};   // (RecordData derives from cRZString)

// value of the record map
class tRecData_0097BC17
{
public:
	cRZString name;           // +0
	tRecList_0097BC17 records;         // +0x14
	uint32_t pad18;
	tRecData_0097BC17(const cRZString *n);   // 0x0097A6AC
	tRecObj_0097BC17 *FindRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *rec);   // 0x009798E8
	void EraseRecord(cIGZPersistDBRecord_0097BC17 *rec);      // 0x00979A45
};

// node of the record map (std::map<key, RecordData>)
struct tRecNode_0097BC17
{
	char hdr[0x10];
	cGZPersistResourceKey key;     // +0x10
	tRecData_0097BC17 data;                 // +0x1C
	cRZString &name() { return data.name; }
};

struct tMapIter_0097BC17
{
	tRecNode_0097BC17 *node;
};

void __cdecl RZSTLFree_0097BC17(void *p);   // 0x0090CF63

// the pair<key, RecordData> inside a node: its (deleting) destructor
struct tRecPair_0097BC17
{
	void Destroy(int flags);   // 0x0097A68D
};

struct tRbNode_0097BC17
{
	uint32_t color;
	tRbNode_0097BC17 *parent;
	tRbNode_0097BC17 *left;
	tRbNode_0097BC17 *right;
};

tRbNode_0097BC17 *__cdecl RbRebalanceForErase_0097BC17(tRbNode_0097BC17 *node, tRbNode_0097BC17 **root, tRbNode_0097BC17 **leftmost, tRbNode_0097BC17 **rightmost);   // 0x0040DAF0

class tOpenRecordMap_0097BC17
{
public:
	tOpenRecordMap_0097BC17();    // 0x0097B2E8
	~tOpenRecordMap_0097BC17();   // 0x0097AE66
	tRecNode_0097BC17 *FindNode(const cGZPersistResourceKey &key);   // 0x0097989F
	tRecData_0097BC17 &Get(const cGZPersistResourceKey &key);          // 0x0097BB9D (operator[])
	void *InsertUnique_0097BC17(void *ret, const struct tRecPairTmp_0097BC17 &pair);   // 0x0097B569
	void EraseNode_0097BC17(tMapIter_0097BC17 pos);                             // 0x0097ABA4
	void Clear();                                             // 0x0097AC6A
	void EraseSubtree_0097BC17(tRecNode_0097BC17 *root);                        // 0x0097ABE1
	tRecNode_0097BC17 *header;
	uint32_t size;
	uint32_t pad;
};

struct CNode_0097BC17;
CNode_0097BC17 *TreeInc_0097BC17(CNode_0097BC17 *node);   // 0x0040D4C0

class cIExtMap2_0097BC17
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097BC17(cIGZString const &extension, uint32_t *outType);
};

class cIExtMap3_0097BC17
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097BC17(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097BC17(cGZPersistResourceKey const *key, cIGZString *outExt);
};

class cIFilter_0097BC17
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded_0097BC17(cGZPersistResourceKey const &key);
};

class cIKeyList_0097BC17
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InsertList_0097BC17(cIKeyList_0097BC17 const &list);
	virtual bool Insert(cGZPersistResourceKey const &key);
};

uint32_t __cdecl StringHashKey_0097BC17(const char *str, bool flag);   // 0x00932F76

// (the original expands this at five sites)
__forceinline uint32_t HexAt_0097BC17(const char *p)
{
	cRZString t(p, 8);
	return strtoul(t.ToChar(), 0, 16);
}

uint32_t __cdecl FileSize_0097BC17(void *path);       // 0x0091A3E2
bool __cdecl FileDelete_0097BC17(void *path);         // 0x0091A1A6

bool __cdecl PathStem_0097BC17(cIGZString const &fileName, cIGZString *out, int flags);   // 0x0091A93D
bool __cdecl PathExtension_0097BC17(cIGZString const &fileName, cIGZString *out);          // 0x00918417

class cRZSyncObj_0097BC17
{
public:
	cRZSyncObj_0097BC17();     // 0x00932C23
	~cRZSyncObj_0097BC17();    // 0x00932AFE
	char d[0x28];
	virtual void v0_0097BC17();
	virtual void v1_0097BC17();
	virtual void v2_0097BC17();
	virtual void v3();
	virtual void v4();
	virtual void v5_0097BC17();
	virtual void Start(uint32_t ms, void *arg);
	virtual void Stop_0097BC17();
	virtual bool IsRunning_0097BC17();
	virtual void SetCallback_0097BC17(void *fn, void *arg);
};

class cIGZPersistDBSegment_0097BC17 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_0097BC17() const = 0;
	virtual bool SetSegmentID_0097BC17(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_0097BC17(cIGZPersistResourceKeyFilter_0097BC17 *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097BC17(cIGZPersistResourceKeyList_0097BC17 *list, cIGZPersistResourceKeyFilter_0097BC17 *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097BC17(cIGZPersistResourceKeyList_0097BC17 &list) = 0;
	virtual bool TestForRecord_0097BC17(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_0097BC17(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **out) = 0;
	virtual bool CloseRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *record) = 0;
	virtual bool CloseRecord_0097BC17(cIGZPersistDBRecord_0097BC17 **record) = 0;
	virtual bool AbortRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *record) = 0;
	virtual bool AbortRecord_0097BC17(cIGZPersistDBRecord_0097BC17 **record) = 0;
	virtual bool DeleteRecord_0097BC17(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_0097BC17(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_0097BC17(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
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

class cGZPersistDBSegment_0097BC17 : public cIGZPersistDBSegment_0097BC17
{
public:
	cGZPersistDBSegment_0097BC17();   // 0x00976179
	virtual ~cGZPersistDBSegment_0097BC17();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_0097BC17(cIGZPersistResourceKeyList_0097BC17 *list, cIGZPersistResourceKeyFilter_0097BC17 *filter);
	virtual uint32_t GetResourceKeyList_0097BC17(cIGZPersistResourceKeyList_0097BC17 &list);

	virtual bool TestForRecord_0097BC17(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_0097BC17(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **out, uint32_t flags);
	virtual bool CreateNewRecord_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **out);
	virtual bool CloseRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *record);
	virtual bool CloseRecord_0097BC17(cIGZPersistDBRecord_0097BC17 **recordPtr);
	virtual bool AbortRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *record);
	virtual bool AbortRecord_0097BC17(cIGZPersistDBRecord_0097BC17 **recordPtr);
	virtual bool DeleteRecord_0097BC17(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_0097BC17(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_0097BC17(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_0097BC17();

	virtual bool DoTestForRecord_0097BC17(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_0097BC17(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **outPtr) = 0;
	virtual bool DoCloseRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *record) = 0;
	virtual bool DoAbortRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *record) = 0;
	virtual bool DoDeleteRecord_0097BC17(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_0097BC17(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_0097BC17(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

class cIDirFiles_0097BC17 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_0097BC17 *AsIDBSegment_0097BC17() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
	virtual cIGZString *Path() = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void SetDefaultGroupId_0097BC17(uint32_t groupId) = 0;
	virtual uint32_t GroupId_0097BC17() const = 0;
	virtual void *ExtensionMap_0097BC17() = 0;
	virtual bool GetRESIDtoExtensionMap_0097BC17(cIGZPersistRESIDtoExtensionMap_0097BC17 **ppMap) = 0;
	virtual bool AddExtensionAssociation_0097BC17(uint32_t typeId, cIGZString const &extension) = 0;
	virtual void SetAllowedIDPositions_0097BC17(bool prefix, bool suffix) = 0;
	virtual void SetAllowTextAsKey_0097BC17(bool allow) = 0;
	virtual bool GetFileNameFromKey_0097BC17(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetFilePathFromKey_0097BC17(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetKeyFromFileName_0097BC17(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey) = 0;
	virtual bool IsFileNameValid_0097BC17(cIGZString const &fileName) = 0;
	virtual bool GenerateNewKey_0097BC17(uint32_t typeId, cGZPersistResourceKey &outKey) = 0;
	virtual uint32_t EnumerateRecordFiles_0097BC17(cIGZString **outFileNames, uint32_t maxCount) = 0;
	virtual bool GetFileChangeDetection_0097BC17() const = 0;
	virtual bool SetFileChangeDetection_0097BC17(bool enable, uint32_t intervalSeconds) = 0;
};

class tExtTree_0097BC17
{
public:
	tExtTree_0097BC17();     // 0x0097B2CF
	~tExtTree_0097BC17();    // 0x00671290
	void Clear();   // 0x0066F8A0
	struct tExtNode_0097BC17 *header;
	uint32_t size;
	uint32_t pad;
};

struct tExtNode_0097BC17
{
	char hdr[8];
	tExtNode_0097BC17 *left;
	char pad_0xad0c[4];
	uint32_t key;      // +0x10
	cRZString name;    // +0x14
};

// the type-to-extension map (vtable 0x00AD92CC)
class cExtMap_0097BC17
{
public:
	cExtMap_0097BC17();      // 0x0097B3CE
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097BC17(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097BC17(cGZPersistResourceKey const *key, cIGZString *outExt);
	virtual void Clear();
	virtual void Assign(cExtMap_0097BC17 const *src);
	virtual ~cExtMap_0097BC17() {}
	virtual void V9_0097BC17();
private:
	uint32_t refCount;
	tExtTree_0097BC17 tree;
};

class tWatcher_0097BC17
{
public:
	tWatcher_0097BC17(const cIGZString *path, int a, int b, int c);   // 0x0091BD31
	~tWatcher_0097BC17();   // 0x0091B2F7
	bool Scan_0097BC17(std::list<cRZString> *out);   // 0x0091B9C7
	char d[0x34];
};

class tRandomObj_0097BC17
{
public:
	tRandomObj_0097BC17(int seed);   // 0x00913A5C
	uint32_t Range(uint32_t lo, uint32_t hi);   // 0x009136CA
	char d[0xC];
};

class cDirFiles_0097BC17 : public cIDirFiles_0097BC17, public cGZPersistDBSegment_0097BC17
{
public:
	virtual bool SetSegmentID_0097BC17(uint32_t const &id);
	virtual uint32_t GetRecordCount_0097BC17(cIGZPersistResourceKeyFilter_0097BC17 *filter);
	virtual uint32_t GetResourceKeyList_0097BC17(cIGZPersistResourceKeyList_0097BC17 *list, cIGZPersistResourceKeyFilter_0097BC17 *filter);
	virtual bool DoTestForRecord_0097BC17(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **outPtr);
	virtual bool DoCloseRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *record);
	virtual bool DoAbortRecord_0097BC17(cIGZPersistDBRecord_0097BC17 *record);
	virtual bool DoDeleteRecord_0097BC17(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_0097BC17(cGZPersistResourceKey const &key);

	cDirFiles_0097BC17();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FinalRelease_0097BC17();
	virtual ~cDirFiles_0097BC17();
	virtual cIGZPersistDBSegment_0097BC17 *AsIDBSegment_0097BC17();
	virtual uint32_t GroupId_0097BC17() const;
	virtual bool GetRESIDtoExtensionMap_0097BC17(cIGZPersistRESIDtoExtensionMap_0097BC17 **ppMap);
	virtual uint32_t DoReadRecord_0097BC17(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_0097BC17(cGZPersistResourceKey const &key, void *data, uint32_t length);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_0097BC17() const;
	virtual bool Init();
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Shutdown();
	void StartBackgroundThread_0097BC17();   // 0x009796FC
	void CloseOpenRecords_0097BC17();        // 0x00979AD2

	virtual void GetPath(cIGZString &out) const;
	virtual bool SetPath(cIGZString const &p);
	virtual cIGZString *Path();
	virtual void *ExtensionMap_0097BC17();
	virtual void SetDefaultGroupId_0097BC17(uint32_t groupId);
	virtual bool AddExtensionAssociation_0097BC17(uint32_t typeId, cIGZString const &extension);
	virtual void SetAllowedIDPositions_0097BC17(bool prefix, bool suffix);
	virtual void SetAllowTextAsKey_0097BC17(bool allow);
	virtual bool GetFileChangeDetection_0097BC17() const;
	virtual bool SetFileChangeDetection_0097BC17(bool enable, uint32_t intervalSeconds);
	virtual bool GetFileNameFromKey_0097BC17(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetFilePathFromKey_0097BC17(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetKeyFromFileName_0097BC17(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey);
	virtual bool IsFileNameValid_0097BC17(cIGZString const &fileName);
	virtual bool GenerateNewKey_0097BC17(uint32_t typeId, cGZPersistResourceKey &outKey);
	virtual uint32_t EnumerateRecordFiles_0097BC17(cIGZString **outFileNames, uint32_t maxCount);
	virtual bool V25_0097BC17();                 // 0x0097A926
	virtual bool DoOpenRecordForWrite_0097BC17(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **outPtr);
	virtual bool OpenRecordInternal(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **outPtr, uint32_t mode);
	virtual bool V28_0097BC17();                 // 0x0097B813
	virtual bool V29_0097BC17(cIGZString *name, bool added);   // 0x0097B9DF
	virtual bool getFileNameFromKey_0097BC17(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
	virtual bool createFileNameFromKey_0097BC17(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
private:
	bool open;              // +0x10 (abs +0x14)
	bool flag11;
	bool flag12;
	uint32_t dword14;
	uint32_t access;        // +0x18 (abs +0x1C)
	cRZString path;         // +0x1C (abs +0x20)
	tWatcher_0097BC17 *watcher;      // +0x30 (abs +0x34)
	uint32_t defaultGroup;  // +0x34 (abs +0x38)
	uint32_t segmentId;     // +0x38 (abs +0x3C)
	bool allowPrefix;       // +0x3C (abs +0x40)
	bool allowSuffix;
	bool allowText;
	char pad3F;
	cExtMap_0097BC17 extMap;         // +0x40 (abs +0x44)
	tOpenRecordMap_0097BC17 recMap;  // +0x54 (abs +0x58)
	bool changeDetect;      // +0x60 (abs +0x64)
	uint32_t interval;      // +0x64 (abs +0x68)
	cRZSyncObj_0097BC17 sync;        // +0x68 (abs +0x6C)
	tRandomObj_0097BC17 random;      // +0x94 (abs +0x98)
};


struct sStrTmpD6_0097BC17
{
	char *start, *finish, *eos;
	~sStrTmpD6_0097BC17() { if (start) RZSTLFree_0097BC17(start); }
};
sStrTmpD6_0097BC17 *__cdecl StrConcatD6_0097BC17(sStrTmpD6_0097BC17 *out, const std::string *a, const std::string *b);   // 0x00408AE0


// string temporary without a vptr store on destruction (plain layout copy of a cRZString)
struct cStrTmp13_0097BC17
{
	void *vt;
	std::string s;
	uint32_t rc;
	cStrTmp13_0097BC17(const std::string &x);   // 0x00408B90
};
// the inline derived ctor makes cl re-take the temporary's address instead of reusing the ctor's return
struct cStrTmpD_0097BC17 : cStrTmp13_0097BC17 { cStrTmpD_0097BC17(const std::string &x) : cStrTmp13_0097BC17(x) {} };
inline const cRZString &AsRZ13_0097BC17(const cStrTmp13_0097BC17 &t) { return *(const cRZString *)&t; }
#pragma code_seg(".text$0097BC17")
bool cDirFiles_0097BC17::OpenRecordInternal(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097BC17 **outPtr, uint32_t mode)
{
	if (!open || !mode)
		return false;
	tOpenRecordMap_0097BC17 *map = &recMap;
	tRecNode_0097BC17 *node = map->FindNode(key);
	if (node == map->header)
	{
		if (mode == 1)
			return false;
	}
	else if (!node->data.records.Empty())
	{
		// non-empty list of open records
		if (mode == 3 || mode == 2)
			return false;
		if (node->data.records.Front()->mode != 1)
			return false;
	}
	cRZString name;
	cRZString fullPath;
	if (mode == 3)
	{
		cRZString ext;
		createFileNameFromKey_0097BC17(&key, &name, &ext);
		name.push_back('.');
		name.append(ext);
	}
	else
		GetFileNameFromKey_0097BC17(key, name);
	fullPath = *(cRZString *)&cStrTmpD_0097BC17(path + name);
	tRecObjBase_0097BC17 *rec = new tRecObj_0097BC17(this);
	rec->AddRef();
	if (rec->Open(key, fullPath, mode))
	{
		if (node == map->header)
		{
			tRecData_0097BC17 *d = &map->Get(key);
			{
				tRecRef_0097BC17 ref((tRecObj_0097BC17 *)rec);
				d->records.PushBack(ref);
			}
			d->name = name;
		}
		else
		{
			tRecRef_0097BC17 ref((tRecObj_0097BC17 *)rec);
			node->data.records.PushBack(ref);
		}
		if (rec->QueryInterface(0xE56B8F03, (void **)outPtr))
		{
			rec->Release();
			return true;
		}
		map->Get(key).EraseRecord((tRecObj_0097BC17 *)rec);
	}
	rec->Release();
	return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
