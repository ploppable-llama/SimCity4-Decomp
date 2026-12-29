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

class tRecordIndex
{
public:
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
	virtual void Slot24() = 0;
	virtual void Slot25() = 0;
	virtual void Slot26() = 0;
	virtual void Slot27() = 0;
	virtual void Slot28() = 0;
	virtual bool EnableCompressionForAllRecords(bool flag) = 0;
	virtual void Slot30() = 0;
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
	virtual bool EnableCompressionForAllRecords(bool flag);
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
	tOpenRecordMap openRecords;           // +0xD8
	uint32_t currentUserVersionMajor;     // +0xF0
	uint32_t currentUserVersionMinor;     // +0xF4
	uint32_t unknownF8;                   // +0xF8
	uint32_t creationTime;                // +0xFC
	uint32_t modificationTime;            // +0x100
	uint32_t unknown104[16];              // +0x104
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSet holes;                       // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159[0x2C];             // +0x159
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[0x16];             // +0x186
	tGroupSet compressedGroups;           // +0x19C
	tCompressedRecordTable compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};

#pragma code_seg(".text$0096DF8D")
bool cGZDBSegmentPackedFile::Shutdown()
{
	if (isInitialized)
	{
		isInitialized = false;
		if (openFlags & 3)
			Close();
		operator delete(buffer1C4);
		buffer1C4 = NULL;
	}
	return true;
}

#pragma code_seg(".text$0096DFD7")
bool cGZDBSegmentPackedFile::SetFileStartingOffset(uint32_t offset)
{
	if (openFlags & 3)
		return false;
	fileStartingOffset = offset;
	return true;
}

#pragma code_seg(".text$0096E02C")
void cGZDBSegmentPackedFile::GetCurrentUserVersion(uint32_t &major, uint32_t &minor)
{
	cRZCriticalSectionHolder lock(criticalSection);
	major = currentUserVersionMajor;
	minor = currentUserVersionMinor;
}

#pragma code_seg(".text$0096E063")
void cGZDBSegmentPackedFile::GetNextUserVersion(uint32_t &major, uint32_t &minor)
{
	cRZCriticalSectionHolder lock(criticalSection);
	major = nextUserVersionMajor;
	minor = nextUserVersionMinor;
}

#pragma code_seg(".text$0096E09A")
void cGZDBSegmentPackedFile::SetNextUserVersion(uint32_t major, uint32_t minor)
{
	cRZCriticalSectionHolder lock(criticalSection);
	nextUserVersionMajor = major;
	nextUserVersionMinor = minor;
}

#pragma code_seg(".text$0096E0CD")
bool cGZDBSegmentPackedFile::GetModificationTime(uint32_t &creation, uint32_t &modification)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result = false;
	if (openFlags & 3)
	{
		creation = creationTime;
		modification = modificationTime;
		result = true;
	}
	return result;
}

#pragma code_seg(".text$0096E112")
bool cGZDBSegmentPackedFile::SetFileBuffering(uint32_t newReadBufferSize, uint32_t newWriteBufferSize)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (file.SetBuffering(newReadBufferSize, newWriteBufferSize))
	{
		readBufferSize = newReadBufferSize;
		writeBufferSize = newWriteBufferSize;
		result = true;
	}
	else
		result = false;
	return result;
}

#pragma code_seg(".text$0096E15F")
bool cGZDBSegmentPackedFile::SetHoleUseFlags(int32_t flags)
{
	cRZCriticalSectionHolder lock(criticalSection);
	holeUseFlags = flags;
	return true;
}

#pragma code_seg(".text$0096E18B")
void cGZDBSegmentPackedFile::SetHoleCompactionMinimumRatio(float ratio)
{
	holeCompactionMinimumRatio = ratio;
}

#pragma code_seg(".text$0096E198")
bool cGZDBSegmentPackedFile::SeekAbsolute(int32_t position)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (openFlags & 3)
		result = file.SeekToPosition(fileStartingOffset + position) == fileStartingOffset + position;
	else
		result = false;
	return result;
}

