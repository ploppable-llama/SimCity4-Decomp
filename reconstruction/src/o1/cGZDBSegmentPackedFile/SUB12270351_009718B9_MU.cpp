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

class cIGZPersistDBRecord_009718B9 : public cIGZUnknown
{
public:
	virtual void GetKey_009718B9(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags_009718B9() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_009718B9 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_009718B9 *AsIGZPersistDBRecord_009718B9() = 0;
	virtual void vfn_0x10_009718B9() = 0;
	virtual void vfn_0x14_009718B9() = 0;
	virtual void vfn_0x18_009718B9() = 0;
	virtual void vfn_0x1C_009718B9() = 0;
	virtual void vfn_0x20_009718B9() = 0;
	virtual void vfn_0x24_009718B9() = 0;
	virtual void vfn_0x28_009718B9() = 0;
	virtual void vfn_0x2C_009718B9() = 0;
	virtual void vfn_0x30_009718B9() = 0;
	virtual void vfn_0x34_009718B9() = 0;
	virtual void vfn_0x38_009718B9() = 0;
	virtual void vfn_0x3C_009718B9() = 0;
	virtual void vfn_0x40_009718B9() = 0;
	virtual void vfn_0x44_009718B9() = 0;
	virtual void vfn_0x48_009718B9() = 0;
	virtual void vfn_0x4C_009718B9() = 0;
	virtual void vfn_0x50_009718B9() = 0;
	virtual void vfn_0x54_009718B9() = 0;
	virtual void GetFields22_009718B9() = 0;
	virtual void vfn_0x5C_009718B9() = 0;
	virtual void GetFieldString_009718B9() = 0;
	virtual void GetFieldResKey_009718B9() = 0;
	virtual void GetFieldVariant_009718B9() = 0;
	virtual bool GetFieldVoid_009718B9(void *data, uint32_t length) = 0;
	virtual void vfn_0x70_009718B9() = 0;
	virtual void vfn_0x74_009718B9() = 0;
	virtual void vfn_0x78_009718B9() = 0;
	virtual void vfn_0x7C_009718B9() = 0;
	virtual void vfn_0x80_009718B9() = 0;
	virtual void vfn_0x84_009718B9() = 0;
	virtual void vfn_0x88_009718B9() = 0;
	virtual void vfn_0x8C_009718B9() = 0;
	virtual void vfn_0x90_009718B9() = 0;
	virtual void vfn_0x94_009718B9() = 0;
	virtual void vfn_0x98_009718B9() = 0;
	virtual void vfn_0x9C_009718B9() = 0;
	virtual void vfn_0xA0_009718B9() = 0;
	virtual void vfn_0xA4_009718B9() = 0;
	virtual void vfn_0xA8_009718B9() = 0;
	virtual void vfn_0xAC_009718B9() = 0;
	virtual void vfn_0xB0_009718B9() = 0;
	virtual void vfn_0xB4_009718B9() = 0;
	virtual void SetFields46_009718B9() = 0;
	virtual void vfn_0xBC_009718B9() = 0;
	virtual void SetFieldString_009718B9() = 0;
	virtual void SetFieldResKey_009718B9() = 0;
	virtual void SetFieldVariant_009718B9() = 0;
	virtual bool SetFieldVoid_009718B9(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize_009718B9() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_009718B9() = 0;
	virtual bool SeekAbsolute_009718B9(uint32_t position) = 0;
	virtual bool SeekRelative_009718B9(int32_t offset) = 0;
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
	cGZPersistResourceKey(uint32_t type, uint32_t group, uint32_t instance) : type(type), group(group), instance(instance) {}
	cGZPersistResourceKey(const cGZPersistResourceKey &other) { type = other.type; group = other.group; instance = other.instance; }
	bool IsEqual(const cGZPersistResourceKey &other) const;   // 0x00431180
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResourceKeyFilter_009718B9;
class cIGZPersistResourceKeyList_009718B9 : public cIGZUnknown
{
};

class cIGZPersistDBSegment_009718B9 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_009718B9() const = 0;
	virtual bool SetSegmentID_009718B9(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_009718B9(cIGZPersistResourceKeyFilter_009718B9 *filter) = 0;
	virtual uint32_t GetResourceKeyList_009718B9(cIGZPersistResourceKeyList_009718B9 *list, cIGZPersistResourceKeyFilter_009718B9 *filter) = 0;
	virtual uint32_t GetResourceKeyList_009718B9(cIGZPersistResourceKeyList_009718B9 &list) = 0;
	virtual bool TestForRecord_009718B9(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_009718B9(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **out) = 0;
	virtual bool CloseRecord_009718B9(cIGZPersistDBRecord_009718B9 *record) = 0;
	virtual bool CloseRecord_009718B9(cIGZPersistDBRecord_009718B9 **record) = 0;
	virtual bool AbortRecord_009718B9(cIGZPersistDBRecord_009718B9 *record) = 0;
	virtual bool AbortRecord_009718B9(cIGZPersistDBRecord_009718B9 **record) = 0;
	virtual bool DeleteRecord_009718B9(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_009718B9(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_009718B9(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment_009718B9 : public cIGZPersistDBSegment_009718B9
{
public:
	cGZPersistDBSegment_009718B9();
	virtual ~cGZPersistDBSegment_009718B9();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_009718B9(cIGZPersistResourceKeyList_009718B9 *list, cIGZPersistResourceKeyFilter_009718B9 *filter);
	virtual uint32_t GetResourceKeyList_009718B9(cIGZPersistResourceKeyList_009718B9 &list);

	virtual bool TestForRecord_009718B9(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_009718B9(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **out, uint32_t flags);
	virtual bool CreateNewRecord_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **out);
	virtual bool CloseRecord_009718B9(cIGZPersistDBRecord_009718B9 *record);
	virtual bool CloseRecord_009718B9(cIGZPersistDBRecord_009718B9 **recordPtr);
	virtual bool AbortRecord_009718B9(cIGZPersistDBRecord_009718B9 *record);
	virtual bool AbortRecord_009718B9(cIGZPersistDBRecord_009718B9 **recordPtr);
	virtual bool DeleteRecord_009718B9(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_009718B9(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_009718B9(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_009718B9();

	virtual bool DoTestForRecord_009718B9(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_009718B9(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **outPtr) = 0;
	virtual bool DoCloseRecord_009718B9(cIGZPersistDBRecord_009718B9 *record) = 0;
	virtual bool DoAbortRecord_009718B9(cIGZPersistDBRecord_009718B9 *record) = 0;
	virtual bool DoDeleteRecord_009718B9(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_009718B9(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_009718B9(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// the key as the record index stores it
struct KeyTGI_009718B9
{
	KeyTGI_009718B9() {}
	bool operator==(const KeyTGI_009718B9 &other) const   // 0x0096D895
	{
		return type == other.type && group == other.group && instance == other.instance;
	}
	KeyTGI_009718B9(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tRecordSpan_009718B9
{
	tRecordSpan_009718B9(uint32_t position, uint32_t size) : position(position), size(size) {}
	uint32_t position;
	uint32_t size;
};

// pool the record objects come from (the global at 0x00B17A14)
class tRecPool_009718B9
{
public:
	void *Allocate();   // 0x005A6290
};
extern tRecPool_009718B9 gRecPool_009718B9;    // 0x00B17A14
extern tRecPool_009718B9 gRamPool_009718B9;    // 0x00B17A04
extern tRecPool_009718B9 gFilePool_009718B9;   // 0x00B179F4

// non-abstract stand-ins for the record classes (only their constructors are
// called; the objects are used through the first base's vtable)
class tRecShellA_009718B9
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class tRecShell_009718B9 : public tRecShellA_009718B9, public cIGZPersistDBRecord_009718B9
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetKey_009718B9(cGZPersistResourceKey &key);
	virtual uint32_t GetAccessFlags_009718B9();
	virtual bool Close();
	static void *operator new(size_t) { return gRecPool_009718B9.Allocate(); }
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40 (1 in the file, 2 in memory)
	uint32_t position;   // +0x44 (file position, or the shared buffer)
	uint32_t unknown48;
	uint32_t size;       // +0x4C
};

class cGZDBSegmentPackedFile;

class tWriteRecFile_009718B9 : public tRecShell_009718B9
{
public:
	tWriteRecFile_009718B9(uint32_t position, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970C4D
};

class tWriteRecRAM_009718B9 : public tRecShell_009718B9
{
public:
	tWriteRecRAM_009718B9(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970E67
};

class tReadRecRAM_009718B9 : public tRecShell_009718B9
{
public:
	tReadRecRAM_009718B9(void *shared, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096D9D1
	tReadRecRAM_009718B9(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096DA30
	static void *operator new(size_t) { return gRamPool_009718B9.Allocate(); }
};

class tReadRecFile_009718B9 : public tRecShell_009718B9
{
public:
	tReadRecFile_009718B9(uint32_t position, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096D8D0
	static void *operator new(size_t) { return gFilePool_009718B9.Allocate(); }
};

// (buckets by instance)
struct ResourceKeyHash_009718B9
{
	size_t operator()(cGZPersistResourceKey const key) const { return key.instance; }
};
struct KeyTGIHash_009718B9
{
	size_t operator()(KeyTGI_009718B9 const key) const { return key.instance; }
};
typedef std::hash_map<cGZPersistResourceKey, uint32_t, ResourceKeyHash_009718B9> tCompressedValueTable_009718B9;
typedef std::hash_map<KeyTGI_009718B9, tRecordSpan_009718B9, KeyTGIHash_009718B9> tRecordIndex_009718B9;
typedef std::multimap<cGZPersistResourceKey, tRecShell_009718B9 *> tOpenRecordMap_009718B9;


struct tU32Set_009718B9
{
	tU32Set_009718B9();                                              // 0x0060EE30
	~tU32Set_009718B9();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD_009718B9
{
	tHoleSetD_009718B9();                                            // 0x0092E6C9
	~tHoleSetD_009718B9();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter_009718B9;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList_009718B9 : public cIGZPersistResourceKeyList_009718B9
{
public:
	cGZPersistResourceKeyList_009718B9();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile_009718B9 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_009718B9 *AsIGZPersistDBSegment_009718B9() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset_009718B9() const = 0;
	virtual bool SetFileStartingOffset_009718B9(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion_009718B9(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_009718B9(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_009718B9(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_009718B9(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags_009718B9(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_009718B9(float ratio) = 0;
	virtual bool IsRecordOpen_009718B9(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile_009718B9(cIGZPersistDBRecord_009718B9 *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw_009718B9(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw_009718B9(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw_009718B9(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition_009718B9(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount_009718B9() = 0;
	virtual uint32_t GetUsedGroupCount_009718B9() = 0;
	virtual void EnableUsedTypeAndGroupCounting_009718B9(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords_009718B9(cIGZPersistDBSegment_009718B9 *segment, cIGZPersistResourceKeyFilter_009718B9 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords_009718B9(cIGZString const &path, cIGZPersistResourceKeyFilter_009718B9 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase_009718B9() = 0;
	virtual bool VerifyDatabase_009718B9() = 0;
	virtual bool EnableCompressionForAllRecords_009718B9(bool flag) = 0;
	virtual bool EnableCompressionByType_009718B9(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup_009718B9(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_009718B9(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed_009718B9(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordLength_009718B9(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace_009718B9(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_009718B9(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace_009718B9(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics_009718B9(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader_009718B9
{
	tDBPFHeader_009718B9();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature_009718B9;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile_009718B9, public cGZPersistDBSegment_009718B9
{
public:
	cGZDBSegmentPackedFile();   // 0x0097212D
	cGZDBSegmentPackedFile *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment_009718B9 *AsIGZPersistDBSegment_009718B9();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset_009718B9() const;
	virtual bool SetFileStartingOffset_009718B9(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion_009718B9(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_009718B9(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_009718B9(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_009718B9(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags_009718B9(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_009718B9(float ratio);
	virtual bool IsRecordOpen_009718B9(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile_009718B9(cIGZPersistDBRecord_009718B9 *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw_009718B9(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw_009718B9(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw_009718B9(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition_009718B9(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount_009718B9();
	virtual uint32_t GetUsedGroupCount_009718B9();
	virtual void EnableUsedTypeAndGroupCounting_009718B9(bool enabled);
	virtual uint32_t CopyDatabaseRecords_009718B9(cIGZPersistDBSegment_009718B9 *segment, cIGZPersistResourceKeyFilter_009718B9 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords_009718B9(cIGZString const &path, cIGZPersistResourceKeyFilter_009718B9 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase_009718B9();
	virtual bool VerifyDatabase_009718B9();
	virtual bool EnableCompressionForAllRecords_009718B9(bool flag);
	virtual bool EnableCompressionByType_009718B9(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup_009718B9(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_009718B9(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed_009718B9(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordLength_009718B9(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace_009718B9(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_009718B9(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace_009718B9(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics_009718B9(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment_009718B9 base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_009718B9() const;
	virtual bool SetSegmentID_009718B9(uint32_t const &id);
	virtual uint32_t GetRecordCount_009718B9(cIGZPersistResourceKeyFilter_009718B9 *filter);
	virtual uint32_t GetResourceKeyList_009718B9(cIGZPersistResourceKeyList_009718B9 *list, cIGZPersistResourceKeyFilter_009718B9 *filter);
	virtual void FinalRelease_009718B9();
	virtual bool DoTestForRecord_009718B9(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_009718B9(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **outPtr);
	virtual bool DoCloseRecord_009718B9(cIGZPersistDBRecord_009718B9 *record);
	virtual bool DoAbortRecord_009718B9(cIGZPersistDBRecord_009718B9 *record);
	virtual bool DoDeleteRecord_009718B9(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord_009718B9(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_009718B9(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite_009718B9(cGZPersistResourceKey const &key, cIGZPersistDBRecord_009718B9 **outPtr);
	virtual bool DoReadRecord_009718B9(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecord_009718B9(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime_009718B9(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute_009718B9(int32_t position);
	virtual bool ReadFileSpan_009718B9(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_009718B9(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_009718B9(const void *data, uint32_t offset, uint32_t length);

public:
	bool ShouldRecordBeCompressed_009718B9(const cGZPersistResourceKey &key, uint32_t size);   // 0x0096FF01
	bool ShouldRecordBeCompressed_009718B9(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096EA47
	bool WriteHeaderRecord_009718B9();                 // 0x0096E37B
	bool FlushStep1_009718B9();                        // 0x0096FE20 (inferred)
	bool FlushStep2_009718B9();                        // 0x0096EF02
	bool FlushStep3_009718B9();                        // 0x0096FB0F
	bool FlushStep4_009718B9();                        // 0x0096EF83
	bool CloseOpenRecords_009718B9();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom_009718B9(cIGZPersistDBSegment_009718B9 *segment, cIGZPersistResourceKeyFilter_009718B9 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord_009718B9(cIGZPersistDBSegment_009718B9 *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts_009718B9(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue_009718B9(const cGZPersistResourceKey &key);    // 0x00970030
	void WriteOpenRecord_009718B9(tRecShell_009718B9 *rec, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord_009718B9(cIGZPersistDBRecord_009718B9 *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity_009718B9();
	bool DecompressRecord_009718B9(uint32_t offset, uint32_t size, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096E6F4
	bool DecompressRecord_009718B9(const cGZPersistResourceKey &key, uint8_t *&data, uint32_t &length);   // 0x0096FF7E
	bool VerifyIndexRecordIntegrity_009718B9();        // 0x0096FC95
	bool ReadHoleRecord_009718B9();                    // 0x0096FCE8
	bool ReadCompressedSetRecord();           // 0x009718B9
	bool WriteEmptyHeaderRecord_009718B9();            // 0x0096E99A
	uint32_t FindHeaderRecord_009718B9();              // 0x009725FB
	bool ReadIndexRecord_009718B9();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord_009718B9();                  // 0x00972999
	bool VerifyHoleRecordIntegrity_009718B9();
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_009718B9 *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMap_009718B9 openRecords;          // +0xD8
	tDBPFHeader_009718B9 header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD_009718B9 holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set_009718B9 usedTypes;                    // +0x15C
	tU32Set_009718B9 usedGroups;                   // +0x170
	bool compressedRecordsChanged;        // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set_009718B9 compressedTypes;              // +0x188
	tU32Set_009718B9 compressedGroups;             // +0x19C
	tCompressedValueTable_009718B9 compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};



// one entry of the compressed set as stored in the file
struct tPackedCompressedRecord_009718B9
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
	uint32_t size;
};

#pragma code_seg(".text$009718B9")
bool cGZDBSegmentPackedFile::ReadCompressedSetRecord()
{
	bool result = false;
	compressedRecords.clear();
	cGZPersistResourceKey key;
	key.type = 0xE86B1EEF;
	key.group = 0xE86B1EEF;
	key.instance = 0x286B1F03;
	uint32_t size = 0;
	size = DoReadRecord_009718B9(key, NULL, size);
	if (size != (uint32_t)-1)
	{
		uint8_t *data = new uint8_t[size + 4];
		if (DoReadRecord_009718B9(key, data, size))
		{
			const tPackedCompressedRecord_009718B9 *records = reinterpret_cast<const tPackedCompressedRecord_009718B9 *>(data);
			uint32_t count = size / sizeof(tPackedCompressedRecord_009718B9);
			for (uint32_t i = 0; i < count; ++i)
				compressedRecords.insert(tCompressedValueTable_009718B9::value_type(cGZPersistResourceKey(records[i].type, records[i].group, records[i].instance), records[i].size));
			result = true;
		}
		delete[] data;
	}
	else
		result = true;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
