// flags: o1
//@@block 00972233
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cGZPersistResourceKeyList_VT_00972233 {        // vtable 00aada64, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Insert(int);   // +0xc
    virtual int Insert_4_00972233(int);   // +0x10
    virtual int Erase(int);   // +0x14
    virtual int EraseAll_00972233();   // +0x18
    virtual int EnumKeys_00972233(int, int);   // +0x1c
    virtual int IsPresent_00972233(int);   // +0x20
    virtual int Size();   // +0x24
    virtual int slot10_00972233(int);   // +0x28
    virtual int slot11_00972233(int);   // +0x2c
};
struct cIGZString_VT_00972233 {        // interface, 28 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2_00972233();   // +0x8
    virtual int FromChar(int, int);   // +0xc
    virtual int FromChar_4_00972233(int);   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ToChar_6_00972233();   // +0x18
    virtual int Strlen();   // +0x1c
    virtual int IsEqual(int, int, int);   // +0x20
    virtual int Release();   // +0x24
    virtual int IsEqual_10_00972233(int, int);   // +0x28
    virtual int CompareTo(int, int, int);   // +0x2c
    virtual int CompareTo_12_00972233(int, int);   // +0x30
    virtual int slot13_00972233(int);   // +0x34
    virtual int Copy(int);   // +0x38
    virtual int Resize(int);   // +0x3c
    virtual int Append(int);   // +0x40
    virtual int Append_17_00972233(int, int);   // +0x44
    virtual int Insert(int, int);   // +0x48
    virtual int Insert_19_00972233(int, int, int);   // +0x4c
    virtual int Replace(int, int);   // +0x50
    virtual int Replace_21_00972233(int, int, int);   // +0x54
    virtual int Erase(int, int);   // +0x58
    virtual int Find(int, int, int);   // +0x5c
    virtual int Find_24_00972233(int, int, int);   // +0x60
    virtual int RFind(int, int, int);   // +0x64
    virtual int RFind_26_00972233(int, int, int);   // +0x68
    virtual int Sprintf();   // +0x6c
};
struct cRZCriticalSection_VT_00972233 {        // vtable 00ad1ef4, 8 slots (OpenSC4 ABI tables)
    virtual int Release();   // +0x0
    virtual int erase();   // +0x4
    virtual int Unlock();   // +0x8
    virtual int TryLock();   // +0xc
    virtual int IsValid();   // +0x10
    virtual int IsLocked();   // +0x14
    virtual int slot6_00972233(int);   // +0x18
    virtual int GetCriticalSectionHandle(int);   // +0x1c
};
// ---- end generated types ----
// NM 00971CC7 cGZDBSegmentPackedFile_00972233::DoWriteRecordFile_00972233: orig 795 B, ours 792 B, 24 diff lines; register/slot order
// NM 00972233 cGZDBSegmentPackedFile_00972233::CompactDatabase: orig 783 B, ours 783 B, 4 diff lines; push order of CopyDatabaseRecords_00972233 args
// NM 0096F3ED cGZDBSegmentPackedFile_00972233::DoCloseRecord_00972233: orig 167 B, ours 152 B, 26 diff lines
// NM 0096FA6B cGZDBSegmentPackedFile_00972233::CloseOpenRecords_00972233: orig 164 B, ours 162 B, 21 diff lines
// cGZDBSegmentPackedFile_00972233: a database segment stored in one packed file (a
// cRZFile member), guarded by a critical section. Method set follows Scion;
// the class is declared here only as far as these methods need, with the
// original's layout.
#include <vector>
#include <list>
#include <deque>
#include <set>
#include <utility>
#include <algorithm>
#include <string.h>
#include "cRZString.h"

typedef void *HANDLE;
struct cGZPersistResourceKey;

class cIGZPersistDBRecord_00972233 : public cIGZUnknown
{
public:
	virtual void GetKey_00972233(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags_00972233() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_00972233 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_00972233 *AsIGZPersistDBRecord_00972233() = 0;
	virtual void GetFields04_00972233() = 0;
	virtual void GetFields05_00972233() = 0;
	virtual void GetFields06_00972233() = 0;
	virtual void GetFields07_00972233() = 0;
	virtual void GetFields08_00972233() = 0;
	virtual void GetFields09_00972233() = 0;
	virtual void GetFields10_00972233() = 0;
	virtual void GetFields11_00972233() = 0;
	virtual void GetFields12_00972233() = 0;
	virtual void GetFields13_00972233() = 0;
	virtual void GetFields14_00972233() = 0;
	virtual void GetFields15_00972233() = 0;
	virtual void GetFields16_00972233() = 0;
	virtual void GetFields17_00972233() = 0;
	virtual void GetFields18_00972233() = 0;
	virtual void GetFields19_00972233() = 0;
	virtual void GetFields20_00972233() = 0;
	virtual void GetFields21_00972233() = 0;
	virtual void GetFields22_00972233() = 0;
	virtual void GetFields23_00972233() = 0;
	virtual void GetFieldString_00972233() = 0;
	virtual void GetFieldResKey_00972233() = 0;
	virtual void GetFieldVariant_00972233() = 0;
	virtual bool GetFieldVoid_00972233(void *data, uint32_t length) = 0;
	virtual void SetFields28_00972233() = 0;
	virtual void SetFields29_00972233() = 0;
	virtual void SetFields30_00972233() = 0;
	virtual void SetFields31_00972233() = 0;
	virtual void SetFields32_00972233() = 0;
	virtual void SetFields33_00972233() = 0;
	virtual void SetFields34_00972233() = 0;
	virtual void SetFields35_00972233() = 0;
	virtual void SetFields36_00972233() = 0;
	virtual void SetFields37_00972233() = 0;
	virtual void SetFields38_00972233() = 0;
	virtual void SetFields39_00972233() = 0;
	virtual void SetFields40_00972233() = 0;
	virtual void SetFields41_00972233() = 0;
	virtual void SetFields42_00972233() = 0;
	virtual void SetFields43_00972233() = 0;
	virtual void SetFields44_00972233() = 0;
	virtual void SetFields45_00972233() = 0;
	virtual void SetFields46_00972233() = 0;
	virtual void SetFields47_00972233() = 0;
	virtual void SetFieldString_00972233() = 0;
	virtual void SetFieldResKey_00972233() = 0;
	virtual void SetFieldVariant_00972233() = 0;
	virtual bool SetFieldVoid_00972233(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize_00972233() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_00972233() = 0;
	virtual bool SeekAbsolute_00972233(uint32_t position) = 0;
	virtual bool SeekRelative_00972233(int32_t offset) = 0;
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

class cIGZPersistResourceKeyFilter_00972233;
class cIGZPersistResourceKeyList_00972233 : public cIGZUnknown
{
};

class cIGZPersistDBSegment_00972233 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_00972233() const = 0;
	virtual bool SetSegmentID_00972233(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_00972233(cIGZPersistResourceKeyFilter_00972233 *filter) = 0;
	virtual uint32_t GetResourceKeyList_00972233(cIGZPersistResourceKeyList_00972233 *list, cIGZPersistResourceKeyFilter_00972233 *filter) = 0;
	virtual uint32_t GetResourceKeyList_00972233(cIGZPersistResourceKeyList_00972233 &list) = 0;
	virtual bool TestForRecord_00972233(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_00972233(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **out) = 0;
	virtual bool CloseRecord_00972233(cIGZPersistDBRecord_00972233 *record) = 0;
	virtual bool CloseRecord_00972233(cIGZPersistDBRecord_00972233 **record) = 0;
	virtual bool AbortRecord_00972233(cIGZPersistDBRecord_00972233 *record) = 0;
	virtual bool AbortRecord_00972233(cIGZPersistDBRecord_00972233 **record) = 0;
	virtual bool DeleteRecord_00972233(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_00972233(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_00972233(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment_00972233 : public cIGZPersistDBSegment_00972233
{
public:
	cGZPersistDBSegment_00972233();
	virtual ~cGZPersistDBSegment_00972233();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_00972233(cIGZPersistResourceKeyList_00972233 *list, cIGZPersistResourceKeyFilter_00972233 *filter);
	virtual uint32_t GetResourceKeyList_00972233(cIGZPersistResourceKeyList_00972233 &list);

	virtual bool TestForRecord_00972233(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_00972233(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **out, uint32_t flags);
	virtual bool CreateNewRecord_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **out);
	virtual bool CloseRecord_00972233(cIGZPersistDBRecord_00972233 *record);
	virtual bool CloseRecord_00972233(cIGZPersistDBRecord_00972233 **recordPtr);
	virtual bool AbortRecord_00972233(cIGZPersistDBRecord_00972233 *record);
	virtual bool AbortRecord_00972233(cIGZPersistDBRecord_00972233 **recordPtr);
	virtual bool DeleteRecord_00972233(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_00972233(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_00972233(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_00972233();

	virtual bool DoTestForRecord_00972233(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_00972233(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **outPtr) = 0;
	virtual bool DoCloseRecord_00972233(cIGZPersistDBRecord_00972233 *record) = 0;
	virtual bool DoAbortRecord_00972233(cIGZPersistDBRecord_00972233 *record) = 0;
	virtual bool DoDeleteRecord_00972233(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_00972233(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_00972233(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// (the containers are stood in for where only out-of-line members of their
// STLport instantiations are called)
struct KeyTGI_00972233
{
	KeyTGI_00972233() {}
	KeyTGI_00972233(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tAllocD_00972233
{
	tAllocD_00972233() {}
};

// std::string as STLport 4.6 lays it out (start, finish, end of storage)
void RZSTLFree_00972233(void *p);   // 0x0090CF63 (cdecl)
class tStr_00972233
{
public:
	tStr_00972233(uint32_t n, char c, const bool &a);                  // 0x004D7E50
	tStr_00972233(const char *s, uint32_t n, const bool &a);           // 0x0040ADD0
	~tStr_00972233() { if (start) RZSTLFree_00972233(start); }
	void Resize(uint32_t n, char c);                             // 0x00442E90
	uint32_t Find(const char *s, uint32_t pos, uint32_t n) const;   // 0x004427F0
	char *start;
	char *finish;
	char *eos;
};
class tStrRaw_00972233
{
public:
	tStrRaw_00972233(const char *s, uint32_t n, const bool &a);           // 0x0040ADD0
	char *start;
	char *finish;
	char *eos;
};
extern const char gDBPFSearchString_00972233[16];   // 0x00AD7BE0

struct tMapInsRes_00972233
{
	tMapInsRes_00972233();
	void *node;
};

struct tInsertResult_00972233
{
	tInsertResult_00972233();
	void *node;
	bool inserted;
};

struct tSpan_00972233
{
	uint32_t position;
	uint32_t size;
};

struct tRecordDataInfo_00972233
{
	uint32_t unknown[4];
	uint32_t position;   // +0x10
	uint32_t size;       // +0x14
};

// the record's entry in the table of open records (cGZDBSerialRecord based)
class tOpenRec_00972233 : public cIGZPersistDBSerialRecord_00972233, public cIGZPersistDBRecord_00972233
{
public:
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40
	uint32_t unknown44;  // +0x44
	uint32_t unknown48;
	uint32_t unknown4C;  // +0x4C
};

struct tOpenPair_00972233
{
	cGZPersistResourceKey first;
	tOpenRec_00972233 *second;
};

struct tOpenPairIns_00972233
{
	tOpenPairIns_00972233() {}
	tOpenPairIns_00972233(const cGZPersistResourceKey &k, tOpenRec_00972233 *r) : first(k), second(r) {}
	void Set(const cGZPersistResourceKey &k, tOpenRec_00972233 *r) { first.type = k.type; first.group = k.group; first.instance = k.instance; second = r; }
	KeyTGI_00972233 first;
	tOpenRec_00972233 *second;
};

struct tOpenRecordNode_00972233
{
	uint8_t unknown[0x1C];
	tOpenRec_00972233 *record;
};

struct tPairResult_00972233
{
	tPairResult_00972233();
	void *node;
	void *table;
	bool inserted;
};

struct tRecordPair_00972233
{
	tRecordPair_00972233() {}
	tRecordPair_00972233(const tRecordPair_00972233 &o) : key(o.key), position(o.position), size(o.size) {}
	tRecordPair_00972233(const KeyTGI_00972233 &k, uint32_t s, uint32_t p) : key(k), position(p), size(s) {}
	KeyTGI_00972233 key;
	uint32_t position;
	uint32_t size;
};

struct tHashIterator_00972233
{
	tHashIterator_00972233 &operator++();   // 0x0096F5B7
	tHashIterator_00972233() {}
	tHashIterator_00972233(void *node, void *table) : node(node), table(table) {}
	tHashIterator_00972233(const tHashIterator_00972233 &o) : node(o.node), table(o.table) {}
	void *node;
	void *table;
};

inline bool operator!=(const tHashIterator_00972233 &a, const tHashIterator_00972233 &b)
{
	return a.node != b.node;
}

class tRecordIndex_00972233
{
public:
	tRecordIndex_00972233();                                         // 0x00969AD5
	~tRecordIndex_00972233();                                        // 0x0099784E
	tRecordDataInfo_00972233 *FindNode_00972233(const KeyTGI_00972233 &key);           // 0x0096EEA9
	tHashIterator_00972233 begin();                                  // 0x0097C081
	tHashIterator_00972233 find(const KeyTGI_00972233 &key) { return tHashIterator_00972233(FindNode_00972233(key), this); }
	tHashIterator_00972233 end() { return tHashIterator_00972233(NULL, this); }
	tPairResult_00972233 Insert(const tRecordPair_00972233 &value);           // 0x0097005C
	void Erase(tHashIterator_00972233 it);                           // 0x0097C221
	uint32_t storage[5];
};

struct tMapIterator_00972233
{
	void *node;
};

inline bool operator!=(const tMapIterator_00972233 &a, const tMapIterator_00972233 &b)
{
	return a.node != b.node;
}

inline bool operator==(const tMapIterator_00972233 &a, const tMapIterator_00972233 &b)
{
	return a.node == b.node;
}

class tOpenRecordMapD_00972233
{
public:
	tMapInsRes_00972233 Insert(const struct tOpenPairIns_00972233 &value); // 0x0096F5CD
	tOpenRecordMapD_00972233();                                       // 0x0096F57B
	~tOpenRecordMapD_00972233();                                      // 0x0096F0FF
	void *FindNode_00972233(const cGZPersistResourceKey &key);       // 0x0097989F (_M_find)
	void Erase(tMapIterator_00972233 it);                            // 0x00927CF8
	tMapIterator_00972233 find(const cGZPersistResourceKey &key) { tMapIterator_00972233 it; it.node = FindNode_00972233(key); return it; }
	tMapIterator_00972233 end() { tMapIterator_00972233 it; it.node = header; return it; }
	void *header;
	uint32_t unknown[2];
};

struct tCompressedPair_00972233
{
	tCompressedPair_00972233(const cGZPersistResourceKey &k, uint32_t s) : key(k), size(s) {}
	KeyTGI_00972233 key;
	uint32_t size;
};

struct tCompressedValueTable_00972233
{
	tPairResult_00972233 Insert(const tCompressedPair_00972233 &value);       // 0x0097C51A
	void EraseKey_00972233(const cGZPersistResourceKey &key);        // 0x0097E4B6
	tCompressedValueTable_00972233();                                // 0x00969AD5
	~tCompressedValueTable_00972233();                               // 0x0099784E
	void Clear();                                           // 0x0097C1A2
	tHashIterator_00972233 begin();                                  // 0x0097C081
	tHashIterator_00972233 find(const cGZPersistResourceKey &key);   // 0x0096F290
	tHashIterator_00972233 end() { return tHashIterator_00972233(NULL, this); }
	uint32_t storage[5];
};

struct tU32Node_00972233
{
	void *next;
	uint32_t key;
	int32_t count;
};

struct tU32Pair_00972233
{
	uint32_t key;
	uint32_t count;
};

struct tU32Set_00972233
{
	void *FindNode_00972233(const uint32_t &key);                    // 0x0058EFE0
	tHashIterator_00972233 find(const uint32_t &key);                // 0x006F1530
	tPairResult_00972233 Insert(const tU32Pair_00972233 &value);              // 0x005E06D0
	void Erase(tHashIterator_00972233 it);                           // 0x0092DC3A
	tU32Set_00972233();                                              // 0x0060EE30
	~tU32Set_00972233();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD_00972233
{
	tInsertResult_00972233 Insert(const tSpan_00972233 &value);               // 0x0096F594
	tHoleSetD_00972233();                                            // 0x0092E6C9
	~tHoleSetD_00972233();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter_00972233;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList_00972233 : public cIGZPersistResourceKeyList_00972233
{
public:
	cGZPersistResourceKeyList_00972233();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile_00972233 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_00972233 *AsIGZPersistDBSegment_00972233() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset_00972233() const = 0;
	virtual bool SetFileStartingOffset_00972233(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion_00972233(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_00972233(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_00972233(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_00972233(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_00972233(float ratio) = 0;
	virtual bool IsRecordOpen_00972233(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile_00972233(cIGZPersistDBRecord_00972233 *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw_00972233(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw_00972233(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw_00972233(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition_00972233(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount_00972233() = 0;
	virtual uint32_t GetUsedGroupCount_00972233() = 0;
	virtual void EnableUsedTypeAndGroupCounting_00972233(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords_00972233(cIGZPersistDBSegment_00972233 *segment, cIGZPersistResourceKeyFilter_00972233 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords_00972233(cIGZString const &path, cIGZPersistResourceKeyFilter_00972233 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase() = 0;
	virtual bool VerifyDatabase_00972233() = 0;
	virtual bool EnableCompressionForAllRecords_00972233(bool flag) = 0;
	virtual bool EnableCompressionByType_00972233(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup_00972233(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_00972233(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed_00972233(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordLength_00972233(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace_00972233(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_00972233(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace_00972233(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics_00972233(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader_00972233
{
	tDBPFHeader_00972233();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature_00972233;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile_00972233 : public cIGZDBSegmentPackedFile_00972233, public cGZPersistDBSegment_00972233
{
public:
	cGZDBSegmentPackedFile_00972233();   // 0x0097212D
	cGZDBSegmentPackedFile_00972233 *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile_00972233();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment_00972233 *AsIGZPersistDBSegment_00972233();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset_00972233() const;
	virtual bool SetFileStartingOffset_00972233(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion_00972233(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_00972233(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_00972233(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_00972233(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_00972233(float ratio);
	virtual bool IsRecordOpen_00972233(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile_00972233(cIGZPersistDBRecord_00972233 *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw_00972233(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw_00972233(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw_00972233(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition_00972233(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount_00972233();
	virtual uint32_t GetUsedGroupCount_00972233();
	virtual void EnableUsedTypeAndGroupCounting_00972233(bool enabled);
	virtual uint32_t CopyDatabaseRecords_00972233(cIGZPersistDBSegment_00972233 *segment, cIGZPersistResourceKeyFilter_00972233 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords_00972233(cIGZString const &path, cIGZPersistResourceKeyFilter_00972233 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase();
	virtual bool VerifyDatabase_00972233();
	virtual bool EnableCompressionForAllRecords_00972233(bool flag);
	virtual bool EnableCompressionByType_00972233(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup_00972233(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_00972233(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed_00972233(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordLength_00972233(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace_00972233(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_00972233(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace_00972233(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics_00972233(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment_00972233 base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_00972233() const;
	virtual bool SetSegmentID_00972233(uint32_t const &id);
	virtual uint32_t GetRecordCount_00972233(cIGZPersistResourceKeyFilter_00972233 *filter);
	virtual uint32_t GetResourceKeyList_00972233(cIGZPersistResourceKeyList_00972233 *list, cIGZPersistResourceKeyFilter_00972233 *filter);
	virtual void FinalRelease_00972233();
	virtual bool DoTestForRecord_00972233(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_00972233(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **outPtr);
	virtual bool DoCloseRecord_00972233(cIGZPersistDBRecord_00972233 *record);
	virtual bool DoAbortRecord_00972233(cIGZPersistDBRecord_00972233 *record);
	virtual bool DoDeleteRecord_00972233(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord_00972233(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_00972233(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite_00972233(cGZPersistResourceKey const &key, cIGZPersistDBRecord_00972233 **outPtr);
	virtual bool DoReadRecordFile_00972233(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecordFile_00972233(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime_00972233(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute_00972233(int32_t position);
	virtual bool ReadFileSpan_00972233(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_00972233(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_00972233(const void *data, uint32_t offset, uint32_t length);

public:
	bool WriteHeaderRecord_00972233();                 // 0x0096E37B
	bool WriteIndexRecord_00972233();                  // 0x0096FB0F
	bool WriteHoleRecord_00972233();                   // 0x0096EF83
	bool WriteCompressedSetRecord_00972233();          // 0x0096FE20
	bool ShouldCompactDatabase_00972233();             // 0x0096EF02
	bool CloseOpenRecords_00972233();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom_00972233(cIGZPersistDBSegment_00972233 *segment, cIGZPersistResourceKeyFilter_00972233 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord_00972233(cIGZPersistDBSegment_00972233 *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts_00972233(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue_00972233(const cGZPersistResourceKey &key);    // 0x00970030
	void WriteOpenRecord_00972233(tOpenRec_00972233 *rec, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord_00972233(cIGZPersistDBRecord_00972233 *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity_00972233();
	bool DecompressRecord_00972233(const cGZPersistResourceKey &key, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096FF7E
	bool DecompressRecord_00972233(uint32_t offset, uint32_t size, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096E6F4
	bool VerifyIndexRecordIntegrity_00972233();        // 0x0096FC95
	bool ReadHoleRecord_00972233();                    // 0x0096FCE8
	bool ReadCompressedSetRecord_00972233();           // 0x009718B9
	void WriteEmptyHeaderRecord_00972233();            // 0x0096E99A
	uint32_t FindHeaderRecord_00972233();              // 0x009725FB
	bool ReadIndexRecord_00972233();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord_00972233();                  // 0x00972999
	bool VerifyHoleRecordIntegrity_00972233();
	bool ShouldRecordBeCompressed_00972233(const cGZPersistResourceKey &key, uint32_t size);   // 0x0096FF01
	static bool __stdcall CompressData_00972233(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096E4DC
	bool DecompressData_00972233(uint8_t *data, uint32_t size, uint8_t *&decompressedData, uint32_t &decompressedSize);   // 0x0096E617
	bool ShouldRecordBeCompressed_00972233(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096EA47
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_00972233 *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMapD_00972233 openRecords;           // +0xD8
	tDBPFHeader_00972233 header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD_00972233 holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set_00972233 usedTypes;                    // +0x15C
	tU32Set_00972233 usedGroups;                   // +0x170
	uint8_t unknown184;                   // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set_00972233 compressedTypes;              // +0x188
	tU32Set_00972233 compressedGroups;             // +0x19C
	tCompressedValueTable_00972233 compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};
struct tHoleNode_00972233
{
	uint32_t unknown00;
	uint32_t unknown04;
	tHoleNode_00972233 *left;      // +0x08
	uint32_t unknown0C;
	uint32_t position;    // +0x10
	uint32_t size;        // +0x14
};
void *NextNodeD_00972233(void *node);   // 0x0040D4C0 (cdecl)

struct tIndexRec_00972233
{
	uint32_t type, group, instance, position, size;
	tIndexRec_00972233() {}   // 0x0096D8B9 (empty)
};

struct tCompEntry_00972233
{
	uint32_t type, group, instance, size;
};

bool __cdecl RZIsFullPathString_00972233(const cRZString *path);                     // 0x009186E7
bool __cdecl RZGetFullPath_00972233(cRZString *out, const cRZString *path);          // 0x00919672
bool __cdecl RZIsValidDirectory_00972233(const cRZString &path);                     // 0x0091B6CA
bool __cdecl MakeDirectory91B738_00972233(const cRZString &path);                    // 0x0091B738
void __cdecl RZNormalizePath91A847_00972233(const cIGZString &src, cRZString &dest); // 0x0091A847


void *__cdecl TreeIncD6_00972233(void *node);   // 0x0040D4C0





// string temporaries as the original builds them: out-of-line constructors
class cStrD6_00972233 : public cRZString
{
public:
	cStrD6_00972233();                 // 0x00578390
	cStrD6_00972233(const char *s);    // 0x00408480
};
extern const char kEmptyD6_00972233[];   // 0x00AD889C

struct sSegIface_00972233 : public cIGZUnknown
{
	virtual void i3_00972233(); virtual void i4_00972233(); virtual void i5_00972233();
	virtual bool Open(bool readable, bool writable);   // slot 6
	virtual bool IsOpen();
	virtual bool Close();
};

bool __cdecl PathSplitD6_00972233(const cRZString *path, cStrD6_00972233 *out);           // 0x0091A847 (inferred)
bool __cdecl MakeTempD6_00972233(cStrD6_00972233 *base, cStrD6_00972233 *out, int flag);            // 0x0091A686 (inferred)
bool __cdecl FileExistsD6_00972233(const cStrD6_00972233 *name);                           // 0x00919E96
bool __cdecl RemoveFileD6_00972233(const cStrD6_00972233 *name);                           // 0x0091A1A6
bool __cdecl RenameD6_00972233(const cRZString *from, const cRZString *to);       // 0x0091A225
bool __cdecl RenameD6b_00972233(const cRZString *from, const cRZString *to);      // 0x0091A225

#pragma code_seg(".text$00972233")
bool cGZDBSegmentPackedFile_00972233::CompactDatabase()
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result = false;
	if (!unknown159)
	{
		unknown159 = 1;
		if (openFlags & 3)
		{
			uint32_t *holeCount = &((uint32_t *)&holes)[1];
			if (*holeCount == 0)
			{
				if (header.holeEntryCount)
				{
					FreeSpace_00972233(header.holeRecordOffset, header.holeRecordSize);
					header.holeEntryCount = 0;
					header.holeRecordOffset = 0;
					header.holeRecordSize = 0;
					holesChanged = false;
				}
				else
					result = true;
			}
			if (*holeCount != 0 && (openFlags & 2) && ((uint32_t *)&openRecords)[1] == 0)
			{
				if (header.holeEntryCount)
				{
					FreeSpace_00972233(header.holeRecordOffset, header.holeRecordSize);
					header.holeEntryCount = 0;
					header.holeRecordOffset = 0;
					header.holeRecordSize = 0;
					holesChanged = false;
				}
				if (((uint32_t *)recordIndex)[4] == 0)
				{
					compressedRecords.Clear();
					header.indexEntryCount = 0;
					header.indexRecordOffset = 0;
					header.indexTableSize = 0;
					recordsChanged = false;
					file.SetLength(0x60);
					result = true;
				}
				else
				{
					cStrD6_00972233 tmp1_00972233(kEmptyD6_00972233);
					cStrD6_00972233 tmp2_00972233(kEmptyD6_00972233);
					cStrD6_00972233 base;
					PathSplitD6_00972233(&path, &base);
					if (MakeTempD6_00972233(&base, &tmp1_00972233, 0))
					{
						if (MakeTempD6_00972233(&base, &tmp2_00972233, 0))
						{
							if (FileExistsD6_00972233(&tmp2_00972233))
								RemoveFileD6_00972233(&tmp2_00972233);
							cGZDBSegmentPackedFile_00972233 *other = new cGZDBSegmentPackedFile_00972233;
							other->AddRef();
							if (other->Init())
							{
								other->SetPath(tmp1_00972233);
																if (((sSegIface_00972233 *)((char *)other + 4))->Open(true, true))
								{
									cGZPersistDBSegment_00972233 *seg = other;
									if (CopyDatabaseRecords_00972233(seg, 0, false, true) != (uint32_t)-1)
									{
										other->SetHoleUseFlags(0);
										if (((sSegIface_00972233 *)((char *)other + 4))->Close())
										{
											other->Shutdown();
											holeUseFlags &= ~1;
											if (Close())
											{
												if (RenameD6_00972233(&path, &tmp2_00972233))
												{
													if (RenameD6_00972233(&tmp1_00972233, &path))
														result = ((sSegIface_00972233 *)((char *)this + 4))->Open((openFlags | 1) != 0, (openFlags | 2) != 0);
													else
														RenameD6b_00972233(&tmp2_00972233, &path);
												}
											}
										}
									}
									if (((sSegIface_00972233 *)((char *)other + 4))->IsOpen())
										((sSegIface_00972233 *)((char *)other + 4))->Close();
								}
								other->Shutdown();
							}
							other->Release();
							if (FileExistsD6_00972233(&tmp2_00972233))
								RemoveFileD6_00972233(&tmp2_00972233);
						}
						if (FileExistsD6_00972233(&tmp1_00972233))
							RemoveFileD6_00972233(&tmp1_00972233);
					}
				}
			}
		}
		unknown159 = 0;
	}
	return result;
}

#pragma code_seg()


