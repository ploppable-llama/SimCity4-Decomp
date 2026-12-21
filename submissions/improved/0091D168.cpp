// flags: o1
// NM 0091D168 cRZIniFile::SetString (inferred name): writes or replaces "key = value" in a [section] of the ini file; draft
#include <string.h>
#include <stdio.h>
#include <time.h>
#include <string>
#include <list>
#include <vector>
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
	virtual bool SetEnd(uint32_t pos) = 0;   virtual void Unused09() = 0;
	virtual void SeekEnd() = 0;   virtual bool SeekRelative(int offset) = 0;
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
	void insert(void *out, const void *pair);   // 0x00662EF0 (approximate)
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
	void insert(void *out, const void *pair);   // 0x0081D300 (approximate)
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
	virtual bool Load(bool create);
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

void RZStringToStd(cRZString *src, std::string *dst);   // 0x0090F31B
bool RZStringEqual(const std::string *a, const std::string *b);   // 0x0043AB70

// (the key of a section's tree node: the lower-cased name and the position of its header line)
struct sSecPairD21
{
	cRZString key;
	uint32_t pos;
	sSecPairD21(const cRZString &k, uint32_t p) : key(k), pos(p) {}
};
// (the value of the entries map: lower-cased name, name as written; constructor 0x006004B0)
struct sEntPairD21
{
	cRZString lower;
	cRZString orig;
	sEntPairD21(const cRZString &l, const cRZString &o);
};

// NM 0091D168 cRZIniFile::SetString: draft (control flow complete; temp layout approximate)
#pragma code_seg(".text$0091D168")
bool cRZIniFile::SetString(const cRZString &section, const cRZString &key, const cRZString &value)
{
	if (!section.size() || !key.size())
		return false;
	cRZString lineA, lineB;
	std::string bufA, bufB;
	if (!path.empty())
		file->SetPath(path);
	if (!path.empty() && !file->RetryOpen())
	{
		// the file does not exist yet: start it with the section
		dirty = false;
		if (file->IsOpen())
			file->Close();
		if (!Open(true))
			return false;
		RZStringSprintf(&lineA, "[%s]%s", section.data(), "\x0d\x0a");
		RZStringToStd(&lineA, &bufA);
		file->Write(bufA.data(), bufA.size());
		RZStringSprintf(&lineB, "%s = %s%s", key.data(), value.data(), "\x0d\x0a");
		RZStringToStd(&lineB, &bufB);
		file->Write(bufB.data(), bufB.size());
		if (!flag18)
			Close();
		return true;
	}
	if (!dirty && !Load(true))
		return false;
	if (!flag38 && file->IsOpen())
		file->Close();
	if (!file->IsOpen() && !Open(true))
		return false;

	cRZString sectionLower(section);
	sectionLower.MakeLower();
	cRZString keyLower(key);
	keyLower.MakeLower();
	void *node = sections.find(sectionLower);
	if (node == sections.header)
	{
		// a new section at the end of the file
		file->SeekEnd();
		bool newline = false;
		if (file->GetPosition() > 0)
		{
			char last = 0;
			file->SeekRelative(-1);
			if (file->Read(&last, 1) && (last == '\x0d' || last == '\x0a'))
				newline = true;
		}
		if (newline)
			RZStringSprintf(&lineA, "%s", "\x0d\x0a");
		else
			RZStringSprintf(&lineA, "%s%s", "\x0d\x0a", "\x0d\x0a");
		RZStringToStd(&lineA, &bufA);
		file->Write(bufA.data(), bufA.size());
		uint32_t headerPos = file->GetPosition();
		RZStringSprintf(&lineA, "[%s]%s", section.data(), "\x0d\x0a");
		RZStringToStd(&lineA, &bufA);
		file->Write(bufA.data(), bufA.size());
		RZStringSprintf(&lineB, "%s = %s%s", key.data(), value.data(), "\x0d\x0a");
		RZStringToStd(&lineB, &bufB);
		file->Write(bufB.data(), bufB.size());
		{
			char out[8];
			sSecPairD21 pair(sectionLower, headerPos);
			sections.insert(out, &pair);
			sEntPairD21 names(sectionLower, section);
			entries.insert(out, &names);
		}
		if (!flag18)
			Close();
		return true;
	}

	// the section exists: look for the key between its header and the next section
	uint32_t pos = file->SetPosition(((uint32_t *)node)[9]);
	if (pos < file->GetSize())
	{
		cRZString lineC;
		cRZString keyLower2(key);
		cRZString lineD;
		keyLower2.MakeLower();
		if (GetFileLine(lineD))
		{
			// (the header line is skipped)
			for (pos = file->GetPosition(); GetFileLine(lineD); pos = file->GetPosition())
			{
				lineD.LTrim();
				if (!lineD.size() || lineD[0] == ';')
					continue;
				uint32_t length;
				char *rest;
				bool read;
				if (lineD[0] == '[')
				{
					// the next section: insert before it
					length = file->GetSize() - pos;
					rest = new char[length];
					file->SetPosition(pos);
					read = file->Read(rest, length);
				}
				else
				{
					lineC = lineD.SplitToken("=");
					lineC.RTrim();
					lineC.MakeLower();
					if (!RZStringEqual(&lineC, &keyLower2))
						continue;
					// the key: replace its line
					uint32_t after = file->GetPosition();
					length = file->GetSize() - after;
					rest = new char[length];
					read = file->Read(rest, length);
				}
				if (read)
				{
					file->SetPosition(pos);
					RZStringSprintf(&lineB, "%s = %s%s", key.data(), value.data(), "\x0d\x0a");
					RZStringToStd(&lineB, &bufB);
					file->Write(bufB.data(), bufB.size());
					file->Write(rest, length);
					file->SetEnd(file->GetPosition());
				}
				delete[] rest;
				dirty = false;
				goto done;
			}
			// not found: append at the end of the file
			file->SeekEnd();
			RZStringSprintf(&lineB, "%s = %s%s", key.data(), value.data(), "\x0d\x0a");
			RZStringToStd(&lineB, &bufB);
			file->Write(bufB.data(), bufB.size());
		done:
			if (!flag18)
				Close();
			return true;
		}
	}
	if (!flag18)
		Close();
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0091D168
