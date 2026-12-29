// flags: o1
// cGZDBSegmentPackedFile: a database segment stored in one packed file (a
// cRZFile member), guarded by a critical section. Method set follows Scion;
// the class is declared here only as far as these methods need, with the
// original's layout.
#include <vector>
#include <deque>
#include <hash_map>
#include <set>
#include <utility>
#include "cRZString.h"

typedef void *HANDLE;
struct cGZPersistResourceKey;

class cIGZPersistDBRecord_00971587 : public cIGZUnknown
{
public:
	virtual void GetKey_00971587(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags_00971587() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_00971587 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_00971587 *AsIGZPersistDBRecord_00971587() = 0;
	virtual void GetFields04_00971587() = 0;
	virtual void GetFields05_00971587() = 0;
	virtual void GetFields06_00971587() = 0;
	virtual void GetFields07_00971587() = 0;
	virtual void GetFields08_00971587() = 0;
	virtual void GetFields09_00971587() = 0;
	virtual void GetFields10_00971587() = 0;
	virtual void GetFields11_00971587() = 0;
	virtual void GetFields12_00971587() = 0;
	virtual void GetFields13_00971587() = 0;
	virtual void GetFields14_00971587() = 0;
	virtual void GetFields15_00971587() = 0;
	virtual void GetFields16_00971587() = 0;
	virtual void GetFields17_00971587() = 0;
	virtual void GetFields18_00971587() = 0;
	virtual void GetFields19_00971587() = 0;
	virtual void GetFields20_00971587() = 0;
	virtual void GetFields21_00971587() = 0;
	virtual void GetFields22_00971587() = 0;
	virtual void GetFields23_00971587() = 0;
	virtual void GetFieldString_00971587() = 0;
	virtual void GetFieldResKey_00971587() = 0;
	virtual void GetFieldVariant_00971587() = 0;
	virtual bool GetFieldVoid_00971587(void *data, uint32_t length) = 0;
	virtual void SetFields28_00971587() = 0;
	virtual void SetFields29_00971587() = 0;
	virtual void SetFields30_00971587() = 0;
	virtual void SetFields31_00971587() = 0;
	virtual void SetFields32_00971587() = 0;
	virtual void SetFields33_00971587() = 0;
	virtual void SetFields34_00971587() = 0;
	virtual void SetFields35_00971587() = 0;
	virtual void SetFields36_00971587() = 0;
	virtual void SetFields37_00971587() = 0;
	virtual void SetFields38_00971587() = 0;
	virtual void SetFields39_00971587() = 0;
	virtual void SetFields40_00971587() = 0;
	virtual void SetFields41_00971587() = 0;
	virtual void SetFields42_00971587() = 0;
	virtual void SetFields43_00971587() = 0;
	virtual void SetFields44_00971587() = 0;
	virtual void SetFields45_00971587() = 0;
	virtual void SetFields46_00971587() = 0;
	virtual void SetFields47_00971587() = 0;
	virtual void SetFieldString_00971587() = 0;
	virtual void SetFieldResKey_00971587() = 0;
	virtual void SetFieldVariant_00971587() = 0;
	virtual bool SetFieldVoid_00971587(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize_00971587() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_00971587() = 0;
	virtual bool SeekAbsolute_00971587(uint32_t position) = 0;
	virtual bool SeekRelative_00971587(int32_t offset) = 0;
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
	bool operator==(const cGZPersistResourceKey &other) const;   // 0x00431180
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(const cGZPersistResourceKey &other) { type = other.type; group = other.group; instance = other.instance; }
	bool IsEqual(const cGZPersistResourceKey &other) const;   // 0x00431180
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResourceKeyFilter_00971587;
class cIGZPersistResourceKeyList_00971587 : public cIGZUnknown
{
};

class cIGZPersistDBSegment_00971587 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_00971587() const = 0;
	virtual bool SetSegmentID_00971587(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_00971587(cIGZPersistResourceKeyFilter_00971587 *filter) = 0;
	virtual uint32_t GetResourceKeyList_00971587(cIGZPersistResourceKeyList_00971587 *list, cIGZPersistResourceKeyFilter_00971587 *filter) = 0;
	virtual uint32_t GetResourceKeyList_00971587(cIGZPersistResourceKeyList_00971587 &list) = 0;
	virtual bool TestForRecord_00971587(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_00971587(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **out) = 0;
	virtual bool CloseRecord_00971587(cIGZPersistDBRecord_00971587 *record) = 0;
	virtual bool CloseRecord_00971587(cIGZPersistDBRecord_00971587 **record) = 0;
	virtual bool AbortRecord_00971587(cIGZPersistDBRecord_00971587 *record) = 0;
	virtual bool AbortRecord_00971587(cIGZPersistDBRecord_00971587 **record) = 0;
	virtual bool DeleteRecord_00971587(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_00971587(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_00971587(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment_00971587 : public cIGZPersistDBSegment_00971587
{
public:
	cGZPersistDBSegment_00971587();
	virtual ~cGZPersistDBSegment_00971587();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_00971587(cIGZPersistResourceKeyList_00971587 *list, cIGZPersistResourceKeyFilter_00971587 *filter);
	virtual uint32_t GetResourceKeyList_00971587(cIGZPersistResourceKeyList_00971587 &list);

	virtual bool TestForRecord_00971587(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_00971587(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **out, uint32_t flags);
	virtual bool CreateNewRecord_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **out);
	virtual bool CloseRecord_00971587(cIGZPersistDBRecord_00971587 *record);
	virtual bool CloseRecord_00971587(cIGZPersistDBRecord_00971587 **recordPtr);
	virtual bool AbortRecord_00971587(cIGZPersistDBRecord_00971587 *record);
	virtual bool AbortRecord_00971587(cIGZPersistDBRecord_00971587 **recordPtr);
	virtual bool DeleteRecord_00971587(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_00971587(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_00971587(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_00971587();

	virtual bool DoTestForRecord_00971587(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_00971587(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **outPtr) = 0;
	virtual bool DoCloseRecord_00971587(cIGZPersistDBRecord_00971587 *record) = 0;
	virtual bool DoAbortRecord_00971587(cIGZPersistDBRecord_00971587 *record) = 0;
	virtual bool DoDeleteRecord_00971587(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_00971587(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_00971587(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// (the containers are stood in for where only out-of-line members of their
// STLport instantiations are called)
struct KeyTGI_00971587
{
	KeyTGI_00971587() {}
	KeyTGI_00971587(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tInsertResult_00971587
{
	tInsertResult_00971587();
	void *node;
	bool inserted;
};

struct tRecordDataInfo_00971587
{
	uint32_t unknown[4];
	uint32_t position;   // +0x10
	uint32_t size;       // +0x14
};

// the record's entry in the table of open records (cGZDBSerialRecord based)
class tOpenRec_00971587 : public cIGZPersistDBSerialRecord_00971587, public cIGZPersistDBRecord_00971587
{
public:
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40
	uint32_t unknown44;  // +0x44
	uint32_t unknown48;
	uint32_t unknown4C;  // +0x4C
};

struct tPairResult_00971587
{
	tPairResult_00971587();
	void *node;
	void *table;
	bool inserted;
};

struct tRecordPair_00971587
{
	tRecordPair_00971587() {}
	tRecordPair_00971587(const tRecordPair_00971587 &o) : key(o.key), position(o.position), size(o.size) {}
	tRecordPair_00971587(const KeyTGI_00971587 &k, uint32_t s, uint32_t p) : key(k), position(p), size(s) {}
	KeyTGI_00971587 key;
	uint32_t position;
	uint32_t size;
};

struct tHashIterator_00971587
{
	tHashIterator_00971587() {}
	tHashIterator_00971587(void *node, void *table) : node(node), table(table) {}
	tHashIterator_00971587(const tHashIterator_00971587 &o) : node(o.node), table(o.table) {}
	void *node;
	void *table;
};

inline bool operator!=(const tHashIterator_00971587 &a, const tHashIterator_00971587 &b)
{
	return a.node != b.node;
}

class tRecordIndex_00971587
{
public:
	tRecordIndex_00971587();                                         // 0x00969AD5
	~tRecordIndex_00971587();                                        // 0x0099784E
	tRecordDataInfo_00971587 *FindNode_00971587(const KeyTGI_00971587 &key);           // 0x0096EEA9
	tHashIterator_00971587 find(const KeyTGI_00971587 &key) { return tHashIterator_00971587(FindNode_00971587(key), this); }
	tHashIterator_00971587 end() { return tHashIterator_00971587(NULL, this); }
	tPairResult_00971587 Insert(const tRecordPair_00971587 &value);           // 0x0097005C
	void Erase(tHashIterator_00971587 it);                           // 0x0097C221
	uint32_t storage[5];
};

struct tMapIterator_00971587
{
	void *node;
};

inline bool operator!=(const tMapIterator_00971587 &a, const tMapIterator_00971587 &b)
{
	return a.node != b.node;
}

inline bool operator==(const tMapIterator_00971587 &a, const tMapIterator_00971587 &b)
{
	return a.node == b.node;
}

class tOpenRecordMapD_00971587
{
public:
	tInsertResult_00971587 Insert(const struct tOpenPair_00971587 &value); // 0x0096F5CD
	tOpenRecordMapD_00971587();                                       // 0x0096F57B
	~tOpenRecordMapD_00971587();                                      // 0x0096F0FF
	void *FindNode_00971587(const cGZPersistResourceKey &key);       // 0x0097989F (_M_find)
	void Erase(tMapIterator_00971587 it);                            // 0x00927CF8
	tMapIterator_00971587 find(const cGZPersistResourceKey &key) { tMapIterator_00971587 it; it.node = FindNode_00971587(key); return it; }
	tMapIterator_00971587 end() { tMapIterator_00971587 it; it.node = header; return it; }
	void *header;
	uint32_t unknown[2];
};

// (buckets by instance)
struct ResourceKeyHash_00971587
{
	size_t operator()(cGZPersistResourceKey const key) const { return key.instance; }
};
typedef std::hash_map<cGZPersistResourceKey, uint32_t, ResourceKeyHash_00971587> tCompressedValueTable_00971587;


struct tU32Node_00971587
{
	void *next;
	uint32_t key;
	int32_t count;
};

struct tU32Pair_00971587
{
	uint32_t key;
	uint32_t count;
};

struct tU32Set_00971587
{
	void *FindNode_00971587(const uint32_t &key);                    // 0x0058EFE0
	tPairResult_00971587 Insert(const tU32Pair_00971587 &value);              // 0x005E06D0
	void Erase(tHashIterator_00971587 it);                           // 0x0092DC3A
	tU32Set_00971587();                                              // 0x0060EE30
	~tU32Set_00971587();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD_00971587
{
	tHoleSetD_00971587();                                            // 0x0092E6C9
	~tHoleSetD_00971587();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter_00971587;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList_00971587 : public cIGZPersistResourceKeyList_00971587
{
public:
	cGZPersistResourceKeyList_00971587();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile_00971587 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_00971587 *AsIGZPersistDBSegment_00971587() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset_00971587() const = 0;
	virtual bool SetFileStartingOffset_00971587(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion_00971587(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_00971587(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_00971587(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_00971587(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags_00971587(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_00971587(float ratio) = 0;
	virtual bool IsRecordOpen_00971587(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile_00971587(cIGZPersistDBRecord_00971587 *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw_00971587(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw_00971587(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw_00971587(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition_00971587(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount_00971587() = 0;
	virtual uint32_t GetUsedGroupCount_00971587() = 0;
	virtual void EnableUsedTypeAndGroupCounting_00971587(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords_00971587(cIGZPersistDBSegment_00971587 *segment, cIGZPersistResourceKeyFilter_00971587 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords_00971587(cIGZString const &path, cIGZPersistResourceKeyFilter_00971587 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase_00971587() = 0;
	virtual bool VerifyDatabase_00971587() = 0;
	virtual bool EnableCompressionForAllRecords_00971587(bool flag) = 0;
	virtual bool EnableCompressionByType_00971587(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup_00971587(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_00971587(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordLength_00971587(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace_00971587(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_00971587(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace_00971587(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics_00971587(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader_00971587
{
	tDBPFHeader_00971587();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature_00971587;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile_00971587, public cGZPersistDBSegment_00971587
{
public:
	cGZDBSegmentPackedFile();   // 0x0097212D
	cGZDBSegmentPackedFile *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment_00971587 *AsIGZPersistDBSegment_00971587();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset_00971587() const;
	virtual bool SetFileStartingOffset_00971587(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion_00971587(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_00971587(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_00971587(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_00971587(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags_00971587(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_00971587(float ratio);
	virtual bool IsRecordOpen_00971587(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile_00971587(cIGZPersistDBRecord_00971587 *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw_00971587(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw_00971587(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw_00971587(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition_00971587(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount_00971587();
	virtual uint32_t GetUsedGroupCount_00971587();
	virtual void EnableUsedTypeAndGroupCounting_00971587(bool enabled);
	virtual uint32_t CopyDatabaseRecords_00971587(cIGZPersistDBSegment_00971587 *segment, cIGZPersistResourceKeyFilter_00971587 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords_00971587(cIGZString const &path, cIGZPersistResourceKeyFilter_00971587 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase_00971587();
	virtual bool VerifyDatabase_00971587();
	virtual bool EnableCompressionForAllRecords_00971587(bool flag);
	virtual bool EnableCompressionByType_00971587(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup_00971587(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_00971587(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordLength_00971587(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace_00971587(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_00971587(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace_00971587(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics_00971587(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment_00971587 base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_00971587() const;
	virtual bool SetSegmentID_00971587(uint32_t const &id);
	virtual uint32_t GetRecordCount_00971587(cIGZPersistResourceKeyFilter_00971587 *filter);
	virtual uint32_t GetResourceKeyList_00971587(cIGZPersistResourceKeyList_00971587 *list, cIGZPersistResourceKeyFilter_00971587 *filter);
	virtual void FinalRelease_00971587();
	virtual bool DoTestForRecord_00971587(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_00971587(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **outPtr);
	virtual bool DoCloseRecord_00971587(cIGZPersistDBRecord_00971587 *record);
	virtual bool DoAbortRecord_00971587(cIGZPersistDBRecord_00971587 *record);
	virtual bool DoDeleteRecord_00971587(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord_00971587(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_00971587(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite_00971587(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971587 **outPtr);
	virtual bool DoReadRecord_00971587(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecord_00971587(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime_00971587(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute_00971587(int32_t position);
	virtual bool ReadFileSpan_00971587(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_00971587(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_00971587(const void *data, uint32_t offset, uint32_t length);

public:
	bool WriteHeaderRecord_00971587();                 // 0x0096E37B
	bool FlushStep1_00971587();                        // 0x0096FE20 (inferred)
	bool FlushStep2_00971587();                        // 0x0096EF02
	bool FlushStep3_00971587();                        // 0x0096FB0F
	bool FlushStep4_00971587();                        // 0x0096EF83
	bool CloseOpenRecords_00971587();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom_00971587(cIGZPersistDBSegment_00971587 *segment, cIGZPersistResourceKeyFilter_00971587 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord_00971587(cIGZPersistDBSegment_00971587 *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts_00971587(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue_00971587(const cGZPersistResourceKey &key);    // 0x00970030
	void WriteOpenRecord_00971587(tOpenRec_00971587 *rec, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord_00971587(cIGZPersistDBRecord_00971587 *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity_00971587();
	bool DecompressRecord_00971587(uint32_t offset, uint32_t size, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096E6F4
	bool VerifyIndexRecordIntegrity_00971587();        // 0x0096FC95
	bool ReadHoleRecord_00971587();                    // 0x0096FCE8
	bool ReadCompressedSetRecord_00971587();           // 0x009718B9
	bool WriteEmptyHeaderRecord_00971587();            // 0x0096E99A
	uint32_t FindHeaderRecord_00971587();              // 0x009725FB
	bool ReadIndexRecord_00971587();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord_00971587();                  // 0x00972999
	bool VerifyHoleRecordIntegrity_00971587();
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_00971587 *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMapD_00971587 openRecords;           // +0xD8
	tDBPFHeader_00971587 header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD_00971587 holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set_00971587 usedTypes;                    // +0x15C
	tU32Set_00971587 usedGroups;                   // +0x170
	bool compressedRecordsChanged;        // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set_00971587 compressedTypes;              // +0x188
	tU32Set_00971587 compressedGroups;             // +0x19C
	tCompressedValueTable_00971587 compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};
#pragma code_seg(".text$00971587")
void cGZDBSegmentPackedFile::SetRecordCompressed(const cGZPersistResourceKey &key, bool compressed, uint32_t size)
{
	cRZCriticalSectionHolder lock(criticalSection);
	tCompressedValueTable_00971587::iterator it = compressedRecords.find(key);
	bool found = it != compressedRecords.end();
	if (compressed)
	{
		if (found)
			it->second = size;
		else
		{
			compressedRecords.insert(tCompressedValueTable_00971587::value_type(key, size));
			compressedRecordsChanged = true;
		}
	}
	else if (found)
	{
		compressedRecords.erase(key);
		compressedRecordsChanged = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
