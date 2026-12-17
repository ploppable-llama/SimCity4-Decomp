// flags: o1
// The sound system's configuration object (inferred name cSndConfig): see below.
#include <string.h>
#include <stdio.h>
#include <string>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5
	void LTrim();       // 0x0090E869
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57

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

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t access, uint32_t creation, uint32_t sharing) = 0;
	virtual bool IsOpen() = 0;
	virtual bool Close() = 0;
	virtual uint32_t GetPosition() = 0;
	virtual uint32_t GetSize() = 0;
	virtual void Unused08() = 0;
	virtual int32_t SeekToBegin() = 0;
	virtual void Unused10() = 0;   virtual bool SeekRelative(int offset) = 0;
	virtual uint32_t SetPosition(uint32_t position) = 0;   virtual void Unused13() = 0;
	virtual bool Read(void *buffer, uint32_t size) = 0;   virtual void Unused15() = 0;
	virtual bool Write(const void *buffer, uint32_t size) = 0;   virtual void Unused17() = 0;
	virtual void Unused18() = 0;   virtual void Unused19() = 0;
	virtual void Unused20() = 0;   virtual bool RetryOpen() = 0;
	virtual void Unused22() = 0;   virtual void Unused23() = 0;
	virtual void Unused24() = 0;   virtual void Unused25() = 0;
	virtual void Unused26() = 0;   virtual void Unused27() = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual void GetOpenModes(uint32_t *access, uint32_t *creation, uint32_t *sharing) = 0;
};

// (the sections: map<cRZString, uint32_t> from the lower-cased name to the
// file position of its header line)
struct cRZIniSection
{
	const cRZString name;
	uint32_t position;
	cRZIniSection(const cRZString &n, const uint32_t &p) : name(n), position(p) {}
};
// (the entries: (lower-cased name, name as written) string pairs)
struct cRZIniEntry
{
	const cRZString first;
	cRZString second;
	cRZIniEntry(const cRZString &a, const cRZString &b);   // 0x006004B0
};
// (insert's result: the node and whether it was inserted)
struct cRZIniInsertResult
{
	void *node;
	bool inserted;
	cRZIniInsertResult(void *n, bool b) : node(n), inserted(b) {}
};

// +0x1C: the sections (12 bytes)
class cRZIniFileSections
{
public:
	void clear();            // 0x00662AF0
	cRZIniInsertResult insert_unique(const cRZIniSection &value);   // 0x00662EF0
	void *header;
	void *data[2];
};

// +0x28: the entries, (key, value) string pairs (12 bytes)
class cRZIniFileEntries
{
public:
	cRZIniInsertResult insert_unique(const cRZIniEntry &value);   // 0x0081D300
	void *header;
	void *data[2];
};

class cRZIniFile
{
public:
	virtual ~cRZIniFile();

	virtual const cIGZString &GetPath() const;
	virtual void SetPath(const cRZString &path);
	virtual cIGZFile *GetFile() const;
	virtual bool SetFile(cIGZFile *file);
	virtual bool Close();
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);
	virtual bool GetInt(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t GetBinary(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t GetBinary(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool SetString(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool SetInt(const cRZString &section, const cRZString &key, int value);
	virtual bool SetBinary(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);
	virtual bool EnumSections(void (*callback)(cRZString *, cRZString *, void *), void *context);
	virtual bool HasSection(const cIGZString &section);
	virtual bool SetFlag18(bool value);
	virtual bool Load(bool create);   // 0x0091DB73
	virtual bool GetFileLine(cRZString &line);
	virtual bool Open(bool forWriting);

protected:
	cRZString path;                 // +0x04
	bool flag18;                    // +0x18
	bool dirty;                     // +0x19
	cRZIniFileSections sections;    // +0x1C
	cRZIniFileEntries entries;      // +0x28
	cIGZFile *file;                 // +0x34
	bool flag38;                    // +0x38
};


#pragma code_seg(".text$0091DB73")
bool cRZIniFile::Load(bool create)
{
	sections.clear();
	if (!file->IsOpen())
	{
		file->SetPath(path);
		if (!Open(create))
			return false;
	}
	cRZString line;
	cRZString name;
	cRZString key;
	file->SeekToBegin();
	uint32_t position = file->GetPosition();
	while (GetFileLine(line))
	{
		line.LTrim();
		int length = line.size();
		if (length != 0 && line[0] == '[')
		{
			for (int close = 1; close < length; close++)
			{
				if (line[close] == ']')
				{
					if (close >= 2)
					{
						name.assign(line.Mid(1, (uint32_t)-1).ToChar(), close - 1);
						key = name;
						key.MakeLower();
						sections.insert_unique(cRZIniSection(key, position));
						entries.insert_unique(cRZIniEntry(key, name));
					}
					break;
				}
			}
		}
		position = file->GetPosition();
	}
	dirty = true;
	return true;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 0091DB73
