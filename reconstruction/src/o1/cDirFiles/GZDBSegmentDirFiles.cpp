// flags: o1
// cGZDBSegmentDirectoryFiles (class id 0xA079CE1B, interface 0x856C8CF7;
// Mac name): a database segment that serves the files of one directory as
// records. Primary base (+0) is cIGZPersistDBSegmentDirectoryFiles (vtable
// 0x00AD93A0), second base (+4) is cGZPersistDBSegment (vtable 0x00AD92F8).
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

class cIGZPersistDBRecord;
class cIGZPersistResourceKeyFilter;
class cIGZPersistResourceKeyList;
class cIGZPersistRESIDtoExtensionMap;

int __cdecl RZAtomicAdd(volatile uint32_t *value, int delta);   // 0x00933015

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
	virtual void s0();
	virtual void s1();
	virtual void s2();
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
	virtual void s14();
	virtual void CloseObj();
	virtual void AbortObj();
	uint32_t pad;
};

class tRecObj : public tRecObjBase, public cIGZPersistDBRecord
{
public:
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

class tRecList
{
public:
	tListNode *head;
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
	uint32_t pad18;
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
	virtual void v6();
	virtual void Stop();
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
	virtual cIGZPersistDBSegment *AsIDBSegment() = 0;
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
	char pad_0xad0c[4];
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
	~tWatcher();   // 0x0091B2F7
	char d[0x34];
};

class tRandomObj
{
public:
	tRandomObj(int seed);   // 0x00913A5C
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
	virtual cIGZPersistDBSegment *AsIDBSegment();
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
	virtual bool V29();                 // 0x0097B9DF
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

#pragma code_seg(".text$009792AF")
bool cDirFiles::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0x856C8CF7)
		return cGZPersistDBSegment::QueryInterface(iid, outPtr);
	*outPtr = this;
	AddRef();
	return true;
}

#pragma code_seg(".text$009792DF")
uint32_t cDirFiles::Release()
{
	uint32_t n = RZAtomicAdd(&refCount, -1);
	if (n > 0)
		return n;
	FinalRelease();
	return 0;
}

#pragma code_seg(".text$009792FF")
void cDirFiles::FinalRelease()
{
	Shutdown();
	cGZPersistDBSegment::FinalRelease();
}

#pragma code_seg(".text$00979312")
bool cDirFiles::SetSegmentID(uint32_t const &id)
{
	segmentId = id;
	if (defaultGroup == 0)
		defaultGroup = id;
	return true;
}

#pragma code_seg(".text$00979912")
void cDirFiles::GetPath(cIGZString &out) const
{
	out.FromChar(path.data(), path.size());
}

#pragma code_seg(".text$0097992C")
bool cDirFiles::SetFileChangeDetection(bool enable, uint32_t intervalSeconds)
{
	if (changeDetect != enable)
	{
		if (enable)
		{
			if (open)
				StartBackgroundThread();
		}
		else
			sync.Stop();
		changeDetect = enable;
	}
	interval = intervalSeconds;
	if (interval < 15)
		interval = 15;
	return true;
}

#pragma code_seg(".text$0097A6D1")
bool cDirFiles::SetPath(cIGZString const &p)
{
	if ((access & 3) == 0)
	{
		((cIGZString &)path).operator=(p);
		if (!IsPathSeparator(path[path.size() - 1]))
			path.push_back(0x5c);
		return true;
	}
	return false;
}

#pragma code_seg(".text$00979A82")
uint32_t cDirFiles::GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter)
{
	uint32_t count = 0;
	tRecNode *end = recMap.header;
	tRecNode *node = *(tRecNode **)((char *)end + 8);
	while (node != end)
	{
		cGZPersistResourceKey *key = &node->key;
		if (!filter || ((cIFilter *)filter)->IsKeyIncluded(*key))
		{
			if (list)
				((cIKeyList *)list)->Insert(*key);
			count++;
		}
		node = (tRecNode *)TreeInc((CNode *)node);
	}
	return count;
}

