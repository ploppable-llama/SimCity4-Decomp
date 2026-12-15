// flags: o1
// FBCompareEntries: the file browser's entry comparison (directory and file
// entries; by name or by extension, then by the other key).
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5
	bool Less(cRZString *other);   // 0x009A1AB9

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

bool RZGetFileExtension(const cIGZString &path, cIGZString &extension);   // 0x00918417
bool __cdecl RZStringEqual(const std::string *a, const std::string *b);   // 0x0043AB70
bool __cdecl RZStringGreater(cRZString *a, cRZString *b);   // 0x0066E3A0

struct cFBEntry
{
	uint32_t type;
	uint32_t unknown4;
	uint32_t unknown8;
	cRZString path;   // +0x0C
};

enum
{
	kFBEntryParent = 0xBAA88501,
	kFBEntryDirectory = 0xBAA88502,
	kFBEntryFile = 0xBAA88503,
	kFBEntryFile2 = 0xBAA88513
};

#pragma code_seg(".text$009A3FA7")
extern "C" int __cdecl FBCompareEntries(cFBEntry *a, cFBEntry *b, int column, int column2, int direction)
{
	if (a->type == kFBEntryParent)
		return 1;
	if (b->type == kFBEntryParent)
		return 0;
	uint32_t groupA = a->type & 0xF;
	uint32_t groupB = b->type & 0xF;
	if (groupA == groupB)
	{
		cRZString nameA, nameB, extA, extB;
		nameA = a->path;
		nameB = b->path;
		RZGetFileExtension(a->path, extA);
		RZGetFileExtension(b->path, extB);
		nameA.MakeLower();
		nameB.MakeLower();
		extA.MakeLower();
		extB.MakeLower();
		uint32_t type = a->type;
		if (type == kFBEntryDirectory)
		{
			if (direction == 0 || direction == 2)
				return nameA.Less(&nameB);
			return RZStringGreater(&nameA, &nameB);
		}
		if (type == kFBEntryFile || type == kFBEntryFile2)
		{
			int key;
			if ((RZStringEqual(&nameA, &nameB) && (column == 0 || column == 1))
				|| (RZStringEqual(&extA, &extB) && (column == 2 || column == 3)))
				key = column2;
			else
				key = column;
			switch (key)
			{
			case 0:
				return nameA.Less(&nameB);
			case 1:
				return RZStringGreater(&nameA, &nameB);
			case 2:
				return extA.Less(&extB);
			case 3:
				return RZStringGreater(&extA, &extB);
			}
		}
		return 0;
	}
	if (direction == 0 || direction == 1)
		return groupA < groupB;
	return groupB < groupA;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009A3FA7
