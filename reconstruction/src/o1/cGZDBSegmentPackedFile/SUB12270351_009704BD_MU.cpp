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

class cIGZPersistDBRecord_009704BD : public cIGZUnknown
{
public:
	virtual void GetKey_009704BD(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_009704BD : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_009704BD *AsIGZPersistDBRecord_009704BD() = 0;
	virtual void vfn_0x10_009704BD() = 0;
	virtual void vfn_0x14_009704BD() = 0;
	virtual void vfn_0x18_009704BD() = 0;
	virtual void vfn_0x1C_009704BD() = 0;
	virtual void vfn_0x20_009704BD() = 0;
	virtual void vfn_0x24_009704BD() = 0;
	virtual void vfn_0x28_009704BD() = 0;
	virtual void vfn_0x2C_009704BD() = 0;
	virtual void vfn_0x30_009704BD() = 0;
	virtual void vfn_0x34_009704BD() = 0;
	virtual void vfn_0x38_009704BD() = 0;
	virtual void vfn_0x3C_009704BD() = 0;
	virtual void vfn_0x40_009704BD() = 0;
	virtual void vfn_0x44_009704BD() = 0;
	virtual void vfn_0x48_009704BD() = 0;
	virtual void vfn_0x4C_009704BD() = 0;
	virtual void vfn_0x50_009704BD() = 0;
	virtual void vfn_0x54_009704BD() = 0;
	virtual void GetFields22_009704BD() = 0;
	virtual void vfn_0x5C_009704BD() = 0;
	virtual void GetFieldString_009704BD() = 0;
	virtual void GetFieldResKey_009704BD() = 0;
	virtual void GetFieldVariant_009704BD() = 0;
	virtual bool GetFieldVoid_009704BD(void *data, uint32_t length) = 0;
	virtual void vfn_0x70_009704BD() = 0;
	virtual void vfn_0x74_009704BD() = 0;
	virtual void vfn_0x78_009704BD() = 0;
	virtual void vfn_0x7C_009704BD() = 0;
	virtual void vfn_0x80_009704BD() = 0;
	virtual void vfn_0x84_009704BD() = 0;
	virtual void vfn_0x88_009704BD() = 0;
	virtual void vfn_0x8C_009704BD() = 0;
	virtual void vfn_0x90_009704BD() = 0;
	virtual void vfn_0x94_009704BD() = 0;
	virtual void vfn_0x98_009704BD() = 0;
	virtual void vfn_0x9C_009704BD() = 0;
	virtual void vfn_0xA0_009704BD() = 0;
	virtual void vfn_0xA4_009704BD() = 0;
	virtual void vfn_0xA8_009704BD() = 0;
	virtual void vfn_0xAC_009704BD() = 0;
	virtual void vfn_0xB0_009704BD() = 0;
	virtual void vfn_0xB4_009704BD() = 0;
	virtual void SetFields46_009704BD() = 0;
	virtual void vfn_0xBC_009704BD() = 0;
	virtual void SetFieldString_009704BD() = 0;
	virtual void SetFieldResKey_009704BD() = 0;
	virtual void SetFieldVariant_009704BD() = 0;
	virtual bool SetFieldVoid_009704BD(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize_009704BD() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_009704BD() = 0;
	virtual bool SeekAbsolute_009704BD(uint32_t position) = 0;
	virtual bool SeekRelative_009704BD(int32_t offset) = 0;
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
	bool operator==(const cGZPersistResourceKey &other) const   // 0x00431180
	{
		return type == other.type && group == other.group && instance == other.instance;
	}
	bool operator<(const cGZPersistResourceKey &other) const    // 0x00662810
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

class cIGZPersistResourceKeyFilter_009704BD;
class cIGZPersistResourceKeyList_009704BD : public cIGZUnknown
{
};

class cIGZPersistDBSegment_009704BD : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_009704BD() const = 0;
	virtual bool SetSegmentID_009704BD(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_009704BD(cIGZPersistResourceKeyFilter_009704BD *filter) = 0;
	virtual uint32_t GetResourceKeyList_009704BD(cIGZPersistResourceKeyList_009704BD *list, cIGZPersistResourceKeyFilter_009704BD *filter) = 0;
	virtual uint32_t GetResourceKeyList_009704BD(cIGZPersistResourceKeyList_009704BD &list) = 0;
	virtual bool TestForRecord_009704BD(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_009704BD(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **out) = 0;
	virtual bool CloseRecord_009704BD(cIGZPersistDBRecord_009704BD *record) = 0;
	virtual bool CloseRecord_009704BD(cIGZPersistDBRecord_009704BD **record) = 0;
	virtual bool AbortRecord_009704BD(cIGZPersistDBRecord_009704BD *record) = 0;
	virtual bool AbortRecord_009704BD(cIGZPersistDBRecord_009704BD **record) = 0;
	virtual bool DeleteRecord_009704BD(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_009704BD(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_009704BD(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment_009704BD : public cIGZPersistDBSegment_009704BD
{
public:
	cGZPersistDBSegment_009704BD();
	virtual ~cGZPersistDBSegment_009704BD();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_009704BD(cIGZPersistResourceKeyList_009704BD *list, cIGZPersistResourceKeyFilter_009704BD *filter);
	virtual uint32_t GetResourceKeyList_009704BD(cIGZPersistResourceKeyList_009704BD &list);

	virtual bool TestForRecord_009704BD(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_009704BD(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **out, uint32_t flags);
	virtual bool CreateNewRecord_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **out);
	virtual bool CloseRecord_009704BD(cIGZPersistDBRecord_009704BD *record);
	virtual bool CloseRecord_009704BD(cIGZPersistDBRecord_009704BD **recordPtr);
	virtual bool AbortRecord_009704BD(cIGZPersistDBRecord_009704BD *record);
	virtual bool AbortRecord_009704BD(cIGZPersistDBRecord_009704BD **recordPtr);
	virtual bool DeleteRecord_009704BD(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_009704BD(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_009704BD(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_009704BD();

	virtual bool DoTestForRecord_009704BD(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_009704BD(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **outPtr) = 0;
	virtual bool DoCloseRecord_009704BD(cIGZPersistDBRecord_009704BD *record) = 0;
	virtual bool DoAbortRecord_009704BD(cIGZPersistDBRecord_009704BD *record) = 0;
	virtual bool DoDeleteRecord_009704BD(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_009704BD(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// the key as the record index stores it
struct KeyTGI_009704BD
{
	KeyTGI_009704BD() {}
	bool operator==(const KeyTGI_009704BD &other) const   // 0x0096D895
	{
		return type == other.type && group == other.group && instance == other.instance;
	}
	KeyTGI_009704BD(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tRecordSpan_009704BD
{
	tRecordSpan_009704BD(uint32_t position, uint32_t size) : position(position), size(size) {}
	uint32_t position;
	uint32_t size;
};

// pool the record objects come from (the global at 0x00B17A14)
class tRecPool_009704BD
{
public:
	void *Allocate();   // 0x005A6290
};
extern tRecPool_009704BD gRecPool_009704BD;   // 0x00B17A14

// non-abstract stand-ins for the record classes (only their constructors are
// called; the objects are used through the first base's vtable)
class tRecShellA_009704BD
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class tRecShell_009704BD : public tRecShellA_009704BD, public cIGZPersistDBRecord_009704BD
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetKey_009704BD(cGZPersistResourceKey &key);
	virtual uint32_t GetAccessFlags();
	virtual bool Close();
	static void *operator new(size_t) { return gRecPool_009704BD.Allocate(); }
};

class cGZDBSegmentPackedFile;

class tWriteRecFile_009704BD : public tRecShell_009704BD
{
public:
	tWriteRecFile_009704BD(uint32_t position, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970C4D
};

class tWriteRecRAM_009704BD : public tRecShell_009704BD
{
public:
	tWriteRecRAM_009704BD(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970E67
};

// (buckets by instance)
struct ResourceKeyHash_009704BD
{
	size_t operator()(cGZPersistResourceKey const key) const { return key.instance; }
};
struct KeyTGIHash_009704BD
{
	size_t operator()(KeyTGI_009704BD const key) const { return key.instance; }
};
typedef std::hash_map<cGZPersistResourceKey, uint32_t, ResourceKeyHash_009704BD> tCompressedValueTable_009704BD;
typedef std::hash_map<KeyTGI_009704BD, tRecordSpan_009704BD, KeyTGIHash_009704BD> tRecordIndex_009704BD;
typedef std::multimap<cGZPersistResourceKey, tRecShell_009704BD *> tOpenRecordMap_009704BD;


struct tU32Set_009704BD
{
	tU32Set_009704BD();                                              // 0x0060EE30
	~tU32Set_009704BD();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD_009704BD
{
	tHoleSetD_009704BD();                                            // 0x0092E6C9
	~tHoleSetD_009704BD();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter_009704BD;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList_009704BD : public cIGZPersistResourceKeyList_009704BD
{
public:
	cGZPersistResourceKeyList_009704BD();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile_009704BD : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_009704BD *AsIGZPersistDBSegment_009704BD() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset_009704BD() const = 0;
	virtual bool SetFileStartingOffset_009704BD(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion_009704BD(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_009704BD(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_009704BD(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_009704BD(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags_009704BD(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_009704BD(float ratio) = 0;
	virtual bool IsRecordOpen_009704BD(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile_009704BD(cIGZPersistDBRecord_009704BD *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw_009704BD(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw_009704BD(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw_009704BD(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition_009704BD(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount_009704BD() = 0;
	virtual uint32_t GetUsedGroupCount_009704BD() = 0;
	virtual void EnableUsedTypeAndGroupCounting_009704BD(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords_009704BD(cIGZPersistDBSegment_009704BD *segment, cIGZPersistResourceKeyFilter_009704BD *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords_009704BD(cIGZString const &path, cIGZPersistResourceKeyFilter_009704BD *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase_009704BD() = 0;
	virtual bool VerifyDatabase_009704BD() = 0;
	virtual bool EnableCompressionForAllRecords_009704BD(bool flag) = 0;
	virtual bool EnableCompressionByType_009704BD(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup_009704BD(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_009704BD(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed_009704BD(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordLength_009704BD(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace_009704BD(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_009704BD(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace_009704BD(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics_009704BD(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader_009704BD
{
	tDBPFHeader_009704BD();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature_009704BD;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile_009704BD, public cGZPersistDBSegment_009704BD
{
public:
	cGZDBSegmentPackedFile();   // 0x0097212D
	cGZDBSegmentPackedFile *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment_009704BD *AsIGZPersistDBSegment_009704BD();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset_009704BD() const;
	virtual bool SetFileStartingOffset_009704BD(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion_009704BD(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_009704BD(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_009704BD(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_009704BD(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags_009704BD(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_009704BD(float ratio);
	virtual bool IsRecordOpen_009704BD(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile_009704BD(cIGZPersistDBRecord_009704BD *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw_009704BD(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw_009704BD(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw_009704BD(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition_009704BD(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount_009704BD();
	virtual uint32_t GetUsedGroupCount_009704BD();
	virtual void EnableUsedTypeAndGroupCounting_009704BD(bool enabled);
	virtual uint32_t CopyDatabaseRecords_009704BD(cIGZPersistDBSegment_009704BD *segment, cIGZPersistResourceKeyFilter_009704BD *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords_009704BD(cIGZString const &path, cIGZPersistResourceKeyFilter_009704BD *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase_009704BD();
	virtual bool VerifyDatabase_009704BD();
	virtual bool EnableCompressionForAllRecords_009704BD(bool flag);
	virtual bool EnableCompressionByType_009704BD(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup_009704BD(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_009704BD(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed_009704BD(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordLength_009704BD(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace_009704BD(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_009704BD(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace_009704BD(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics_009704BD(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment_009704BD base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_009704BD() const;
	virtual bool SetSegmentID_009704BD(uint32_t const &id);
	virtual uint32_t GetRecordCount_009704BD(cIGZPersistResourceKeyFilter_009704BD *filter);
	virtual uint32_t GetResourceKeyList_009704BD(cIGZPersistResourceKeyList_009704BD *list, cIGZPersistResourceKeyFilter_009704BD *filter);
	virtual void FinalRelease_009704BD();
	virtual bool DoTestForRecord_009704BD(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_009704BD(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **outPtr);
	virtual bool DoCloseRecord_009704BD(cIGZPersistDBRecord_009704BD *record);
	virtual bool DoAbortRecord_009704BD(cIGZPersistDBRecord_009704BD *record);
	virtual bool DoDeleteRecord_009704BD(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_009704BD(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite_009704BD(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009704BD **outPtr);
	virtual bool DoReadRecord(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecord_009704BD(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime_009704BD(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute_009704BD(int32_t position);
	virtual bool ReadFileSpan_009704BD(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_009704BD(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_009704BD(const void *data, uint32_t offset, uint32_t length);

public:
	bool ShouldRecordBeCompressed_009704BD(const cGZPersistResourceKey &key, uint32_t size);   // 0x0096FF01
	bool ShouldRecordBeCompressed_009704BD(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096EA47
	bool WriteHeaderRecord_009704BD();                 // 0x0096E37B
	bool FlushStep1_009704BD();                        // 0x0096FE20 (inferred)
	bool FlushStep2_009704BD();                        // 0x0096EF02
	bool FlushStep3_009704BD();                        // 0x0096FB0F
	bool FlushStep4_009704BD();                        // 0x0096EF83
	bool CloseOpenRecords_009704BD();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom_009704BD(cIGZPersistDBSegment_009704BD *segment, cIGZPersistResourceKeyFilter_009704BD *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord_009704BD(cIGZPersistDBSegment_009704BD *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts_009704BD(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue_009704BD(const cGZPersistResourceKey &key);    // 0x00970030
	void WriteOpenRecord_009704BD(tRecShell_009704BD *rec, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord_009704BD(cIGZPersistDBRecord_009704BD *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity_009704BD();
	bool DecompressRecord_009704BD(uint32_t offset, uint32_t size, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096E6F4
	bool DecompressRecord_009704BD(const cGZPersistResourceKey &key, uint8_t *&data, uint32_t &length);   // 0x0096FF7E
	bool VerifyIndexRecordIntegrity_009704BD();        // 0x0096FC95
	bool ReadHoleRecord_009704BD();                    // 0x0096FCE8
	bool ReadCompressedSetRecord_009704BD();           // 0x009718B9
	bool WriteEmptyHeaderRecord_009704BD();            // 0x0096E99A
	uint32_t FindHeaderRecord_009704BD();              // 0x009725FB
	bool ReadIndexRecord_009704BD();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord_009704BD();                  // 0x00972999
	bool VerifyHoleRecordIntegrity_009704BD();
	// enters a record in the table of open records, which holds a reference to it
	inline void AddOpenRecord_009704BD(const cGZPersistResourceKey &key, tRecShell_009704BD *record)
	{
		tOpenRecordMap_009704BD::value_type entry(key, record);
		record->AddRef();
		openRecords.insert(entry);
	}
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_009704BD *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMap_009704BD openRecords;          // +0xD8
	tDBPFHeader_009704BD header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD_009704BD holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set_009704BD usedTypes;                    // +0x15C
	tU32Set_009704BD usedGroups;                   // +0x170
	bool compressedRecordsChanged;        // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set_009704BD compressedTypes;              // +0x188
	tU32Set_009704BD compressedGroups;             // +0x19C
	tCompressedValueTable_009704BD compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};



#pragma code_seg(".text$009704BD")
uint32_t cGZDBSegmentPackedFile::DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length)
{
	uint32_t result = (uint32_t)-1;
	uint32_t bytesRead = 0;
	if ((openFlags & 3) && (openFlags & 1))
	{
		if (openFlags & 2)
		{
			tOpenRecordMap_009704BD::iterator openRecord = openRecords.find(key);
			if (openRecord != openRecords.end())
			{
				if (openRecord->second->GetAccessFlags() & 2)
				{
					length = 0;
					return (uint32_t)-1;
				}
			}
		}
		tRecordIndex_009704BD::iterator info = recordIndex->find(key);
		if (info != recordIndex->end())
		{
			const tRecordSpan_009704BD &span = info->second;
			if (data)
			{
				if (compressedRecords.find(key) != compressedRecords.end())
				{
					uint8_t *decompressedData = static_cast<uint8_t *>(data);
					if (DecompressRecord_009704BD(key, decompressedData, length))
						bytesRead = length;
				}
				else
				{
					uint32_t recordSize = span.size;
					uint32_t bufferSize = length;
					uint32_t size = std::min(bufferSize, recordSize);
					if (file.SeekToPosition(fileStartingOffset + span.position) == fileStartingOffset + span.position && file.Read(data, size))
						bytesRead = size;
				}
				length = bytesRead;
				result = bytesRead;
			}
			else
			{
				if (compressedRecords.find(key) != compressedRecords.end())
				{
					length = 0;
					result = GetCompressedValue_009704BD(key);
				}
				else
				{
					length = 0;
					result = span.size;
				}
			}
		}
	}
	length = bytesRead;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
