// flags: o1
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
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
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
bool RZIsPathSeparator_0091BD88(int c);   // 0x005F8FE0
std::wstring ConvertToWide_0091BD88(const cIGZString &src);   // 0x0091AF61 (file-static, edi argument)
void RZConvertToSystemEncoding_0091BD88(const cIGZString &src, cRZString *dest, int32_t length);   // 0x0091152F
bool DirExistsD5_0091BD88(cRZString *path);   // 0x0091B6CA
extern int gDepthD5_0091BD88;   // 0x00B62914
extern const char *gRZAllEntriesPattern_0091BD88;   // 0x00B169A0
typedef std::list<cRZString> tFileListD5_0091BD88;

struct cFileFunctionsWD5_0091BD88
{
	FARPROC pMoveFileExW, pFindFirstFileW, pFindNextFileW, pCreateDirectoryW, pRemoveDirectoryW;
};
extern cFileFunctionsWD5_0091BD88 gRZFileFunctionsW_0091BD88;   // 0x00B62918

typedef BOOL (WINAPI *CreateDirectoryWFnD5)(LPCWSTR, LPSECURITY_ATTRIBUTES);
typedef BOOL (WINAPI *RemoveDirectoryWFnD5)(LPCWSTR);

struct cSinkD5_0091BD88
{
	void Add(const cRZString &s);   // 0x004580E0
};

class cFileD5_0091BD88
{
public:
	static bool Remove(const cIGZString &path);   // 0x0091A1A6
};

class cDirItD5_0091BD88
{
public:
	cDirItD5_0091BD88(const cRZString &path, int a, int b, int c);   // 0x0091BD31
	~cDirItD5_0091BD88();   // 0x0091B2F7
	void Open(const cRZString &path, int flag);   // 0x0091BCAD
	bool ReadSpecific_0091BD88(tFileListD5_0091BD88 &out, int kinds);   // 0x0091B36E
	bool ReadDirs_0091BD88(tFileListD5_0091BD88 &out, int kinds);   // 0x0091B9D5
	bool Enumerate(const cRZString *path, cSinkD5_0091BD88 *out, bool flag);   // 0x0091BD88
	char pad[0x1c];
	cRZString pattern;
};

#pragma code_seg(".text$0091BD88")
bool cDirItD5_0091BD88::Enumerate(const cRZString *path, cSinkD5_0091BD88 *out, bool recurse)
{
	tFileListD5_0091BD88 dirs;
	tFileListD5_0091BD88 files;
	cRZString full;
	cRZString saved;
	full.reserve(0x104);
	gDepthD5_0091BD88++;
	Open(*path, 1);
	if (recurse || gDepthD5_0091BD88 > 1)
	{
		ReadSpecific_0091BD88(files, 8);
		for (tFileListD5_0091BD88::iterator it = files.begin(); it != files.end(); )
		{
			cRZString s(*path, 0, (uint32_t)-1);
			if (s.size() == 0 || !RZIsPathSeparator_0091BD88(s[s.size() - 1]))
				s.push_back('\\');
			s.append(*it);
			out->Add(s);
			++it;
		}
	}
	saved = pattern;
	pattern = gRZAllEntriesPattern_0091BD88;
	ReadDirs_0091BD88(dirs, 0);
	pattern = saved;
	for (tFileListD5_0091BD88::iterator it = dirs.begin(); it != dirs.end(); ++it)
	{
		full = *path + *it;
		full.push_back('\\');
		Enumerate(&full, out, recurse);
	}
	gDepthD5_0091BD88--;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
