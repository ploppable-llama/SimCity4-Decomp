// flags: o1
// cGZDBSegmentPackedFile: a database segment stored in one packed file (a
// cRZFile member), guarded by a critical section. Method set follows Scion;
// the class is declared here only as far as these methods need, with the
// original's layout.
#include <vector>
#include <deque>
#include <set>
#include <utility>
#include <algorithm>
#include <string.h>
#include "cRZString.h"

typedef void *HANDLE;
struct cGZPersistResourceKey;

class cIGZPersistDBRecord_0096FCE8 : public cIGZUnknown
{
public:
	virtual void GetKey_0096FCE8(cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetAccessFlags_0096FCE8() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord_0096FCE8 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_0096FCE8 *AsIGZPersistDBRecord_0096FCE8() = 0;
	virtual void GetFields04_0096FCE8() = 0;
	virtual void GetFields05_0096FCE8() = 0;
	virtual void GetFields06_0096FCE8() = 0;
	virtual void GetFields07_0096FCE8() = 0;
	virtual void GetFields08_0096FCE8() = 0;
	virtual void GetFields09_0096FCE8() = 0;
	virtual void GetFields10_0096FCE8() = 0;
	virtual void GetFields11_0096FCE8() = 0;
	virtual void GetFields12_0096FCE8() = 0;
	virtual void GetFields13_0096FCE8() = 0;
	virtual void GetFields14_0096FCE8() = 0;
	virtual void GetFields15_0096FCE8() = 0;
	virtual void GetFields16_0096FCE8() = 0;
	virtual void GetFields17_0096FCE8() = 0;
	virtual void GetFields18_0096FCE8() = 0;
	virtual void GetFields19_0096FCE8() = 0;
	virtual void GetFields20_0096FCE8() = 0;
	virtual void GetFields21_0096FCE8() = 0;
	virtual void GetFields22_0096FCE8() = 0;
	virtual void GetFields23_0096FCE8() = 0;
	virtual void GetFieldString_0096FCE8() = 0;
	virtual void GetFieldResKey_0096FCE8() = 0;
	virtual void GetFieldVariant_0096FCE8() = 0;
	virtual bool GetFieldVoid_0096FCE8(void *data, uint32_t length) = 0;
	virtual void SetFields28_0096FCE8() = 0;
	virtual void SetFields29_0096FCE8() = 0;
	virtual void SetFields30_0096FCE8() = 0;
	virtual void SetFields31_0096FCE8() = 0;
	virtual void SetFields32_0096FCE8() = 0;
	virtual void SetFields33_0096FCE8() = 0;
	virtual void SetFields34_0096FCE8() = 0;
	virtual void SetFields35_0096FCE8() = 0;
	virtual void SetFields36_0096FCE8() = 0;
	virtual void SetFields37_0096FCE8() = 0;
	virtual void SetFields38_0096FCE8() = 0;
	virtual void SetFields39_0096FCE8() = 0;
	virtual void SetFields40_0096FCE8() = 0;
	virtual void SetFields41_0096FCE8() = 0;
	virtual void SetFields42_0096FCE8() = 0;
	virtual void SetFields43_0096FCE8() = 0;
	virtual void SetFields44_0096FCE8() = 0;
	virtual void SetFields45_0096FCE8() = 0;
	virtual void SetFields46_0096FCE8() = 0;
	virtual void SetFields47_0096FCE8() = 0;
	virtual void SetFieldString_0096FCE8() = 0;
	virtual void SetFieldResKey_0096FCE8() = 0;
	virtual void SetFieldVariant_0096FCE8() = 0;
	virtual bool SetFieldVoid_0096FCE8(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize_0096FCE8() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_0096FCE8() = 0;
	virtual bool SeekAbsolute_0096FCE8(uint32_t position) = 0;
	virtual bool SeekRelative_0096FCE8(int32_t offset) = 0;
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

class cIGZPersistResourceKeyFilter_0096FCE8;
class cIGZPersistResourceKeyList_0096FCE8 : public cIGZUnknown
{
};

class cIGZPersistDBSegment_0096FCE8 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_0096FCE8() const = 0;
	virtual bool SetSegmentID_0096FCE8(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_0096FCE8(cIGZPersistResourceKeyFilter_0096FCE8 *filter) = 0;
	virtual uint32_t GetResourceKeyList_0096FCE8(cIGZPersistResourceKeyList_0096FCE8 *list, cIGZPersistResourceKeyFilter_0096FCE8 *filter) = 0;
	virtual uint32_t GetResourceKeyList_0096FCE8(cIGZPersistResourceKeyList_0096FCE8 &list) = 0;
	virtual bool TestForRecord_0096FCE8(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_0096FCE8(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **out) = 0;
	virtual bool CloseRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record) = 0;
	virtual bool CloseRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 **record) = 0;
	virtual bool AbortRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record) = 0;
	virtual bool AbortRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 **record) = 0;
	virtual bool DeleteRecord_0096FCE8(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_0096FCE8(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_0096FCE8(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment_0096FCE8 : public cIGZPersistDBSegment_0096FCE8
{
public:
	cGZPersistDBSegment_0096FCE8();
	virtual ~cGZPersistDBSegment_0096FCE8();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_0096FCE8(cIGZPersistResourceKeyList_0096FCE8 *list, cIGZPersistResourceKeyFilter_0096FCE8 *filter);
	virtual uint32_t GetResourceKeyList_0096FCE8(cIGZPersistResourceKeyList_0096FCE8 &list);

	virtual bool TestForRecord_0096FCE8(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_0096FCE8(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **out, uint32_t flags);
	virtual bool CreateNewRecord_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **out);
	virtual bool CloseRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record);
	virtual bool CloseRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 **recordPtr);
	virtual bool AbortRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record);
	virtual bool AbortRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 **recordPtr);
	virtual bool DeleteRecord_0096FCE8(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_0096FCE8(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_0096FCE8(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_0096FCE8();

	virtual bool DoTestForRecord_0096FCE8(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_0096FCE8(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **outPtr) = 0;
	virtual bool DoCloseRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record) = 0;
	virtual bool DoAbortRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record) = 0;
	virtual bool DoDeleteRecord_0096FCE8(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_0096FCE8(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_0096FCE8(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

// (the containers are stood in for where only out-of-line members of their
// STLport instantiations are called)
struct KeyTGI_0096FCE8
{
	KeyTGI_0096FCE8() {}
	KeyTGI_0096FCE8(const cGZPersistResourceKey &key) : type(key.type), group(key.group), instance(key.instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct tAllocD_0096FCE8
{
	tAllocD_0096FCE8() {}
};

// std::string as STLport 4.6 lays it out (start, finish, end of storage)
void RZSTLFree_0096FCE8(void *p);   // 0x0090CF63 (cdecl)
class tStr_0096FCE8
{
public:
	tStr_0096FCE8(uint32_t n, char c, const bool &a);                  // 0x004D7E50
	tStr_0096FCE8(const char *s, uint32_t n, const bool &a);           // 0x0040ADD0
	~tStr_0096FCE8() { if (start) RZSTLFree_0096FCE8(start); }
	void Resize(uint32_t n, char c);                             // 0x00442E90
	uint32_t Find(const char *s, uint32_t pos, uint32_t n) const;   // 0x004427F0
	char *start;
	char *finish;
	char *eos;
};
class tStrRaw_0096FCE8
{
public:
	tStrRaw_0096FCE8(const char *s, uint32_t n, const bool &a);           // 0x0040ADD0
	char *start;
	char *finish;
	char *eos;
};
extern const char gDBPFSearchString_0096FCE8[16];   // 0x00AD7BE0

struct tMapInsRes_0096FCE8
{
	tMapInsRes_0096FCE8();
	void *node;
};

struct tInsertResult_0096FCE8
{
	tInsertResult_0096FCE8();
	void *node;
	bool inserted;
};

struct tSpan_0096FCE8
{
	uint32_t position;
	uint32_t size;
};

struct tRecordDataInfo_0096FCE8
{
	uint32_t unknown[4];
	uint32_t position;   // +0x10
	uint32_t size;       // +0x14
};

// the record's entry in the table of open records (cGZDBSerialRecord based)
class tOpenRec_0096FCE8 : public cIGZPersistDBSerialRecord_0096FCE8, public cIGZPersistDBRecord_0096FCE8
{
public:
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40
	uint32_t unknown44;  // +0x44
	uint32_t unknown48;
	uint32_t unknown4C;  // +0x4C
};

struct tOpenPair_0096FCE8
{
	cGZPersistResourceKey first;
	tOpenRec_0096FCE8 *second;
};

struct tOpenPairIns_0096FCE8
{
	tOpenPairIns_0096FCE8() {}
	tOpenPairIns_0096FCE8(const cGZPersistResourceKey &k, tOpenRec_0096FCE8 *r) : first(k), second(r) {}
	void Set(const cGZPersistResourceKey &k, tOpenRec_0096FCE8 *r) { first.type = k.type; first.group = k.group; first.instance = k.instance; second = r; }
	KeyTGI_0096FCE8 first;
	tOpenRec_0096FCE8 *second;
};

struct tOpenRecordNode_0096FCE8
{
	uint8_t unknown[0x1C];
	tOpenRec_0096FCE8 *record;
};

struct tPairResult_0096FCE8
{
	tPairResult_0096FCE8();
	void *node;
	void *table;
	bool inserted;
};

struct tRecordPair_0096FCE8
{
	tRecordPair_0096FCE8() {}
	tRecordPair_0096FCE8(const tRecordPair_0096FCE8 &o) : key(o.key), position(o.position), size(o.size) {}
	tRecordPair_0096FCE8(const KeyTGI_0096FCE8 &k, uint32_t s, uint32_t p) : key(k), position(p), size(s) {}
	KeyTGI_0096FCE8 key;
	uint32_t position;
	uint32_t size;
};

struct tHashIterator_0096FCE8
{
	tHashIterator_0096FCE8 &operator++();   // 0x0096F5B7
	tHashIterator_0096FCE8() {}
	tHashIterator_0096FCE8(void *node, void *table) : node(node), table(table) {}
	tHashIterator_0096FCE8(const tHashIterator_0096FCE8 &o) : node(o.node), table(o.table) {}
	void *node;
	void *table;
};

inline bool operator!=(const tHashIterator_0096FCE8 &a, const tHashIterator_0096FCE8 &b)
{
	return a.node != b.node;
}

class tRecordIndex_0096FCE8
{
public:
	tRecordIndex_0096FCE8();                                         // 0x00969AD5
	~tRecordIndex_0096FCE8();                                        // 0x0099784E
	tRecordDataInfo_0096FCE8 *FindNode_0096FCE8(const KeyTGI_0096FCE8 &key);           // 0x0096EEA9
	tHashIterator_0096FCE8 begin();                                  // 0x0097C081
	tHashIterator_0096FCE8 find(const KeyTGI_0096FCE8 &key) { return tHashIterator_0096FCE8(FindNode_0096FCE8(key), this); }
	tHashIterator_0096FCE8 end() { return tHashIterator_0096FCE8(NULL, this); }
	tPairResult_0096FCE8 Insert(const tRecordPair_0096FCE8 &value);           // 0x0097005C
	void Erase(tHashIterator_0096FCE8 it);                           // 0x0097C221
	uint32_t storage[5];
};

struct tMapIterator_0096FCE8
{
	void *node;
};

inline bool operator!=(const tMapIterator_0096FCE8 &a, const tMapIterator_0096FCE8 &b)
{
	return a.node != b.node;
}

inline bool operator==(const tMapIterator_0096FCE8 &a, const tMapIterator_0096FCE8 &b)
{
	return a.node == b.node;
}

class tOpenRecordMapD_0096FCE8
{
public:
	tMapInsRes_0096FCE8 Insert(const struct tOpenPairIns_0096FCE8 &value); // 0x0096F5CD
	tOpenRecordMapD_0096FCE8();                                       // 0x0096F57B
	~tOpenRecordMapD_0096FCE8();                                      // 0x0096F0FF
	void *FindNode_0096FCE8(const cGZPersistResourceKey &key);       // 0x0097989F (_M_find)
	void Erase(tMapIterator_0096FCE8 it);                            // 0x00927CF8
	tMapIterator_0096FCE8 find(const cGZPersistResourceKey &key) { tMapIterator_0096FCE8 it; it.node = FindNode_0096FCE8(key); return it; }
	tMapIterator_0096FCE8 end() { tMapIterator_0096FCE8 it; it.node = header; return it; }
	void *header;
	uint32_t unknown[2];
};

struct tCompressedPair_0096FCE8
{
	tCompressedPair_0096FCE8(const cGZPersistResourceKey &k, uint32_t s) : key(k), size(s) {}
	KeyTGI_0096FCE8 key;
	uint32_t size;
};

struct tCompressedValueTable_0096FCE8
{
	tPairResult_0096FCE8 Insert(const tCompressedPair_0096FCE8 &value);       // 0x0097C51A
	void EraseKey_0096FCE8(const cGZPersistResourceKey &key);        // 0x0097E4B6
	tCompressedValueTable_0096FCE8();                                // 0x00969AD5
	~tCompressedValueTable_0096FCE8();                               // 0x0099784E
	void Clear();                                           // 0x0097C1A2
	tHashIterator_0096FCE8 begin();                                  // 0x0097C081
	tHashIterator_0096FCE8 find(const cGZPersistResourceKey &key);   // 0x0096F290
	tHashIterator_0096FCE8 end() { return tHashIterator_0096FCE8(NULL, this); }
	uint32_t storage[5];
};

struct tU32Node_0096FCE8
{
	void *next;
	uint32_t key;
	int32_t count;
};

struct tU32Pair_0096FCE8
{
	uint32_t key;
	uint32_t count;
};

struct tU32Set_0096FCE8
{
	void *FindNode_0096FCE8(const uint32_t &key);                    // 0x0058EFE0
	tHashIterator_0096FCE8 find(const uint32_t &key);                // 0x006F1530
	tPairResult_0096FCE8 Insert(const tU32Pair_0096FCE8 &value);              // 0x005E06D0
	void Erase(tHashIterator_0096FCE8 it);                           // 0x0092DC3A
	tU32Set_0096FCE8();                                              // 0x0060EE30
	~tU32Set_0096FCE8();                                             // 0x0058F3A0
	void Clear();                                           // 0x008EBA60
	uint32_t storage[5];
};

struct tHoleSetD_0096FCE8
{
	tInsertResult_0096FCE8 Insert(const tSpan_0096FCE8 &value);               // 0x0096F594
	tHoleSetD_0096FCE8();                                            // 0x0092E6C9
	~tHoleSetD_0096FCE8();                                           // 0x0096F116
	void Clear();                                           // 0x0096ED93
	uint32_t storage[3];
};

class cIGZPersistResourceKeyFilter_0096FCE8;

// the list of keys a segment fills in (a deque at +0x18)
class cGZPersistResourceKeyList_0096FCE8 : public cIGZPersistResourceKeyList_0096FCE8
{
public:
	cGZPersistResourceKeyList_0096FCE8();   // 0x00974E7A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t unknown04[4];
	uint32_t refCount;           // +0x14
	std::deque<cGZPersistResourceKey> keys;   // +0x18
};

// the primary interface, slot for slot as the vtable (0x00AD87D0) has it
class cIGZDBSegmentPackedFile_0096FCE8 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_0096FCE8 *AsIGZPersistDBSegment_0096FCE8() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetFileStartingOffset_0096FCE8() const = 0;
	virtual bool SetFileStartingOffset_0096FCE8(uint32_t offset) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void GetCurrentUserVersion_0096FCE8(uint32_t &major, uint32_t &minor) = 0;
	virtual void GetNextUserVersion_0096FCE8(uint32_t &major, uint32_t &minor) = 0;
	virtual void SetNextUserVersion_0096FCE8(uint32_t major, uint32_t minor) = 0;
	virtual bool SetFileBuffering_0096FCE8(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
	virtual bool SetHoleUseFlags_0096FCE8(int32_t flags) = 0;
	virtual void SetHoleCompactionMinimumRatio_0096FCE8(float ratio) = 0;
	virtual bool IsRecordOpen_0096FCE8(const cGZPersistResourceKey &key) = 0;
	virtual bool GetRecordAsIGZFile_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record, cIGZFile **fileOut) = 0;
	virtual uint32_t GetRecordSizeRaw_0096FCE8(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t ReadRecordRaw_0096FCE8(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead) = 0;
	virtual uint32_t WriteRecordRaw_0096FCE8(const cGZPersistResourceKey &key, void *data, uint32_t size) = 0;
	virtual uint32_t GetRecordPosition_0096FCE8(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetUsedTypeCount_0096FCE8() = 0;
	virtual uint32_t GetUsedGroupCount_0096FCE8() = 0;
	virtual void EnableUsedTypeAndGroupCounting_0096FCE8(bool enabled) = 0;
	virtual uint32_t CopyDatabaseRecords_0096FCE8(cIGZPersistDBSegment_0096FCE8 *segment, cIGZPersistResourceKeyFilter_0096FCE8 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual uint32_t CopyDatabaseRecords_0096FCE8(cIGZString const &path, cIGZPersistResourceKeyFilter_0096FCE8 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord) = 0;
	virtual bool CompactDatabase_0096FCE8() = 0;
	virtual bool VerifyDatabase_0096FCE8() = 0;
	virtual bool EnableCompressionForAllRecords_0096FCE8(bool flag) = 0;
	virtual bool EnableCompressionByType_0096FCE8(uint32_t type, bool flag) = 0;
	virtual bool EnableCompressionByGroup_0096FCE8(uint32_t group, bool flag) = 0;
	virtual bool GetRecordCompressed_0096FCE8(const cGZPersistResourceKey &key) = 0;
	virtual void SetRecordCompressed_0096FCE8(const cGZPersistResourceKey &key, bool flag, uint32_t size) = 0;
	virtual uint32_t GetCompressedRecordLength_0096FCE8(const cGZPersistResourceKey &key) = 0;
	virtual bool AllocateSpace_0096FCE8(uint32_t &offset, uint32_t size) = 0;
	virtual bool FreeSpace_0096FCE8(uint32_t holeStart, uint32_t holeSize) = 0;
	virtual bool ReallocateSpace_0096FCE8(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size) = 0;
	virtual bool GetFreeSpaceMetrics_0096FCE8(uint32_t &holeCount, uint32_t &totalHoleSize) = 0;
};

struct tDBPFHeader_0096FCE8
{
	tDBPFHeader_0096FCE8();   // 0x0096D8BC
	uint32_t signature, majorVersion, minorVersion, currentUserVersionMajor, currentUserVersionMinor;
	uint32_t reserved0, timestampCreated, timestampModified, indexMajorVersion;
	uint32_t indexEntryCount, indexRecordOffset, indexTableSize;
	uint32_t holeEntryCount, holeRecordOffset, holeRecordSize;
	uint32_t indexMinorVersion, indexTableOffset;
	char reserved1[28];
};
extern uint32_t gDBPFSignature_0096FCE8;   // 0x00B6363C
extern "C" long __cdecl time(long *);   // 0x009EFB59

class cGZDBSegmentPackedFile : public cIGZDBSegmentPackedFile_0096FCE8, public cGZPersistDBSegment_0096FCE8
{
public:
	cGZDBSegmentPackedFile();   // 0x0097212D
	cGZDBSegmentPackedFile *Construct();   // (the constructor, called under another name)
	virtual ~cGZDBSegmentPackedFile();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBSegment_0096FCE8 *AsIGZPersistDBSegment_0096FCE8();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetFileStartingOffset_0096FCE8() const;
	virtual bool SetFileStartingOffset_0096FCE8(uint32_t offset);
	virtual void GetPath(cIGZString &path) const;
	virtual bool SetPath(cIGZString const &path);
	virtual void GetCurrentUserVersion_0096FCE8(uint32_t &major, uint32_t &minor);
	virtual void GetNextUserVersion_0096FCE8(uint32_t &major, uint32_t &minor);
	virtual void SetNextUserVersion_0096FCE8(uint32_t major, uint32_t minor);
	virtual bool SetFileBuffering_0096FCE8(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual bool SetHoleUseFlags_0096FCE8(int32_t flags);
	virtual void SetHoleCompactionMinimumRatio_0096FCE8(float ratio);
	virtual bool IsRecordOpen_0096FCE8(const cGZPersistResourceKey &key);
	virtual bool GetRecordAsIGZFile_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record, cIGZFile **fileOut);
	virtual uint32_t GetRecordSizeRaw_0096FCE8(const cGZPersistResourceKey &key);
	virtual uint32_t ReadRecordRaw_0096FCE8(const cGZPersistResourceKey &key, void *data, uint32_t &bytesRead);
	virtual uint32_t WriteRecordRaw_0096FCE8(const cGZPersistResourceKey &key, void *data, uint32_t size);
	virtual uint32_t GetRecordPosition_0096FCE8(const cGZPersistResourceKey &key);
	virtual uint32_t GetUsedTypeCount_0096FCE8();
	virtual uint32_t GetUsedGroupCount_0096FCE8();
	virtual void EnableUsedTypeAndGroupCounting_0096FCE8(bool enabled);
	virtual uint32_t CopyDatabaseRecords_0096FCE8(cIGZPersistDBSegment_0096FCE8 *segment, cIGZPersistResourceKeyFilter_0096FCE8 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual uint32_t CopyDatabaseRecords_0096FCE8(cIGZString const &path, cIGZPersistResourceKeyFilter_0096FCE8 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	virtual bool CompactDatabase_0096FCE8();
	virtual bool VerifyDatabase_0096FCE8();
	virtual bool EnableCompressionForAllRecords_0096FCE8(bool flag);
	virtual bool EnableCompressionByType_0096FCE8(uint32_t type, bool flag);
	virtual bool EnableCompressionByGroup_0096FCE8(uint32_t group, bool flag);
	virtual bool GetRecordCompressed_0096FCE8(const cGZPersistResourceKey &key);
	virtual void SetRecordCompressed_0096FCE8(const cGZPersistResourceKey &key, bool flag, uint32_t size);
	virtual uint32_t GetCompressedRecordLength_0096FCE8(const cGZPersistResourceKey &key);
	virtual bool AllocateSpace_0096FCE8(uint32_t &offset, uint32_t size);
	virtual bool FreeSpace_0096FCE8(uint32_t holeStart, uint32_t holeSize);
	virtual bool ReallocateSpace_0096FCE8(const cGZPersistResourceKey &key, uint32_t &offset, uint32_t size);
	virtual bool GetFreeSpaceMetrics_0096FCE8(uint32_t &holeCount, uint32_t &totalHoleSize);

	// the cGZPersistDBSegment_0096FCE8 base's methods that are overridden
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_0096FCE8() const;
	virtual bool SetSegmentID_0096FCE8(uint32_t const &id);
	virtual uint32_t GetRecordCount_0096FCE8(cIGZPersistResourceKeyFilter_0096FCE8 *filter);
	virtual uint32_t GetResourceKeyList_0096FCE8(cIGZPersistResourceKeyList_0096FCE8 *list, cIGZPersistResourceKeyFilter_0096FCE8 *filter);
	virtual void FinalRelease_0096FCE8();
	virtual bool DoTestForRecord_0096FCE8(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_0096FCE8(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **outPtr);
	virtual bool DoCloseRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record);
	virtual bool DoAbortRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *record);
	virtual bool DoDeleteRecord_0096FCE8(cGZPersistResourceKey const &key);
	virtual uint32_t DoReadRecord_0096FCE8(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_0096FCE8(cGZPersistResourceKey const &key, void *data, uint32_t length);

	// the packed file's own additions
	virtual bool DoOpenRecordForWrite_0096FCE8(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0096FCE8 **outPtr);
	virtual bool DoReadRecordFile_0096FCE8(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool DoWriteRecordFile_0096FCE8(cGZPersistResourceKey const &key, cIGZString const &filename);
	virtual bool GetModificationTime_0096FCE8(uint32_t &creationTime, uint32_t &modificationTime);
	virtual bool SeekAbsolute_0096FCE8(int32_t position);
	virtual bool ReadFileSpan_0096FCE8(void *data, uint32_t offset, uint32_t length);
	virtual bool ReadFileSpanWithCount_0096FCE8(void *data, uint32_t offset, uint32_t &length);
	virtual bool WriteFileSpan_0096FCE8(const void *data, uint32_t offset, uint32_t length);

public:
	bool WriteHeaderRecord_0096FCE8();                 // 0x0096E37B
	bool WriteIndexRecord_0096FCE8();                  // 0x0096FB0F
	bool WriteHoleRecord_0096FCE8();                   // 0x0096EF83
	bool WriteCompressedSetRecord_0096FCE8();          // 0x0096FE20
	bool ShouldCompactDatabase_0096FCE8();             // 0x0096EF02
	bool CloseOpenRecords_0096FCE8();                  // 0x0096FA6B
	uint32_t CopyDatabaseRecordsFrom_0096FCE8(cIGZPersistDBSegment_0096FCE8 *segment, cIGZPersistResourceKeyFilter_0096FCE8 *filter, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);
	bool CopyDatabaseRecord_0096FCE8(cIGZPersistDBSegment_0096FCE8 *segment, const cGZPersistResourceKey &key, bool copyFromSegmentToSelf, bool skipDeletingSourceRecord);   // 0x009708BE
	void AdjustUsedCounts_0096FCE8(uint32_t type, uint32_t group, bool add);   // 0x0097139C
	uint32_t GetCompressedValue_0096FCE8(const cGZPersistResourceKey &key);    // 0x00970030
	bool WriteOpenRecord_0096FCE8(tOpenRec_0096FCE8 *rec, const cGZPersistResourceKey &key);   // 0x00971617
	void ReleaseOpenRecord_0096FCE8(cIGZPersistDBRecord_0096FCE8 *rec);                        // 0x0096E363
	bool VerifyHeaderRecordIntegrity_0096FCE8();
	bool DecompressRecord_0096FCE8(const cGZPersistResourceKey &key, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096FF7E
	bool DecompressRecord_0096FCE8(uint32_t offset, uint32_t size, uint8_t *&data, uint32_t &decompressedSize);   // 0x0096E6F4
	bool VerifyIndexRecordIntegrity_0096FCE8();        // 0x0096FC95
	bool ReadHoleRecord();                    // 0x0096FCE8
	bool ReadCompressedSetRecord_0096FCE8();           // 0x009718B9
	void WriteEmptyHeaderRecord_0096FCE8();            // 0x0096E99A
	uint32_t FindHeaderRecord_0096FCE8();              // 0x009725FB
	bool ReadIndexRecord_0096FCE8();                   // 0x00972761 (inferred)
	bool ReadHeaderRecord_0096FCE8();                  // 0x00972999
	bool VerifyHoleRecordIntegrity_0096FCE8();
	bool ShouldRecordBeCompressed_0096FCE8(const cGZPersistResourceKey &key, uint32_t size);   // 0x0096FF01
	static bool __stdcall CompressData_0096FCE8(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096E4DC
	bool DecompressData_0096FCE8(uint8_t *data, uint32_t size, uint8_t *&decompressedData, uint32_t &decompressedSize);   // 0x0096E617
	bool ShouldRecordBeCompressed_0096FCE8(uint8_t *data, uint32_t size, uint8_t *&compressedData, uint32_t &compressedSize);   // 0x0096EA47
protected:
	bool isInitialized;                   // +0x14
	uint32_t segmentID;                   // +0x18
	uint32_t openFlags;                   // +0x1C (1 readable, 2 writable)
	uint32_t unknown20;                   // +0x20
	tRecordIndex_0096FCE8 *recordIndex;            // +0x24
	bool recordsChanged;                  // +0x28
	cRZString path;                       // +0x2C
	cRZFile file;                         // +0x40
	uint32_t fileStartingOffset;          // +0xC0
	uint32_t readBufferSize;              // +0xC4
	uint32_t writeBufferSize;             // +0xC8
	uint32_t nextUserVersionMajor;        // +0xCC
	uint32_t nextUserVersionMinor;        // +0xD0
	uint32_t unknownD4;                   // +0xD4
	tOpenRecordMapD_0096FCE8 openRecords;           // +0xD8
	tDBPFHeader_0096FCE8 header;                   // +0xE4
	int32_t holeUseFlags;                 // +0x144
	float holeCompactionMinimumRatio;     // +0x148
	tHoleSetD_0096FCE8 holes;                      // +0x14C
	bool holesChanged;                    // +0x158
	uint8_t unknown159;                   // +0x159
	bool countingEnabled;                 // +0x15A
	uint8_t unknown15B;                   // +0x15B
	tU32Set_0096FCE8 usedTypes;                    // +0x15C
	tU32Set_0096FCE8 usedGroups;                   // +0x170
	uint8_t unknown184;                   // +0x184
	bool compressAllRecords;              // +0x185
	uint8_t unknown186[2];                // +0x186
	tU32Set_0096FCE8 compressedTypes;              // +0x188
	tU32Set_0096FCE8 compressedGroups;             // +0x19C
	tCompressedValueTable_0096FCE8 compressedRecords;   // +0x1B0
	void *buffer1C4;                      // +0x1C4
};
// pools the record objects come from (the globals at 0x00B17A14, 0x00B17A04
// and 0x00B179F4)
class tRecPool_0096FCE8
{
public:
	void *Allocate();   // 0x005A6290
};
extern tRecPool_0096FCE8 gRecPool_0096FCE8;    // 0x00B17A14
extern tRecPool_0096FCE8 gRamPool_0096FCE8;    // 0x00B17A04
extern tRecPool_0096FCE8 gFilePool_0096FCE8;   // 0x00B179F4

// non-abstract stand-ins for the record classes (only their constructors are
// called; the objects are used through the first base's vtable)
class tRecShellA_0096FCE8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class tRecShell_0096FCE8 : public tRecShellA_0096FCE8, public cIGZPersistDBRecord_0096FCE8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetKey_0096FCE8(cGZPersistResourceKey &key);
	virtual uint32_t GetAccessFlags_0096FCE8();
	virtual bool Close();
	static void *operator new(size_t) { return gRecPool_0096FCE8.Allocate(); }
};

class tWriteRecFile_0096FCE8 : public tRecShell_0096FCE8
{
public:
	tWriteRecFile_0096FCE8(uint32_t position, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970C4D
};

class tWriteRecRAM_0096FCE8 : public tRecShell_0096FCE8
{
public:
	tWriteRecRAM_0096FCE8(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x00970E67
};

class tReadRecRAM_0096FCE8 : public tRecShell_0096FCE8
{
public:
	tReadRecRAM_0096FCE8(void *shared, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096D9D1
	tReadRecRAM_0096FCE8(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096DA30
	static void *operator new(size_t) { return gRamPool_0096FCE8.Allocate(); }
};

class tReadRecFile_0096FCE8 : public tRecShell_0096FCE8
{
public:
	tReadRecFile_0096FCE8(uint32_t offset, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool flag);   // 0x0096D8D0
	static void *operator new(size_t) { return gFilePool_0096FCE8.Allocate(); }
};

struct tHoleNode_0096FCE8
{
	uint32_t unknown00;
	uint32_t unknown04;
	tHoleNode_0096FCE8 *left;      // +0x08
	uint32_t unknown0C;
	uint32_t position;    // +0x10
	uint32_t size;        // +0x14
};
void *NextNodeD_0096FCE8(void *node);   // 0x0040D4C0 (cdecl)

struct tHoleRec_0096FCE8
{
	uint32_t position, size;
	tHoleRec_0096FCE8() {}   // 0x0096D8B9 (empty)
};

class tSerialRecW_0096FCE8 : public cIGZPersistDBSerialRecord_0096FCE8
{
public:
	virtual void f57_0096FCE8();
	virtual void f58();
	virtual void f59_0096FCE8();
	virtual void f60_0096FCE8();
	virtual void f61_0096FCE8();
	virtual void DoPostClose_0096FCE8();
	virtual bool WriteRecordToParent_0096FCE8(uint32_t offset, uint32_t size);
	uint8_t unknown08[0x38];
	uint32_t mode;       // +0x40
};






#pragma code_seg()
// records are stored little-endian: converting to host order is a no-op on x86,
// but the loop over the table survives
__forceinline uint32_t FileToHost_0096FCE8(uint32_t v) { return v; }
__forceinline void RecordToHost_0096FCE8(tHoleRec_0096FCE8 &r) { r.position = FileToHost_0096FCE8(r.position); r.size = FileToHost_0096FCE8(r.size); }
#pragma code_seg(".text$0096FCE8")
bool cGZDBSegmentPackedFile::ReadHoleRecord()
{
	bool result = false;
	if (header.holeEntryCount != 0)
	{
		uint32_t *offset = &header.holeRecordOffset;
		uint32_t *start = &fileStartingOffset;
		cIGZFile *f = &file;
		if (f->SeekToPosition(*start + *offset) == *start + *offset)
		{
			tHoleRec_0096FCE8 *table = new tHoleRec_0096FCE8[header.holeEntryCount];
			if (f->Read(table, header.holeEntryCount * 8))
			{
				uint32_t i;
				for (i = 0; i < header.holeEntryCount; i++)
					RecordToHost_0096FCE8(table[i]);
				for (i = 0; i < header.holeEntryCount; i++)
				{
					tSpan_0096FCE8 *span = (tSpan_0096FCE8 *)&table[i];
					holes.Insert(*span);
				}
				if (VerifyHoleRecordIntegrity_0096FCE8())
				{
					holesChanged = false;
					result = true;
				}
			}
			delete[] table;
		}
	}
	else
		result = true;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora
