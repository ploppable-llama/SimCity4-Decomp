// flags: o1
// cHitDebugInfo::LoadDebugInfo (vtable 0x00AD2B04 slot 9): reads the debug
// side file next to a script ("<dir><name>.<ext>" from the path), reporting
// each "SOURCEFILE <name>" line as a source file in the script's directory
// and each "{line,offset}" line as a source line.
#include <stdio.h>
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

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

class cRZPathParts
{
public:
	cRZPathParts(const cRZString &path);
	~cRZPathParts();   // 0x0043AF80

	const cRZString &GetNameRaw();
	bool Parse(const cRZString &path);
	const cRZString &GetName();
	const cRZString &GetExtension();
	const cRZString &GetDirectory();
	const cRZString &GetDrive();
	bool SetName(const cRZString &name, bool split);
	bool SetExtension(const cRZString &extension, bool split);
	void Build(uint8_t parts);
	cRZString GetFullPath();
	cRZString GetDriveAndDirectory();
	cRZString GetNameAndExtension();

protected:
	// (they do not use the object)
	void EnsureLeadingDot(cRZString *text);
	void EnsureSeparators(cRZString *text);
	void EnsureDrive(cRZString *text);
	const cRZString &NameInline() { return name; }   // (GetNameRaw, expanded)

	cRZString drive;       // +0x00
	cRZString directory;   // +0x14
	cRZString name;        // +0x28
	cRZString extension;   // +0x3c
	cRZString full;        // +0x50
};

extern const char kDebugInfoExt[];      // 0x00AD2B6C
extern const char kDebugInfoMode[];     // 0x00AD2B40
extern const char kSourceFileFormat[];  // 0x00AD2B4C
extern const char kSourceLineFormat[];  // 0x00AD2B44

class cHitDebugInfo
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Shutdown();
	virtual bool AddSourceFile(cIGZString &file, unsigned char *data, long size);
	virtual void GetDataAddressFromFilenameAndLineNum();
	virtual void GetFilenameAndLineNumFromDataAddress();
	virtual void GetDataAddressFromEntryPoint();
	virtual void GetHitFilenameFromEntryPoint();
	virtual bool LoadDebugInfo(cIGZString &path, unsigned char *data, long size);
	virtual void LoadSymbolFile();
	virtual bool AddSourceLine(long line, long offset);
};

#pragma code_seg(".text$0093A588")
bool cHitDebugInfo::LoadDebugInfo(cIGZString &path, unsigned char *data, long size)
{
	cRZPathParts parts((cRZString(path)));
	cRZString fileName(parts.GetDriveAndDirectory() + parts.GetNameRaw() + cRZString(kDebugInfoExt));
	FILE *file = fopen(fileName.c_str(), kDebugInfoMode);
	if (!file)
		return false;
	char line[0x400];
	char name[0x400];
	while (fgets(line, 0x400, file))
	{
		if (line[0] == 'S')
		{
			sscanf(line, kSourceFileFormat, name);
			cRZString source(name);
			source = cRZString(parts.GetDriveAndDirectory() + source);
			AddSourceFile(source, data, size);
		}
		else if (line[0] == '{')
		{
			long number, offset;
			sscanf(line, kSourceLineFormat, &number, &offset);
			AddSourceLine(number, offset);
		}
	}
	fclose(file);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft split the path by hand, built the file name without the cRZPathParts/extension temporaries, passed the joined name to a wrong slot signature and read the wrong fields; rewritten from the asm
// improves: 0093A588
