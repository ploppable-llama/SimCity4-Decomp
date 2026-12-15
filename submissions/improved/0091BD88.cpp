// flags: o1
// NM 0091B738: orig 655 B, ours 667 B; mkdir tree; list/string temps
// NM 0091BD88: orig 523 B, ours 517 B; cDirIt::Enumerate
// NM 0091BF93: orig 721 B, ours 701 B; remove dir tree
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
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

#include <list>
#include <windows.h>
#include <direct.h>
bool RZIsPathSeparator(int c);   // 0x005F8FE0
std::wstring ConvertToWide(const cIGZString &src);   // 0x0091AF61 (file-static, edi argument)
void RZConvertToSystemEncoding(const cIGZString &src, cRZString *dest, int32_t length);   // 0x0091152F
bool DirExistsD5(cRZString *path);   // 0x0091B6CA
extern int gDepthD5;   // 0x00B62914
extern const char *gRZAllEntriesPattern;   // 0x00B169A0
typedef std::list<cRZString> tFileListD5;

struct cFileFunctionsWD5
{
	FARPROC pMoveFileExW, pFindFirstFileW, pFindNextFileW, pCreateDirectoryW, pRemoveDirectoryW;
};
extern cFileFunctionsWD5 gRZFileFunctionsW;   // 0x00B62918

typedef BOOL (WINAPI *CreateDirectoryWFnD5)(LPCWSTR, LPSECURITY_ATTRIBUTES);
typedef BOOL (WINAPI *RemoveDirectoryWFnD5)(LPCWSTR);

struct cSinkD5
{
	void Add(const cRZString &s);   // 0x004580E0
};

class cFileD5
{
public:
	static bool Remove(const cIGZString &path);   // 0x0091A1A6
};

class cDirItD5
{
public:
	cDirItD5(const cRZString &path, int a, int b, int c);   // 0x0091BD31
	~cDirItD5();   // 0x0091B2F7
	void Open(const cRZString &path, int flag);   // 0x0091BCAD
	bool ReadSpecific(tFileListD5 &out, int kinds);   // 0x0091B36E
	bool ReadDirs(tFileListD5 &out, int kinds);   // 0x0091B9D5
	bool Enumerate(const cRZString *path, cSinkD5 *out, bool flag);   // 0x0091BD88
	char pad[0x1c];
	cRZString pattern;
};

#pragma code_seg(".text$0091B738")
bool MakeDirectoryTree(const cRZString &path)
{
	tFileListD5 created;
	cRZString p(path, 0, (uint32_t)-1);
	cRZString cur;
	unsigned i = 0;
	if (p.empty())
		return false;
	if (!RZIsPathSeparator(p[p.size() - 1]))
		p.push_back('\\');
	unsigned n = p.size();
	if (n >= 3 && p[0] == '\\' && p[1] == '\\' && p[2] != '\\')
	{
		unsigned seps = 0;
		while (n > i && seps < 3)
		{
			char c = p[i];
			if (c == '\\')
				seps++;
			cur.push_back(c);
			i++;
		}
	}
	for (; i < n; i++)
	{
		cur.push_back(p[i]);
		if (RZIsPathSeparator(p[i]))
		{
			if (!DirExistsD5(&cur))
			{
				if (gRZFileFunctionsW.pCreateDirectoryW && gRZFileFunctionsW.pRemoveDirectoryW)
				{
					BOOL r = ((CreateDirectoryWFnD5)gRZFileFunctionsW.pCreateDirectoryW)(ConvertToWide(cur).c_str(), 0);
					if (r == 0)
					{
						for (tFileListD5::iterator it = created.begin(); it != created.end(); ++it)
							((RemoveDirectoryWFnD5)gRZFileFunctionsW.pRemoveDirectoryW)(ConvertToWide(*it).c_str());
						return false;
					}
					created.insert(created.end(), cur);
				}
				else
				{
					cRZString ansi;
					RZConvertToSystemEncoding(cur, &ansi, -1);
					if (_mkdir(ansi.c_str()) != 0)
					{
						for (tFileListD5::iterator it = created.begin(); it != created.end(); ++it)
							_rmdir(it->c_str());
						return false;
					}
					created.insert(created.end(), ansi);
				}
			}
		}
	}
	return true;
}

#pragma code_seg(".text$0091BD88")
bool cDirItD5::Enumerate(const cRZString *path, cSinkD5 *out, bool recurse)
{
	tFileListD5 dirs;
	tFileListD5 files;
	cRZString full;
	cRZString saved;
	full.reserve(0x104);
	gDepthD5++;
	Open(*path, 1);
	if (recurse || gDepthD5 > 1)
	{
		ReadSpecific(files, 8);
		for (tFileListD5::iterator it = files.begin(); it != files.end(); )
		{
			cRZString s(*path, 0, (uint32_t)-1);
			if (s.size() == 0 || !RZIsPathSeparator(s[s.size() - 1]))
				s.push_back('\\');
			s.append(*it);
			out->Add(s);
			++it;
		}
	}
	saved = pattern;
	pattern = cRZString(gRZAllEntriesPattern);
	ReadDirs(dirs, 0);
	pattern = saved;
	for (tFileListD5::iterator it = dirs.begin(); it != dirs.end(); ++it)
	{
		full = cRZString(*path + *it);
		full.push_back('\\');
		Enumerate(&full, out, recurse);
	}
	gDepthD5--;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0091BD88
