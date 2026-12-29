// flags: o1
// cGZDBSegmentDirectoryFiles_0097A926 (class id 0xA079CE1B, interface 0x856C8CF7;
// Mac name): a database segment that serves the files of one directory as
// records. Primary base (+0) is cIGZPersistDBSegmentDirectoryFiles (vtable
// 0x00AD93A0), second base (+4) is cGZPersistDBSegment_0097A926 (vtable 0x00AD92F8).
// Members: +0x14 open, +0x1C access flags, +0x20 directory (cRZString),
// +0x38 default group, +0x3C segment id, +0x40..0x42 filename options, +0x44
// the type-to-extension map, +0x54/+0x58 record maps, +0x64 change detection.
// Names are partly inferred.
#include "gzcom.h"
#include <string>
#include <list>
#include "cIGZString.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBRecord_0097A926;
class cIGZPersistResourceKeyFilter_0097A926;
class cIGZPersistResourceKeyList_0097A926;
class cIGZPersistRESIDtoExtensionMap_0097A926;

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cIGZPersistDBRecord_0097A926 : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097A926() = 0;
};

struct tRecNode_0097A926;

class tOpenRecordMap_0097A926
{
public:
	tOpenRecordMap_0097A926();    // 0x0097B2E8
	~tOpenRecordMap_0097A926();   // 0x0097AE66
	tRecNode_0097A926 *header;
	uint32_t size;
	uint32_t pad;
};

class cRZSyncObj_0097A926
{
public:
	cRZSyncObj_0097A926();     // 0x00932C23
	~cRZSyncObj_0097A926();    // 0x00932AFE
	char d[0x28];
	virtual void v0_0097A926();
	virtual void v1_0097A926();
	virtual void v2_0097A926();
	virtual void v3();
	virtual void v4();
	virtual void v5_0097A926();
	virtual void Start(uint32_t ms, void *arg);
	virtual void Stop_0097A926();
	virtual bool IsRunning_0097A926();
	virtual void SetCallback_0097A926(void *fn, void *arg);
};

