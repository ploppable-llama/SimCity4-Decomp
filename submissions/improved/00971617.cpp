// flags: o1
// cGZDBSegmentPackedFile: a database segment stored in one packed file (a
// cRZFile member), guarded by a critical section. Method set follows Scion;
// the class is declared here only as far as these methods need, with the
// original's layout.
#include <vector>
#include <deque>
#include <set>
#include <utility>
#include <algorithm>
#include <string.h>
#include "cRZString.h"

typedef void *HANDLE;
struct cGZPersistResourceKey;

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual void GetKey(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord() = 0;
	virtual void GetFields04() = 0;
	virtual void GetFields05() = 0;
	virtual void GetFields06() = 0;
	virtual void GetFields07() = 0;
	virtual void GetFields08() = 0;
	virtual void GetFields09() = 0;
	virtual void GetFields10() = 0;
	virtual void GetFields11() = 0;
	virtual void GetFields12() = 0;
	virtual void GetFields13() = 0;
	virtual void GetFields14() = 0;
	virtual void GetFields15() = 0;
	virtual void GetFields16() = 0;
	virtual void GetFields17() = 0;
	virtual void GetFields18() = 0;
	virtual void GetFields19() = 0;
	virtual void GetFields20() = 0;
	virtual void GetFields21() = 0;
	virtual void GetFields22() = 0;
	virtual void GetFields23() = 0;
	virtual void GetFieldString() = 0;
	virtual void GetFieldResKey() = 0;
	virtual void GetFieldVariant() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;
	virtual void SetFields28() = 0;
	virtual void SetFields29() = 0;
	virtual void SetFields30() = 0;
	virtual void SetFields31() = 0;
	virtual void SetFields32() = 0;
	virtual void SetFields33() = 0;
	virtual void SetFields34() = 0;
	virtual void SetFields35() = 0;
	virtual void SetFields36() = 0;
	virtual void SetFields37() = 0;
	virtual void SetFields38() = 0;
	virtual void SetFields39() = 0;
	virtual void SetFields40() = 0;
	virtual void SetFields41() = 0;
	virtual void SetFields42() = 0;
	virtual void SetFields43() = 0;
	virtual void SetFields44() = 0;
	virtual void SetFields45() = 0;
	virtual void SetFields46() = 0;
	virtual void SetFields47() = 0;
	virtual void SetFieldString() = 0;
	virtual void SetFieldResKey() = 0;
	virtual void SetFieldVariant() = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual int32_t Position() = 0;
	virtual int32_t Length() = 0;
	virtual bool SetLength(uint32_t length) = 0;
	virtual int32_t SeekToBegin() = 0;
	virtual int32_t SeekToEnd() = 0;
	virtual int32_t SeekToRelativePosition(int32_t offset) = 0;
	virtual int32_t SeekToPosition(int32_t position) = 0;
	virtual int32_t Seek(int32_t offset, int32_t mode) = 0;
	virtual bool Read(void *data, uint32_t byteCount) = 0;
	virtual bool ReadWithCount(void *data, uint32_t &byteCount) = 0;
	virtual bool Write(const void *data, uint32_t byteCount) = 0;
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount) = 0;
	virtual bool Flush() = 0;
	virtual bool Remove() = 0;
	virtual bool Rename(const cIGZString &newName) = 0;
	virtual bool Exists() = 0;
	virtual bool Copy(const cIGZString &srcName, bool overwrite) = 0;
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual const cIGZString &GetPath() const = 0;
	virtual const char *GetPathCStr() const = 0;
	virtual void SetPath(const cIGZString &path) = 0;
	virtual void SetPath(const char *path) = 0;
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags) = 0;
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize) = 0;
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
};

// The buffers' resize(n) is an out-of-line STLport instantiation in the
// original (0x00478AA0); this STLport would expand it inline, so it is
// called through a non-inline declaration with the same signature.
class tRZFileBuffer : public std::vector<uint8_t>
{
public:
	void ResizeNotInline(size_type newSize);
};

class cRZFile : public cIGZFile
{
public:
	cRZFile();   // 0x00918B96
	cRZFile(const cIGZString &pathStr);

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual int32_t Position();
	virtual int32_t Length();
	virtual bool SetLength(uint32_t length);
	virtual int32_t SeekToBegin();
	virtual int32_t SeekToEnd();
	virtual int32_t SeekToRelativePosition(int32_t offset);
	virtual int32_t SeekToPosition(int32_t position);
	virtual int32_t Seek(int32_t offset, int32_t mode);
	virtual bool Read(void *data, uint32_t byteCount);
	virtual bool ReadWithCount(void *data, uint32_t &byteCount);
	virtual bool Write(const void *data, uint32_t byteCount);
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount);
	virtual bool Flush();
	virtual bool Remove();
	virtual bool Rename(const cIGZString &newName);
	virtual bool Exists();
	virtual bool Copy(const cIGZString &srcName, bool overwrite);
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite);
	virtual void GetPath(cIGZString &path) const;
	virtual const cIGZString &GetPath() const;
	virtual const char *GetPathCStr() const;
	virtual void SetPath(const cIGZString &path);
	virtual void SetPath(const char *path);
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags);
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize);
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual ~cRZFile();

	static bool MakeTempPathName(cIGZString &name, const cIGZString *suffix);   // 0x0091A497
	static bool Remove(const cIGZString &name);                                 // 0x0091A1A6

protected:
	static bool FileExists(const cIGZString &name);
	static bool Rename(const cIGZString &oldName, const cIGZString &newName);
	static bool Copy(const cIGZString &srcName, const cIGZString &destName, bool overwrite);

protected:
	void UpdateErrorCode();
	bool FillReadBuffer();
	bool FillWriteBuffer(const uint8_t *data, int size);
	bool FlushWriteBuffer();

	cRZString path;                     // +0x04
	bool isOpen;                        // +0x18
	HANDLE fileHandle;                  // +0x1C
	uint32_t accessFlags;               // +0x20
	uint32_t createMode;                // +0x24
	uint32_t shareFlags;                // +0x28
	uint32_t refCount;                  // +0x2C
	uint32_t lastError;                 // +0x30
	cRZString unknown34;                // +0x34
	int32_t position;                   // +0x48 (as the caller sees it)
	uint32_t filePointer;               // +0x4C (the handle's)
	uint32_t readBufferSize;            // +0x50
	tRZFileBuffer readBuffer;           // +0x54
	int32_t bufferedReadFilePosition;   // +0x60
	int32_t readBytesBuffered;          // +0x64
	uint32_t writeBufferSize;           // +0x68
	tRZFileBuffer writeBuffer;          // +0x6C
	uint32_t bufferedWriteFilePosition; // +0x78
	int32_t writeBytesBuffered;         // +0x7C
};


class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();
protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);
private:
	void *data;
};

class __declspec(novtable) cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref);
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
};


