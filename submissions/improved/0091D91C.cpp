// flags: o1
// An INI-style settings file over a cIGZFile (vtable 0x00ACF150; a derived
// class has 0x00AD23B8): "[section]" lines and "key = value" entries. The
// class name and the method names are not known. Its containers are declared
// opaquely: their members are game-code template instantiations.
#include <string.h>
#include <stdio.h>
#include <time.h>
#include <string>
#include <list>
#include "gzcom.h"
#include "cIGZString.h"

// (cRZString as it will be in cRZString.h)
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
	void LTrim();    // 0x0090E869 (the names of these four are from the Mac build)
	void RTrim();    // 0x0090E887
	void Trim();     // 0x0090E8A6
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C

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

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);
// (copies a plain string into a cRZString)
void RZCharStringToRZString(const std::string &text, cRZString &result);   // 0x0090FBE5
void RZBinaryToHex(const void *data, uint32_t size, char *hex);        // 0x0090FEF4
bool RZHexToBinary(const char *hex, uint32_t length, void *data);      // 0x0090FF33

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t access, uint32_t creation, uint32_t sharing) = 0;
	virtual bool IsOpen() = 0;
	virtual bool Close() = 0;
	virtual uint32_t GetPosition() = 0;   // (names of 06..27 inferred from use)
	virtual uint32_t GetSize() = 0;
	virtual void Unused08() = 0;   virtual void Unused09() = 0;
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

class cRZThread
{
public:
	static void SleepCurrentThread(uint32_t microseconds);   // 0x009205A0
};

class cRZFile
{
public:
	cRZFile();                            // 0x00918B96
	cRZFile(const cIGZString &path);      // 0x00918C00
private:
	uint8_t data[0x80];
};

// +0x1C: the sections (12 bytes)
class cRZIniFileSections
{
public:
	cRZIniFileSections();    // 0x00671890
	~cRZIniFileSections();   // 0x00662B30
	void clear();            // 0x00662AF0
	void *find(const cRZString &name);   // 0x00662840 (the node, or the header)
	void *header;
	void *data[2];   // (leftmost node is the header's +8)
};

// (the nodes of the red-black trees: STLport's _Rb_tree_node_base, then the key at +0x10)
struct cRZIniTreeNode
{
	int color;
	cRZIniTreeNode *parent, *left, *right;
	cRZString key;       // +0x10
	// the value follows at +0x24
	static cRZIniTreeNode *Increment(cRZIniTreeNode *node);   // 0x0040D4C0
};

// +0x28: the entries, (key, value) string pairs (12 bytes)
class cRZIniFileEntries
{
public:
	cRZIniFileEntries();    // 0x0081D200
	~cRZIniFileEntries();   // 0x0081D1B0
	void *find(const cRZString &name);   // 0x00662840 (same code as the sections' find)
	void *header;
	void *data[2];
};

class cRZIniFile
{
public:
	cRZIniFile();
	cRZIniFile(const cRZString &path);
	cRZIniFile(cIGZFile *file);
	virtual ~cRZIniFile();

	virtual const cIGZString &GetPath() const;      // (0x0091C570, shared with cRZFile)
	virtual void SetPath(const cRZString &path);
	virtual cIGZFile *GetFile() const;              // (0x009DB800, shared)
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
	virtual bool EnumSections(void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool HasSection(const cIGZString &section);
	virtual bool SetFlag18(bool value);
	virtual bool Load(bool create);   // 0x0091DB73
	virtual bool GetFileLine(cRZString &line);
	virtual bool Open(bool forWriting);

	__forceinline bool SeekToSection(const cRZString &name)
	{
		void *node = sections.find(name);
		if (node != sections.header && file->SetPosition(*(uint32_t *)((char *)node + 0x24)) < file->GetSize())
			return true;
		return false;
	}

protected:
	cRZString path;                 // +0x04
	bool flag18;                    // +0x18
	bool dirty;                     // +0x19
	cRZIniFileSections sections;    // +0x1C
	cRZIniFileEntries entries;      // +0x28
	cIGZFile *file;                 // +0x34
	bool flag38;                    // +0x38
};

class cRZStringV : public cRZString { public: ~cRZStringV(); };   // 0x00414250
struct sIniPair { cRZString first; cRZStringV second; sIniPair(const cRZString &a, const cRZString &b); };   // 0x0091C9C6
struct sIniVec { sIniPair *b, *e, *cap; sIniVec() : b(0), e(0), cap(0) {} ~sIniVec(); void push_back(const sIniPair &p); int size() const { return e - b; } };
#pragma code_seg(".text$0091D91C")
bool cRZIniFile::EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context)
{
	if (!dirty && !Load(false))
	{
		if (!flag18)
			Close();
		return false;
	}
	cRZString sectionName(section);
	sectionName.MakeLower();
	if (!SeekToSection(sectionName))
	{
		if (!flag18)
			Close();
		return false;
	}
	cRZString entryName;
	cRZString line;
	// the first line read is the section header itself
	if (GetFileLine(line))
	{
		sIniVec found;
		for (bool more = GetFileLine(line); more; more = GetFileLine(line))
		{
			line.LTrim();
			if (line.size() == 0 || line[0] == ';')
				continue;
			if (line[0] == '[')
				break;
			entryName = line.SplitToken("=");
			entryName.RTrim();
			line.Trim();
			if (entryName.size() != 0 && line.size() != 0)
				found.push_back(sIniPair(entryName, line));
		}
		int count = found.size();
		sIniPair *p = found.b;
		for (int i = 0; i < count; i++, p++)
			callback(&p->first, &p->second, context);
		if (!flag18)
			Close();
		return true;
	}
	if (!flag18)
		Close();
	return false;
}
#pragma code_seg()
// submitted: f1-c; model claude-fable-5-2
// fixes-bug: recorded draft did not compile (EnumEntries not declared in the class); entries vector modelled with out-of-line pair ctor/push_back/dtor
// improves: 0091D91C
// submitted: noratheexplora
// improves: 0091D91C
