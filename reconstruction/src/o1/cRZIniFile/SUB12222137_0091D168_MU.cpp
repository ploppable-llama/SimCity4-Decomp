// flags: o1
// cRZIniFile_0091D168::SetString: writes or replaces "key = value" in one section of the file.
// An INI-style settings file over a cIGZFile (vtable 0x00ACF150; a derived
// class has 0x00AD23B8): "[section]" lines and "key = value" entries. The
// class name and the method names are not known.
#include <string.h>
#include <stdio.h>
#include <time.h>
#include <string>
#include <map>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

// (cRZString as it will be in cRZString.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor; its body is visible: the temporary section
	// pair is destroyed without a vtable store, a declared-only constructor adds it)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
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
	void Trim_0091D168();     // 0x0090E8A6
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

void RZStringToCharString_0091D168(const cRZString &string, std::string &result);   // 0x0090F31B

class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t access, uint32_t creation, uint32_t sharing) = 0;
	virtual bool IsOpen() = 0;
	virtual bool Close() = 0;
	virtual uint32_t Position() = 0;   // (names of 06..27 inferred from use)
	virtual uint32_t Length() = 0;
	virtual bool SetLength(uint32_t size) = 0;   virtual void Unused09() = 0;
	virtual bool SeekToEnd() = 0;   virtual bool SeekToRelativePosition(int offset) = 0;
	virtual uint32_t SeekToPosition(uint32_t position) = 0;   virtual void Unused13() = 0;
	virtual bool Read(void *buffer, uint32_t size) = 0;   virtual void Unused15() = 0;
	virtual bool Write(const void *buffer, uint32_t size) = 0;   virtual void Unused17() = 0;
	virtual void Unused18() = 0;   virtual void Unused19() = 0;
	virtual void Unused20() = 0;   virtual bool Exists() = 0;
	virtual void Unused22() = 0;   virtual void Unused23() = 0;
	virtual void Unused24() = 0;   virtual void Unused25() = 0;
	virtual void Unused26() = 0;   virtual void Unused27() = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual void GetOpenModes(uint32_t *access, uint32_t *creation, uint32_t *sharing) = 0;
};

// The second map is a std::map<cRZString, cRZString> as well. It is declared by hand because the
// build already binds pair<const cRZString, cRZString>'s constructor to another copy (0x0091C9C6,
// STLInstances6.cpp), while this function calls the copy at 0x006004B0.
struct cRZIniName_0091D168
{
	const cRZString first;
	cRZString second;
	cRZIniName_0091D168(const cRZString &a, const cRZString &b);   // 0x006004B0
};
struct cRZIniNameNode_0091D168;
class cRZIniNameMap_0091D168
{
public:
	cRZIniNameMap_0091D168();    // 0x0081D200
	~cRZIniNameMap_0091D168();   // 0x0081D1B0
	std::pair<cRZIniNameNode_0091D168 *, bool> insert(const cRZIniName_0091D168 &value);   // 0x0081D300
private:
	cRZIniNameNode_0091D168 *header;
	uint32_t count;
	uint32_t compare;
};

class cRZIniFile_0091D168
{
public:
	cRZIniFile_0091D168();
	cRZIniFile_0091D168(const cRZString &path);
	cRZIniFile_0091D168(cIGZFile *file);
	virtual ~cRZIniFile_0091D168();

