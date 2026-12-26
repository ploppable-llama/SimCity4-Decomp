// codegen-only: novtable on both interface bases, because the two string locals are built without the interface vtable
// stores; plain forms tested in this file: 0.010 (two extra stores).
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include <list>
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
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

class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);         // 0x00919E96
	static bool DeleteFileByName(const cIGZString &path);   // 0x0091A1A6
};

// One entry of the list at +0x40.
struct cFileRecord_004DFCB0
{
	cFileRecord_004DFCB0(int first, int second);        // 0x004DE7F0
	cFileRecord_004DFCB0(const cFileRecord_004DFCB0 &other);     // 0x004DE910
	~cFileRecord_004DFCB0();                            // 0x004DE8B0

	int first, second;
	cRZString name;          // +0x08
	cRZString path;          // +0x1c
	cRZString newPath;       // +0x30
	cRZString pattern;       // +0x44
};

class cFileRecordOwner_004DFCB0
{
public:
	bool MakeNewFileName_004DFCB0(const cRZString *base, cRZString *newPath, cRZString *pattern);   // 0x004DF0A0
	bool Add(const cRZString *name, const cRZString *path, int first, int second);

private:
	char pad_0x00[0x40];
	std::list<cFileRecord_004DFCB0> mRecords;           // +0x40
};

#pragma code_seg(".text$004DFCB0")
bool cFileRecordOwner_004DFCB0::Add(const cRZString *name, const cRZString *path, int first, int second)
{
	bool added = false;
	cRZString newPath;
	cRZString pattern;
	if (MakeNewFileName_004DFCB0(path, &newPath, &pattern))
	{
		if (cRZFile::FileExists(*path))
		{
			if (cRZFile::FileExists(newPath))
				cRZFile::DeleteFileByName(newPath);
		}
		else
		{
			cFileRecord_004DFCB0 record(first, second);
			record.name = *name;
			record.path = *path;
			record.newPath = newPath;
			record.pattern = pattern;
			mRecords.push_back(record);
			added = true;
		}
	}
	return added;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
