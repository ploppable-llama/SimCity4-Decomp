// flags: o1
// NM 0097BC17 cDirFiles::OpenRecordInternal: orig 597 B, ours 594 B, loose distance 4; orig keeps a lea eax,[ebp-0x54] after the out-of-line string-temp ctor (cl reuses the ctor's returned this)
// NM 0097B813 cDirFiles::V28 (directory scan, register file names): orig 460 B, ours 445 B, loose distance 64; this kept in ebx vs esi, frame 0x3a4 vs 0x3a0
// NM 0097B9DF cDirFiles::V29(name, added): orig 417 B, ours 425 B, loose distance 64; iterator passed by value to EraseNode needs a user copy ctor (push/mov pattern), string temp slots differ
// d13 near misses on cDirFiles (cGZDBSegmentDirectoryFiles); class model from dec/d6_dirfiles_nm.cpp, extended here.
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
#include "cIGZString.h"

struct cGZPersistResourceKey
{
	bool IsLess(const cGZPersistResourceKey &o) const;   // 0x00662810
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5
	void Erase1(uint32_t pos, uint32_t n);   // 0x004425C0 (std::string::erase)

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

struct tListNode
{
	tListNode *next;
	tListNode *prev;
	tRecObj *record;
};

struct tIter
{
	tIter(tListNode *n) : node(n) {}
	tIter(const tIter &o) : node(o.node) {}
	tListNode *node;
};

struct tRecRef   // smart reference to an open record (ctor adds a reference)
{
	tRecObj *p;
	tRecRef(tRecObj *r);   // 0x0096E773
	~tRecRef() { if (p) ((tRecObjBase *)p)->Release(); }
};

class tRecList
{
public:
	~tRecList();   // 0x0093BAEF (clear + free the sentinel)
	tListNode *head;
	bool Empty() const { return head->next == head; }
	tRecObj *Front() const { return head->next->record; }
	void PushBack(const tRecRef &r);   // 0x0090DBCD
	tIter erase(tIter pos);   // 0x00968C53
	void clear();             // 0x009677E6
};

class tRecDataAsString : public cRZString {};   // (RecordData derives from cRZString)

// value of the record map
class tRecData
{
public:
	cRZString name;           // +0
	tRecList records;         // +0x14

	tRecData(const cRZString *n);   // 0x0097A6AC
	tRecObj *FindRecord(cIGZPersistDBRecord *rec);   // 0x009798E8
	void EraseRecord(cIGZPersistDBRecord *rec);      // 0x00979A45
};

// node of the record map (std::map<key, RecordData>)
struct tRecNode
{
	char hdr[0x10];
	cGZPersistResourceKey key;     // +0x10
	tRecData data;                 // +0x1C
	cRZString &name() { return data.name; }
};

struct tMapIter
{
	tRecNode *node;
};

void __cdecl RZSTLFree(void *p);   // 0x0090CF63

// the pair<key, RecordData> inside a node: its (deleting) destructor
struct tRecPair
{
	void Destroy(int flags);   // 0x0097A68D
};

struct tRbNode
{
	uint32_t color;
	tRbNode *parent;
	tRbNode *left;
	tRbNode *right;
};

tRbNode *__cdecl RbRebalanceForErase(tRbNode *node, tRbNode **root, tRbNode **leftmost, tRbNode **rightmost);   // 0x0040DAF0

class tOpenRecordMap
{
public:
	tOpenRecordMap();    // 0x0097B2E8
	~tOpenRecordMap();   // 0x0097AE66
	tRecNode *FindNode(const cGZPersistResourceKey &key);   // 0x0097989F
	tRecData &Get(const cGZPersistResourceKey &key);          // 0x0097BB9D (operator[])
	void *InsertUnique(void *ret, const struct tRecPairTmp &pair);   // 0x0097B569
	struct tInsRet { tRecNode *node; bool inserted; } Insert(const struct tRecPairTmp &pair);   // 0x0097B569
	void EraseNode(tMapIter pos);                             // 0x0097ABA4
	void Clear();                                             // 0x0097AC6A
	void EraseSubtree(tRecNode *root);                        // 0x0097ABE1
	tRecNode *header;
	uint32_t size;
	uint32_t pad;
};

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
__forceinline uint32_t HexAt(const char *p)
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
class __declspec(novtable) cRZCriticalSectionHolder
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
	virtual bool V29(cIGZString *name, bool added);   // 0x0097B9DF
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


struct sStrTmpD6
{
	char *start, *finish, *eos;
	~sStrTmpD6() { if (start) RZSTLFree(start); }
};
sStrTmpD6 *__cdecl StrConcatD6(sStrTmpD6 *out, const std::string *a, const std::string *b);   // 0x00408AE0


// string temporary without a vptr store on destruction (plain layout copy of a cRZString)
struct cStrTmp13
{
	virtual void V0();
	std::string s;
	uint32_t rc;
	cStrTmp13(const std::string &x);   // 0x00408B90
};
inline const cRZString &AsRZ13(const cStrTmp13 &t) { return *(const cRZString *)&t; }
#pragma code_seg(".text$0097BC17")
bool cDirFiles::OpenRecordInternal(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t mode)
{
	if (!open || !mode)
		return false;
	tOpenRecordMap *map = &recMap;
	tRecNode *node = map->FindNode(key);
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
		createFileNameFromKey(&key, &name, &ext);
		name.push_back('.');
		name.append(ext);
	}
	else
		GetFileNameFromKey(key, name);
	fullPath = *(cRZString *)&cStrTmp13(path + name);
	tRecObjBase *rec = new tRecObj(this);
	rec->AddRef();
	if (rec->Open(key, fullPath, mode))
	{
		if (node == map->header)
		{
			tRecData *d = &map->Get(key);
			{
				tRecRef ref((tRecObj *)rec);
				d->records.PushBack(ref);
			}
			d->name = name;
		}
		else
		{
			tRecRef ref((tRecObj *)rec);
			node->data.records.PushBack(ref);
		}
		if (rec->QueryInterface(0xE56B8F03, (void **)outPtr))
		{
			rec->Release();
			return true;
		}
		map->Get(key).EraseRecord((tRecObj *)rec);
	}
	rec->Release();
	return false;
}
#pragma code_seg()

