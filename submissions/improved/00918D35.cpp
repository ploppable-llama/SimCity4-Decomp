// flags: o1
// File time, temp path, volume name, wildcard string match.
#include <windows.h>
#include <sys/stat.h>
#include <vector>
#include <list>
#include <map>
#include <utility>
#include <deque>
#include <string.h>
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


struct cRZKernel32Functions
{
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
extern cRZKernel32Functions gRZKernel32Functions;   // 0x00B628E0

class cRZStringToCharCode
{
public:
	const char *ToCharCode() const;
};
inline const char *RZToChar(const cRZString &s)
{
	return reinterpret_cast<const cRZStringToCharCode *>(&s)->ToCharCode();
}

void RZWideToRZString(const wchar_t *src, uint32_t length, uint32_t encoding, cRZString *dest);   // 0x00911358
void RZConvertToSystemEncoding(const cIGZString &src, cRZString *dest, int32_t length);            // 0x0091152F
void RZConvertFromSystemEncoding(cRZString *src, int32_t length, cIGZString *dest);                // 0x00911466
bool RZGetFileDrive(const cIGZString &path, cIGZString &driveOut);   // 0x009184C2
bool RZWildcardMatch(const char *name, const char *pattern);          // 0x00918103

typedef DWORD (WINAPI *GetTempPathWFn)(DWORD, LPWSTR);
typedef DWORD (WINAPI *GetLongPathNameWFn)(LPCWSTR, LPWSTR, DWORD);
typedef DWORD (WINAPI *GetLongPathNameAFn)(LPCSTR, LPSTR, DWORD);

// (kind 1: creation time, 2: modification time, 3: access time; 0 if the file is missing)
#pragma code_seg(".text$00918D35")
bool RZGetTempPath(cRZString *out)
{
    wchar_t wide[0x106];
    char narrow[0x105];
    if (gRZKernel32Functions.pGetTempPathW && gRZKernel32Functions.pGetLongPathNameW)
    {
        DWORD n = ((GetTempPathWFn)gRZKernel32Functions.pGetTempPathW)(0x104, wide);
        if (!n)
        {
            return false;
        }
        if (gRZKernel32Functions.pGetLongPathNameW)
        {
            n = ((GetLongPathNameWFn)gRZKernel32Functions.pGetLongPathNameW)(wide, wide, 0x104);
        }
        RZWideToRZString(wide, n, 0x10, out);
    }
    else
    {
        DWORD n = GetTempPathA(0x104, narrow);
        if (!n)
        {
            return false;
        }
        if (gRZKernel32Functions.pGetLongPathNameA)
        {
            n = ((GetLongPathNameAFn)gRZKernel32Functions.pGetLongPathNameA)(narrow, narrow, 0x104);
        }
        cRZString tmp(narrow, n);
        RZConvertFromSystemEncoding(&tmp, -1, out);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: returned true on failure
// improves: 00918D35
