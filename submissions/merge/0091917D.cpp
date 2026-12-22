// flags: o1
// Framework path and platform helpers (RZPathUtil/RZPlatform). Names other
// than RZSplitPath and RZIsPathSeparator are not known.
#include <windows.h>
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar, called directly)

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

void RZConvertToSystemEncoding(const cIGZString *src, cRZString *dst, int n);   // 0x0091152F
void RZConvertFromSystemEncoding(cRZString *src, int n, cIGZString *dst);       // 0x00911466
bool __cdecl RZIsValidText(const void *text, uint32_t length, int encoding);    // 0x00910928
extern bool gRZNativeText;                                                      // 0x00B62910

bool RZIsPathSeparator(char c);   // 0x005F8FE0
void RZSplitFileName(const char *path, char *drive, char *dir, char *name, char *ext);   // 0x00917BCB

// (true for ASCII letters)
#pragma code_seg(".text$00917AE0")
bool RZIsAsciiLetter(char c)
{
	return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

// Kernel32 entry points that do not exist on every Windows version; the wide
// ones are only looked up on Windows NT. One instance lives at 0x00B628E0.
struct cRZKernel32Functions
{
	cRZKernel32Functions();

	FARPROC pCreateFileW;           // +0x00
	FARPROC pCopyFileW;             // +0x04
	FARPROC pMoveFileExW;           // +0x08
	FARPROC pFindFirstFileW;        // +0x0C
	FARPROC pDeleteFileW;           // +0x10
	FARPROC pGetFileAttributesW;    // +0x14
	FARPROC pSetFileAttributesW;    // +0x18
	FARPROC pGetLongPathNameA;      // +0x1C
	FARPROC pGetLongPathNameW;      // +0x20
	FARPROC pGetTempPathW;          // +0x24
	FARPROC pGetDiskFreeSpaceExA;   // +0x28
	FARPROC pGetDiskFreeSpaceExW;   // +0x2C
	bool isWindowsNT;               // +0x30
};

#pragma code_seg(".text$00917AFB")
cRZKernel32Functions::cRZKernel32Functions()
{
	HMODULE kernel32 = GetModuleHandleA("kernel32.dll");
	pGetLongPathNameA = GetProcAddress(kernel32, "GetLongPathNameA");
	pGetDiskFreeSpaceExA = GetProcAddress(kernel32, "GetDiskFreeSpaceExA");
	if (GetVersion() & 0x80000000)
	{
		pCreateFileW = NULL;
		pCopyFileW = NULL;
		pMoveFileExW = NULL;
		pFindFirstFileW = NULL;
		pDeleteFileW = NULL;
		pGetFileAttributesW = NULL;
		pSetFileAttributesW = NULL;
		pGetLongPathNameW = NULL;
		pGetTempPathW = NULL;
		isWindowsNT = false;
		pGetDiskFreeSpaceExW = NULL;
	}
	else
	{
		pCreateFileW = GetProcAddress(kernel32, "CreateFileW");
		pCopyFileW = GetProcAddress(kernel32, "CopyFileW");
		pMoveFileExW = GetProcAddress(kernel32, "MoveFileExW");
		pFindFirstFileW = GetProcAddress(kernel32, "FindFirstFileW");
		pDeleteFileW = GetProcAddress(kernel32, "DeleteFileW");
		pGetFileAttributesW = GetProcAddress(kernel32, "GetFileAttributesW");
		pSetFileAttributesW = GetProcAddress(kernel32, "SetFileAttributesW");
		pGetLongPathNameW = GetProcAddress(kernel32, "GetLongPathNameW");
		pGetTempPathW = GetProcAddress(kernel32, "GetTempPathW");
		pGetDiskFreeSpaceExW = GetProcAddress(kernel32, "GetDiskFreeSpaceExW");
		isWindowsNT = true;
	}
}

// (0x00917BCB, a _splitpath-like drive/dir/name/ext splitter, is a near miss)

// (RZSplitPath, 0x00917D1A, is a near miss: register allocation differs)

// (a drive-rooted "X:\" or UNC "\\" path without "\." or "/." in it)
#pragma code_seg(".text$00918080")
bool RZIsFullPath(const char *path)
{
	if ((isalpha(path[0]) && path[1] == ':' && path[2] == '\\') ||
		(path[0] == '\\' && path[1] == '\\'))
	{
		if (!strstr(path, "\\.") && !strstr(path, "/."))
			return true;
	}
	return false;
}

#pragma code_seg(".text$009180D4")
bool RZIsValidFileNameChar(char c, bool)
{
	return !(c == '<' || c == '>' || c == ':' || c == '\\' || c == '/' || c == '"' || c == '|' || c == '*' || c == '?');
}

// matches a name against a pattern with '*' and '?' wildcards
#pragma code_seg(".text$00918103")
bool RZWildcardMatch(const char *name, const char *pattern)
{
	for (;;)
	{
		char c = *pattern;
		if (c == '*' && pattern[1] == 0)
			break;
		if (*name == 0)
		{
			if (c != 0)
				return false;
			break;
		}
		if (c == '*')
		{
			if (RZWildcardMatch(name, pattern + 1))
				break;
		}
		else
		{
			if (c != '?' && *name != c)
				return false;
			pattern++;
		}
		name++;
	}
	return true;
}

// (the extension, with its dot, of a path; false if it has none)
#pragma code_seg(".text$00918417")
bool RZGetFileExtension(const cIGZString &path, cIGZString &extension)
{
	char drive[3] = {0};
	char dir[256] = {0};
	char name[256] = {0};
	char ext[256] = {0};
	RZSplitFileName(path.ToChar(), drive, dir, name, ext);
	uint32_t length = strlen(ext);
	extension.FromChar(ext, length);
	return length != 0;
}

// (the drive of a path as "X:\"; false if it has none)
#pragma code_seg(".text$009184C2")
bool RZGetFileDrive(const cIGZString &path, cIGZString &driveOut)
{
	char drive[4] = {0};
	char dir[256] = {0};
	char name[256] = {0};
	char ext[256] = {0};
	RZSplitFileName(path.ToChar(), drive, dir, name, ext);
	uint32_t length = strlen(drive);
	if (length)
	{
		drive[2] = '\\';
		drive[3] = 0;
		driveOut.FromChar(drive, 3);
	}
	return length != 0;
}

// (0x009185C4, which makes a path absolute, is a near miss; 0x00917E7C and
// 0x0091814E are not done)

// copies a file name without the characters a file name cannot have, cut to
// 0x100 bytes at a whole character
#pragma code_seg(".text$0091917D")
bool __cdecl RZMakeValidFileName(const cRZString *fileName, cIGZString *validName)
{
	cRZString systemText;
	cRZString name;
	cRZString result;
	if (gRZNativeText)
	{
		name.std::string::operator=(*fileName);
	}
	else
	{
		RZConvertToSystemEncoding(fileName, &systemText, -1);
		RZConvertFromSystemEncoding(&systemText, -1, &name);
	}
	for (uint32_t i = 0, len = name.size(); i < len; i++)
	{
		char character = name.ToCharCall()[i];
		if (RZIsValidFileNameChar(character, false))
			result.push_back(character);
	}
	if (result.size() > 0x100)
	{
		result.resize(0x100);
		while (!result.empty())
		{
			if (RZIsValidText(result.begin(), result.size(), -2))
				break;
			result.erase(result.size() - 1, 1);
		}
	}
	validName->FromChar(result.data(), result.size());
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cRZFile/RZPathUtil.cpp
// merge-vas: 0091917D
