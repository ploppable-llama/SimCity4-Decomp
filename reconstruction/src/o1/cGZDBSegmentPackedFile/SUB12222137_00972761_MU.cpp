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

class cIGZPersistDBRecord_00972761 : public cIGZUnknown
{
public:
	virtual void GetKey_00972761(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags_00972761() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_00972761 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_00972761 *AsIGZPersistDBRecord_00972761() = 0;
	virtual void GetFields04_00972761() = 0;
	virtual void GetFields05_00972761() = 0;
	virtual void GetFields06_00972761() = 0;
	virtual void GetFields07_00972761() = 0;
	virtual void GetFields08_00972761() = 0;
	virtual void GetFields09_00972761() = 0;
	virtual void GetFields10_00972761() = 0;
	virtual void GetFields11_00972761() = 0;
	virtual void GetFields12_00972761() = 0;
	virtual void GetFields13_00972761() = 0;
	virtual void GetFields14_00972761() = 0;
	virtual void GetFields15_00972761() = 0;
	virtual void GetFields16_00972761() = 0;
	virtual void GetFields17_00972761() = 0;
	virtual void GetFields18_00972761() = 0;
	virtual void GetFields19_00972761() = 0;
	virtual void GetFields20_00972761() = 0;
	virtual void GetFields21_00972761() = 0;
	virtual void GetFields22_00972761() = 0;
	virtual void GetFields23_00972761() = 0;
	virtual void GetFieldString_00972761() = 0;
	virtual void GetFieldResKey_00972761() = 0;
	virtual void GetFieldVariant_00972761() = 0;
	virtual bool GetFieldVoid_00972761(void *data, uint32_t length) = 0;
	virtual void SetFields28_00972761() = 0;
	virtual void SetFields29_00972761() = 0;
	virtual void SetFields30_00972761() = 0;
	virtual void SetFields31_00972761() = 0;
	virtual void SetFields32_00972761() = 0;
	virtual void SetFields33_00972761() = 0;
	virtual void SetFields34_00972761() = 0;
	virtual void SetFields35_00972761() = 0;
	virtual void SetFields36_00972761() = 0;
	virtual void SetFields37_00972761() = 0;
	virtual void SetFields38_00972761() = 0;
	virtual void SetFields39_00972761() = 0;
	virtual void SetFields40_00972761() = 0;
	virtual void SetFields41_00972761() = 0;
	virtual void SetFields42_00972761() = 0;
	virtual void SetFields43_00972761() = 0;
	virtual void SetFields44_00972761() = 0;
	virtual void SetFields45_00972761() = 0;
	virtual void SetFields46_00972761() = 0;
	virtual void SetFields47_00972761() = 0;
	virtual void SetFieldString_00972761() = 0;
	virtual void SetFieldResKey_00972761() = 0;
	virtual void SetFieldVariant_00972761() = 0;
	virtual bool SetFieldVoid_00972761(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize_00972761() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_00972761() = 0;
	virtual bool SeekAbsolute_00972761(uint32_t position) = 0;
	virtual bool SeekRelative_00972761(int32_t offset) = 0;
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

class cIGZPersistResourceKeyFilter_00972761;
class cIGZPersistResourceKeyList_00972761 : public cIGZUnknown
{
};

class cIGZPersistDBSegment_00972761 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_00972761() const = 0;
	virtual bool SetSegmentID_00972761(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_00972761(cIGZPersistResourceKeyFilter_00972761 *filter) = 0;
	virtual uint32_t GetResourceKeyList_00972761(cIGZPersistResourceKeyList_00972761 *list, cIGZPersistResourceKeyFilter_00972761 *filter) = 0;
	virtual uint32_t GetResourceKeyList_00972761(cIGZPersistResourceKeyList_00972761 &list) = 0;
	virtual bool TestForRecord_00972761(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_00972761(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **out) = 0;
	virtual bool CloseRecord_00972761(cIGZPersistDBRecord_00972761 *record) = 0;
	virtual bool CloseRecord_00972761(cIGZPersistDBRecord_00972761 **record) = 0;
	virtual bool AbortRecord_00972761(cIGZPersistDBRecord_00972761 *record) = 0;
	virtual bool AbortRecord_00972761(cIGZPersistDBRecord_00972761 **record) = 0;
	virtual bool DeleteRecord_00972761(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_00972761(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_00972761(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment_00972761 : public cIGZPersistDBSegment_00972761
{
public:
	cGZPersistDBSegment_00972761();
	virtual ~cGZPersistDBSegment_00972761();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_00972761(cIGZPersistResourceKeyList_00972761 *list, cIGZPersistResourceKeyFilter_00972761 *filter);
	virtual uint32_t GetResourceKeyList_00972761(cIGZPersistResourceKeyList_00972761 &list);

	virtual bool TestForRecord_00972761(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_00972761(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **out, uint32_t flags);
	virtual bool CreateNewRecord_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **out);
	virtual bool CloseRecord_00972761(cIGZPersistDBRecord_00972761 *record);
	virtual bool CloseRecord_00972761(cIGZPersistDBRecord_00972761 **recordPtr);
	virtual bool AbortRecord_00972761(cIGZPersistDBRecord_00972761 *record);
	virtual bool AbortRecord_00972761(cIGZPersistDBRecord_00972761 **recordPtr);
	virtual bool DeleteRecord_00972761(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_00972761(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_00972761(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_00972761();

	virtual bool DoTestForRecord_00972761(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_00972761(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **outPtr) = 0;
	virtual bool DoCloseRecord_00972761(cIGZPersistDBRecord_00972761 *record) = 0;
	virtual bool DoAbortRecord_00972761(cIGZPersistDBRecord_00972761 *record) = 0;
	virtual bool DoDeleteRecord_00972761(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_00972761(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_00972761(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// (the containers are stood in for where only out-of-line members of their
// STLport instantiations are called)
struct KeyTGI_00972761
{
	KeyTGI_00972761() {}
	KeyTGI_00972761(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tAllocD_00972761
{
	tAllocD_00972761() {}
};

struct tSpan_00972761
{
	uint32_t position;
	uint32_t size;
};

struct tRecordDataInfo_00972761
{
	uint32_t unknown[4];
	uint32_t position;   // +0x10
	uint32_t size;       // +0x14
};

// the record's entry in the table of open records (cGZDBSerialRecord based)
class tOpenRec_00972761 : public cIGZPersistDBSerialRecord_00972761, public cIGZPersistDBRecord_00972761
{
public:
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40
	uint32_t unknown44;  // +0x44
	uint32_t unknown48;
	uint32_t unknown4C;  // +0x4C
};

struct tOpenRecordNode_00972761
{
	uint8_t unknown[0x1C];
	tOpenRec_00972761 *record;
};

struct tPairResult_00972761
{
	tPairResult_00972761();
	void *node;
	void *table;
	bool inserted;
};

struct tRecordPair_00972761
{
	tRecordPair_00972761() {}
	tRecordPair_00972761(const KeyTGI_00972761 &k, const tSpan_00972761 &s) : key(k), span(s) {}
	KeyTGI_00972761 key;
	tSpan_00972761 span;
};

struct tHashIterator_00972761
{
	tHashIterator_00972761() {}
	tHashIterator_00972761(void *node, void *table) : node(node), table(table) {}
	tHashIterator_00972761(const tHashIterator_00972761 &o) : node(o.node), table(o.table) {}
	void *node;
	void *table;
};

inline bool operator!=(const tHashIterator_00972761 &a, const tHashIterator_00972761 &b)
{
	return a.node != b.node;
}

class tRecordIndex_00972761
{
public:
	tRecordIndex_00972761();                                         // 0x00969AD5
	~tRecordIndex_00972761();                                        // 0x0099784E
	tRecordDataInfo_00972761 *FindNode_00972761(const KeyTGI_00972761 &key);           // 0x0096EEA9
	tHashIterator_00972761 find(const KeyTGI_00972761 &key) { return tHashIterator_00972761(FindNode_00972761(key), this); }
	tHashIterator_00972761 end() { return tHashIterator_00972761(NULL, this); }
	tPairResult_00972761 Insert(const tRecordPair_00972761 &value);           // 0x0097005C
	void Erase(tHashIterator_00972761 it);                           // 0x0097C221
	uint32_t storage[5];
};

struct tMapIterator_00972761
{
	void *node;
};

inline bool operator!=(const tMapIterator_00972761 &a, const tMapIterator_00972761 &b)
{
	return a.node != b.node;
}

inline bool operator==(const tMapIterator_00972761 &a, const tMapIterator_00972761 &b)
{
	return a.node == b.node;
}

class tOpenRecordMapD_00972761
{
public:
	tOpenRecordMapD_00972761();                                       // 0x0096F57B
	~tOpenRecordMapD_00972761();                                      // 0x0096F0FF
	void *FindNode_00972761(const cGZPersistResourceKey &key);       // 0x0097989F (_M_find)
	void Erase(tMapIterator_00972761 it);                            // 0x00927CF8
	tMapIterator_00972761 find(const cGZPersistResourceKey &key) { tMapIterator_00972761 it; it.node = FindNode_00972761(key); return it; }
	tMapIterator_00972761 end() { tMapIterator_00972761 it; it.node = header; return it; }
	void *header;
	uint32_t unknown[2];
};

struct tCompressedValueTable_00972761
{
	tCompressedValueTable_00972761();                                // 0x00969AD5
	~tCompressedValueTable_00972761();                               // 0x0099784E
	void Clear();                                           // 0x0097C1A2
	tHashIterator_00972761 find(const cGZPersistResourceKey &key);   // 0x0096F290
	tHashIterator_00972761 end() { return tHashIterator_00972761(NULL, this); }
	uint32_t storage[5];
};

struct tU32Set_00972761
{
	tU32Set_00972761();                                              // 0x0060EE30
	~tU32Set_00972761();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD_00972761
{
	tHoleSetD_00972761();                                            // 0x0092E6C9
	~tHoleSetD_00972761();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter_00972761;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList_00972761 : public cIGZPersistResourceKeyList_00972761
{
public:
	cGZPersistResourceKeyList_00972761();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile_00972761 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_00972761 *AsIGZPersistDBSegment_00972761() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset_00972761() const = 0;
	virtual bool SetFileStartingOffset_00972761(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion_00972761(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_00972761(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_00972761(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_00972761(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags_00972761(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_00972761(float ratio) = 0;
	virtual bool IsRecordOpen_00972761(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile_00972761(cIGZPersistDBRecord_00972761 *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw_00972761(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw_00972761(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw_00972761(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition_00972761(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount_00972761() = 0;
	virtual uint32_t GetUsedGroupCount_00972761() = 0;
	virtual void EnableUsedTypeAndGroupCounting_00972761(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords_00972761(cIGZPersistDBSegment_00972761 *segment, cIGZPersistResourceKeyFilter_00972761 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords_00972761(cIGZString const &path, cIGZPersistResourceKeyFilter_00972761 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase_00972761() = 0;
	virtual bool VerifyDatabase_00972761() = 0;
	virtual bool EnableCompressionForAllRecords_00972761(bool flag) = 0;
	virtual bool EnableCompressionByType_00972761(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup_00972761(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_00972761(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed_00972761(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordLength_00972761(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace_00972761(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_00972761(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace_00972761(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics_00972761(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader_00972761
{
	tDBPFHeader_00972761();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature_00972761;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile_00972761, public cGZPersistDBSegment_00972761
{
public:
	cGZDBSegmentPackedFile();   // 0x0097212D
	cGZDBSegmentPackedFile *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment_00972761 *AsIGZPersistDBSegment_00972761();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset_00972761() const;
	virtual bool SetFileStartingOffset_00972761(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion_00972761(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_00972761(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_00972761(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_00972761(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags_00972761(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_00972761(float ratio);
	virtual bool IsRecordOpen_00972761(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile_00972761(cIGZPersistDBRecord_00972761 *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw_00972761(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw_00972761(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw_00972761(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition_00972761(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount_00972761();
	virtual uint32_t GetUsedGroupCount_00972761();
	virtual void EnableUsedTypeAndGroupCounting_00972761(bool enabled);
	virtual uint32_t CopyDatabaseRecords_00972761(cIGZPersistDBSegment_00972761 *segment, cIGZPersistResourceKeyFilter_00972761 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords_00972761(cIGZString const &path, cIGZPersistResourceKeyFilter_00972761 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase_00972761();
	virtual bool VerifyDatabase_00972761();
	virtual bool EnableCompressionForAllRecords_00972761(bool flag);
	virtual bool EnableCompressionByType_00972761(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup_00972761(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_00972761(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed_00972761(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordLength_00972761(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace_00972761(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_00972761(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace_00972761(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics_00972761(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment_00972761 base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_00972761() const;
	virtual bool SetSegmentID_00972761(uint32_t const &id);
	virtual uint32_t GetRecordCount_00972761(cIGZPersistResourceKeyFilter_00972761 *filter);
	virtual uint32_t GetResourceKeyList_00972761(cIGZPersistResourceKeyList_00972761 *list, cIGZPersistResourceKeyFilter_00972761 *filter);
	virtual void FinalRelease_00972761();
	virtual bool DoTestForRecord_00972761(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_00972761(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **outPtr);
	virtual bool DoCloseRecord_00972761(cIGZPersistDBRecord_00972761 *record);
	virtual bool DoAbortRecord_00972761(cIGZPersistDBRecord_00972761 *record);
	virtual bool DoDeleteRecord_00972761(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord_00972761(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_00972761(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite_00972761(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972761 **outPtr);
	virtual bool DoReadRecord_00972761(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecord_00972761(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime_00972761(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute_00972761(int32_t position);
	virtual bool ReadFileSpan_00972761(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_00972761(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_00972761(const void *data, uint32_t offset, uint32_t length);

public:
	bool WriteHeaderRecord_00972761();                 // 0x0096E37B
	bool FlushStep1_00972761();                        // 0x0096FE20 (inferred)
	bool FlushStep2_00972761();                        // 0x0096EF02
	bool FlushStep3_00972761();                        // 0x0096FB0F
	bool FlushStep4_00972761();                        // 0x0096EF83
	bool CloseOpenRecords_00972761();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom_00972761(cIGZPersistDBSegment_00972761 *segment, cIGZPersistResourceKeyFilter_00972761 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord_00972761(cIGZPersistDBSegment_00972761 *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts_00972761(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue_00972761(const cGZPersistResourceKey &key);    // 0x00970030
	void WriteOpenRecord_00972761(tOpenRec_00972761 *rec, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord_00972761(cIGZPersistDBRecord_00972761 *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity_00972761();
	bool VerifyIndexRecordIntegrity_00972761();        // 0x0096FC95
	uint32_t FindHeaderRecord_00972761();              // 0x009725FB
	bool ReadIndexRecord();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord_00972761();                  // 0x00972999 (inferred)
	bool VerifyHoleRecordIntegrity_00972761();
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_00972761 *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMapD_00972761 openRecords;           // +0xD8
	tDBPFHeader_00972761 header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD_00972761 holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set_00972761 usedTypes;                    // +0x15C
	tU32Set_00972761 usedGroups;                   // +0x170
	uint8_t unknown184;                   // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set_00972761 compressedTypes;              // +0x188
	tU32Set_00972761 compressedGroups;             // +0x19C
	tCompressedValueTable_00972761 compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};

#pragma code_seg(".text$00972761")
bool cGZDBSegmentPackedFile::ReadIndexRecord()
{
	bool result = false;
	if (header.indexEntryCount != 0)
	{
		if (file.SeekToPosition(fileStartingOffset + header.indexRecordOffset) == fileStartingOffset + header.indexRecordOffset)
		{
			tRecordPair_00972761 *entries = new tRecordPair_00972761[header.indexEntryCount];
			if (file.Read(entries, header.indexEntryCount * sizeof(tRecordPair_00972761)))
			{
				// (a loop over the instance field that stores nothing is left in the original: presumably the byte
				// swap that other platforms do here)
				for (uint32_t j = 0; j < header.indexEntryCount; ++j)
					entries[j].key.instance = entries[j].key.instance;
				if (!recordIndex)
					recordIndex = new tRecordIndex_00972761;
				for (uint32_t i = 0; i < header.indexEntryCount; ++i)
				{
					recordIndex->Insert(tRecordPair_00972761(entries[i].key, entries[i].span));
					AdjustUsedCounts_00972761(entries[i].key.type, entries[i].key.group, true);
				}
				if (VerifyIndexRecordIntegrity_00972761())
				{
					recordsChanged = false;
					result = true;
				}
			}
			delete[] entries;
		}
	}
	else
	{
		result = true;
		if (!recordIndex)
			recordIndex = new tRecordIndex_00972761;
	}
	return result;
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
