#include <list>
#include <set>
#include <vector>
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
typedef unsigned int uint32_t;

class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
	void Trim();
	bool SplitTokenSeparated(char sep, cRZString &token);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
protected:
	uint32_t refCount;
};
class cRZDirectory_004DFE90
{
public:
	cRZDirectory_004DFE90(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);
	~cRZDirectory_004DFE90();
	bool ChangeDirectory(const cRZString &path, bool readDirEntriesImmediately);
	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately);
	bool GetFileList(std::list<cRZString> &list);
	char data[0x34];
};
namespace cRZFile { bool FileExists(const cIGZString &path); }
bool RZIsFullPathString_004DFE90(const cRZString *path);
bool RZPathDirectory_004DFE90(const cIGZString &path, cIGZString &dir);
bool RZPathFileName_004DFE90(const cIGZString &path, cIGZString &name, bool withExt);
extern "C" int __cdecl atoi(const char *);

class cSC4PluginLoader_004DFE90
{
public:
	bool ReadPaths(std::vector<cRZString> &lines, std::set<cRZString> &files, long *first, long *second);
	char pad_0x00[0x5c];
	cRZString baseDir;
};

//@@block 004DFE90
#pragma code_seg(".text$004DFE90")
bool cSC4PluginLoader_004DFE90::ReadPaths(std::vector<cRZString> &lines, std::set<cRZString> &files, long *first, long *second)
{
	bool result = false;
	cRZDirectory_004DFE90 dir(cRZString(), false, false, false);
	cRZString dirName;
	cRZString fileName;
	files.clear();
	uint32_t count = lines.size();
	for (uint32_t i = 0; i < count; i++)
	{
		cRZString line(lines[i]);
		cRZString path(line);
		cRZString token;
		*first = 0;
		*second = 50;
		if (path.SplitTokenSeparated(',', token))
		{
			token.Trim();
			*first = atoi(token.c_str());
			if (path.SplitTokenSeparated(',', token))
			{
				token.Trim();
				*second = atoi(token.c_str());
			}
		}
		path.Trim();
		if (cRZFile::FileExists(path))
		{
			files.insert(path);
			result = true;
		}
		else
		{
			if (!RZIsFullPathString_004DFE90(&path))
				path.insert(0, baseDir);
			if (RZPathDirectory_004DFE90(path, dirName) && !dirName.empty() && RZPathFileName_004DFE90(path, fileName, true))
			{
				std::list<cRZString> found;
				dir.ChangeDirectory(dirName, false);
				dir.SetNewDirectoryEntryFilter(fileName, false);
				if (dir.GetFileList(found))
				{
					std::list<cRZString>::iterator end = found.end();
					for (std::list<cRZString>::iterator it = found.begin(); it != end; ++it)
					{
						cRZString name(*it);
						cRZString full(dirName + name);
						if (cRZFile::FileExists(full))
						{
							files.insert(full);
							result = true;
						}
					}
				}
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
