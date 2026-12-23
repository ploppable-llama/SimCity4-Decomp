// flags: o1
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

#pragma code_seg(".text$0091AD3E")
bool cRZDirectory::DoesDirectoryListContainEntry(const cRZString &name)
{
	for (std::list<cRZDirectoryEntry>::iterator it = dirEntries.begin(); it != dirEntries.end(); ++it)
	{
		const cRZDirectoryEntry &entry = *it;
		if (entry.name == name)
			return true;
	}
	return false;
}

#pragma code_seg(".text$0091AD83")
cRZDirectoryEntry *cRZDirectory::GetNthEntry(uint32_t index)
{
	std::list<cRZDirectoryEntry>::iterator it = dirEntries.begin();
	for (uint32_t i = 0; i < entryCount; i++)
	{
		if (i == index)
			return &*it;
		++it;
	}
	return NULL;
}

#pragma code_seg(".text$0091AE31")
void cRZDirectory::MakeSurePathEndsWithSeparator()
{
	char last = 0;
	uint32_t length = path.length();
	if (length != 0)
		last = path[length - 1];
	if (!RZIsPathSeparator(last))
		path.push_back('\\');
}

#pragma code_seg(".text$0091B017")
bool cRZDirectory::SplitDirectoryPath(const cRZString &path, cRZString &directory, cRZString &name)
{
	char parts[2][260];
	uint32_t count = 2;
	if (RZSplitPath(path.c_str(), parts, &count))
	{
		directory = parts[0];
		name = parts[1];
		return true;
	}
	return false;
}

#pragma code_seg(".text$0091B2F7")
cRZDirectory::~cRZDirectory()
{
}

#pragma code_seg(".text$0091B312")
bool cRZDirectory::DoesAnyEntryExistThatMatchesPattern(const cRZString &pattern)
{
	RZFileFindData *data = RZFileFindFirst(pattern);
	if (data)
	{
		RZFileFindFinish(data);
		return true;
	}
	return false;
}

// (flags: 1 the current directory, 2 the parent directory, 4 directories,
// 8 files; the original has the loop body twice, the first time knowing that
// neither dot entry has been seen yet)
#pragma code_seg(".text$0091B36E")
bool cRZDirectory::ReadDirectorySpecificEntriesIntoStringList(std::list<cRZString> &list, uint32_t flags)
{
	cRZString pattern(path + entryFilter);
	cRZDirectoryEntry entry;   // (unused)
	bool foundParent = false;
	bool foundCurrent = false;

	RZFileFindData *data = RZFileFindFirst(pattern);
	if (!data)
		return false;

	if (data->isDirectory)
	{
		if (flags & 4)
		{
			if (!foundCurrent && data->name == gRZCurrentDirName)
			{
				foundCurrent = true;
				if (flags & 1)
					list.push_back(data->name);
			}
			else if (!foundParent && data->name == gRZParentDirName)
			{
				foundParent = true;
				if (flags & 2)
					list.push_back(data->name);
			}
			else
				list.push_back(data->name);
		}
	}
	else if (flags & 8)
		list.push_back(data->name);
	while (RZFileFindNext(data))
	{
		if (data->isDirectory)
		{
			if (flags & 4)
			{
				if (!foundCurrent && data->name == gRZCurrentDirName)
				{
					foundCurrent = true;
					if (flags & 1)
						list.push_back(data->name);
				}
				else if (!foundParent && data->name == gRZParentDirName)
				{
					foundParent = true;
					if (flags & 2)
						list.push_back(data->name);
				}
				else
					list.push_back(data->name);
			}
		}
		else if (flags & 8)
			list.push_back(data->name);
	}
	RZFileFindFinish(data);

	if ((flags & 2) && !foundParent && entryFilter == gRZAllEntriesPattern)
		list.push_front(cRZString(gRZParentDirName));
	if ((flags & 1) && !foundCurrent && entryFilter == gRZAllEntriesPattern)
		list.push_front(cRZString(gRZCurrentDirName));
	return true;
}

#pragma code_seg(".text$0091B6CA")
bool cRZDirectory::DoesDirectoryExist(const cRZString &directory)
{
	cRZString pattern(directory);
	if (pattern.length() == 0 || !RZIsPathSeparator(pattern[pattern.length() - 1]))
		pattern.push_back('\\');
	pattern += gRZAllEntriesPattern;
	return DoesAnyEntryExistThatMatchesPattern(pattern);
}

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
		if (!DoesDirectoryListContainEntry(cRZString(gRZCurrentDirName)))
		{
			entry.name = name;
			entry.flags = 4;
			dirEntries.push_front(entry);
			entryCount++;
		}
	}
	return true;
}

#pragma code_seg(".text$0091BCAD")
bool cRZDirectory::ChangeDirectory(const cRZString &newPath, bool readDirEntriesImmediately)
{
	path = newPath;
	MakeSurePathEndsWithSeparator();
	if (readDirEntriesImmediately)
		ReadDirectoryEntries();
	return true;
}

#pragma code_seg(".text$0091BCD7")
void cRZDirectory::SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately)
{
	entryFilter = filter;
	if (entryFilter.empty())
		entryFilter = gRZAllEntriesPattern;
	if (readDirEntriesImmediately)
		ReadDirectoryEntries();
}

#pragma code_seg(".text$0091BD31")
cRZDirectory::cRZDirectory(const cRZString &dirPath, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir)
	: entryCount(0), path(dirPath), entryFilter(gRZAllEntriesPattern),
	  includeCurrentDotDir(includeCurrentDotDir), includeParentDotDir(includeParentDotDir)
{
	MakeSurePathEndsWithSeparator();
	if (readDirEntriesImmediately)
		ReadDirectoryEntries();
}

#pragma code_seg(".text$0091AEED")
cRZDirectoryEntry::cRZDirectoryEntry(const cRZDirectoryEntry &o) : parent(o.parent), name(o.name), flags(o.flags)
{
}

#pragma code_seg()

// (the list node allocation of push_back, 0x0091B2D6, is a template member)
template void std::list<cRZDirectoryEntry>::push_back(const cRZDirectoryEntry &);
// @place 0091B2D6 ?_M_create_node@?$list@UcRZDirectoryEntry@@V?$allocator@UcRZDirectoryEntry@@@_STL@@@_STL@@IAEPAU?$_List_node@UcRZDirectoryEntry@@@2@ABUcRZDirectoryEntry@@@Z
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cRZDirectory/RZDirectory.cpp
// merge-vas: 0091BA22