// V28 helpers
bool __cdecl PathExists13(const cRZString *p);   // 0x0091B6CA
void __cdecl RZSplitFileName(const char *src, char *drive, char *dir, char *name, char *ext);   // 0x00917BCB
struct tRecDataBox { tRecData d; ~tRecDataBox(); };   // dtor 0x0097A1E5 (out of line)
struct tRecPairTmp
{
	cGZPersistResourceKey key;
	tRecDataBox box;
	tRecPairTmp(const cGZPersistResourceKey &k, const tRecData &d);   // 0x0097AC41
};
// 0x97B813: scan the directory and register every file name in the open-record map
#pragma code_seg(".text$0097B813")
bool cDirFiles::V28()
{
	cGZPersistResourceKey key = { 0, 0, 0 };
	cRZString stem;
	cRZString ext;
	std::list<cRZString> names;
	if (PathExists13(&path))
	{
		watcher->Scan(&names);
		std::list<cRZString>::iterator end = names.end();
		std::list<cRZString>::iterator it = names.begin();
		while (it != end)
		{
			cRZString &name = *it;
			char drive[_MAX_DRIVE], dir[_MAX_DIR], nm[_MAX_FNAME], ex[_MAX_EXT];
			RZSplitFileName(name.c_str(), drive, dir, nm, ex);
			{
				cRZString tmp(nm);
				stem = tmp;
			}
			if (ex[0])
				ext.FromChar(ex + 1);
			if (GetKeyFromFileName(stem, ext, key))
			{
				if (recMap.FindNode(key) == recMap.header)
				{
					tRecData data(&name);
					tRecPairTmp pair(key, data);
					char ret[8];
					recMap.InsertUnique(ret, pair);
				}
			}
			++it;
		}
		return true;
	}
	return false;
}
#pragma code_seg()

// 0x97B9DF: a file appeared (added) or disappeared (!added): update the open-record map
void __cdecl SplitStem13(cIGZString *name, cRZString *out, int flag);   // 0x0091A93D
void __cdecl SplitExt13(cIGZString *name, cRZString *out);              // 0x00918417
bool __cdecl StrEq13(const std::string *a, const std::string *b);       // 0x0043AB70
#pragma code_seg(".text$0097B9DF")
bool cDirFiles::V29(cIGZString *name, bool added)
{
	bool result = false;
	if (added)
	{
		cRZString stem;
		cRZString ext;
		cGZPersistResourceKey key = { 0, 0, 0 };
		SplitStem13(name, &stem, 0);
		SplitExt13(name, &ext);
		if (!ext.empty())
			ext.erase(0, 1);
		if (GetKeyFromFileName(stem, ext, key))
		{
			if (recMap.FindNode(key) == recMap.header)
			{
				tRecData data((cRZString *)name);
				tRecPairTmp pair(key, data);
				char ret[8];
				recMap.InsertUnique(ret, pair);
			}
		}
	}
	else
	{
		tOpenRecordMap *m = &recMap;
		tRecNode *end = m->header;
		tRecNode *it = *(tRecNode **)((char *)end + 8);
		while (it != end)
		{
			if (it->data.records.Empty())
			{
				cRZString lowered(it->data.name, 0, (uint32_t)-1);
				lowered.MakeLower();
				if (StrEq13(&lowered, static_cast<std::string *>(static_cast<cRZString *>(name))))
				{
					tMapIter pos;
					pos.node = it;
					m->EraseNode(pos);
					result = true;
					break;
				}
			}
			it = (tRecNode *)TreeInc((CNode *)it);
		}
	}
	return result;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: ext.Erase1(0,1) was declared on cRZString, so std::string::erase got the cRZString base as this instead of the string subobject; tRecData was 4 bytes too big (no pad18: pair<key,RecordData> is 0x24 in the original frame)
// improves: 0097B9DF
