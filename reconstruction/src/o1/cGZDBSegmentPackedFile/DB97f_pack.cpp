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

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual void Unknown03() = 0;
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
class cGZPersistDBSegmentBase
{
public:
	virtual void Unknown00();
	virtual void Unknown01();
	virtual void Unknown02();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
	virtual void Unknown06();
	virtual void Unknown07();
	virtual bool Close();
	virtual bool Flush();
protected:
	uint32_t refCount;   // +0x08
};


struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

// (the containers are stood in for where only out-of-line members of their
// STLport instantiations are called)
struct KeyTGI
{
	KeyTGI(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tRecordDataInfo
{
	uint32_t unknown[4];
	uint32_t position;   // +0x10
	uint32_t size;       // +0x14
};

struct tIndexNode
{
	tIndexNode *next;
	uint32_t type;       // +0x04
	uint32_t group;      // +0x08
	uint32_t instance;   // +0x0C
};

struct tIndexIter
{
	tIndexNode *node;
	void *table;
	void Advance();      // 0x0096F5B7
};

struct tUsedCountMap
{
	void Clear();        // 0x008EBA60
	uint32_t storage[5];
};

class tRecordIndex
{
public:
	tIndexIter Begin();   // 0x0097C081
	tRecordDataInfo *Find(const KeyTGI &key);   // 0x0096EEA9
};

struct tMapIterator
{
	void *node;
};

inline bool operator!=(const tMapIterator &a, const tMapIterator &b)
{
	return a.node != b.node;
}

class tOpenRecordMap
{
public:
	void *FindNode(const cGZPersistResourceKey &key);   // 0x0097989F (_M_find)
	tMapIterator find(const cGZPersistResourceKey &key) { tMapIterator it; it.node = FindNode(key); return it; }
	tMapIterator end() { tMapIterator it; it.node = header; return it; }
	void *header;
	uint32_t unknown[5];
};

struct tHashIterator
{
	tHashIterator() {}
	tHashIterator(void *node, void *table) : node(node), table(table) {}
	void *node;
	void *table;
};

inline bool operator!=(const tHashIterator &a, const tHashIterator &b)
{
	return a.node != b.node;
}

class tCompressedRecordTable
{
public:
	tHashIterator find(const cGZPersistResourceKey &key);   // 0x0096F290
	tHashIterator end() { return tHashIterator(NULL, this); }
	uint32_t storage[5];
};

struct tGroupInsertResult
{
	tGroupInsertResult();
	void *node;
	void *table;
	bool inserted;
};

class tGroupSet
{
public:
	tGroupInsertResult insert(const uint32_t &group);   // 0x0045D650
	uint32_t erase(const uint32_t &group);              // 0x0045D460
	uint32_t storage[5];
};

struct HoleRecord
{
	HoleRecord(uint32_t start, uint32_t size) : start(start), size(size) {}
	uint32_t start;
	uint32_t size;
};

inline bool operator<(const HoleRecord &a, const HoleRecord &b)
{
	return a.start < b.start;
}

// (set::insert is out of line in the original, 0x0096F594)
class tHoleSet : public std::set<HoleRecord>
{
public:
	std::pair<iterator, bool> InsertNotInline(const HoleRecord &hole);
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it;
// only the slots defined here are named
class cIGZDBSegmentPackedFile : public cIGZUnknown
{
public:
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual bool Shutdown() = 0;
	virtual void Slot06() = 0;
	virtual bool SetFileStartingOffset(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual void Slot09() = 0;
	virtual void GetCurrentUserVersion(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio(float ratio) = 0;
	virtual bool IsRecordOpen(const cGZPersistResourceKey &key) = 0;
	virtual void Slot17() = 0;
	virtual uint32_t GetRecordSizeRaw(const cGZPersistResourceKey &key) = 0;
	virtual void Slot19() = 0;
	virtual void Slot20() = 0;
	virtual uint32_t GetRecordPosition(const cGZPersistResourceKey &key) = 0;
	virtual void Slot22() = 0;
	virtual void Slot23() = 0;
	virtual void EnableUsedTypeAndGroupCounting(bool enabled) = 0;
	virtual void Slot25() = 0;
	virtual void Slot26() = 0;
	virtual void Slot27() = 0;
	virtual void Slot28() = 0;
	virtual bool EnableCompressionForAllRecords(bool flag) = 0;
	virtual bool EnableCompressionByType(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed(const cGZPersistResourceKey &key) = 0;
	virtual void Slot33() = 0;
	virtual uint32_t GetCompressedRecordLength(const cGZPersistResourceKey &key) = 0;
	virtual void Slot35() = 0;
	virtual bool FreeSpace(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual void Slot37() = 0;
	virtual bool GetFreeSpaceMetrics(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
	virtual void Slot39() = 0;
	virtual void Slot40() = 0;
	virtual void Slot41() = 0;
	virtual bool GetModificationTime(uint32_t &creationTime, uint32_t &modificationTime) = 0;
	virtual bool SeekAbsolute(int32_t position) = 0;
	virtual bool ReadFileSpan(void *data, uint32_t offset, uint32_t length) = 0;
	virtual bool ReadFileSpanWithCount(void *data, uint32_t offset, uint32_t &length) = 0;
	virtual bool WriteFileSpan(const void *data, uint32_t offset, uint32_t length) = 0;
};

struct tDBPFHeader
{
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile, public cGZPersistDBSegmentBase
{
public:
	virtual bool Shutdown();
	virtual bool SetFileStartingOffset(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual void GetCurrentUserVersion(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio(float ratio);
	virtual void EnableUsedTypeAndGroupCounting(bool enabled);
	virtual bool EnableCompressionForAllRecords(bool flag);
	virtual bool EnableCompressionByType(uint32_t type, bool flag);
	virtual bool GetModificationTime(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute(int32_t position);
	virtual bool ReadFileSpan(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan(const void *data, uint32_t offset, uint32_t length);
	virtual bool IsRecordOpen(const cGZPersistResourceKey &key);
	virtual uint32_t GetRecordSizeRaw(const cGZPersistResourceKey &key);
	virtual uint32_t GetRecordPosition(const cGZPersistResourceKey &key);
	virtual bool EnableCompressionByGroup(uint32_t group, bool flag);
	virtual bool GetRecordCompressed(const cGZPersistResourceKey &key);
	virtual uint32_t GetCompressedRecordLength(const cGZPersistResourceKey &key);
	virtual bool FreeSpace(uint32_t holeStart, uint32_t holeSize);
	virtual bool GetFreeSpaceMetrics(uint32_t &holeCount, uint32_t &totalHoleSize);
	virtual bool Flush();

public:
	bool WriteHeaderRecord();                 // 0x0096E37B
	bool FlushStep1();                        // 0x0096FE20 (inferred)
	bool FlushStep2();                        // 0x0096EF02
	bool FlushStep3();                        // 0x0096FB0F
	bool FlushStep4();                        // 0x0096EF83
	void AdjustUsedCounts(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue(const cGZPersistResourceKey &key);
	bool VerifyHeaderRecordIntegrity();
	bool VerifyHoleRecordIntegrity();
protected:
	cRZCriticalSection criticalSection;   // +0x0C
	bool isInitialized;                   // +0x14
	uint32_t unknown18;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex *recordIndex;            // +0x24
	uint32_t unknown28;                   // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	uint8_t openRecordsRaw[0xC];          // +0xD8
	tDBPFHeader header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSet holes;                       // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tUsedCountMap usedTypes;              // +0x15C
	tUsedCountMap usedGroups;             // +0x170
	uint8_t unknown184;                   // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tGroupSet compressedTypes;            // +0x188
	tGroupSet compressedGroups;           // +0x19C
	tCompressedRecordTable compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};

#pragma code_seg(".text$00970030")
// (name not known: the value stored for a compressed record, else -1)
uint32_t cGZDBSegmentPackedFile::GetCompressedValue(const cGZPersistResourceKey &key)
{
	uint32_t result = (uint32_t)-1;
	tHashIterator it = compressedRecords.find(key);
	if (it.node)
		result = *(uint32_t *)((char *)it.node + 0x10);
	return result;
}

#pragma code_seg(".text$00971481")
void cGZDBSegmentPackedFile::EnableUsedTypeAndGroupCounting(bool enabled)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (countingEnabled != enabled)
	{
		countingEnabled = enabled;
		usedTypes.Clear();
		usedGroups.Clear();
		if (countingEnabled)
		{
			for (tIndexIter it = recordIndex->Begin(); it.node; it.Advance())
				AdjustUsedCounts(it.node->type, it.node->group, true);
		}
	}
}

#pragma code_seg(".text$009714FF")
bool cGZDBSegmentPackedFile::EnableCompressionByType(uint32_t type, bool flag)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (flag)
		compressedTypes.insert(type);
	else
		compressedTypes.erase(type);
	return false;
}

#pragma code_seg()