	virtual const cIGZString &GetPath() const;      // (0x0091C570, shared with cRZFile)
	virtual void SetPath(const cRZString &path);
	virtual cIGZFile *GetFile_0091D168() const;              // (0x009DB800, shared)
	virtual bool SetFile_0091D168(cIGZFile *file);
	virtual bool Close();
	virtual bool ReadEntry_0091D168(const cRZString &section, const cRZString &key, cRZString &value);
	virtual bool ReadNumber_0091D168(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t ReadBinaryEntry_0091D168(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t ReadBinaryEntry_0091D168(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool WriteEntry(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool WriteNumber_0091D168(const cRZString &section, const cRZString &key, int value);
	virtual bool WriteBinaryEntry_0091D168(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries_0091D168(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool EnumSections_0091D168(void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool SectionExists_0091D168(const cIGZString &section);
	virtual bool SetLeaveFileOpenBetweenOperations_0091D168(bool value);
	virtual bool LoadSectionNames(bool create);   // 0x0091DB73
	virtual bool GetFileLine_0091D168(cRZString &line);
	virtual bool Open(bool forWriting);

protected:
	cRZString path;                 // +0x04
	bool flag18;                    // +0x18
	bool dirty;                     // +0x19
	std::map<cRZString, uint32_t> sections;    // +0x1C (lower-cased name, file position of the header line)
	cRZIniNameMap_0091D168 names;                       // +0x28 (lower-cased name, name as written)
	cIGZFile *file;                 // +0x34
	bool flag38;                    // +0x38
};

#pragma code_seg(".text$0091D168")
bool cRZIniFile_0091D168::WriteEntry(const cRZString &section, const cRZString &key, const cRZString &value)
{
	if (section.size() != 0 && key.size() != 0)
	{
		cRZString sectionLine;
		cRZString entryLine;
		std::string sectionText;
		std::string entryText;
		if (!path.empty())
			file->SetPath(path);
		if (!path.empty() && !file->Exists())
		{
			// a new file: the section header and the entry
			dirty = false;
			if (file->IsOpen())
				file->Close();
			if (Open(true))
			{
				sectionLine.Sprintf("[%s]%s", section.c_str(), "\r\n");
				RZStringToCharString_0091D168(sectionLine, sectionText);
				file->Write(sectionText.data(), sectionText.size());
				entryLine.Sprintf("%s = %s%s", key.c_str(), value.c_str(), "\r\n");
				RZStringToCharString_0091D168(entryLine, entryText);
				file->Write(entryText.data(), entryText.size());
				if (!flag18)
					Close();
				return true;
			}
			return false;
		}
		if (!dirty && !LoadSectionNames(true))
			return false;
		if (!flag38 && file->IsOpen())
			file->Close();
		if (file->IsOpen() || Open(true))
		{
			cRZString sectionName_0091D168(section);
			sectionName_0091D168.MakeLower();
			cRZString keyName_0091D168(key);
			keyName_0091D168.MakeLower();
			std::map<cRZString, uint32_t>::iterator found = sections.find(sectionName_0091D168);
			if (found == sections.end())
			{
				// a new section at the end of the file, on a line of its own
				file->SeekToEnd();
				if (file->Position() > 0)
				{
					char last = 0;
					file->SeekToRelativePosition(-1);
					if (file->Read(&last, 1) && (last == '\r' || last == '\n'))
						sectionLine.Sprintf("%s", "\r\n");
					else
						sectionLine.Sprintf("%s%s", "\r\n", "\r\n");
				}
				else
					sectionLine.Sprintf("%s%s", "\r\n", "\r\n");
				RZStringToCharString_0091D168(sectionLine, sectionText);
				file->Write(sectionText.data(), sectionText.size());
				uint32_t position = file->Position();
				sectionLine.Sprintf("[%s]%s", section.c_str(), "\r\n");
				RZStringToCharString_0091D168(sectionLine, sectionText);
				file->Write(sectionText.data(), sectionText.size());
				entryLine.Sprintf("%s = %s%s", key.c_str(), value.c_str(), "\r\n");
				RZStringToCharString_0091D168(entryLine, entryText);
				file->Write(entryText.data(), entryText.size());
				sections.insert(std::map<cRZString, uint32_t>::value_type(sectionName_0091D168, position));
				names.insert(cRZIniName_0091D168(sectionName_0091D168, section));
				if (!flag18)
					Close();
				return true;
			}
			if (file->SeekToPosition(found->second) < file->Length())
			{
				cRZString entryName;
				cRZString wantedName_0091D168(key);
				cRZString line;
				wantedName_0091D168.MakeLower();
				// the first line read is the section header itself
				if (GetFileLine_0091D168(line))
				{
					uint32_t position = file->Position();
					while (GetFileLine_0091D168(line))
					{
						line.LTrim();
						if (line.size() != 0 && line[0] != ';')
						{
							if (line[0] == '[')
							{
								// the next section begins: insert the entry before it
								uint32_t size = file->Length() - position;
								char *rest = new char[size];
								file->SeekToPosition(position);
								if (file->Read(rest, size))
								{
									file->SeekToPosition(position);
									entryLine.Sprintf("%s = %s%s", key.c_str(), value.c_str(), "\r\n");
									RZStringToCharString_0091D168(entryLine, entryText);
									file->Write(entryText.data(), entryText.size());
									file->Write(rest, size);
									file->SetLength(file->Position());
								}
								delete[] rest;
								dirty = false;
								if (!flag18)
									Close();
								return true;
							}
							entryName = line.SplitToken("=");
							entryName.RTrim();
							entryName.MakeLower();
							if (static_cast<const std::string &>(entryName) == static_cast<const std::string &>(wantedName_0091D168))
							{
								// replace this line
								uint32_t next = file->Position();
								uint32_t size = file->Length() - next;
								char *rest = new char[size];
								if (file->Read(rest, size))
								{
									file->SeekToPosition(position);
									entryLine.Sprintf("%s = %s%s", key.c_str(), value.c_str(), "\r\n");
									RZStringToCharString_0091D168(entryLine, entryText);
									file->Write(entryText.data(), entryText.size());
									file->Write(rest, size);
									file->SetLength(file->Position());
								}
								delete[] rest;
								dirty = false;
								if (!flag18)
									Close();
								return true;
							}
						}
						position = file->Position();
					}
					// the last section of the file: append the entry
					file->SeekToEnd();
					entryLine.Sprintf("%s = %s%s", key.c_str(), value.c_str(), "\r\n");
					RZStringToCharString_0091D168(entryLine, entryText);
					file->Write(entryText.data(), entryText.size());
					if (!flag18)
						Close();
					return true;
				}
			}
			if (!flag18)
				Close();
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
