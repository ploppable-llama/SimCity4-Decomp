// flags: o1
// An INI-style settings file over a cIGZFile (vtable 0x00ACF150; a derived
// class has 0x00AD23B8): "[section]" lines and "key = value" entries. The
// class name and the method names are not known. Its containers are declared
// opaquely: their members are game-code template instantiations.
#include <string.h>
#include <stdio.h>
#include <time.h>
#include <string>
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
void RZBinaryToHex(const void *data, uint32_t size, char *hex);        // 0x0090FEF4
bool RZHexToBinary(const char *hex, uint32_t length, void *data);      // 0x0090FF33

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t access, uint32_t creation, uint32_t sharing) = 0;
	virtual bool IsOpen() = 0;
	virtual bool Close() = 0;
	virtual void Unused06() = 0;   virtual void Unused07() = 0;
	virtual void Unused08() = 0;   virtual void Unused09() = 0;
	virtual void Unused10() = 0;   virtual void Unused11() = 0;
	virtual void Unused12() = 0;   virtual void Unused13() = 0;
	virtual void Unused14() = 0;   virtual void Unused15() = 0;
	virtual void Unused16() = 0;   virtual void Unused17() = 0;
	virtual void Unused18() = 0;   virtual void Unused19() = 0;
	virtual void Unused20() = 0;   virtual bool Exists() = 0;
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
private:
	void *data[2];
};

// +0x28: the entries, (key, value) string pairs (12 bytes)
class cRZIniFileEntries
{
public:
	cRZIniFileEntries();    // 0x0081D200
	~cRZIniFileEntries();   // 0x0081D1B0
private:
	void *data[3];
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
	virtual bool ReadEntry(const cRZString &section, const cRZString &key, cRZString &value);
	virtual bool ReadNumber(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t ReadBinaryEntry(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t ReadBinaryEntry(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool WriteEntry(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool WriteNumber(const cRZString &section, const cRZString &key, int value);
	virtual bool WriteBinaryEntry(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual void Method13();
	virtual void Method14();
	virtual bool SectionExists(const cIGZString &section);
	virtual bool SetLeaveFileOpenBetweenOperations(bool value);
	virtual bool LoadSectionNames(bool create);
	virtual void Method18();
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

#pragma code_seg(".text$0091C574")
bool cRZIniFile::SetFile(cIGZFile *newFile)
{
	if (newFile != file)
	{
		Close();
		if (newFile)
			newFile->AddRef();
		if (file)
			file->Release();
		file = newFile;
		if (!newFile)
		{
			file = (cIGZFile *)new cRZFile;
			file->AddRef();
			file->SetPath(path);
		}
	}
	return true;
}

#pragma code_seg(".text$0091C699")
bool cRZIniFile::SetLeaveFileOpenBetweenOperations(bool value)
{
	if (flag18 != value)
	{
		flag18 = value;
		if (!value)
			Close();
	}
	return true;
}

#pragma code_seg(".text$0091CB95")
void cRZIniFile::SetPath(const cRZString &newPath)
{
	if (dirty)
		Close();
	path = newPath;
}

#pragma code_seg(".text$0091CDE3")
cRZIniFile::~cRZIniFile()
{
	if (file->IsOpen())
		file->Close();
	if (file)
	{
		file->Release();
		file = NULL;
	}
}

#pragma code_seg(".text$0091CE29")
bool cRZIniFile::Close()
{
	if (file->IsOpen())
		file->Close();
	sections.clear();
	dirty = false;
	return true;
}

#pragma code_seg(".text$0091CE6E")
cRZIniFile::cRZIniFile() : flag18(true), dirty(false), file(NULL), flag38(false)
{
	file = (cIGZFile *)new cRZFile;
	file->AddRef();
}

#pragma code_seg(".text$0091CEE3")
cRZIniFile::cRZIniFile(const cRZString &newPath) : path(newPath), flag18(true), dirty(false), file(NULL)
{
	file = (cIGZFile *)new cRZFile(newPath);
	file->AddRef();
}

#pragma code_seg(".text$0091CF46")
cRZIniFile::cRZIniFile(cIGZFile *newFile) : flag18(true), dirty(false)
{
	file = newFile;
	if (!file)
		file = (cIGZFile *)new cRZFile;
	file->AddRef();
}

#pragma code_seg(".text$0091C6B3")
bool cRZIniFile::WriteNumber(const cRZString &section, const cRZString &key, int value)
{
	if (section.size() && key.size())
	{
		cRZString text;
		RZStringSprintf(&text, "%ld", value);
		return WriteEntry(section, key, text);
	}
	return false;
}

// (binary data is stored as hexadecimal text)
#pragma code_seg(".text$0091C722")
bool cRZIniFile::WriteBinaryEntry(const cRZString &section, const cRZString &key, const void *data, uint32_t size)
{
	bool result = false;
	if (section.size() && key.size())
	{
		char *hex = new char[size * 2 + 1];
		RZBinaryToHex(data, size, hex);
		hex[size * 2] = 0;
		bool stored;
		{
			cRZString text(hex);
			stored = WriteEntry(section, key, text);
		}
		if (stored)
			result = true;
		delete[] hex;
	}
	return result;
}

#pragma code_seg(".text$0091C7B5")
uint32_t cRZIniFile::ReadBinaryEntry(const cRZString &section, const cRZString &key, void **data)
{
	cRZString text;
	if (ReadEntry(section, key, text))
	{
		*data = new char[text.size() / 2];
		if (!RZHexToBinary(text.data(), text.size(), *data))
		{
			delete[] (char *)*data;
			*data = NULL;
			return 0;
		}
	}
	return text.size() / 2;
}

#pragma code_seg(".text$0091C84F")
uint32_t cRZIniFile::ReadBinaryEntry(const cRZString &section, const cRZString &key, void *data, uint32_t size)
{
	cRZString text;
	if (ReadEntry(section, key, text))
	{
		uint32_t length = size * 2;
		if (length > text.size())
			length = text.size();
		if (RZHexToBinary(text.data(), length, data))
			return length / 2;
		return 0;
	}
	return 0;
}

#pragma code_seg(".text$0091C8D2")
bool cRZIniFile::ReadNumber(const cRZString &section, const cRZString &key, int *value)
{
	cRZString text;
	if (ReadEntry(section, key, text) && sscanf(text.data(), "%ld", value) == 1)
		return true;
	return false;
}

// (section names are not case-sensitive)
#pragma code_seg(".text$0091C95A")
bool cRZIniFile::SectionExists(const cIGZString &section)
{
	if (!dirty && !LoadSectionNames(false))
		return false;
	cRZString name(section);
	name.MakeLower();
	if (!flag18)
		Close();
	void *end = sections.header;
	return sections.find(name) != end;
}

// (Open, 0x0091C5DB, is a near miss: the original keeps the access mode in ebx)

#pragma code_seg()
