// flags: o1
// File time, temp path, volume name, wildcard string match.
#include <windows.h>
#include <time.h>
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
	cRZString() : refCount(0) {}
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



// (a string the original destroys without touching the vptr)
struct sStrP
{
	void *vp;
	std::string s;
	uint32_t rc;
	sStrP(const cIGZString &src);          // 0x0040AE00
	sStrP(const char *p);                  // 0x00408480
	sStrP();
	sStrP &operator=(const sStrP &o);      // 0x00424380
};
__forceinline void SetP(cRZString &d, const char *p)
{
	sStrP t(p);
	*(sStrP *)&d = t;
}
__forceinline void SetP(sStrP &d, const char *p)
{
	sStrP t(p);
	d = t;
}

// (a file on disk, as used here)
class cRZFileL
{
public:
	cRZFileL(const cIGZString &path);                                       // 0x00918C00
	virtual ~cRZFileL();                                                    // 0x00918C70
	virtual bool Open(uint32_t access, uint32_t create, uint32_t share);    // 0x00919B00
	bool Close();                                                           // 0x009188A5
	uint8_t pad[0x7C];
};

bool RZGetTempPath(cRZString *out);              // 0x00918D35
uint32_t __cdecl NextCharLenB(const char *p, uint32_t length, int mode);   // 0x009106A9
extern int gRZMaxNameBytes;                      // 0x00B16994

// (cut a name to at most maxBytes, on a character boundary; takes the string in a register)
#pragma code_seg(".text$00918852")
static __declspec(noinline) void TruncateName(cRZString &name, uint32_t maxBytes)
{
	uint32_t i = 0;
	uint32_t size = name.length();
	const char *data = name.c_str();
	while (i < size)
	{
		uint32_t n = NextCharLenB(data + i, size - i, -2);
		if (n == 0 || n + i > maxBytes)
			break;
		i += n;
	}
	if (i < size)
		name.erase(i);
}

#pragma code_seg(".text$0091A497")
bool __cdecl MakeTempPathName(cIGZString &name, const cIGZString *suffix)
{
	time_t seed = time(0);
	cRZString tmpName;
	sStrP original(name);
	cRZString tmpPath;
	cRZString suffixStr;
	RZGetTempPath(&tmpPath);
	if (suffix)
		suffixStr = *suffix;
	else
		SetP(suffixStr, ".tmp");
	TruncateName((cRZString &)original, gRZMaxNameBytes);
	if (original.s.empty())
		SetP(original, "RZ_");
	for (int i = 0; i < 10000; i++)
	{
		cRZString unused;
		tmpName.Sprintf("%s%s%d%s", tmpPath.c_str(), original.s.c_str(), seed, suffixStr.c_str());
		cRZFileL file(tmpName);
		if (file.Open(3, 0, 0))
		{
			file.Close();
			name.FromChar(tmpName.c_str(), tmpName.size());
			return true;
		}
		seed--;
	}
	return false;
}


#pragma code_seg(".text$0091A686")
bool __cdecl MakeTempFileName(const cIGZString &prefix, cIGZString &name, const cIGZString *suffix)
{
	time_t seed = time(0);
	cRZString tmpName;
	sStrP original(name);
	cRZString suffixStr;
	if (suffix)
		suffixStr = *suffix;
	else
		SetP(suffixStr, ".tmp");
	TruncateName((cRZString &)original, gRZMaxNameBytes);
	if (original.s.empty())
		SetP(original, "RZ_");
	for (int i = 0; i < 10000; i++)
	{
		cRZString unused;
		tmpName.Sprintf("%s%s%d%s", prefix.ToChar(), original.s.c_str(), seed, suffixStr.c_str());
		cRZFileL file(tmpName);
		if (file.Open(3, 0, 0))
		{
			file.Close();
			name.FromChar(tmpName.c_str(), tmpName.size());
			return true;
		}
		seed--;
	}
	return false;
}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0091A497
// needs-merge-with: src/o1/std/F170_tmpname.cpp
// submitted: noratheexplora; model Claude Opus 5.5
// merge-into: src/o1/std/F170_tmpname.cpp
// merge-vas: 0091A497
