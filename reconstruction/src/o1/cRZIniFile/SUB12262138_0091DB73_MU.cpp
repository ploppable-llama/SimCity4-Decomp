// flags: o1
#include <string>
#include <map>
#include <set>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // 0x00578390 (not byte-verified)
	// (with its default arguments, also the copy constructor. Its body and that of operator= (0x00424380) are visible:
	// Load destroys a string that is only passed to these two and the pair constructor without its vtable store)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}   // 0x00408BE0 (not byte-verified)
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
	virtual uint32_t Position() = 0;
	virtual uint32_t Length_0091DB73() = 0;
	virtual void Unused08() = 0;
	virtual int32_t SeekToBegin() = 0;
	virtual void Unused10() = 0;   virtual bool SeekToRelativePosition_0091DB73(int offset) = 0;
	virtual uint32_t SeekToPosition_0091DB73(uint32_t position) = 0;   virtual void Unused13() = 0;
	virtual bool Read(void *buffer, uint32_t size) = 0;   virtual void Unused15() = 0;
	virtual bool Write(const void *buffer, uint32_t size) = 0;   virtual void Unused17() = 0;
	virtual void Unused18() = 0;   virtual void Unused19() = 0;
	virtual void Unused20() = 0;   virtual bool Exists_0091DB73() = 0;
	virtual void Unused22() = 0;   virtual void Unused23() = 0;
	virtual void Unused24() = 0;   virtual void Unused25() = 0;
	virtual void Unused26() = 0;   virtual void Unused27() = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual void GetOpenModes(uint32_t *access, uint32_t *creation, uint32_t *sharing) = 0;
};

// The second map is a std::map<cRZString, cRZString> as well (a file with it gives the same bytes). It is declared as a
// set of pairs ordered by the first string because the build already binds pair<const cRZString, cRZString>'s
// constructor to another copy (0x0091C9C6, STLInstances6.cpp), while this function calls the copy at 0x006004B0
// (integrated neighbour 0091D168 has the same problem). A tree class with insert_unique only declared is not enough:
// both insert results share one stack slot, so the compiler had seen insert_unique's body.
struct cRZIniName_0091DB73
{
	const cRZString first;
	cRZString second;
	cRZIniName_0091DB73(const cRZString &a, const cRZString &b) : first(a), second(b) {}   // 0x006004B0 (not byte-verified)
};
struct cRZIniNameLess_0091DB73
{
	bool operator()(const cRZIniName_0091DB73 &a, const cRZIniName_0091DB73 &b) const { return a.first < b.first; }
};

class cRZIniFile_0091DB73
{
public:
	virtual ~cRZIniFile_0091DB73();

	virtual const cIGZString &GetPath() const;
	virtual void SetPath(const cRZString &path);
	virtual cIGZFile *GetFile_0091DB73() const;
	virtual bool SetFile_0091DB73(cIGZFile *file);
	virtual bool Close();
	virtual bool ReadEntry_0091DB73(const cRZString &section, const cRZString &key, cRZString &value);
	virtual bool ReadNumber_0091DB73(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t ReadBinaryEntry_0091DB73(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t ReadBinaryEntry_0091DB73(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool WriteEntry_0091DB73(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool WriteNumber_0091DB73(const cRZString &section, const cRZString &key, int value);
	virtual bool WriteBinaryEntry_0091DB73(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries_0091DB73(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);
	virtual bool EnumSections_0091DB73(void (*callback)(cRZString *, cRZString *, void *), void *context);
	virtual bool SectionExists_0091DB73(const cIGZString &section);
	virtual bool SetLeaveFileOpenBetweenOperations_0091DB73(bool value);
	virtual bool LoadSectionNames(bool create);   // 0x0091DB73
	virtual bool GetFileLine_0091DB73(cRZString &line);
	virtual bool Open(bool forWriting);

protected:
	cRZString path;                 // +0x04
	bool flag18;                    // +0x18
	bool dirty;                     // +0x19
	std::map<cRZString, uint32_t> sections;    // +0x1C, lower-cased name -> file position of the first line after the header
	std::set<cRZIniName_0091DB73, cRZIniNameLess_0091DB73> sectionNames;    // +0x28, lower-cased name -> name as written
	cIGZFile *file;    // +0x34
	bool flag38;                    // +0x38
};


#pragma code_seg(".text$0091DB73")
bool cRZIniFile_0091DB73::LoadSectionNames(bool create)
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
	uint32_t position = file->Position();
	while (GetFileLine_0091DB73(line))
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
						sections.insert(std::map<cRZString, uint32_t>::value_type(key, position));
						sectionNames.insert(cRZIniName_0091DB73(key, name));
					}
					break;
				}
			}
		}
		position = file->Position();
	}
	dirty = true;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
