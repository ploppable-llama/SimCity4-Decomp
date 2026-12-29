// flags: o1
// cGZDBSegmentPackedFile: a database segment stored in one packed file (a
// cRZFile member), guarded by a critical section. Method set follows Scion;
// the class is declared here only as far as these methods need, with the
// original's layout.
#include <vector>
#include <set>
#include <utility>
#include "cRZString.h"

typedef void *HANDLE;

class cIGZPersistDBRecord_0096F4CE : public cIGZUnknown
{
public:
	virtual void Unknown03_0096F4CE() = 0;
	virtual uint32_t GetAccessFlags_0096F4CE() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_0096F4CE : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_0096F4CE *AsIGZPersistDBRecord_0096F4CE() = 0;
	virtual void GetFields04_0096F4CE() = 0;
	virtual void GetFields05_0096F4CE() = 0;
	virtual void GetFields06_0096F4CE() = 0;
	virtual void GetFields07_0096F4CE() = 0;
	virtual void GetFields08_0096F4CE() = 0;
	virtual void GetFields09_0096F4CE() = 0;
	virtual void GetFields10_0096F4CE() = 0;
	virtual void GetFields11_0096F4CE() = 0;
	virtual void GetFields12_0096F4CE() = 0;
	virtual void GetFields13_0096F4CE() = 0;
	virtual void GetFields14_0096F4CE() = 0;
	virtual void GetFields15_0096F4CE() = 0;
	virtual void GetFields16_0096F4CE() = 0;
	virtual void GetFields17_0096F4CE() = 0;
	virtual void GetFields18_0096F4CE() = 0;
	virtual void GetFields19_0096F4CE() = 0;
	virtual void GetFields20_0096F4CE() = 0;
	virtual void GetFields21_0096F4CE() = 0;
	virtual void GetFields22_0096F4CE() = 0;
	virtual void GetFields23_0096F4CE() = 0;
	virtual void GetFieldString_0096F4CE() = 0;
	virtual void GetFieldResKey_0096F4CE() = 0;
	virtual void GetFieldVariant_0096F4CE() = 0;
	virtual bool GetFieldVoid_0096F4CE(void *data, uint32_t length) = 0;
	virtual void SetFields28_0096F4CE() = 0;
	virtual void SetFields29_0096F4CE() = 0;
	virtual void SetFields30_0096F4CE() = 0;
	virtual void SetFields31_0096F4CE() = 0;
	virtual void SetFields32_0096F4CE() = 0;
	virtual void SetFields33_0096F4CE() = 0;
	virtual void SetFields34_0096F4CE() = 0;
	virtual void SetFields35_0096F4CE() = 0;
	virtual void SetFields36_0096F4CE() = 0;
	virtual void SetFields37_0096F4CE() = 0;
	virtual void SetFields38_0096F4CE() = 0;
	virtual void SetFields39_0096F4CE() = 0;
	virtual void SetFields40_0096F4CE() = 0;
	virtual void SetFields41_0096F4CE() = 0;
	virtual void SetFields42_0096F4CE() = 0;
	virtual void SetFields43_0096F4CE() = 0;
	virtual void SetFields44_0096F4CE() = 0;
	virtual void SetFields45_0096F4CE() = 0;
	virtual void SetFields46_0096F4CE() = 0;
	virtual void SetFields47_0096F4CE() = 0;
	virtual void SetFieldString_0096F4CE() = 0;
	virtual void SetFieldResKey_0096F4CE() = 0;
	virtual void SetFieldVariant_0096F4CE() = 0;
	virtual bool SetFieldVoid_0096F4CE(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize_0096F4CE() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_0096F4CE() = 0;
	virtual bool SeekAbsolute_0096F4CE(uint32_t position) = 0;
	virtual bool SeekRelative_0096F4CE(int32_t offset) = 0;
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

// the cGZPersistDBSegment base at +4 (only the slot used here)
struct cGZPersistResourceKey;
class cIGZPersistResourceKeyFilter_0096F4CE : public cIGZUnknown
{
public:
	virtual bool IsKeyIncluded_0096F4CE(const cGZPersistResourceKey &key) = 0;
};
class cIGZPersistResourceKeyList_0096F4CE : public cIGZUnknown
{
public:
	virtual bool Insert(const cGZPersistResourceKey &key) = 0;
	virtual bool Insert(const cIGZPersistResourceKeyList_0096F4CE &list) = 0;
};
class cGZPersistDBSegmentBase_0096F4CE
{
public:
	virtual void Unknown00_0096F4CE();
	virtual void Unknown01_0096F4CE();
	virtual void Unknown02_0096F4CE();
	virtual void Unknown03_0096F4CE();
	virtual void Unknown04_0096F4CE();
	virtual void Unknown05_0096F4CE();
	virtual void Unknown06_0096F4CE();
	virtual void Unknown07_0096F4CE();
	virtual bool Close();
	virtual bool DoTestForRecord_0096F4CE(const cGZPersistResourceKey &key);
	virtual uint32_t GetResourceKeyList_0096F4CE(cIGZPersistResourceKeyList_0096F4CE *list, cIGZPersistResourceKeyFilter_0096F4CE *filter);
protected:
	uint32_t refCount;   // +0x08
};


struct cGZPersistResourceKey
{
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(uint32_t type, uint32_t group, uint32_t instance) : type(type), group(group), instance(instance) {}
	cGZPersistResourceKey(const cGZPersistResourceKey &o) : type(o.type), group(o.group), instance(o.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

// (the containers are stood in for where only out-of-line members of their
// STLport instantiations are called)
struct KeyTGI_0096F4CE
{
	KeyTGI_0096F4CE(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

// (a node of the record index hash table)
struct tRecordDataInfo_0096F4CE
{
	tRecordDataInfo_0096F4CE *next;   // +0x00
	cGZPersistResourceKey key;   // +0x04
	uint32_t position;   // +0x10
	uint32_t size;       // +0x14
	operator cGZPersistResourceKey() const { return cGZPersistResourceKey(key.type, key.group, key.instance); }
};

struct tIndexIterator_0096F4CE
{
	tRecordDataInfo_0096F4CE *node;
	void *table;
	void Increment_0096F4CE();   // 0x0096F5B7
};

class tRecordIndex_0096F4CE
{
public:
	tRecordDataInfo_0096F4CE *Find(const KeyTGI_0096F4CE &key);   // 0x0096EEA9
	tIndexIterator_0096F4CE begin();                     // 0x0097C081
};

struct tMapIterator_0096F4CE
{
	void *node;
};

inline bool operator!=(const tMapIterator_0096F4CE &a, const tMapIterator_0096F4CE &b)
{
	return a.node != b.node;
}

// (a node of the open-record tree)
struct tRbNode_0096F4CE
{
	int color;           // +0x00
	tRbNode_0096F4CE *parent;     // +0x04
	tRbNode_0096F4CE *left;       // +0x08
	tRbNode_0096F4CE *right;      // +0x0C
	uint32_t type;       // +0x10
	uint32_t group;      // +0x14
	uint32_t instance;   // +0x18
	void *record;        // +0x1C
	static tRbNode_0096F4CE *Increment_0096F4CE(tRbNode_0096F4CE *node);   // 0x0040D4C0
};

class tOpenRecordMap_0096F4CE
{
public:
	void *FindNode_0096F4CE(const cGZPersistResourceKey &key);   // 0x0097989F (_M_find)
	tMapIterator_0096F4CE find(const cGZPersistResourceKey &key) { tMapIterator_0096F4CE it; it.node = FindNode_0096F4CE(key); return it; }
	tMapIterator_0096F4CE end() { tMapIterator_0096F4CE it; it.node = header; return it; }
	tRbNode_0096F4CE *header;
	uint32_t unknown[5];
};

struct tHashIterator_0096F4CE
{
	tHashIterator_0096F4CE() {}
	tHashIterator_0096F4CE(void *node, void *table) : node(node), table(table) {}
	void *node;
	void *table;
};

inline bool operator!=(const tHashIterator_0096F4CE &a, const tHashIterator_0096F4CE &b)
{
	return a.node != b.node;
}

class tCompressedRecordTable_0096F4CE
{
public:
	tHashIterator_0096F4CE find(const cGZPersistResourceKey &key);   // 0x0096F290
	tHashIterator_0096F4CE end() { return tHashIterator_0096F4CE(NULL, this); }
	uint32_t storage[5];
};

struct tGroupInsertResult_0096F4CE
{
	tGroupInsertResult_0096F4CE();
	void *node;
	void *table;
	bool inserted;
};

// (a hash_map<uint32_t, int>; only its element count is read here)
struct tUseCountMap_0096F4CE
{
	uint32_t storage[4];
	uint32_t count;   // +0x10
};

class tGroupSet_0096F4CE
{
public:
	tGroupInsertResult_0096F4CE insert(const uint32_t &group);   // 0x0045D650
	uint32_t erase(const uint32_t &group);              // 0x0045D460
	uint32_t storage[5];
};

struct HoleRecord_0096F4CE
{
	HoleRecord_0096F4CE(uint32_t start, uint32_t size) : start(start), size(size) {}
	uint32_t start;
	uint32_t size;
};

inline bool operator<(const HoleRecord_0096F4CE &a, const HoleRecord_0096F4CE &b)
{
	return a.size < b.size;   // (sic: ordered by size)
}

// (set::insert is out of line in the original, 0x0096F594)
class tHoleSet_0096F4CE : public std::set<HoleRecord_0096F4CE>
{
public:
	std::pair<iterator, bool> InsertNotInline_0096F4CE(const HoleRecord_0096F4CE &hole);
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it;
// only the slots defined here are named
class cIGZDBSegmentPackedFile_0096F4CE : public cIGZUnknown
{
public:
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual bool Shutdown() = 0;
	virtual void Slot06() = 0;
	virtual bool SetFileStartingOffset_0096F4CE(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual void Slot09() = 0;
	virtual void GetCurrentUserVersion_0096F4CE(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_0096F4CE(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_0096F4CE(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_0096F4CE(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags_0096F4CE(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_0096F4CE(float ratio) = 0;
	virtual bool IsRecordOpen_0096F4CE(const cGZPersistResourceKey &key) = 0;
	virtual void Slot17() = 0;
	virtual uint32_t GetRecordSizeRaw_0096F4CE(const cGZPersistResourceKey &key) = 0;
	virtual void Slot19() = 0;
	virtual void Slot20() = 0;
	virtual uint32_t GetRecordPosition_0096F4CE(const cGZPersistResourceKey &key) = 0;
	virtual void Slot22() = 0;
	virtual void Slot23() = 0;
	virtual void Slot24() = 0;
	virtual void Slot25() = 0;
	virtual void Slot26_0096F4CE() = 0;
	virtual void Slot27() = 0;
	virtual void Slot28() = 0;
	virtual bool EnableCompressionForAllRecords_0096F4CE(bool flag) = 0;
	virtual void Slot30_0096F4CE() = 0;
	virtual bool EnableCompressionByGroup_0096F4CE(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_0096F4CE(const cGZPersistResourceKey &key) = 0;
	virtual void Slot33() = 0;
	virtual uint32_t GetCompressedRecordLength_0096F4CE(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_0096F4CE(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual void Slot37_0096F4CE() = 0;
	virtual bool GetFreeSpaceMetrics_0096F4CE(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
	virtual void Slot39_0096F4CE() = 0;
	virtual void Slot40_0096F4CE() = 0;
	virtual void Slot41_0096F4CE() = 0;
	virtual bool GetModificationTime_0096F4CE(uint32_t &creationTime, uint32_t &modificationTime) = 0;
	virtual bool SeekAbsolute_0096F4CE(int32_t position) = 0;
	virtual bool ReadFileSpan_0096F4CE(void *data, uint32_t offset, uint32_t length) = 0;
	virtual bool ReadFileSpanWithCount_0096F4CE(void *data, uint32_t offset, uint32_t &length) = 0;
	virtual bool WriteFileSpan_0096F4CE(const void *data, uint32_t offset, uint32_t length) = 0;
};

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile_0096F4CE, public cGZPersistDBSegmentBase_0096F4CE
{
public:
	virtual bool Shutdown();
	virtual bool SetFileStartingOffset_0096F4CE(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual void GetCurrentUserVersion_0096F4CE(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_0096F4CE(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_0096F4CE(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_0096F4CE(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags_0096F4CE(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_0096F4CE(float ratio);
	virtual bool EnableCompressionForAllRecords_0096F4CE(bool flag);
	virtual bool GetModificationTime_0096F4CE(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute_0096F4CE(int32_t position);
	virtual bool ReadFileSpan_0096F4CE(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_0096F4CE(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_0096F4CE(const void *data, uint32_t offset, uint32_t length);
	virtual bool IsRecordOpen_0096F4CE(const cGZPersistResourceKey &key);
	virtual uint32_t GetRecordSizeRaw_0096F4CE(const cGZPersistResourceKey &key);
	virtual uint32_t GetRecordPosition_0096F4CE(const cGZPersistResourceKey &key);
	virtual bool EnableCompressionByGroup_0096F4CE(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_0096F4CE(const cGZPersistResourceKey &key);
	virtual uint32_t GetCompressedRecordLength_0096F4CE(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_0096F4CE(uint32_t holeStart, uint32_t holeSize);
	virtual bool GetFreeSpaceMetrics_0096F4CE(uint32_t &holeCount, uint32_t &totalHoleSize);
	virtual uint32_t GetUsedTypeCount_0096F4CE();
	virtual uint32_t GetUsedGroupCount_0096F4CE();
	virtual bool DoTestForRecord_0096F4CE(const cGZPersistResourceKey &key);
	virtual uint32_t GetResourceKeyList_0096F4CE(cIGZPersistResourceKeyList_0096F4CE *list, cIGZPersistResourceKeyFilter_0096F4CE *filter);

protected:
	cRZCriticalSection criticalSection;   // +0x0C
	bool isInitialized;                   // +0x14
	uint32_t unknown18;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_0096F4CE *recordIndex;            // +0x24
	uint32_t unknown28;                   // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMap_0096F4CE openRecords;           // +0xD8
	uint32_t currentUserVersionMajor;     // +0xF0
	uint32_t currentUserVersionMinor;     // +0xF4
	uint32_t unknownF8;                   // +0xF8
	uint32_t creationTime;                // +0xFC
	uint32_t modificationTime;            // +0x100
	uint32_t unknown104[16];              // +0x104
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSet_0096F4CE holes;                       // +0x14C
	bool holesChanged;                    // +0x158
	bool trackTypeAndGroupUse;            // +0x159 (inferred name)
	uint8_t unknown15A[2];                // +0x15A
	tUseCountMap_0096F4CE typeUseCount;            // +0x15C
	tUseCountMap_0096F4CE groupUseCount;           // +0x170
	bool unknown184;                      // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	uint32_t compressedTypes[5];          // +0x188
	tGroupSet_0096F4CE compressedGroups;           // +0x19C
	tCompressedRecordTable_0096F4CE compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};


// Near miss: 0x0096F9AB GetResourceKeyList_0096F4CE; the original keeps the list in esi and
// the filter in edi, the key copy's third word in ebx; this compile has list in
// ebx and the copy in esi (same code otherwise).
// (the compressed-set record that the index holds is left out)





// Near miss: 0x0096F4CE AllocateSpace; the original keeps size in ebx, this in edi, the
// file in esi and the hole set's end in the size parameter's slot; this compile
// has this in esi and the file in edi.
// (Scion: AllocateSpace; first fit among the holes, else the file is extended)
#pragma code_seg(".text$0096F4CE")
bool cGZDBSegmentPackedFile::AllocateSpace(uint32_t &offset, uint32_t size)
{
	bool result = false;
	if ((openFlags & 3) && (openFlags & 2))
	{
		cRZFile *f = &file;
		uint32_t end = f->Length();
		if (holeUseFlags & 2)
		{
			for (tHoleSet_0096F4CE::iterator it = holes.begin(), last = holes.end(); it != last; ++it)
			{
				if (it->size >= size)
				{
					uint32_t rest = it->start + size;
					uint32_t remaining = it->size - size;
					offset = it->start;
					holes.erase(it);
					FreeSpace_0096F4CE(rest, remaining);
					result = true;
					goto done;
				}
			}
		}
		if (f->SetLength(end + size))
		{
			offset = end;
			result = true;
		}
	}
done:
	return result;
}

// Near miss: 0x0096F779 DoTestForRecord_0096F4CE; same code with this and key swapped
// between edi and esi.

#pragma code_seg()



// submitted: noratheexplora
