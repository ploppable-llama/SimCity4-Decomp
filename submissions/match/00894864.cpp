// flags: o1
// cGZFontSys::AddAllFontsFromDirectory (names inferred): loads every font file
// matching one of the registered extensions from a directory (the Windows
// "Fonts" folder when none is given); returns how many
// fonts and .PFB files it found.
#include <list>
#include <vector>
#include <string>
#include <windows.h>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	// (inline, not expanded: 0x00408480 and 0x00424380 are the out-of-line copies)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);   // 0x0040AE00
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

class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x0091BD31
	~cRZDirectory();   // 0x0091B2F7
	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately);   // 0x0091BCD7
	bool ReadDirectoryFileEntriesIntoStringList(std::list<cRZString> &list);   // 0x0091B9C7
private:
	char pad_0x0[0x34];
};

class cGZFontSys
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool AddFont(const cIGZString &path);                         // +0x38
	virtual int AddAllFontsFromDirectory(const cIGZString &directory);   // +0x3c

	char pad_0x4[0x58 - 4];
	std::vector<cRZString> extensions;   // +0x58
};

#pragma code_seg(".text$00894864")
int cGZFontSys::AddAllFontsFromDirectory(const cIGZString &directory)
{
	cRZString path(directory);
	int count = 0;
	if (path.empty())
	{
		char buffer[0x200];
		UINT length = GetWindowsDirectoryA(buffer, 0x200);
		if (length > 0 && length <= 0x200)
		{
			{
				cRZString currentDirectory(buffer);
				path = currentDirectory;
			}
			if (!RZIsPathSeparator(path[path.size() - 1]))
				path += '\\';
			path += "Fonts";
			path += '\\';
		}
	}
	if (!RZIsPathSeparator(path[path.size() - 1]))
		path += '\\';

	int extensionCount = extensions.size();
	for (int i = 0; i < extensionCount; i++)
	{
		cRZDirectory dir(path, false, false, false);
		std::list<cRZString> files;
		dir.SetNewDirectoryEntryFilter(extensions[i], false);
		if (dir.ReadDirectoryFileEntriesIntoStringList(files))
		{
			std::list<cRZString>::iterator end = files.end();
			std::list<cRZString>::iterator it = files.begin();
			while (it != end)
			{
				cRZString &name = *it;
				cRZString fullPath(path + name);
				if (name.find(".PFB", 0) != std::string::npos)
					count++;
				if (AddFont(fullPath))
					count++;
				++it;
			}
		}
	}
	return count;
}
#pragma code_seg()



// submitted: noratheexplora; model Claude Opus 5.5
