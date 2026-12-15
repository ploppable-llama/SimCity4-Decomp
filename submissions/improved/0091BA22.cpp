// flags: o1
// 0x91BA22 ReadDirectoryEntries: the loop body written twice (as in ReadDirectorySpecificEntriesIntoStringList), the compiler tail-merges the copies. Left: the first push_front block keeps the destructor vptr store of its name temp (original drops it).
// cRZDirectory: a directory listing (entries read with FindFirstFile and kept
// in a list). Method set follows Scion; the layout is the original's: the
// entry list, the entry count, the path (+0x08) and the entry filter.
#include <list>
#include <string>
#include "cIGZString.h"

// (as cRZString.h, but with the const char * constructor and the copy
// assignment inline (not expanded), as in the original: the compiler then
// knows they leave the vptr alone and drops the store the destructor makes
// on objects built with that constructor)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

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

bool RZIsPathSeparator(char c);   // 0x005F8FE0
// splits a path into its directory and its file name (count: in, the number
// of parts wanted)
bool RZSplitPath(const char *path, char (*parts)[260], uint32_t *count);   // 0x00917D1A

struct RZFileFindData
{
	cRZString name;     // +0x00
	bool isDirectory;   // +0x14
};
RZFileFindData *RZFileFindFirst(const cRZString &pattern);   // 0x0091B0A1
bool RZFileFindNext(RZFileFindData *data);                    // 0x0091B21D
void RZFileFindFinish(RZFileFindData *data);

extern const char *gRZCurrentDirName;      // 0x00B16998 (".")
extern const char *gRZParentDirName;       // 0x00B1699C ("..")
extern const char *gRZAllEntriesPattern;   // 0x00B169A0

class cRZDirectory;

struct cRZDirectoryEntry
{
	cRZDirectoryEntry() : parent(NULL), flags(0) {}
	cRZDirectoryEntry(const cRZDirectoryEntry &o);   // 0x0091AEED

	cRZDirectory *parent;   // +0x00
	cRZString name;         // +0x04
	uint32_t flags;         // +0x18
};

class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);
	~cRZDirectory();

	bool ChangeDirectory(const cRZString &path, bool readDirEntriesImmediately);
	cRZDirectoryEntry *GetNthEntry(uint32_t index);
	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately);

	static bool DoesAnyEntryExistThatMatchesPattern(const cRZString &pattern);
	static bool DoesDirectoryExist(const cRZString &path);

	static bool SplitDirectoryPath(const cRZString &path, cRZString &directory, cRZString &name);

protected:
	bool DoesDirectoryListContainEntry(const cRZString &name);
	void MakeSurePathEndsWithSeparator();
	bool ReadDirectoryEntries();
	bool ReadDirectorySpecificEntriesIntoStringList(std::list<cRZString> &list, uint32_t flags);

	std::list<cRZDirectoryEntry> dirEntries;   // +0x00
	uint32_t entryCount;                       // +0x04
	cRZString path;                            // +0x08
	cRZString entryFilter;                     // +0x1C
	bool includeCurrentDotDir;                 // +0x30
	bool includeParentDotDir;                  // +0x31
};

#pragma code_seg(".text$0091BA22")
bool cRZDirectory::ReadDirectoryEntries()
{
	cRZString pattern(path + entryFilter);
	cRZDirectoryEntry entry;
	bool foundParent = false;
	bool foundCurrent = false;
	dirEntries.erase(dirEntries.begin(), dirEntries.end());
	entryCount = 0;

	RZFileFindData *data = RZFileFindFirst(pattern);
	if (!data)
		return false;

	entry.parent = this;
	entry.name = data->name;
	if (data->isDirectory)
	{
		entry.flags = 4;
		if (!foundCurrent && entry.name == gRZCurrentDirName)
		{
			foundCurrent = true;
			if (includeParentDotDir)
			{
				dirEntries.push_back(entry);
				entryCount++;
			}
		}
		else if (!foundParent && entry.name == gRZParentDirName)
		{
			foundParent = true;
			if (includeCurrentDotDir)
			{
				dirEntries.push_back(entry);
				entryCount++;
			}
		}
		else
		{
			dirEntries.push_back(entry);
			entryCount++;
		}
	}
	else
	{
		entry.flags = 8;
		dirEntries.push_back(entry);
		entryCount++;
	}
	while (RZFileFindNext(data))
	{
		entry.name = data->name;
		if (data->isDirectory)
		{
			entry.flags = 4;
			if (!foundCurrent && entry.name == gRZCurrentDirName)
			{
				foundCurrent = true;
				if (includeParentDotDir)
				{
					dirEntries.push_back(entry);
					entryCount++;
				}
			}
			else if (!foundParent && entry.name == gRZParentDirName)
			{
				foundParent = true;
				if (includeCurrentDotDir)
				{
					dirEntries.push_back(entry);
					entryCount++;
				}
			}
			else
			{
				dirEntries.push_back(entry);
				entryCount++;
			}
		}
		else
		{
			entry.flags = 8;
			dirEntries.push_back(entry);
			entryCount++;
		}
	}
	RZFileFindFinish(data);

	if (includeCurrentDotDir && !foundParent && entryFilter == gRZAllEntriesPattern)
	{
		cRZString name(gRZParentDirName);
		if (!DoesDirectoryListContainEntry(name))
		{
			entry.name = name;
			entry.flags = 4;
			dirEntries.push_front(entry);
			entryCount++;
		}
	}
	if (includeParentDotDir && !foundCurrent && entryFilter == gRZAllEntriesPattern)
	{
		cRZString name(gRZCurrentDirName);
		bool absent = !DoesDirectoryListContainEntry(cRZString(gRZCurrentDirName));
		if (absent)
		{
			entry.name = name;
			entry.flags = 4;
			dirEntries.push_front(entry);
			entryCount++;
		}
	}
	return true;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 0091BA22