struct cGZPersistResourceKey
{
	bool IsEqual(const cGZPersistResourceKey &other) const;   // 0x00431180
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResourceKeyFilter;
class cIGZPersistResourceKeyList : public cIGZUnknown
{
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

class cGZPersistDBSegment : public cIGZPersistDBSegment
{
public:
	cGZPersistDBSegment();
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

// (the containers are stood in for where only out-of-line members of their
// STLport instantiations are called)
struct KeyTGI
{
	KeyTGI() {}
	KeyTGI(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tAllocD
{
	tAllocD() {}
};

// std::string as STLport 4.6 lays it out (start, finish, end of storage)
void RZSTLFree(void *p);   // 0x0090CF63 (cdecl)
class tStr
{
public:
	tStr(uint32_t n, char c, const bool &a);                  // 0x004D7E50
	tStr(const char *s, uint32_t n, const bool &a);           // 0x0040ADD0
	~tStr() { if (start) RZSTLFree(start); }
	void Resize(uint32_t n, char c);                             // 0x00442E90
	uint32_t Find(const char *s, uint32_t pos, uint32_t n) const;   // 0x004427F0
	char *start;
	char *finish;
	char *eos;
};
class tStrRaw
{
public:
	tStrRaw(const char *s, uint32_t n, const bool &a);           // 0x0040ADD0
	char *start;
	char *finish;
	char *eos;
};
extern const char gDBPFSearchString[16];   // 0x00AD7BE0

struct tMapInsRes
{
	tMapInsRes();
	void *node;
};

struct tInsertResult
{
	tInsertResult();
	void *node;
	bool inserted;
};

struct tSpan
{
	uint32_t position;
	uint32_t size;
};

struct tRecordDataInfo
{
	uint32_t unknown[4];
	uint32_t position;   // +0x10
	uint32_t size;       // +0x14
};

// the record's entry in the table of open records (cGZDBSerialRecord based)
class tOpenRec : public cIGZPersistDBSerialRecord, public cIGZPersistDBRecord
{
public:
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40
	uint32_t unknown44;  // +0x44
	uint32_t unknown48;
	uint32_t unknown4C;  // +0x4C
};

struct tOpenPair
{
	cGZPersistResourceKey first;
	tOpenRec *second;
};

struct tOpenPairIns
{
	tOpenPairIns() {}
	tOpenPairIns(const cGZPersistResourceKey &k, tOpenRec *r) : first(k), second(r) {}
	void Set(const cGZPersistResourceKey &k, tOpenRec *r) { first.type = k.type; first.group = k.group; first.instance = k.instance; second = r; }
	KeyTGI first;
	tOpenRec *second;
};

struct tOpenRecordNode
{
	uint8_t unknown[0x1C];
	tOpenRec *record;
};

struct tPairResult
{
	tPairResult();
	void *node;
	void *table;
	bool inserted;
};

struct tRecordPair
{
	tRecordPair() {}
	tRecordPair(const tRecordPair &o) : key(o.key), position(o.position), size(o.size) {}
	tRecordPair(const KeyTGI &k, uint32_t s, uint32_t p) : key(k), position(p), size(s) {}
	KeyTGI key;
	uint32_t position;
	uint32_t size;
};

struct tHashIterator
{
	tHashIterator &operator++();   // 0x0096F5B7
	tHashIterator() {}
	tHashIterator(void *node, void *table) : node(node), table(table) {}
	tHashIterator(const tHashIterator &o) : node(o.node), table(o.table) {}
	void *node;
	void *table;
};

inline bool operator!=(const tHashIterator &a, const tHashIterator &b)
{
	return a.node != b.node;
}

class tRecordIndex
{
public:
	tRecordIndex();                                         // 0x00969AD5
	~tRecordIndex();                                        // 0x0099784E
	tRecordDataInfo *FindNode(const KeyTGI &key);           // 0x0096EEA9
	tHashIterator begin();                                  // 0x0097C081
	tHashIterator find(const KeyTGI &key) { return tHashIterator(FindNode(key), this); }
	tHashIterator end() { return tHashIterator(NULL, this); }
	tPairResult Insert(const tRecordPair &value);           // 0x0097005C
	void Erase(tHashIterator it);                           // 0x0097C221
	uint32_t storage[5];
};

struct tMapIterator
{
	void *node;
};

inline bool operator!=(const tMapIterator &a, const tMapIterator &b)
{
	return a.node != b.node;
}

inline bool operator==(const tMapIterator &a, const tMapIterator &b)
{
	return a.node == b.node;
}

class tOpenRecordMapD
{
public:
	tMapInsRes Insert(const struct tOpenPairIns &value); // 0x0096F5CD
	tOpenRecordMapD();                                       // 0x0096F57B
	~tOpenRecordMapD();                                      // 0x0096F0FF
	void *FindNode(const cGZPersistResourceKey &key);       // 0x0097989F (_M_find)
	void Erase(tMapIterator it);                            // 0x00927CF8
	tMapIterator find(const cGZPersistResourceKey &key) { tMapIterator it; it.node = FindNode(key); return it; }
	tMapIterator end() { tMapIterator it; it.node = header; return it; }
	void *header;
	uint32_t unknown[2];
};

struct tCompressedPair
{
	tCompressedPair(const cGZPersistResourceKey &k, uint32_t s) : key(k), size(s) {}
	KeyTGI key;
	uint32_t size;
};

struct tCompressedValueTable
{
	tPairResult Insert(const tCompressedPair &value);       // 0x0097C51A
	void EraseKey(const cGZPersistResourceKey &key);        // 0x0097E4B6
	tCompressedValueTable();                                // 0x00969AD5
	~tCompressedValueTable();                               // 0x0099784E
	void Clear();                                           // 0x0097C1A2
	tHashIterator begin();                                  // 0x0097C081
	tHashIterator find(const cGZPersistResourceKey &key);   // 0x0096F290
	tHashIterator end() { return tHashIterator(NULL, this); }
	uint32_t storage[5];
};

struct tU32Node
{
	void *next;
	uint32_t key;
	int32_t count;
};

struct tU32Pair
{
	uint32_t key;
	uint32_t count;
};

struct tU32Set
{
	void *FindNode(const uint32_t &key);                    // 0x0058EFE0
	tHashIterator find(const uint32_t &key);                // 0x006F1530
	tPairResult Insert(const tU32Pair &value);              // 0x005E06D0
	void Erase(tHashIterator it);                           // 0x0092DC3A
	tU32Set();                                              // 0x0060EE30
	~tU32Set();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD
{
	tInsertResult Insert(const tSpan &value);               // 0x0096F594
	tHoleSetD();                                            // 0x0092E6C9
	~tHoleSetD();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList : public cIGZPersistResourceKeyList
{
public:
	cGZPersistResourceKeyList();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset() const = 0;
	virtual bool SetFileStartingOffset(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio(float ratio) = 0;
	virtual bool IsRecordOpen(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile(cIGZPersistDBRecord *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount() = 0;
	virtual uint32_t GetUsedGroupCount() = 0;
	virtual void EnableUsedTypeAndGroupCounting(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords(cIGZPersistDBSegment *segment, cIGZPersistResourceKeyFilter *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords(cIGZString const &path, cIGZPersistResourceKeyFilter *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase() = 0;
	virtual bool VerifyDatabase() = 0;
	virtual bool EnableCompressionForAllRecords(bool flag) = 0;
	virtual bool EnableCompressionByType(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordSize(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader
{
	tDBPFHeader();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile, public cGZPersistDBSegment
{
public:
	cGZDBSegmentPackedFile();   // 0x0097212D
	cGZDBSegmentPackedFile *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset() const;
	virtual bool SetFileStartingOffset(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio(float ratio);
	virtual bool IsRecordOpen(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile(cIGZPersistDBRecord *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount();
	virtual uint32_t GetUsedGroupCount();
	virtual void EnableUsedTypeAndGroupCounting(bool enabled);
	virtual uint32_t CopyDatabaseRecords(cIGZPersistDBSegment *segment, cIGZPersistResourceKeyFilter *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords(cIGZString const &path, cIGZPersistResourceKeyFilter *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase();
	virtual bool VerifyDatabase();
	virtual bool EnableCompressionForAllRecords(bool flag);
	virtual bool EnableCompressionByType(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup(uint32_t group, bool flag);
	virtual bool GetRecordCompressed(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordSize(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID() const;
	virtual bool SetSegmentID(uint32_t const &id);
	virtual uint32_t GetRecordCount(cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter);
	virtual void FinalRelease();
	virtual bool DoTestForRecord(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr);
	virtual bool DoCloseRecord(cIGZPersistDBRecord *record);
	virtual bool DoAbortRecord(cIGZPersistDBRecord *record);
	virtual bool DoDeleteRecord(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr);
	virtual bool DoReadRecordFile(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecordFile(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute(int32_t position);
	virtual bool ReadFileSpan(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan(const void *data, uint32_t offset, uint32_t length);

public:
	bool WriteHeaderRecord();                 // 0x0096E37B
	bool WriteIndexRecord();                  // 0x0096FB0F
	bool WriteHoleRecord();                   // 0x0096EF83
	bool WriteCompressedSetRecord();          // 0x0096FE20
	bool ShouldCompactDatabase();             // 0x0096EF02
	bool CloseOpenRecords();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom(cIGZPersistDBSegment *segment, cIGZPersistResourceKeyFilter *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord(cIGZPersistDBSegment *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue(const cGZPersistResourceKey &key);    // 0x00970030
	bool WriteOpenRecord(tOpenRec *rec, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord(cIGZPersistDBRecord *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity();
	bool DecompressRecord(const cGZPersistResourceKey &key, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096FF7E
	bool DecompressRecord(uint32_t offset, uint32_t size, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096E6F4
	bool VerifyIndexRecordIntegrity();        // 0x0096FC95
	bool ReadHoleRecord();                    // 0x0096FCE8
	bool ReadCompressedSetRecord();           // 0x009718B9
	void WriteEmptyHeaderRecord();            // 0x0096E99A
	uint32_t FindHeaderRecord();              // 0x009725FB
	bool ReadIndexRecord();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord();                  // 0x00972999
	bool VerifyHoleRecordIntegrity();
	bool ShouldRecordBeCompressed(const cGZPersistResourceKey &key, uint32_t size);   // 0x0096FF01
	static bool __stdcall CompressData(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096E4DC
	bool DecompressData(uint8_t *data, uint32_t size, uint8_t *&decompressedData, uint32_t &decompressedSize);   // 0x0096E617
	bool ShouldRecordBeCompressed(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096EA47
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMapD openRecords;           // +0xD8
	tDBPFHeader header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set usedTypes;                    // +0x15C
	tU32Set usedGroups;                   // +0x170
	uint8_t unknown184;                   // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set compressedTypes;              // +0x188
	tU32Set compressedGroups;             // +0x19C
	tCompressedValueTable compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};
// pools the record objects come from (the globals at 0x00B17A14, 0x00B17A04
// and 0x00B179F4)
class tRecPool
{
public:
	void *Allocate();   // 0x005A6290
};
extern tRecPool gRecPool;    // 0x00B17A14
extern tRecPool gRamPool;    // 0x00B17A04
extern tRecPool gFilePool;   // 0x00B179F4

// non-abstract stand-ins for the record classes (only their constructors are
// called; the objects are used through the first base's vtable)
class tRecShellA
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class tRecShell : public tRecShellA, public cIGZPersistDBRecord
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetKey(cGZPersistResourceKey &key);
	virtual uint32_t GetAccessFlags();
	virtual bool Close();
	static void *operator new(size_t) { return gRecPool.Allocate(); }
};

class tWriteRecFile : public tRecShell
{
public:
	tWriteRecFile(uint32_t position, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970C4D
};

class tWriteRecRAM : public tRecShell
{
public:
	tWriteRecRAM(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970E67
};

class tReadRecRAM : public tRecShell
{
public:
	tReadRecRAM(void *shared, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096D9D1
	tReadRecRAM(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096DA30
	static void *operator new(size_t) { return gRamPool.Allocate(); }
};

class tReadRecFile : public tRecShell
{
public:
	tReadRecFile(uint32_t offset, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096D8D0
	static void *operator new(size_t) { return gFilePool.Allocate(); }
};

struct tHoleNode
{
	uint32_t unknown00;
	uint32_t unknown04;
	tHoleNode *left;      // +0x08
	uint32_t unknown0C;
	uint32_t position;    // +0x10
	uint32_t size;        // +0x14
};
void *NextNodeD(void *node);   // 0x0040D4C0 (cdecl)

struct tHoleRec
{
	uint32_t position, size;
	tHoleRec() {}   // 0x0096D8B9 (empty)
};

class tSerialRecW : public cIGZPersistDBSerialRecord
{
public:
	virtual void f57();
	virtual void f58();
	virtual void f59();
	virtual void f60();
	virtual void f61();
	virtual void DoPostClose();
	virtual bool WriteRecordToParent(uint32_t offset, uint32_t size);
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40
};

#pragma code_seg(".text$009701FD")
bool cGZDBSegmentPackedFile::DoOpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t flags)
{
	cIGZPersistDBRecord *record = NULL;
	if (openFlags & 3)
	{
		if (flags & 2)
			return DoOpenRecordForWrite(key, outPtr);
		if (flags & 1)
		{
			void *node = openRecords.FindNode(key);
			if (node != openRecords.header)
			{
				tOpenRec *open = ((tOpenRecordNode *)node)->record;
				if (open->GetAccessFlags() & 2)
					goto done;
				if (open->mode == 2)
				{
					record = new tReadRecRAM((void *)open->unknown44, open->unknown4C, key, this, true);
					record->AddRef();
				}
				else if (open->mode == 1)
				{
					record = new tReadRecFile(open->unknown44, open->unknown4C, key, this, true);
					record->AddRef();
				}
				else
					goto done;
			}
			else
			{
				tRecordDataInfo *info = recordIndex->FindNode(KeyTGI(key));
				if (!info)
					goto done;
				tHashIterator compressed = compressedRecords.find(key);
				if (compressed.node)
				{
					uint8_t *data = NULL;
					uint32_t size = 0;
					if (!DecompressRecord(info->position, info->size, data, size))
						goto done;
					record = new tReadRecRAM(data, size, key, this, true);
					record->AddRef();
				}
				else if (info->size <= unknownD4)
				{
					uint8_t *data = new uint8_t[info->size];
					if (ReadFileSpan(data, info->position, info->size))
					{
						record = new tReadRecRAM(data, info->size, key, this, true);
						record->AddRef();
					}
					else
						delete[] data;
				}
				else
				{
					record = new tReadRecFile(info->position, info->size, key, this, true);
					record->AddRef();
				}
			}
			if (record)
			{
				tOpenPairIns pair(key, (tOpenRec *)(tRecShellA *)(tRecShell *)record);
				((tRecShellA *)(tRecShell *)record)->AddRef();
				openRecords.Insert(pair);
			}
		}
	}
done:
	*outPtr = record;
	return record != NULL;
}

#pragma code_seg(".text$00971B1D")
bool cGZDBSegmentPackedFile::DoWriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length)
{
	bool result = false;
	if (openFlags & 3)
	{
		if (openFlags & 2)
		{
			if (openRecords.FindNode(key) == openRecords.header)
			{
				tRecordIndex *index = recordIndex;
				KeyTGI k(key);
				tRecordDataInfo *info = index->FindNode(k);
				if (info)
				{
					uint32_t pos = info->position;
					uint32_t sz = info->size;
					AdjustUsedCounts(key.type, key.group, false);
					SetRecordCompressed(key, false, 0);
					recordIndex->Erase(tHashIterator(info, index));
					FreeSpace(pos, sz);
					recordsChanged = true;
				}
				bool owned = false;
				if (ShouldRecordBeCompressed(key, length))
				{
					uint8_t *compressedData = NULL;
					uint32_t compressedSize = 0;
					if (ShouldRecordBeCompressed((uint8_t *)data, length, compressedData, compressedSize))
					{
						SetRecordCompressed(key, true, length);
						data = compressedData;
						length = compressedSize;
						owned = true;
					}
				}
				uint32_t offset = 0;
				if (AllocateSpace(offset, length))
				{
					tRecordPair pair(k, length, offset);
					if (WriteFileSpan(data, offset, length))
					{
						recordIndex->Insert(pair);
						AdjustUsedCounts(key.type, key.group, true);
						recordsChanged = true;
						result = true;
					}
					else
						FreeSpace(offset, length);
				}
				if (owned)
					delete[] (uint8_t *)data;
			}
		}
	}
	return result;
}

#pragma code_seg(".text$0096EF83")
bool cGZDBSegmentPackedFile::WriteHoleRecord()
{
	bool result = true;
	uint32_t *offset;
	if (openFlags & 3)
	{
		if (openFlags & 2)
		{
			if (holesChanged)
			{
				if (holes.storage[1] != header.holeEntryCount)
				{
					offset = &header.holeRecordOffset;
					result = FreeSpace(*offset, header.holeRecordSize);
					if (result && holes.storage[1] != 0)
					{
						header.holeRecordSize = holes.storage[1] * 8;
						result = AllocateSpace(*offset, header.holeRecordSize);
					}
					if (!result)
						goto fail;
				}
				uint32_t count = holes.storage[1];
				if (count == 0)
				{
					header.holeRecordOffset = 0;
					goto zero;
				}
				header.holeRecordSize = count * 8;
				header.holeEntryCount = count;
				{
					tHoleRec *table = new tHoleRec[count];
					tHoleRec *cursor = table;
					tHoleNode *head = *(tHoleNode **)&holes;
					tHoleNode *node = head->left;
					if (node != head)
					{
						do
						{
							cursor->position = node->position;
							cursor->size = node->size;
							cursor++;
							node = (tHoleNode *)NextNodeD(node);
						}
						while (node != head);
					}
					result = WriteFileSpan(table, header.holeRecordOffset, header.holeRecordSize);
					delete[] table;
				}
				goto clear;
fail:
				*offset = 0;
zero:
				header.holeEntryCount = 0;
				header.holeRecordSize = 0;
clear:
				holesChanged = false;
			}
		}
	}
	return result;
}

#pragma code_seg(".text$0096FCE8")
bool cGZDBSegmentPackedFile::ReadHoleRecord()
{
	bool result = false;
	if (header.holeEntryCount != 0)
	{
		uint32_t *offset = &header.holeRecordOffset;
		uint32_t *start = &fileStartingOffset;
		cIGZFile *f = &file;
		if (f->SeekToPosition(*start + *offset) == *start + *offset)
		{
			tHoleRec *table = new tHoleRec[header.holeEntryCount];
			if (f->Read(table, header.holeEntryCount * 8))
			{
				uint32_t i;
				for (i = 0; i < header.holeEntryCount; i++)
					;
				tHoleRec *cursor = table;
				for (i = 0; i < header.holeEntryCount; i++)
				{
					tSpan *span = (tSpan *)cursor;
					holes.Insert(*span);
					cursor++;
				}
				if (VerifyHoleRecordIntegrity())
				{
					holesChanged = false;
					result = true;
				}
			}
			delete[] table;
		}
	}
	else
		result = true;
	return result;
}

#pragma code_seg(".text$0096E99A")
void cGZDBSegmentPackedFile::WriteEmptyHeaderRecord()
{
	memset(&header, 0, sizeof(header));
	header.signature = gDBPFSignature;
	header.currentUserVersionMajor = nextUserVersionMajor;
	header.majorVersion = 1;
	header.indexEntryCount = 0;
	header.currentUserVersionMinor = nextUserVersionMinor;
	header.minorVersion = 0;
	header.reserved0 = 0;
	header.timestampCreated = time(NULL);
	header.timestampModified = time(NULL);
	header.indexMajorVersion = 7;
	header.indexEntryCount = 0;
	header.indexRecordOffset = 0;
	header.indexTableSize = 0;
	header.holeEntryCount = 0;
	header.holeRecordOffset = 0;
	header.holeRecordSize = 0;
	if (WriteHeaderRecord())
	{
		cIGZFile *f = &file;
		f->SetLength(0x60);
	}
}

#pragma code_seg(".text$00971617")
bool cGZDBSegmentPackedFile::WriteOpenRecord(tOpenRec *recp, const cGZPersistResourceKey &key)
{
	tSerialRecW *rec = (tSerialRecW *)recp;
	bool result = false;
	if (openFlags & 3)
	{
		if (openFlags & 2)
		{
			tRecordIndex *index = recordIndex;
			KeyTGI k(key);
			tRecordDataInfo *info = index->FindNode(k);
			if (info)
			{
				uint32_t sz = info->size;
				uint32_t pos = info->position;
				AdjustUsedCounts(key.type, key.group, false);
				SetRecordCompressed(key, false, 0);
				recordIndex->Erase(tHashIterator(info, index));
				FreeSpace(pos, sz);
				recordsChanged = true;
			}
			uint32_t size = rec->GetSize();
			if (size != 0)
			{
				if (ShouldRecordBeCompressed(key, size))
				{
					uint8_t *data = new uint8_t[size + 2];
					data[size + 1] = 0;
					data[size] = 0;
					uint8_t *compressedData = NULL;
					uint32_t compressedSize = 0;
					if (rec->SeekAbsolute(0) && rec->GetFieldVoid(data, size)
						&& ShouldRecordBeCompressed(data, size, compressedData, compressedSize))
					{
						uint32_t offset = 0;
						if (AllocateSpace(offset, compressedSize))
						{
							if (WriteFileSpan(compressedData, offset, compressedSize))
							{
								tRecordPair pair(k, compressedSize, offset);
								AdjustUsedCounts(key.type, key.group, true);
								SetRecordCompressed(key, true, size);
								recordIndex->Insert(pair);
								recordsChanged = true;
								result = true;
							}
							else
								FreeSpace(offset, compressedSize);
						}
						delete[] compressedData;
					}
					delete[] data;
					if (result)
						return result;
				}
				uint32_t offset = 0;
				if (AllocateSpace(offset, size))
				{
					if (recp->mode == 3 && (result = rec->WriteRecordToParent(offset, size)))
					{
						tRecordPair pair(k, size, offset);
						recordIndex->Insert(pair);
						AdjustUsedCounts(key.type, key.group, true);
						goto changed;
					}
					FreeSpace(offset, size);
				}
				return result;
			}
			else
			{
				tRecordPair pair(k, 0, 0);
				recordIndex->Insert(pair);
				AdjustUsedCounts(key.type, key.group, true);
				result = true;
			}
		changed:
			recordsChanged = true;
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00971617
