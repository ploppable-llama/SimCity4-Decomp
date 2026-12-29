// flags: o1
// cGZDBSegmentPackedFile: a database segment stored in one packed file (a
// cRZFile member), guarded by a critical section. Method set follows Scion;
// the class is declared here only as far as these methods need, with the
// original's layout.
#include <vector>
#include <deque>
#include <set>
#include <utility>
#include "cRZString.h"

typedef void *HANDLE;
struct cGZPersistResourceKey;

class cIGZPersistDBRecord_009725FB : public cIGZUnknown
{
public:
	virtual void GetKey_009725FB(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags_009725FB() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_009725FB : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_009725FB *AsIGZPersistDBRecord_009725FB() = 0;
	virtual void GetFields04_009725FB() = 0;
	virtual void GetFields05_009725FB() = 0;
	virtual void GetFields06_009725FB() = 0;
	virtual void GetFields07_009725FB() = 0;
	virtual void GetFields08_009725FB() = 0;
	virtual void GetFields09_009725FB() = 0;
	virtual void GetFields10_009725FB() = 0;
	virtual void GetFields11_009725FB() = 0;
	virtual void GetFields12_009725FB() = 0;
	virtual void GetFields13_009725FB() = 0;
	virtual void GetFields14_009725FB() = 0;
	virtual void GetFields15_009725FB() = 0;
	virtual void GetFields16_009725FB() = 0;
	virtual void GetFields17_009725FB() = 0;
	virtual void GetFields18_009725FB() = 0;
	virtual void GetFields19_009725FB() = 0;
	virtual void GetFields20_009725FB() = 0;
	virtual void GetFields21_009725FB() = 0;
	virtual void GetFields22_009725FB() = 0;
	virtual void GetFields23_009725FB() = 0;
	virtual void GetFieldString_009725FB() = 0;
	virtual void GetFieldResKey_009725FB() = 0;
	virtual void GetFieldVariant_009725FB() = 0;
	virtual bool GetFieldVoid_009725FB(void *data, uint32_t length) = 0;
	virtual void SetFields28_009725FB() = 0;
	virtual void SetFields29_009725FB() = 0;
	virtual void SetFields30_009725FB() = 0;
	virtual void SetFields31_009725FB() = 0;
	virtual void SetFields32_009725FB() = 0;
	virtual void SetFields33_009725FB() = 0;
	virtual void SetFields34_009725FB() = 0;
	virtual void SetFields35_009725FB() = 0;
	virtual void SetFields36_009725FB() = 0;
	virtual void SetFields37_009725FB() = 0;
	virtual void SetFields38_009725FB() = 0;
	virtual void SetFields39_009725FB() = 0;
	virtual void SetFields40_009725FB() = 0;
	virtual void SetFields41_009725FB() = 0;
	virtual void SetFields42_009725FB() = 0;
	virtual void SetFields43_009725FB() = 0;
	virtual void SetFields44_009725FB() = 0;
	virtual void SetFields45_009725FB() = 0;
	virtual void SetFields46_009725FB() = 0;
	virtual void SetFields47_009725FB() = 0;
	virtual void SetFieldString_009725FB() = 0;
	virtual void SetFieldResKey_009725FB() = 0;
	virtual void SetFieldVariant_009725FB() = 0;
	virtual bool SetFieldVoid_009725FB(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize_009725FB() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_009725FB() = 0;
	virtual bool SeekAbsolute_009725FB(uint32_t position) = 0;
	virtual bool SeekRelative_009725FB(int32_t offset) = 0;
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

class cRZCriticalSectionHolder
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

class cIGZPersistResourceKeyFilter_009725FB;
class cIGZPersistResourceKeyList_009725FB : public cIGZUnknown
{
};

class cIGZPersistDBSegment_009725FB : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_009725FB() const = 0;
	virtual bool SetSegmentID_009725FB(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_009725FB(cIGZPersistResourceKeyFilter_009725FB *filter) = 0;
	virtual uint32_t GetResourceKeyList_009725FB(cIGZPersistResourceKeyList_009725FB *list, cIGZPersistResourceKeyFilter_009725FB *filter) = 0;
	virtual uint32_t GetResourceKeyList_009725FB(cIGZPersistResourceKeyList_009725FB &list) = 0;
	virtual bool TestForRecord_009725FB(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_009725FB(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **out) = 0;
	virtual bool CloseRecord_009725FB(cIGZPersistDBRecord_009725FB *record) = 0;
	virtual bool CloseRecord_009725FB(cIGZPersistDBRecord_009725FB **record) = 0;
	virtual bool AbortRecord_009725FB(cIGZPersistDBRecord_009725FB *record) = 0;
	virtual bool AbortRecord_009725FB(cIGZPersistDBRecord_009725FB **record) = 0;
	virtual bool DeleteRecord_009725FB(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_009725FB(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_009725FB(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment_009725FB : public cIGZPersistDBSegment_009725FB
{
public:
	cGZPersistDBSegment_009725FB();
	virtual ~cGZPersistDBSegment_009725FB();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_009725FB(cIGZPersistResourceKeyList_009725FB *list, cIGZPersistResourceKeyFilter_009725FB *filter);
	virtual uint32_t GetResourceKeyList_009725FB(cIGZPersistResourceKeyList_009725FB &list);

	virtual bool TestForRecord_009725FB(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_009725FB(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **out, uint32_t flags);
	virtual bool CreateNewRecord_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **out);
	virtual bool CloseRecord_009725FB(cIGZPersistDBRecord_009725FB *record);
	virtual bool CloseRecord_009725FB(cIGZPersistDBRecord_009725FB **recordPtr);
	virtual bool AbortRecord_009725FB(cIGZPersistDBRecord_009725FB *record);
	virtual bool AbortRecord_009725FB(cIGZPersistDBRecord_009725FB **recordPtr);
	virtual bool DeleteRecord_009725FB(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_009725FB(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_009725FB(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_009725FB();

	virtual bool DoTestForRecord_009725FB(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_009725FB(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **outPtr) = 0;
	virtual bool DoCloseRecord_009725FB(cIGZPersistDBRecord_009725FB *record) = 0;
	virtual bool DoAbortRecord_009725FB(cIGZPersistDBRecord_009725FB *record) = 0;
	virtual bool DoDeleteRecord_009725FB(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_009725FB(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_009725FB(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// (the containers are stood in for where only out-of-line members of their
// STLport instantiations are called)
struct KeyTGI_009725FB
{
	KeyTGI_009725FB() {}
	KeyTGI_009725FB(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tAllocD_009725FB
{
	tAllocD_009725FB() {}
};

extern const char gDBPFSearchString_009725FB[16];   // 0x00AD7BE0

struct tSpan_009725FB
{
	uint32_t position;
	uint32_t size;
};

struct tRecordDataInfo_009725FB
{
	uint32_t unknown[4];
	uint32_t position;   // +0x10
	uint32_t size;       // +0x14
};

// the record's entry in the table of open records (cGZDBSerialRecord based)
class tOpenRec_009725FB : public cIGZPersistDBSerialRecord_009725FB, public cIGZPersistDBRecord_009725FB
{
public:
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40
	uint32_t unknown44;  // +0x44
	uint32_t unknown48;
	uint32_t unknown4C;  // +0x4C
};

struct tOpenRecordNode_009725FB
{
	uint8_t unknown[0x1C];
	tOpenRec_009725FB *record;
};

struct tPairResult_009725FB
{
	tPairResult_009725FB();
	void *node;
	void *table;
	bool inserted;
};

struct tRecordPair_009725FB
{
	tRecordPair_009725FB() {}
	KeyTGI_009725FB key;
	uint32_t position;
	uint32_t size;
};

struct tHashIterator_009725FB
{
	tHashIterator_009725FB() {}
	tHashIterator_009725FB(void *node, void *table) : node(node), table(table) {}
	tHashIterator_009725FB(const tHashIterator_009725FB &o) : node(o.node), table(o.table) {}
	void *node;
	void *table;
};

inline bool operator!=(const tHashIterator_009725FB &a, const tHashIterator_009725FB &b)
{
	return a.node != b.node;
}

class tRecordIndex_009725FB
{
public:
	tRecordIndex_009725FB();                                         // 0x00969AD5
	~tRecordIndex_009725FB();                                        // 0x0099784E
	tRecordDataInfo_009725FB *FindNode_009725FB(const KeyTGI_009725FB &key);           // 0x0096EEA9
	tHashIterator_009725FB find(const KeyTGI_009725FB &key) { return tHashIterator_009725FB(FindNode_009725FB(key), this); }
	tHashIterator_009725FB end() { return tHashIterator_009725FB(NULL, this); }
	tPairResult_009725FB Insert(const tRecordPair_009725FB &value);           // 0x0097005C
	void Erase(tHashIterator_009725FB it);                           // 0x0097C221
	uint32_t storage[5];
};

struct tMapIterator_009725FB
{
	void *node;
};

inline bool operator!=(const tMapIterator_009725FB &a, const tMapIterator_009725FB &b)
{
	return a.node != b.node;
}

inline bool operator==(const tMapIterator_009725FB &a, const tMapIterator_009725FB &b)
{
	return a.node == b.node;
}

class tOpenRecordMapD_009725FB
{
public:
	tOpenRecordMapD_009725FB();                                       // 0x0096F57B
	~tOpenRecordMapD_009725FB();                                      // 0x0096F0FF
	void *FindNode_009725FB(const cGZPersistResourceKey &key);       // 0x0097989F (_M_find)
	void Erase(tMapIterator_009725FB it);                            // 0x00927CF8
	tMapIterator_009725FB find(const cGZPersistResourceKey &key) { tMapIterator_009725FB it; it.node = FindNode_009725FB(key); return it; }
	tMapIterator_009725FB end() { tMapIterator_009725FB it; it.node = header; return it; }
	void *header;
	uint32_t unknown[2];
};

struct tCompressedValueTable_009725FB
{
	tCompressedValueTable_009725FB();                                // 0x00969AD5
	~tCompressedValueTable_009725FB();                               // 0x0099784E
	void Clear();                                           // 0x0097C1A2
	tHashIterator_009725FB find(const cGZPersistResourceKey &key);   // 0x0096F290
	tHashIterator_009725FB end() { return tHashIterator_009725FB(NULL, this); }
	uint32_t storage[5];
};

struct tU32Set_009725FB
{
	tU32Set_009725FB();                                              // 0x0060EE30
	~tU32Set_009725FB();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD_009725FB
{
	tHoleSetD_009725FB();                                            // 0x0092E6C9
	~tHoleSetD_009725FB();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter_009725FB;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList_009725FB : public cIGZPersistResourceKeyList_009725FB
{
public:
	cGZPersistResourceKeyList_009725FB();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile_009725FB : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_009725FB *AsIGZPersistDBSegment_009725FB() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset_009725FB() const = 0;
	virtual bool SetFileStartingOffset_009725FB(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion_009725FB(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_009725FB(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_009725FB(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_009725FB(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags_009725FB(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_009725FB(float ratio) = 0;
	virtual bool IsRecordOpen_009725FB(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile_009725FB(cIGZPersistDBRecord_009725FB *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw_009725FB(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw_009725FB(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw_009725FB(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition_009725FB(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount_009725FB() = 0;
	virtual uint32_t GetUsedGroupCount_009725FB() = 0;
	virtual void EnableUsedTypeAndGroupCounting_009725FB(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords_009725FB(cIGZPersistDBSegment_009725FB *segment, cIGZPersistResourceKeyFilter_009725FB *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords_009725FB(cIGZString const &path, cIGZPersistResourceKeyFilter_009725FB *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase_009725FB() = 0;
	virtual bool VerifyDatabase_009725FB() = 0;
	virtual bool EnableCompressionForAllRecords_009725FB(bool flag) = 0;
	virtual bool EnableCompressionByType_009725FB(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup_009725FB(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_009725FB(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed_009725FB(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordLength_009725FB(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace_009725FB(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_009725FB(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace_009725FB(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics_009725FB(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader_009725FB
{
	tDBPFHeader_009725FB();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature_009725FB;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile_009725FB, public cGZPersistDBSegment_009725FB
{
public:
	cGZDBSegmentPackedFile();   // 0x0097212D
	cGZDBSegmentPackedFile *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment_009725FB *AsIGZPersistDBSegment_009725FB();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset_009725FB() const;
	virtual bool SetFileStartingOffset_009725FB(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion_009725FB(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_009725FB(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_009725FB(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_009725FB(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags_009725FB(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_009725FB(float ratio);
	virtual bool IsRecordOpen_009725FB(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile_009725FB(cIGZPersistDBRecord_009725FB *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw_009725FB(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw_009725FB(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw_009725FB(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition_009725FB(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount_009725FB();
	virtual uint32_t GetUsedGroupCount_009725FB();
	virtual void EnableUsedTypeAndGroupCounting_009725FB(bool enabled);
	virtual uint32_t CopyDatabaseRecords_009725FB(cIGZPersistDBSegment_009725FB *segment, cIGZPersistResourceKeyFilter_009725FB *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords_009725FB(cIGZString const &path, cIGZPersistResourceKeyFilter_009725FB *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase_009725FB();
	virtual bool VerifyDatabase_009725FB();
	virtual bool EnableCompressionForAllRecords_009725FB(bool flag);
	virtual bool EnableCompressionByType_009725FB(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup_009725FB(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_009725FB(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed_009725FB(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordLength_009725FB(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace_009725FB(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_009725FB(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace_009725FB(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics_009725FB(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment_009725FB base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_009725FB() const;
	virtual bool SetSegmentID_009725FB(uint32_t const &id);
	virtual uint32_t GetRecordCount_009725FB(cIGZPersistResourceKeyFilter_009725FB *filter);
	virtual uint32_t GetResourceKeyList_009725FB(cIGZPersistResourceKeyList_009725FB *list, cIGZPersistResourceKeyFilter_009725FB *filter);
	virtual void FinalRelease_009725FB();
	virtual bool DoTestForRecord_009725FB(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_009725FB(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **outPtr);
	virtual bool DoCloseRecord_009725FB(cIGZPersistDBRecord_009725FB *record);
	virtual bool DoAbortRecord_009725FB(cIGZPersistDBRecord_009725FB *record);
	virtual bool DoDeleteRecord_009725FB(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord_009725FB(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_009725FB(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite_009725FB(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009725FB **outPtr);
	virtual bool DoReadRecord_009725FB(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecord_009725FB(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime_009725FB(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute_009725FB(int32_t position);
	virtual bool ReadFileSpan_009725FB(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_009725FB(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_009725FB(const void *data, uint32_t offset, uint32_t length);

public:
	bool WriteHeaderRecord_009725FB();                 // 0x0096E37B
	bool FlushStep1_009725FB();                        // 0x0096FE20 (inferred)
	bool FlushStep2_009725FB();                        // 0x0096EF02
	bool FlushStep3_009725FB();                        // 0x0096FB0F
	bool FlushStep4_009725FB();                        // 0x0096EF83
	bool CloseOpenRecords_009725FB();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom_009725FB(cIGZPersistDBSegment_009725FB *segment, cIGZPersistResourceKeyFilter_009725FB *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord_009725FB(cIGZPersistDBSegment_009725FB *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts_009725FB(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue_009725FB(const cGZPersistResourceKey &key);    // 0x00970030
	void WriteOpenRecord_009725FB(tOpenRec_009725FB *rec, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord_009725FB(cIGZPersistDBRecord_009725FB *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity_009725FB();
	bool ReadHoleRecord_009725FB();                    // 0x0096FC95 (inferred)
	uint32_t FindHeaderRecord();              // 0x009725FB
	bool ReadIndexRecord_009725FB();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord_009725FB();                  // 0x00972999 (inferred)
	bool VerifyHoleRecordIntegrity_009725FB();
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_009725FB *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMapD_009725FB openRecords;           // +0xD8
	tDBPFHeader_009725FB header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD_009725FB holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set_009725FB usedTypes;                    // +0x15C
	tU32Set_009725FB usedGroups;                   // +0x170
	uint8_t unknown184;                   // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set_009725FB compressedTypes;              // +0x188
	tU32Set_009725FB compressedGroups;             // +0x19C
	tCompressedValueTable_009725FB compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};

#pragma code_seg(".text$009725FB")
uint32_t cGZDBSegmentPackedFile::FindHeaderRecord()
{
	uint32_t headerPosition = (uint32_t)-1;
	bool wasFileOpen = file.IsOpen();
	if (!wasFileOpen)
	{
		file.SetPath(path);
		file.Open(1, 2, 1);
	}
	if (file.IsOpen())
	{
		if ((uint32_t)file.Length() > 0x10)
		{
			std::string haystack_009725FB(0x200, 0);
			std::string needle(gDBPFSearchString_009725FB, 0x10);
			needle[0] = ~needle[0];
			uint32_t byteCount = 0x200;
			file.SeekToBegin();
			while (byteCount == 0x200)
			{
				uint32_t position = file.Position();
				byteCount = 0x200;
				if (!file.ReadWithCount(&haystack_009725FB[0], byteCount))
					break;
				haystack_009725FB.resize(byteCount, 0);
				uint32_t offset = haystack_009725FB.find(needle);
				if (offset != std::string::npos)
				{
					headerPosition = position + offset + 0x10;
					uint32_t resumePosition = file.Position();
					file.SeekToPosition(headerPosition);
					char signature[4];
					if (file.Read(signature, 4) && signature[0] == 'D' && signature[1] == 'B' && signature[2] == 'P' && signature[3] == 'F')
						break;
					file.SeekToPosition(resumePosition);
				}
				file.SeekToRelativePosition(-0x10);
			}
		}
		if (!wasFileOpen)
			file.Close();
	}
	return headerPosition;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