class cIGZPersistDBSegment_0097A926 : public cIGZUnknown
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
	virtual uint32_t GetSegmentID_0097A926() const = 0;
	virtual bool SetSegmentID_0097A926(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount_0097A926(cIGZPersistResourceKeyFilter_0097A926 *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097A926(cIGZPersistResourceKeyList_0097A926 *list, cIGZPersistResourceKeyFilter_0097A926 *filter) = 0;
	virtual uint32_t GetResourceKeyList_0097A926(cIGZPersistResourceKeyList_0097A926 &list) = 0;
	virtual bool TestForRecord_0097A926(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize_0097A926(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **out) = 0;
	virtual bool CloseRecord_0097A926(cIGZPersistDBRecord_0097A926 *record) = 0;
	virtual bool CloseRecord_0097A926(cIGZPersistDBRecord_0097A926 **record) = 0;
	virtual bool AbortRecord_0097A926(cIGZPersistDBRecord_0097A926 *record) = 0;
	virtual bool AbortRecord_0097A926(cIGZPersistDBRecord_0097A926 **record) = 0;
	virtual bool DeleteRecord_0097A926(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord_0097A926(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord_0097A926(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cRZCriticalSection
{
public:
	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *data;
};

// (no vptr is written when a local holder is destroyed)
class __declspec(novtable) cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref);   // 0x0048C9F0
	virtual ~cRZCriticalSectionHolder() { criticalSection.Unlock(); }
private:
	cRZCriticalSection &criticalSection;
};

class cGZPersistDBSegment_0097A926 : public cIGZPersistDBSegment_0097A926
{
public:
	cGZPersistDBSegment_0097A926();   // 0x00976179
	virtual ~cGZPersistDBSegment_0097A926();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList_0097A926(cIGZPersistResourceKeyList_0097A926 *list, cIGZPersistResourceKeyFilter_0097A926 *filter);
	virtual uint32_t GetResourceKeyList_0097A926(cIGZPersistResourceKeyList_0097A926 &list);

	virtual bool TestForRecord_0097A926(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize_0097A926(cGZPersistResourceKey const &key);
	virtual bool OpenRecord_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **out, uint32_t flags);
	virtual bool CreateNewRecord_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **out);
	virtual bool CloseRecord_0097A926(cIGZPersistDBRecord_0097A926 *record);
	virtual bool CloseRecord_0097A926(cIGZPersistDBRecord_0097A926 **recordPtr);
	virtual bool AbortRecord_0097A926(cIGZPersistDBRecord_0097A926 *record);
	virtual bool AbortRecord_0097A926(cIGZPersistDBRecord_0097A926 **recordPtr);
	virtual bool DeleteRecord_0097A926(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord_0097A926(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord_0097A926(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease_0097A926();

	virtual bool DoTestForRecord_0097A926(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize_0097A926(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **outPtr) = 0;
	virtual bool DoCloseRecord_0097A926(cIGZPersistDBRecord_0097A926 *record) = 0;
	virtual bool DoAbortRecord_0097A926(cIGZPersistDBRecord_0097A926 *record) = 0;
	virtual bool DoDeleteRecord_0097A926(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord_0097A926(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord_0097A926(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

class cIDirFiles_0097A926 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment_0097A926 *AsIDBSegment_0097A926() = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
	virtual cIGZString *Path() = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual void SetDefaultGroupId_0097A926(uint32_t groupId) = 0;
	virtual uint32_t GroupId_0097A926() const = 0;
	virtual void *ExtensionMap_0097A926() = 0;
	virtual bool GetRESIDtoExtensionMap_0097A926(cIGZPersistRESIDtoExtensionMap_0097A926 **ppMap) = 0;
	virtual bool AddExtensionAssociation_0097A926(uint32_t typeId, cIGZString const &extension) = 0;
	virtual void SetAllowedIDPositions_0097A926(bool prefix, bool suffix) = 0;
	virtual void SetAllowTextAsKey_0097A926(bool allow) = 0;
	virtual bool GetFileNameFromKey_0097A926(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetFilePathFromKey_0097A926(cGZPersistResourceKey const &key, cIGZString &out) = 0;
	virtual bool GetKeyFromFileName_0097A926(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey) = 0;
	virtual bool IsFileNameValid_0097A926(cIGZString const &fileName) = 0;
	virtual bool GenerateNewKey_0097A926(uint32_t typeId, cGZPersistResourceKey &outKey) = 0;
	virtual uint32_t EnumerateRecordFiles_0097A926(cIGZString **outFileNames, uint32_t maxCount) = 0;
	virtual bool GetFileChangeDetection_0097A926() const = 0;
	virtual bool SetFileChangeDetection_0097A926(bool enable, uint32_t intervalSeconds) = 0;
};

class tExtTree_0097A926
{
public:
	tExtTree_0097A926();     // 0x0097B2CF
	~tExtTree_0097A926();    // 0x00671290
	void Clear();   // 0x0066F8A0
	struct tExtNode_0097A926 *header;
	uint32_t size;
	uint32_t pad;
};

struct tExtNode_0097A926
{
	char hdr[8];
	tExtNode_0097A926 *left;
	char pad0C[4];
	uint32_t key;      // +0x10
	cRZString name;    // +0x14
};

// the type-to-extension map (vtable 0x00AD92CC)
class cExtMap_0097A926
{
public:
	cExtMap_0097A926();      // 0x0097B3CE
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Add(uint32_t typeId, cIGZString const &extension);
	virtual bool GetTypeFromExtension_0097A926(cIGZString const &extension, uint32_t *outType);
	virtual bool GetExtension_0097A926(cGZPersistResourceKey const *key, cIGZString *outExt);
	virtual void Clear();
	virtual void Assign(cExtMap_0097A926 const *src);
	virtual ~cExtMap_0097A926() {}
	virtual void V9_0097A926();
private:
	uint32_t refCount;
	tExtTree_0097A926 tree;
};

class cRZDirectory_0097A926
{
public:
	cRZDirectory_0097A926(const cRZString &path, bool a, bool b, bool c);   // 0x0091BD31
	~cRZDirectory_0097A926();   // 0x0091B2F7
	bool Scan(std::list<cRZString> *out);   // 0x0091B9C7
	char d[0x34];
};

class cRZRandom_0097A926
{
public:
	cRZRandom_0097A926(int seed);
	int RandomSint32RangeUniform(int lo, int hi);   // 0x009136CA
	char d[0xC];
};

class cGZDBSegmentDirectoryFiles_0097A926 : public cIDirFiles_0097A926, public cGZPersistDBSegment_0097A926
{
public:
	virtual bool SetSegmentID_0097A926(uint32_t const &id);
	virtual uint32_t GetRecordCount_0097A926(cIGZPersistResourceKeyFilter_0097A926 *filter);
	virtual uint32_t GetResourceKeyList_0097A926(cIGZPersistResourceKeyList_0097A926 *list, cIGZPersistResourceKeyFilter_0097A926 *filter);
	virtual bool DoTestForRecord_0097A926(cGZPersistResourceKey const &key);
	virtual bool DoOpenRecord_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **outPtr, uint32_t flags);
	virtual bool DoCreateNewRecord_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **outPtr);
	virtual bool DoCloseRecord_0097A926(cIGZPersistDBRecord_0097A926 *record);
	virtual bool DoAbortRecord_0097A926(cIGZPersistDBRecord_0097A926 *record);
	virtual bool DoDeleteRecord_0097A926(cGZPersistResourceKey const &key);
	virtual int32_t DoGetRecordSize_0097A926(cGZPersistResourceKey const &key);

	cGZDBSegmentDirectoryFiles_0097A926();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FinalRelease_0097A926();
	virtual ~cGZDBSegmentDirectoryFiles_0097A926();
	virtual cIGZPersistDBSegment_0097A926 *AsIDBSegment_0097A926();
	virtual uint32_t GroupId_0097A926() const;
	virtual bool GetRESIDtoExtensionMap_0097A926(cIGZPersistRESIDtoExtensionMap_0097A926 **ppMap);
	virtual uint32_t DoReadRecord_0097A926(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool DoWriteRecord_0097A926(cGZPersistResourceKey const &key, void *data, uint32_t length);
	virtual bool Open(bool readable, bool writable);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual bool Flush();
	virtual uint32_t GetSegmentID_0097A926() const;
	virtual bool Init();
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen);
	virtual bool Shutdown();
	void StartBackgroundThread_0097A926();   // 0x009796FC
	void CloseOpenRecords_0097A926();        // 0x00979AD2

	virtual void GetPath(cIGZString &out) const;
	virtual bool SetPath(cIGZString const &p);
	virtual cIGZString *Path();
	virtual void *ExtensionMap_0097A926();
	virtual void SetDefaultGroupId_0097A926(uint32_t groupId);
	virtual bool AddExtensionAssociation_0097A926(uint32_t typeId, cIGZString const &extension);
	virtual void SetAllowedIDPositions_0097A926(bool prefix, bool suffix);
	virtual void SetAllowTextAsKey_0097A926(bool allow);
	virtual bool GetFileChangeDetection_0097A926() const;
	virtual bool SetFileChangeDetection_0097A926(bool enable, uint32_t intervalSeconds);
	virtual bool GetFileNameFromKey_0097A926(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetFilePathFromKey_0097A926(cGZPersistResourceKey const &key, cIGZString &out);
	virtual bool GetKeyFromFileName_0097A926(cIGZString const &stem, cIGZString const &ext, cGZPersistResourceKey &outKey);
	virtual bool IsFileNameValid_0097A926(cIGZString const &fileName);
	virtual bool GenerateNewKey_0097A926(uint32_t typeId, cGZPersistResourceKey &outKey);
	virtual uint32_t EnumerateRecordFiles_0097A926(cIGZString **outFileNames, uint32_t maxCount);
	virtual bool DoFileChangeCheck();                 // 0x0097A926
	virtual bool DoOpenRecordForWrite_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **outPtr);
	virtual bool OpenRecordInternal_0097A926(cGZPersistResourceKey const &key, cIGZPersistDBRecord_0097A926 **outPtr, uint32_t mode);
	virtual bool BuildKeyList_0097A926();                 // 0x0097B813
	virtual bool AddFile_0097A926(cIGZString *name, bool added);   // 0x0097B9DF
	virtual bool getFileNameFromKey_0097A926(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
	virtual bool createFileNameFromKey_0097A926(cGZPersistResourceKey const *key, cIGZString *name, cIGZString *ext);
private:
	bool open;              // +0x10 (abs +0x14)
	bool flag11;
	bool flag12;
	uint32_t dword14;
	uint32_t access;        // +0x18 (abs +0x1C)
	cRZString path;         // +0x1C (abs +0x20)
	cRZDirectory_0097A926 *watcher;  // +0x30 (abs +0x34)
	uint32_t defaultGroup;  // +0x34 (abs +0x38)
	uint32_t segmentId;     // +0x38 (abs +0x3C)
	bool allowPrefix;       // +0x3C (abs +0x40)
	bool allowSuffix;
	bool allowText;
	char pad3F;
	cExtMap_0097A926 extMap;         // +0x40 (abs +0x44)
	tOpenRecordMap_0097A926 recMap;  // +0x54 (abs +0x58)
	bool changeDetect;      // +0x60 (abs +0x64)
	uint32_t interval;      // +0x64 (abs +0x68)
	cRZSyncObj_0097A926 sync;        // +0x68 (abs +0x6C)
	cRZRandom_0097A926 random;      // +0x94 (abs +0x98)
};

// index of the name in the list of known files, or count when it is not there
__forceinline int FindFileName_0097A926(cIGZString **names, int count, const cRZString &name)
{
	int index;
	for (index = 0; index < count; index++)
	{
		if (names[index] && static_cast<const std::string &>(name) == static_cast<const std::string &>(*static_cast<cRZString *>(names[index])))
			break;
	}
	return index;
}

#pragma code_seg(".text$0097A926")
bool cGZDBSegmentDirectoryFiles_0097A926::DoFileChangeCheck()
{
	bool changed = false;
	if (open)
	{
		cRZDirectory_0097A926 scan_0097A926(path, false, false, false);
		std::list<cRZString> found;
		found.clear();
		if (scan_0097A926.Scan(&found))
		{
			uint32_t count = EnumerateRecordFiles_0097A926(0, 0);
			uint32_t valid = 0;
			std::list<cRZString>::iterator it = found.begin();
			while (it != found.end())
			{
				cRZString &name = *it;
				if (IsFileNameValid_0097A926(name))
				{
					name.MakeLower();
					valid++;
					++it;
				}
				else
					it = found.erase(it);
			}
			if (valid && count)
			{
				cIGZString **known = new cIGZString *[count];
				for (uint32_t i = 0; i < count; i++)
					known[i] = new cRZString;
				EnumerateRecordFiles_0097A926(known, count);
				for (uint32_t i = 0; i < count; i++)
					static_cast<cRZString *>(known[i])->MakeLower();
				uint32_t matched = 0;
				std::list<cRZString>::iterator cur = found.begin();
				while (cur != found.end())
				{
					int j = FindFileName_0097A926(known, count, *cur);
					if (j < (int)count)
					{
						delete known[j];
						known[j] = 0;
						cur = found.erase(cur);
						matched++;
					}
					else
						++cur;
				}
				if (matched < count)
				{
					changed = true;
					for (uint32_t i = 0; i < count; i++)
						if (known[i])
							AddFile_0097A926(known[i], false);
				}
				for (std::list<cRZString>::iterator it = found.begin(); it != found.end(); ++it)
				{
					changed = true;
					cRZString name(*it, 0, (uint32_t)-1);
					AddFile_0097A926(&name, true);
				}
				for (uint32_t i = 0; i < count; i++)
					if (known[i])
						delete static_cast<cRZString *>(known[i]);
				delete[] known;
			}
		}
		if (changeDetect)
		{
			int delay = random.RandomSint32RangeUniform(interval, interval * 2) * 1000;
			sync.Start(delay, this);
		}
	}
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
