// flags: o1
// cGZDBSegmentDirectoryFiles (class id 0xA079CE1B, interface 0x856C8CF7;
// Mac name): a database segment that serves the files of one directory as
// records. Primary base (+0) is cIGZPersistDBSegmentDirectoryFiles (vtable
// 0x00AD93A0), second base (+4) is cGZPersistDBSegment_0097AE9E (vtable 0x00AD92F8).
// Members: +0x14 open, +0x1C access flags, +0x20 directory (cRZString),
// +0x38 default group, +0x3C segment id, +0x40..0x42 filename options, +0x44
// the type-to-extension map, +0x54/+0x58 record maps, +0x64 change detection.
// Names are partly inferred.
// Init (0x0097AE9E) with the declarations of F185_dirfiles.cpp; the copy and
// std::string constructors of cRZString are inline here (the original drops the
// destructor's vptr store on the strings built with them).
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

class cIGZPersistDBRecord_0097AE9E;
class cIGZPersistResourceKeyFilter_0097AE9E;
class cIGZPersistResourceKeyList_0097AE9E;
class cIGZPersistRESIDtoExtensionMap_0097AE9E;


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString SplitToken(const char *separator);   // 0x0090E98C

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

class cIExtMap_0097AE9E
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
};

bool __cdecl IsPathSeparator_0097AE9E(int c);   // 0x005F8FE0

class cIGZPersistDBRecord_0097AE9E : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097AE9E() = 0;
};

// an open record object: the first base is 8 bytes and has the Close/Abort
// slots, cIGZPersistDBRecord_0097AE9E is its second base (+8)
class tRecObjBase_0097AE9E
{
public:
	virtual void s0_0097AE9E();
	virtual void s1();
	virtual void s2();
	virtual int32_t GetSize_0097AE9E();
	virtual void s4_0097AE9E();
	virtual void s5_0097AE9E();
	virtual void s6_0097AE9E();
	virtual void s7_0097AE9E();
	virtual void s8_0097AE9E();
	virtual void s9_0097AE9E();
	virtual void s10_0097AE9E();
	virtual void s11_0097AE9E();
	virtual void s12_0097AE9E();
	virtual void s13_0097AE9E();
	virtual void s14_0097AE9E();
	virtual void CloseObj_0097AE9E();
	virtual void AbortObj_0097AE9E();
	uint32_t pad;
};

class tRecObj_0097AE9E : public tRecObjBase_0097AE9E, public cIGZPersistDBRecord_0097AE9E
{
public:
	uint8_t pad[0x148 - 0xC];
	uint32_t mode;      // +0x148
};

struct tListNode_0097AE9E
{
	tListNode_0097AE9E *next;
	tListNode_0097AE9E *prev;
	tRecObj_0097AE9E *record;
};

struct tIter_0097AE9E
{
	tIter_0097AE9E(tListNode_0097AE9E *n) : node(n) {}
	tIter_0097AE9E(const tIter_0097AE9E &o) : node(o.node) {}
	tListNode_0097AE9E *node;
};

class tRecList_0097AE9E
{
public:
	tListNode_0097AE9E *head_0097AE9E;
	tIter_0097AE9E erase(tIter_0097AE9E pos);   // 0x00968C53
	void clear();             // 0x009677E6
};

class tRecDataAsString_0097AE9E : public cRZString {};   // (RecordData derives from cRZString)

// value of the record map
class tRecData_0097AE9E
{
public:
	cRZString name;           // +0
	tRecList_0097AE9E records;         // +0x14
	uint32_t pad18;
	tRecObj_0097AE9E *FindRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *rec);   // 0x009798E8
	void EraseRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *rec);      // 0x00979A45
};

// node of the record map (std::map<key, RecordData>)
struct tRecNode_0097AE9E
{
	char hdr[0x10];
	cGZPersistResourceKey key;     // +0x10
	tRecData_0097AE9E data;                 // +0x1C
	cRZString &name() { return data.name; }
};

struct tMapIter_0097AE9E
{
	tRecNode_0097AE9E *node;
};

void __cdecl RZSTLFree_0097AE9E(void *p);   // 0x0090CF63

// the pair<key, RecordData> inside a node: its (deleting) destructor
struct tRecPair_0097AE9E
{
	void Destroy(int flags);   // 0x0097A68D
};

struct tRbNode_0097AE9E
{
	uint32_t color;
	tRbNode_0097AE9E *parent;
	tRbNode_0097AE9E *left;
	tRbNode_0097AE9E *right;
};

tRbNode_0097AE9E *__cdecl RbRebalanceForErase_0097AE9E(tRbNode_0097AE9E *node, tRbNode_0097AE9E **root, tRbNode_0097AE9E **leftmost, tRbNode_0097AE9E **rightmost);   // 0x0040DAF0

class tOpenRecordMap_0097AE9E
{
public:
	tOpenRecordMap_0097AE9E();    // 0x0097B2E8
	~tOpenRecordMap_0097AE9E();   // 0x0097AE66
	tRecNode_0097AE9E *FindNode_0097AE9E(const cGZPersistResourceKey &key);   // 0x0097989F
	void EraseNode_0097AE9E(tMapIter_0097AE9E pos);                             // 0x0097ABA4
	void Clear();                                             // 0x0097AC6A
	void EraseSubtree_0097AE9E(tRecNode_0097AE9E *root);                        // 0x0097ABE1
	tRecNode_0097AE9E *header;
	uint32_t size;
	uint32_t pad;
};

struct CNode_0097AE9E;
CNode_0097AE9E *TreeInc_0097AE9E(CNode_0097AE9E *node);   // 0x0040D4C0

class cIExtMap2_0097AE9E
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097AE9E(cIGZString const &extension, uint32_t *outType);
};

class cIExtMap3_0097AE9E
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097AE9E(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097AE9E(cGZPersistResourceKey const *key, cIGZString *outExt);
};

class cIFilter_0097AE9E
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsKeyIncluded_0097AE9E(cGZPersistResourceKey const &key);
};

class cIKeyList_0097AE9E
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InsertList_0097AE9E(cIKeyList_0097AE9E const &list);
	virtual bool Insert(cGZPersistResourceKey const &key);
};

uint32_t __cdecl StringHashKey_0097AE9E(const char *str, bool flag);   // 0x00932F76

// (the original expands this at five sites)
__forceinline uint32_t HexAt_0097AE9E(const char *p)
{
	cRZString t(p, 8);
	return strtoul(t.ToChar(), 0, 16);
}

uint32_t __cdecl FileSize_0097AE9E(void *path);       // 0x0091A3E2
bool __cdecl FileDelete_0097AE9E(void *path);         // 0x0091A1A6

bool __cdecl PathStem_0097AE9E(cIGZString const &fileName, cIGZString *out, int flags);   // 0x0091A93D
bool __cdecl PathExtension_0097AE9E(cIGZString const &fileName, cIGZString *out);          // 0x00918417

class cRZSyncObj_0097AE9E
{
public:
	cRZSyncObj_0097AE9E();     // 0x00932C23
	~cRZSyncObj_0097AE9E();    // 0x00932AFE
	char d[0x28];
	virtual void v0_0097AE9E();
	virtual void v1_0097AE9E();
	virtual void v2_0097AE9E();
	virtual void v3();
	virtual void v4();
	virtual void v5_0097AE9E();
	virtual void v6_0097AE9E();
	virtual void Stop_0097AE9E();
};