#pragma code_seg(".text$00979D7B")
bool cDirFiles::DoTestForRecord(cGZPersistResourceKey const &key)
{
	return recMap.FindNode(key) != recMap.header;
}

#pragma code_seg(".text$00979D97")
bool cDirFiles::GetFileNameFromKey(cGZPersistResourceKey const &key, cIGZString &out)
{
	bool r;
	tRecNode *node = recMap.FindNode(key);
	if (node != recMap.header)
	{
		out.Copy(node->data.name);
		r = true;
	}
	else
		r = false;
	return r;
}

#pragma code_seg(".text$00979DC1")
bool cDirFiles::GenerateNewKey(uint32_t typeId, cGZPersistResourceKey &outKey)
{
	if (open)
	{
		outKey.group = defaultGroup;
		outKey.type = typeId;
		while (dword14 != (uint32_t)-1)
		{
			outKey.instance = dword14++;
			if (recMap.FindNode(outKey) == recMap.header)
				return true;
		}
	}
	return false;
}

#pragma code_seg(".text$00979E74")
bool cDirFiles::GetFilePathFromKey(cGZPersistResourceKey const &key, cIGZString &out)
{
	cRZString name;
	if (GetFileNameFromKey(key, name))
	{
		out.Copy(path);
		out.Append(name.data(), name.size());
		return true;
	}
	return false;
}

#pragma code_seg(".text$0097A144")
bool cDirFiles::IsFileNameValid(cIGZString const &fileName)
{
	cRZString stem;
	cRZString ext;
	cGZPersistResourceKey key = { 0, 0, 0 };
	PathStem(fileName, &stem, 0);
	PathExtension(fileName, &ext);
	if (ext.size() != 0 && ext[0] == 0x2e)
		ext.erase(0, 1);
	return GetKeyFromFileName(stem, ext, key);
}