#pragma code_seg(".text$0096E1E5")
bool cGZDBSegmentPackedFile::ReadFileSpan(void *data, uint32_t offset, uint32_t length)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result = false;
	if (openFlags & 3)
	{
		if (file.SeekToPosition(fileStartingOffset + offset) == fileStartingOffset + offset && file.Read(data, length))
			result = true;
	}
	return result;
}

#pragma code_seg(".text$0096E246")
bool cGZDBSegmentPackedFile::ReadFileSpanWithCount(void *data, uint32_t offset, uint32_t &length)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result = false;
	if (openFlags & 3)
	{
		if (file.SeekToPosition(fileStartingOffset + offset) == fileStartingOffset + offset && file.ReadWithCount(data, length))
			result = true;
	}
	return result;
}

#pragma code_seg(".text$0096E2A7")
bool cGZDBSegmentPackedFile::WriteFileSpan(const void *data, uint32_t offset, uint32_t length)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result = false;
	if ((openFlags & 3) && (openFlags & 2))
	{
		if (file.SeekToPosition(fileStartingOffset + offset) == fileStartingOffset + offset && file.Write(data, length))
			result = true;
	}
	return result;
}

#pragma code_seg(".text$0096E337")
bool cGZDBSegmentPackedFile::EnableCompressionForAllRecords(bool flag)
{
	cRZCriticalSectionHolder lock(criticalSection);
	compressAllRecords = flag;
	return true;
}

#pragma code_seg(".text$0096E980")
void cGZDBSegmentPackedFile::GetPath(cIGZString &out) const
{
	out.FromChar(path.data(), path.length());
}

#pragma code_seg(".text$0096F0C3")
bool cGZDBSegmentPackedFile::GetFreeSpaceMetrics(uint32_t &holeCount, uint32_t &totalHoleSize)
{
	bool result = false;
	holeCount = 0;
	totalHoleSize = 0;
	if (openFlags & 3)
	{
		tHoleSet::iterator end = holes.end();
		for (tHoleSet::iterator it = holes.begin(); it != end; ++it)
		{
			holeCount++;
			totalHoleSize += it->size;
		}
		result = true;
	}
	return result;
}

#pragma code_seg(".text$0096F494")
bool cGZDBSegmentPackedFile::IsRecordOpen(const cGZPersistResourceKey &key)
{
	cRZCriticalSectionHolder lock(criticalSection);
	return openRecords.find(key) != openRecords.end();
}

#pragma code_seg(".text$0096F7CD")
uint32_t cGZDBSegmentPackedFile::GetRecordSizeRaw(const cGZPersistResourceKey &key)
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t result = (uint32_t)-1;
	if (openFlags & 3)
	{
		tRecordDataInfo *info = recordIndex->Find(KeyTGI(key));
		if (info)
			result = info->size;
	}
	return result;
}

#pragma code_seg(".text$0096F823")
uint32_t cGZDBSegmentPackedFile::GetRecordPosition(const cGZPersistResourceKey &key)
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t result = (uint32_t)-1;
	if (openFlags & 3)
	{
		tRecordDataInfo *info = recordIndex->Find(KeyTGI(key));
		if (info)
			result = info->position;
	}
	return result;
}

#pragma code_seg(".text$0096FDE2")
bool cGZDBSegmentPackedFile::FreeSpace(uint32_t holeStart, uint32_t holeSize)
{
	if (holeStart != 0 && holeSize != 0)
	{
		holes.InsertNotInline(HoleRecord(holeStart, holeSize));
		holesChanged = true;
	}
	return true;
}

// (name not known: the record's raw size if it is stored compressed, else -1)
#pragma code_seg(".text$0096FFE3")
uint32_t cGZDBSegmentPackedFile::GetCompressedRecordLength(const cGZPersistResourceKey &key)
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t result = (uint32_t)-1;
	tHashIterator it = compressedRecords.find(key);
	if (it != compressedRecords.end())
		result = GetRecordSizeRaw(key);
	return result;
}

// (returns false whichever way it goes)
#pragma code_seg(".text$00971543")
bool cGZDBSegmentPackedFile::EnableCompressionByGroup(uint32_t group, bool flag)
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (flag)
		compressedGroups.insert(group);
	else
		compressedGroups.erase(group);
	return false;
}

#pragma code_seg()