class cIGZPersistDBSegment_0097AE9E : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_0097AE9E() const = 0;
	virtual bool SetSegmentID_0097AE9E(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_0097AE9E(cIGZPersistResourceKeyFilter_0097AE9E *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097AE9E(cIGZPersistResourceKeyList_0097AE9E *list, cIGZPersistResourceKeyFilter_0097AE9E *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097AE9E(cIGZPersistResourceKeyList_0097AE9E &list) = 0;
	virtual bool TestForRecord_0097AE9E(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_0097AE9E(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **out) = 0;
	virtual bool CloseRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *record) = 0;
	virtual bool CloseRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E **record) = 0;
	virtual bool AbortRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *record) = 0;
	virtual bool AbortRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E **record) = 0;
	virtual bool DeleteRecord_0097AE9E(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_0097AE9E(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_0097AE9E(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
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

class cGZPersistDBSegment_0097AE9E : public cIGZPersistDBSegment_0097AE9E
{
public:
	cGZPersistDBSegment_0097AE9E();   // 0x00976179
	virtual ~cGZPersistDBSegment_0097AE9E();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_0097AE9E(cIGZPersistResourceKeyList_0097AE9E *list, cIGZPersistResourceKeyFilter_0097AE9E *filter);
	virtual uint32_t GetResourceKeyList_0097AE9E(cIGZPersistResourceKeyList_0097AE9E &list);

	virtual bool TestForRecord_0097AE9E(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_0097AE9E(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **out, uint32_t flags);
	virtual bool CreateNewRecord_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **out);
	virtual bool CloseRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *record);
	virtual bool CloseRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E **recordPtr);
	virtual bool AbortRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *record);
	virtual bool AbortRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E **recordPtr);
	virtual bool DeleteRecord_0097AE9E(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_0097AE9E(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_0097AE9E(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_0097AE9E();

	virtual bool DoTestForRecord_0097AE9E(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_0097AE9E(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **outPtr) = 0;
	virtual bool DoCloseRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *record) = 0;
	virtual bool DoAbortRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *record) = 0;
	virtual bool DoDeleteRecord_0097AE9E(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_0097AE9E(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_0097AE9E(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

class cIDirFiles_0097AE9E : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_0097AE9E *AsIGZPersistDBSegment_0097AE9E() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
	virtual cIGZString *Path() = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void SetDefaultGroupId_0097AE9E(uint32_t groupId) = 0;
	virtual uint32_t GroupId_0097AE9E() const = 0;
	virtual void *ExtensionMap_0097AE9E() = 0;
	virtual bool GetRESIDtoExtensionMap_0097AE9E(cIGZPersistRESIDtoExtensionMap_0097AE9E **ppMap) = 0;
	virtual bool AddExtensionAssociation_0097AE9E(uint32_t typeId, cIGZString const &extension) = 0;
	virtual void SetAllowedIDPositions_0097AE9E(bool prefix, bool suffix) = 0;
	virtual void SetAllowTextAsKey_0097AE9E(bool allow) = 0;
	virtual bool GetFileNameFromKey_0097AE9E(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetFilePathFromKey_0097AE9E(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetKeyFromFileName_0097AE9E(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey) = 0;
	virtual bool IsFileNameValid_0097AE9E(cIGZString const &fileName) = 0;
	virtual bool GenerateNewKey_0097AE9E(uint32_t typeId, cGZPersistResourceKey &outKey) = 0;
	virtual uint32_t EnumerateRecordFiles_0097AE9E(cIGZString **outFileNames, uint32_t maxCount) = 0;
	virtual bool GetFileChangeDetection_0097AE9E() const = 0;
	virtual bool SetFileChangeDetection_0097AE9E(bool enable, uint32_t intervalSeconds) = 0;
};

class tExtTree_0097AE9E
{
public:
	tExtTree_0097AE9E();     // 0x0097B2CF
	~tExtTree_0097AE9E();    // 0x00671290
	void Clear();   // 0x0066F8A0
	struct tExtNode_0097AE9E *header;
	uint32_t size;
	uint32_t pad;
};

struct tExtNode_0097AE9E
{
	char hdr[8];
	tExtNode_0097AE9E *left;
	char pad_0xad0c[4];
	uint32_t key;      // +0x10
	cRZString name;    // +0x14
};

// the type-to-extension map (vtable 0x00AD92CC)
class cExtMap_0097AE9E
{
public:
	cExtMap_0097AE9E();      // 0x0097B3CE
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097AE9E(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097AE9E(cGZPersistResourceKey const *key, cIGZString *outExt);
	virtual void Clear();
	virtual void Assign(cExtMap_0097AE9E const *src);
	virtual ~cExtMap_0097AE9E() {}
	virtual void V9_0097AE9E();
private:
	uint32_t refCount;
	tExtTree_0097AE9E tree;
};

class tWatcher_0097AE9E
{
public:
	tWatcher_0097AE9E(cRZString *path, int a, int b, int c);   // 0x0091BD31
	~tWatcher_0097AE9E();   // 0x0091B2F7
	char d[0x34];
};

class tRandomObj_0097AE9E
{
public:
	tRandomObj_0097AE9E(int seed);   // 0x00913A5C
	char d[0xC];
};


// Service lookup smart pointer (constructor 0x00456A30 queries the framework for
// the file change service, destructor 0x00456A60 releases) -- names inferred
class cIFileSvc_0097AE9E : public cIGZUnknown
{
public:
	virtual void s3_0097AE9E(); virtual void s4_0097AE9E(); virtual void s5_0097AE9E(); virtual void s6_0097AE9E();
	virtual bool Subscribe(const void *id, void *callback, void *context);   // +0x1C
};
struct cFileSvcRef_0097AE9E
{
	cIFileSvc_0097AE9E *p;
	cFileSvcRef_0097AE9E();     // 0x00456A30
	~cFileSvcRef_0097AE9E();    // 0x00456A60
};
extern char gDirChangeId_0097AE9E[];                     // 0x00A870A8
bool __cdecl DirCreate_0097AE9E(cRZString *path);        // 0x0091B6CA
void __cdecl DirChangeCb_0097AE9E(void *a, uint32_t b, void *context);   // 0x0097AD40

// Service pointers used by Init (names inferred): the data directory provider
// (0x004DE430 / 0x004DE460) and the language manager (0x00610800 / 0x00610830)
class cIDataDirSvc_0097AE9E : public cIGZUnknown
{
public:
	virtual void s3_0097AE9E(); virtual void s4_0097AE9E(); virtual void s5_0097AE9E(); virtual void s6_0097AE9E();
	virtual const char *DataDirectory();   // +0x1C
};
struct cDataDirSvcRef_0097AE9E
{
	cIDataDirSvc_0097AE9E *p;
	cDataDirSvcRef_0097AE9E();    // 0x004DE430
	~cDataDirSvcRef_0097AE9E();   // 0x004DE460
};
class cILanguageSvc_0097AE9E : public cIGZUnknown
{
public:
	virtual void s3_0097AE9E(); virtual void s4_0097AE9E(); virtual void s5_0097AE9E(); virtual void s6_0097AE9E();
	virtual void s7_0097AE9E(); virtual void s8_0097AE9E(); virtual void s9_0097AE9E(); virtual void s10_0097AE9E();
	virtual void s11_0097AE9E(); virtual void s12_0097AE9E(); virtual void s13_0097AE9E(); virtual void s14_0097AE9E();
	virtual bool GetLanguageDirectory(cIGZString &out, uint32_t language);   // +0x3C
};
struct cLanguageSvcRef_0097AE9E
{
	cILanguageSvc_0097AE9E *p;
	cLanguageSvcRef_0097AE9E();    // 0x00610800
	~cLanguageSvcRef_0097AE9E();   // 0x00610830
};

class cDirFiles_0097AE9E : public cIDirFiles_0097AE9E, public cGZPersistDBSegment_0097AE9E
{
public:
	virtual bool SetSegmentID_0097AE9E(uint32_t const &id);
	virtual uint32_t GetRecordCount_0097AE9E(cIGZPersistResourceKeyFilter_0097AE9E *filter);
	virtual uint32_t GetResourceKeyList_0097AE9E(cIGZPersistResourceKeyList_0097AE9E *list, cIGZPersistResourceKeyFilter_0097AE9E *filter);
	virtual bool DoTestForRecord_0097AE9E(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **outPtr);
	virtual bool DoCloseRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *record);
	virtual bool DoAbortRecord_0097AE9E(cIGZPersistDBRecord_0097AE9E *record);
	virtual bool DoDeleteRecord_0097AE9E(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_0097AE9E(cGZPersistResourceKey const &key);

	cDirFiles_0097AE9E();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FinalRelease_0097AE9E();
	virtual ~cDirFiles_0097AE9E();
	virtual cIGZPersistDBSegment_0097AE9E *AsIGZPersistDBSegment_0097AE9E();
	virtual uint32_t GroupId_0097AE9E() const;
	virtual bool GetRESIDtoExtensionMap_0097AE9E(cIGZPersistRESIDtoExtensionMap_0097AE9E **ppMap);
	virtual uint32_t DoReadRecord_0097AE9E(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_0097AE9E(cGZPersistResourceKey const &key, void *data, uint32_t length);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_0097AE9E() const;
	virtual bool Init();
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Shutdown();
	void StartBackgroundThread_0097AE9E();   // 0x009796FC
	void CloseOpenRecords_0097AE9E();        // 0x00979AD2

	virtual void GetPath(cIGZString &out) const;
	virtual bool SetPath(cIGZString const &p);
	virtual cIGZString *Path();
	virtual void *ExtensionMap_0097AE9E();
	virtual void SetDefaultGroupId_0097AE9E(uint32_t groupId);
	virtual bool AddExtensionAssociation_0097AE9E(uint32_t typeId, cIGZString const &extension);
	virtual void SetAllowedIDPositions_0097AE9E(bool prefix, bool suffix);
	virtual void SetAllowTextAsKey_0097AE9E(bool allow);
	virtual bool GetFileChangeDetection_0097AE9E() const;
	virtual bool SetFileChangeDetection_0097AE9E(bool enable, uint32_t intervalSeconds);
	virtual bool GetFileNameFromKey_0097AE9E(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetFilePathFromKey_0097AE9E(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetKeyFromFileName_0097AE9E(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey);
	virtual bool IsFileNameValid_0097AE9E(cIGZString const &fileName);
	virtual bool GenerateNewKey_0097AE9E(uint32_t typeId, cGZPersistResourceKey &outKey);
	virtual uint32_t EnumerateRecordFiles_0097AE9E(cIGZString **outFileNames, uint32_t maxCount);
	virtual bool V25_0097AE9E();                 // 0x0097A926
	virtual bool DoOpenRecordForWrite_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **outPtr);
	virtual bool OpenRecordInternal_0097AE9E(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097AE9E **outPtr, uint32_t mode);
	virtual bool V28_0097AE9E();                 // 0x0097B813
	virtual bool V29_0097AE9E();                 // 0x0097B9DF
	virtual bool getFileNameFromKey_0097AE9E(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
	virtual bool createFileNameFromKey_0097AE9E(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
private:
	bool open;              // +0x10 (abs +0x14)
	bool flag11;
	bool flag12;
	uint32_t dword14;
	uint32_t access;        // +0x18 (abs +0x1C)
	cRZString path;         // +0x1C (abs +0x20)
	tWatcher_0097AE9E *watcher;      // +0x30 (abs +0x34)
	uint32_t defaultGroup;  // +0x34 (abs +0x38)
	uint32_t segmentId;     // +0x38 (abs +0x3C)
	bool allowPrefix;       // +0x3C (abs +0x40)
	bool allowSuffix;
	bool allowText;
	char pad3F;
	cExtMap_0097AE9E extMap;         // +0x40 (abs +0x44)
	tOpenRecordMap_0097AE9E recMap;  // +0x54 (abs +0x58)
	bool changeDetect;      // +0x60 (abs +0x64)
	uint32_t interval;      // +0x64 (abs +0x68)
	cRZSyncObj_0097AE9E sync;        // +0x68 (abs +0x6C)
	tRandomObj_0097AE9E random;      // +0x94 (abs +0x98)
};


#pragma code_seg(".text$0097AE9E")
bool cDirFiles_0097AE9E::Init(uint32_t segmentID, cIGZString const *dirPath, bool allowOpen)
{
	bool result = false;
	if (!open)
	{
		open = true;
		flag11 = true;
		flag12 = false;
		SetSegmentID_0097AE9E(segmentID);
		((cIGZString &)path) = *dirPath;
		cFileSvcRef_0097AE9E svc;
		if (svc.p && !svc.p->Subscribe(gDirChangeId_0097AE9E, (void *)DirChangeCb_0097AE9E, (cIDirFiles_0097AE9E *)this))
			return false;
		if (path.find("%DataDirectory%", 0) < path.size())
		{
			cDataDirSvcRef_0097AE9E dataSvc;
			if (dataSvc.p)
			{
				cRZString dataDir_0097AE9E(dataSvc.p->DataDirectory());
				path.SplitToken("%DataDirectory%");
				path = dataDir_0097AE9E + path;
			}
		}
		if (path.find("%Language%", 0) < path.size())
		{
			cLanguageSvcRef_0097AE9E languageSvc;
			if (languageSvc.p)
			{
				cRZString languageDir;
				cRZString head_0097AE9E(path.SplitToken("%Language%"));
				languageSvc.p->GetLanguageDirectory(languageDir, 0);
				path = head_0097AE9E + languageDir + path;
			}
		}
		if (!SetPath(path) || !(result = Open(true, true)))
			Shutdown();
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
