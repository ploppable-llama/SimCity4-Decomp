// flags: o1
// cGZDBSegmentPackedFile: a database segment stored in one packed file (a
// cRZFile member), guarded by a critical section. Method set follows Scion;
// the class is declared here only as far as these methods need, with the
// original's layout.
#include <vector>
#include <deque>
#include <hash_map>
#include <set>
#include <map>
#include <utility>
#include "cRZString.h"

typedef void *HANDLE;
struct cGZPersistResourceKey;

class cIGZPersistDBRecord_00971617 : public cIGZUnknown
{
public:
	virtual void GetKey_00971617(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags_00971617() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_00971617 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_00971617 *AsIGZPersistDBRecord_00971617() = 0;
	virtual void GetFields04_00971617() = 0;
	virtual void GetFields05_00971617() = 0;
	virtual void GetFields06_00971617() = 0;
	virtual void GetFields07_00971617() = 0;
	virtual void GetFields08_00971617() = 0;
	virtual void GetFields09_00971617() = 0;
	virtual void GetFields10_00971617() = 0;
	virtual void GetFields11_00971617() = 0;
	virtual void GetFields12_00971617() = 0;
	virtual void GetFields13_00971617() = 0;
	virtual void GetFields14_00971617() = 0;
	virtual void GetFields15_00971617() = 0;
	virtual void GetFields16_00971617() = 0;
	virtual void GetFields17_00971617() = 0;
	virtual void GetFields18_00971617() = 0;
	virtual void GetFields19_00971617() = 0;
	virtual void GetFields20_00971617() = 0;
	virtual void GetFields21_00971617() = 0;
	virtual void GetFields22_00971617() = 0;
	virtual void GetFields23_00971617() = 0;
	virtual void GetFieldString_00971617() = 0;
	virtual void GetFieldResKey_00971617() = 0;
	virtual void GetFieldVariant_00971617() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;
	virtual void SetFields28_00971617() = 0;
	virtual void SetFields29_00971617() = 0;
	virtual void SetFields30_00971617() = 0;
	virtual void SetFields31_00971617() = 0;
	virtual void SetFields32_00971617() = 0;
	virtual void SetFields33_00971617() = 0;
	virtual void SetFields34_00971617() = 0;
	virtual void SetFields35_00971617() = 0;
	virtual void SetFields36_00971617() = 0;
	virtual void SetFields37_00971617() = 0;
	virtual void SetFields38_00971617() = 0;
	virtual void SetFields39_00971617() = 0;
	virtual void SetFields40_00971617() = 0;
	virtual void SetFields41_00971617() = 0;
	virtual void SetFields42_00971617() = 0;
	virtual void SetFields43_00971617() = 0;
	virtual void SetFields44_00971617() = 0;
	virtual void SetFields45_00971617() = 0;
	virtual void SetFields46_00971617() = 0;
	virtual void SetFields47_00971617() = 0;
	virtual void SetFieldString_00971617() = 0;
	virtual void SetFieldResKey_00971617() = 0;
	virtual void SetFieldVariant_00971617() = 0;
	virtual bool SetFieldVoid_00971617(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_00971617() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative_00971617(int32_t offset) = 0;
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
	// (the comparisons are bodies cl sees and does not inline: the key structs of
	// the callers are packed as if their address did not escape through them)
	bool operator==(const cGZPersistResourceKey &other) const   // 0x00431180
	{
		return type == other.type && group == other.group && instance == other.instance;
	}
	bool operator<(const cGZPersistResourceKey &other) const    // 0x00662810, not byte-verified
	{
		if (type != other.type)
			return type < other.type;
		if (group != other.group)
			return group < other.group;
		return instance < other.instance;
	}
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(const cGZPersistResourceKey &other) { type = other.type; group = other.group; instance = other.instance; }
	bool IsEqual(const cGZPersistResourceKey &other) const;   // 0x00431180
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResourceKeyFilter_00971617;
class cIGZPersistResourceKeyList_00971617 : public cIGZUnknown
{
};

class cIGZPersistDBSegment_00971617 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_00971617() const = 0;
	virtual bool SetSegmentID_00971617(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_00971617(cIGZPersistResourceKeyFilter_00971617 *filter) = 0;
	virtual uint32_t GetResourceKeyList_00971617(cIGZPersistResourceKeyList_00971617 *list, cIGZPersistResourceKeyFilter_00971617 *filter) = 0;
	virtual uint32_t GetResourceKeyList_00971617(cIGZPersistResourceKeyList_00971617 &list) = 0;
	virtual bool TestForRecord_00971617(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_00971617(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **out) = 0;
	virtual bool CloseRecord_00971617(cIGZPersistDBRecord_00971617 *record) = 0;
	virtual bool CloseRecord_00971617(cIGZPersistDBRecord_00971617 **record) = 0;
	virtual bool AbortRecord_00971617(cIGZPersistDBRecord_00971617 *record) = 0;
	virtual bool AbortRecord_00971617(cIGZPersistDBRecord_00971617 **record) = 0;
	virtual bool DeleteRecord_00971617(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_00971617(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_00971617(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment_00971617 : public cIGZPersistDBSegment_00971617
{
public:
	cGZPersistDBSegment_00971617();
	virtual ~cGZPersistDBSegment_00971617();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_00971617(cIGZPersistResourceKeyList_00971617 *list, cIGZPersistResourceKeyFilter_00971617 *filter);
	virtual uint32_t GetResourceKeyList_00971617(cIGZPersistResourceKeyList_00971617 &list);

	virtual bool TestForRecord_00971617(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_00971617(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **out, uint32_t flags);
	virtual bool CreateNewRecord_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **out);
	virtual bool CloseRecord_00971617(cIGZPersistDBRecord_00971617 *record);
	virtual bool CloseRecord_00971617(cIGZPersistDBRecord_00971617 **recordPtr);
	virtual bool AbortRecord_00971617(cIGZPersistDBRecord_00971617 *record);
	virtual bool AbortRecord_00971617(cIGZPersistDBRecord_00971617 **recordPtr);
	virtual bool DeleteRecord_00971617(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_00971617(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_00971617(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_00971617();

	virtual bool DoTestForRecord_00971617(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_00971617(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **outPtr) = 0;
	virtual bool DoCloseRecord_00971617(cIGZPersistDBRecord_00971617 *record) = 0;
	virtual bool DoAbortRecord_00971617(cIGZPersistDBRecord_00971617 *record) = 0;
	virtual bool DoDeleteRecord_00971617(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_00971617(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_00971617(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// a record of the segment (the interfaces' many methods are declared only as
// far as they are called here, at their slots)
class cGZDBRecordBase_00971617 : public cIGZPersistDBSerialRecord_00971617, public cIGZPersistDBRecord_00971617
{
public:
	virtual bool GetFieldVoid(void *data, uint32_t size, uint32_t unknown) = 0;
	virtual bool SetFieldVoid_00971617(const void *data, uint32_t size, uint32_t unknown) = 0;
	virtual void vfn_0xec_00971617() = 0;
	virtual void vfn_0xf0_00971617() = 0;
	virtual void vfn_0xf4_00971617() = 0;
	virtual void DoPostClose_00971617() = 0;
	using cIGZPersistDBSerialRecord_00971617::GetFieldVoid;
	uint8_t unknown08[0x38];
	uint32_t type;       // +0x40 (3 = write record)
};

class cGZDBWriteRecordPackedFile_00971617 : public cGZDBRecordBase_00971617
{
public:
	virtual bool WriteRecordToParent(uint32_t parentOffset, uint32_t size) = 0;
};

// the key as the record index stores it
struct KeyTGI_00971617
{
	KeyTGI_00971617() {}
	bool operator==(const KeyTGI_00971617 &other) const   // 0x0096D895
	{
		return type == other.type && group == other.group && instance == other.instance;
	}
	KeyTGI_00971617(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tRecordSpan_00971617
{
	tRecordSpan_00971617(uint32_t position, uint32_t size) : position(position), size(size) {}
	uint32_t position;
	uint32_t size;
};

// pool the record objects come from (the global at 0x00B17A14)
class tRecPool_00971617
{
public:
	void *Allocate();   // 0x005A6290
};
extern tRecPool_00971617 gRecPool_00971617;   // 0x00B17A14

// non-abstract stand-ins for the record classes (only their constructors are
// called; the objects are used through the first base's vtable)
class tRecShellA_00971617
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class tRecShell_00971617 : public tRecShellA_00971617, public cIGZPersistDBRecord_00971617
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetKey_00971617(cGZPersistResourceKey &key);
	virtual uint32_t GetAccessFlags_00971617();
	virtual bool Close();
	static void *operator new(size_t) { return gRecPool_00971617.Allocate(); }
};

class cGZDBSegmentPackedFile;

class tWriteRecFile_00971617 : public tRecShell_00971617
{
public:
	tWriteRecFile_00971617(uint32_t position, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970C4D
};

class tWriteRecRAM_00971617 : public tRecShell_00971617
{
public:
	tWriteRecRAM_00971617(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970E67
};

// (buckets by instance)
struct ResourceKeyHash_00971617
{
	size_t operator()(cGZPersistResourceKey const key) const { return key.instance; }
};
struct KeyTGIHash_00971617
{
	size_t operator()(KeyTGI_00971617 const key) const { return key.instance; }
};
typedef std::hash_map<cGZPersistResourceKey, uint32_t, ResourceKeyHash_00971617> tCompressedValueTable_00971617;
typedef std::hash_map<KeyTGI_00971617, tRecordSpan_00971617, KeyTGIHash_00971617> tRecordIndex_00971617;
typedef std::multimap<cGZPersistResourceKey, tRecShell_00971617 *> tOpenRecordMap_00971617;


struct tU32Set_00971617
{
	tU32Set_00971617();                                              // 0x0060EE30
	~tU32Set_00971617();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD_00971617
{
	tHoleSetD_00971617();                                            // 0x0092E6C9
	~tHoleSetD_00971617();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter_00971617;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList_00971617 : public cIGZPersistResourceKeyList_00971617
{
public:
	cGZPersistResourceKeyList_00971617();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile_00971617 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_00971617 *AsIGZPersistDBSegment_00971617() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset_00971617() const = 0;
	virtual bool SetFileStartingOffset_00971617(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion_00971617(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_00971617(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_00971617(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_00971617(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags_00971617(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_00971617(float ratio) = 0;
	virtual bool IsRecordOpen_00971617(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile_00971617(cIGZPersistDBRecord_00971617 *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw_00971617(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw_00971617(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw_00971617(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition_00971617(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount_00971617() = 0;
	virtual uint32_t GetUsedGroupCount_00971617() = 0;
	virtual void EnableUsedTypeAndGroupCounting_00971617(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords_00971617(cIGZPersistDBSegment_00971617 *segment, cIGZPersistResourceKeyFilter_00971617 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords_00971617(cIGZString const &path, cIGZPersistResourceKeyFilter_00971617 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase_00971617() = 0;
	virtual bool VerifyDatabase_00971617() = 0;
	virtual bool EnableCompressionForAllRecords_00971617(bool flag) = 0;
	virtual bool EnableCompressionByType_00971617(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup_00971617(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_00971617(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed_00971617(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordLength_00971617(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace_00971617(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_00971617(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace_00971617(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics_00971617(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader_00971617
{
	tDBPFHeader_00971617();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature_00971617;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile_00971617, public cGZPersistDBSegment_00971617
{
public:
	cGZDBSegmentPackedFile();   // 0x0097212D
	cGZDBSegmentPackedFile *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment_00971617 *AsIGZPersistDBSegment_00971617();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset_00971617() const;
	virtual bool SetFileStartingOffset_00971617(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion_00971617(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_00971617(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_00971617(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_00971617(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags_00971617(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_00971617(float ratio);
	virtual bool IsRecordOpen_00971617(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile_00971617(cIGZPersistDBRecord_00971617 *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw_00971617(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw_00971617(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw_00971617(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition_00971617(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount_00971617();
	virtual uint32_t GetUsedGroupCount_00971617();
	virtual void EnableUsedTypeAndGroupCounting_00971617(bool enabled);
	virtual uint32_t CopyDatabaseRecords_00971617(cIGZPersistDBSegment_00971617 *segment, cIGZPersistResourceKeyFilter_00971617 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords_00971617(cIGZString const &path, cIGZPersistResourceKeyFilter_00971617 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase_00971617();
	virtual bool VerifyDatabase_00971617();
	virtual bool EnableCompressionForAllRecords_00971617(bool flag);
	virtual bool EnableCompressionByType_00971617(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup_00971617(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_00971617(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed_00971617(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordLength_00971617(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace_00971617(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_00971617(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace_00971617(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics_00971617(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment_00971617 base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_00971617() const;
	virtual bool SetSegmentID_00971617(uint32_t const &id);
	virtual uint32_t GetRecordCount_00971617(cIGZPersistResourceKeyFilter_00971617 *filter);
	virtual uint32_t GetResourceKeyList_00971617(cIGZPersistResourceKeyList_00971617 *list, cIGZPersistResourceKeyFilter_00971617 *filter);
	virtual void FinalRelease_00971617();
	virtual bool DoTestForRecord_00971617(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_00971617(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **outPtr);
	virtual bool DoCloseRecord_00971617(cIGZPersistDBRecord_00971617 *record);
	virtual bool DoAbortRecord_00971617(cIGZPersistDBRecord_00971617 *record);
	virtual bool DoDeleteRecord_00971617(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord_00971617(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_00971617(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite_00971617(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00971617 **outPtr);
	virtual bool DoReadRecord_00971617(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecord_00971617(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime_00971617(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute(int32_t position);
	virtual bool ReadFileSpan_00971617(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_00971617(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_00971617(const void *data, uint32_t offset, uint32_t length);

public:
	bool ShouldRecordBeCompressed_00971617(const cGZPersistResourceKey &key, uint32_t size);   // 0x0096FF01
	bool ShouldRecordBeCompressed_00971617(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096EA47
	bool WriteHeaderRecord_00971617();                 // 0x0096E37B
	bool FlushStep1_00971617();                        // 0x0096FE20 (inferred)
	bool FlushStep2_00971617();                        // 0x0096EF02
	bool FlushStep3_00971617();                        // 0x0096FB0F
	bool FlushStep4_00971617();                        // 0x0096EF83
	bool CloseOpenRecords_00971617();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom_00971617(cIGZPersistDBSegment_00971617 *segment, cIGZPersistResourceKeyFilter_00971617 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord_00971617(cIGZPersistDBSegment_00971617 *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts_00971617(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue_00971617(const cGZPersistResourceKey &key);    // 0x00970030
	bool WriteOpenRecord(cGZDBRecordBase_00971617 *record, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord_00971617(cIGZPersistDBRecord_00971617 *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity_00971617();
	bool DecompressRecord_00971617(uint32_t offset, uint32_t size, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096E6F4
	bool DecompressRecord_00971617(const cGZPersistResourceKey &key, uint8_t *&data, uint32_t &length);   // 0x0096FF7E
	bool VerifyIndexRecordIntegrity_00971617();        // 0x0096FC95
	bool ReadHoleRecord_00971617();                    // 0x0096FCE8
	bool ReadCompressedSetRecord_00971617();           // 0x009718B9
	bool WriteEmptyHeaderRecord_00971617();            // 0x0096E99A
	uint32_t FindHeaderRecord_00971617();              // 0x009725FB
	bool ReadIndexRecord_00971617();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord_00971617();                  // 0x00972999
	bool VerifyHoleRecordIntegrity_00971617();
	// enters a record in the table of open records, which holds a reference to it
	inline void AddOpenRecord_00971617(const cGZPersistResourceKey &key, tRecShell_00971617 *record)
	{
		tOpenRecordMap_00971617::value_type entry(key, record);
		record->AddRef();
		openRecords.insert(entry);
	}
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_00971617 *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMap_00971617 openRecords;          // +0xD8
	tDBPFHeader_00971617 header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD_00971617 holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set_00971617 usedTypes;                    // +0x15C
	tU32Set_00971617 usedGroups;                   // +0x170
	bool compressedRecordsChanged;        // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set_00971617 compressedTypes;              // +0x188
	tU32Set_00971617 compressedGroups;             // +0x19C
	tCompressedValueTable_00971617 compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};


#pragma code_seg(".text$00971617")
bool cGZDBSegmentPackedFile::WriteOpenRecord(cGZDBRecordBase_00971617 *record, const cGZPersistResourceKey &key)
{
	bool result = false;
	if ((openFlags & 3) && (openFlags & 2))
	{
		KeyTGI_00971617 recordKey_00971617(key);
		tRecordIndex_00971617::iterator info = recordIndex->find(recordKey_00971617);
		if (info != recordIndex->end())
		{
			tRecordSpan_00971617 oldSpan = info->second;
			AdjustUsedCounts_00971617(key.type, key.group, false);
			SetRecordCompressed_00971617(key, false, 0);
			recordIndex->erase(info);
			FreeSpace_00971617(oldSpan.position, oldSpan.size);
			recordsChanged = true;
		}
		uint32_t size = record->GetSize();
		if (size != 0)
		{
			if (ShouldRecordBeCompressed_00971617(key, size))
			{
				uint8_t *data = new uint8_t[size + 2];
				data[size + 1] = 0;
				data[size] = 0;
				uint32_t compressedSize = 0;
				uint8_t *compressedData = NULL;
				if (record->SeekAbsolute(0) && record->GetFieldVoid(data, size) && ShouldRecordBeCompressed_00971617(data, size, compressedData, compressedSize))
				{
					uint32_t offset = 0;
					if (AllocateSpace_00971617(offset, compressedSize))
					{
						if (WriteFileSpan_00971617(compressedData, offset, compressedSize))
						{
							tRecordIndex_00971617::value_type entry(recordKey_00971617, tRecordSpan_00971617(offset, compressedSize));
							AdjustUsedCounts_00971617(key.type, key.group, true);
							SetRecordCompressed_00971617(key, true, size);
							recordIndex->insert(entry);
							recordsChanged = true;
							result = true;
						}
						else
							FreeSpace_00971617(offset, compressedSize);
					}
					delete[] compressedData;
				}
				delete[] data;
			}
			if (!result)
			{
				uint32_t offset = 0;
				if (AllocateSpace_00971617(offset, size))
				{
					if (record->type == 3 && (result = static_cast<cGZDBWriteRecordPackedFile_00971617 *>(record)->WriteRecordToParent(offset, size)))
					{
						tRecordIndex_00971617::value_type entry(recordKey_00971617, tRecordSpan_00971617(offset, size));
						recordIndex->insert(entry);
						AdjustUsedCounts_00971617(key.type, key.group, true);
						recordsChanged = true;
					}
					else
						FreeSpace_00971617(offset, size);
				}
			}
		}
		else
		{
			tRecordIndex_00971617::value_type entry(recordKey_00971617, tRecordSpan_00971617(0, 0));
			recordIndex->insert(entry);
			AdjustUsedCounts_00971617(key.type, key.group, true);
			result = true;
			recordsChanged = true;
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