#pragma code_seg(".text$00979EEF")
bool cDirFiles::GetKeyFromFileName(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey)
{
	uint32_t group = defaultGroup;
	uint32_t instance = 0;
	uint32_t len = stem.Strlen();
	if (len >= 8)
	{
		if (allowPrefix)
		{
			const char *s = stem.ToChar();
			int limit = 16;
			if (len < 16)
				limit = len;
			int i = 0;
			while (i < limit)
			{
				if (!(isxdigit)(s[i]))
					break;
				i++;
			}
			if (i >= 8)
			{
				{
					cRZString t(s, 8);
					instance = strtoul(t.ToChar(), 0, 16);
				}
				if (len >= 16 && i >= 16)
				{
					cRZString t(s + 8, 8);
					group = strtoul(t.ToChar(), 0, 16);
				}
				goto done;
			}
		}
		if (allowSuffix)
		{
			int j = len - 1;
			int stop = len < 16 ? 0 : len - 16;
			const char *s = stem.ToChar();
			while (j >= stop)
			{
				if (!(isxdigit)(s[j]))
					break;
				j--;
			}
			uint32_t count = len - j - 1;
			if (count >= 8)
			{
				if (count >= 16)
				{
					cRZString a(s + len - 8, 8);
					group = strtoul(a.ToChar(), 0, 16);
					cRZString b(s + len - 16, 8);
					instance = strtoul(b.ToChar(), 0, 16);
				}
				else
				{
					cRZString t(s + len - 8, 8);
					instance = strtoul(t.ToChar(), 0, 16);
				}
				goto done;
			}
		}
	}
	if (!allowText)
		return false;
	instance = StringHashKey(stem.ToChar(), false) | 0xff000000;
done:
	if (((cIExtMap2 *)&extMap)->GetTypeFromExtension(ext, &outKey.type))
	{
		outKey.group = group;
		outKey.instance = instance;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00979346")
bool cDirFiles::DoOpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t flags)
{
	if (flags & 2)
		return OpenRecordInternal(key, outPtr, 2);
	if (flags & 1)
		return OpenRecordInternal(key, outPtr, 1);
	return false;
}

#pragma code_seg(".text$00979398")
bool cDirFiles::getFileNameFromKey(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext)
{
	if (((cIExtMap3 *)&extMap)->GetExtension(key, ext))
	{
		if (key->group == defaultGroup)
			name->Sprintf("%8.8x", key->instance);
		else
			name->Sprintf("%8.8x%8.8x", key->instance, key->group);
		return true;
	}
	return false;
}

#pragma code_seg(".text$009793F1")
bool cDirFiles::createFileNameFromKey(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext)
{
	return getFileNameFromKey(key, name, ext);
}

#pragma code_seg(".text$009798E8")
tRecObj *tRecData::FindRecord(cIGZPersistDBRecord *rec)
{
	tListNode *end = records.head;
	for (tListNode *n = end->next; n != end; n = n->next)
	{
		tRecObj *o = n->record;
		if ((cIGZPersistDBRecord *)o == rec)
			return o;
	}
	return 0;
}

#pragma code_seg(".text$00979A45")
void tRecData::EraseRecord(cIGZPersistDBRecord *rec)
{
	tListNode *end = records.head;
	tListNode *n;
	for (n = end->next; n != end; n = n->next)
	{
		tRecObj *o = n->record;
		if ((cIGZPersistDBRecord *)o == rec)
			goto found;
	}
	return;
found:
	records.erase(tIter(n));
}

#pragma code_seg(".text$00979CBB")
bool cDirFiles::DoCloseRecord(cIGZPersistDBRecord *record)
{
	bool result = false;
	cGZPersistResourceKey key = record->GetKey();
	tRecNode *node = recMap.FindNode(key);
	if (node != recMap.header)
	{
		tRecData *data = &node->data;
		tRecObj *obj = data->FindRecord(record);
		if (obj)
		{
			obj->CloseObj();
			data->EraseRecord(obj);
			result = true;
		}
	}
	return result;
}

#pragma code_seg(".text$00979D1B")
bool cDirFiles::DoAbortRecord(cIGZPersistDBRecord *record)
{
	bool result = false;
	cGZPersistResourceKey key = record->GetKey();
	tRecNode *node = recMap.FindNode(key);
	if (node != recMap.header)
	{
		tRecData *data = &node->data;
		tRecObj *obj = data->FindRecord(record);
		if (obj)
		{
			obj->AbortObj();
			data->EraseRecord(obj);
			result = true;
		}
	}
	return result;
}

#pragma code_seg(".text$0097A713")
int32_t cDirFiles::DoGetRecordSize(cGZPersistResourceKey const &key)
{
	int32_t size = -1;
	if (open)
	{
		tRecNode *node = recMap.FindNode(key);
		if (node != recMap.header)
		{
			tListNode *end = node->data.records.head;
			tListNode *n = end->next;
			while (n != end)
			{
				tRecObj *o = n->record;
				if (o->mode == 2 || o->mode == 3)
					size = o->GetSize();
				n = n->next;
			}
			if (size == -1)
			{
				cRZString full(path + *(const std::string *)((const char *)&node->data.name + 4));
				size = FileSize(&full);
			}
		}
	}
	return size;
}

#pragma code_seg(".text$0097B3CE")
cExtMap::cExtMap() : refCount(0)
{
}

#pragma code_seg(".text$0097B40C")
#pragma code_seg(".text$0097B40C")
cDirFiles::cDirFiles() : open(false), flag11(false), flag12(true), dword14(1), access(0), watcher(0), defaultGroup(0), segmentId(0), allowPrefix(true), allowSuffix(false), allowText(false), changeDetect(false), interval(0x78), random(-1)
{
}

#pragma code_seg(".text$0097B4E5")
cDirFiles::~cDirFiles()
{
	Shutdown();
}

#pragma code_seg(".text$0097B52D")
bool cDirFiles::GetRESIDtoExtensionMap(cIGZPersistRESIDtoExtensionMap **ppMap)
{
	cExtMap *map = new cExtMap();
	map->AddRef();
	map->Assign(&extMap);
	*ppMap = (cIGZPersistRESIDtoExtensionMap *)map;
	return true;
}

#pragma code_seg(".text$0097B11E")
bool cDirFiles::Shutdown()
{
	if (open)
	{
		open = false;
		sync.Stop();
		if (access & 3)
			Close();
		dword14 = 1;
		path.clear();
		tWatcher *w = watcher;
		defaultGroup = 0;
		segmentId = 0;
		allowPrefix = true;
		allowSuffix = false;
		if (w)
		{
			delete w;
			watcher = 0;
		}
		cExtMap *map = &extMap;
		map->Clear();
		recMap.Clear();
	}
	return true;
}

#pragma code_seg(".text$0097B283")
bool cDirFiles::Close()
{
	if (access & 3)
	{
		CloseOpenRecords();
		access = 0;
		cExtMap *map = &extMap;
		map->Clear();
		recMap.Clear();
		tWatcher *w = watcher;
		if (w)
		{
			delete w;
			watcher = 0;
		}
	}
	return true;
}

#pragma code_seg(".text$00979B8B")
bool cExtMap::GetTypeFromExtension(cIGZString const &extension, uint32_t *outType)
{
	uint32_t len = extension.Strlen();
	tExtNode *end = tree.header;
	for (tExtNode *node = end->left; node != end; node = (tExtNode *)TreeInc((CNode *)node))
	{
		uint32_t nameLen = node->name.size();
		int r;
		if (nameLen == len)
			r = _strnicmp(extension.Data(), node->name.data(), len);
		else if (nameLen + 1 == len && extension.Strlen() >= 1 && extension.Data()[0] == 0x2e)
			r = _strnicmp(extension.Data() + 1, node->name.data(), len - 1);
		else
			continue;
		if (r == 0)
		{
			*outType = node->key;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$00979C21")
bool cExtMap::GetExtension(cGZPersistResourceKey const *key, cIGZString *outExt)
{
	tExtNode *end = tree.header;
	tExtNode *node = end->left;
	if (node != end)
	{
		uint32_t type = key->type;
		do
		{
			if (node->key == type)
			{
				outExt->FromChar(node->name.data());
				return true;
			}
			node = (tExtNode *)TreeInc((CNode *)node);
		} while (node != end);
	}
	return false;
}

#pragma code_seg(".text$00979C5A")
void cExtMap::Assign(cExtMap const *src)
{
	Clear();
	tExtNode *end = src->tree.header;
	for (tExtNode *node = end->left; node != end; node = (tExtNode *)TreeInc((CNode *)node))
		Add(node->key, node->name);
}

#pragma code_seg(".text$0097B2C7")
void cExtMap::Clear()
{
	tree.Clear();
}

#pragma code_seg(".text$0097AC6A")
void tOpenRecordMap::Clear()
{
	if (size)
	{
		EraseSubtree((tRecNode *)((tRbNode *)header)->parent);
		((tRbNode *)header)->left = (tRbNode *)header;
		((tRbNode *)header)->parent = 0;
		((tRbNode *)header)->right = (tRbNode *)header;
		size = 0;
	}
}

#pragma code_seg(".text$0097ABE1")
void tOpenRecordMap::EraseSubtree(tRecNode *root)
{
	tRecNode *node = root;
	while (node)
	{
		EraseSubtree(((tRecNode **)node)[3]);
		tRecNode *left = ((tRecNode **)node)[2];
		((tRecPair *)((char *)node + 0x10))->Destroy(0);
		RZSTLFree(node);
		node = left;
	}
}

#pragma code_seg(".text$0097AE66")
tOpenRecordMap::~tOpenRecordMap()
{
	Clear();
	if (header)
		RZSTLFree(header);
}

#pragma code_seg(".text$0097ABA4")
void tOpenRecordMap::EraseNode(tMapIter pos)
{
	tRbNode *h = (tRbNode *)header;
	tRbNode *n = RbRebalanceForErase((tRbNode *)pos.node, &h->parent, &h->left, &h->right);
	((tRecPair *)((char *)n + 0x10))->Destroy(0);
	if (n)
		RZSTLFree(n);
	size--;
}

#pragma code_seg()
