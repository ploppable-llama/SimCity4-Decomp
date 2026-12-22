// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include <algorithm>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// As cRZString.h, with the default constructor inline: both functions build empty strings in place.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	bool ExtractToken(char separator, cRZString &token);   // 0x90F335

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

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t group_, uint32_t instance_) : type(0x2026960b), group(group_), instance(instance_) {}
	uint32_t type, group, instance;
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, int load);   // 0x603580
	virtual ~cSLString() {}
	cGZPersistResourceKey key;
};
class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);
	~cRZDirectory();
	bool ChangeDirectory(const cRZString &path, bool readDirEntriesImmediately);
	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately);
	bool ReadDirectoryFileEntriesIntoStringList(std::list<cRZString> &list);
	char pad_0x00[0x34];
};
struct sMusicTrack { uint32_t field_0x00; uint32_t nameId; uint32_t field_0x08; uint32_t field_0x0c; };
struct sMusicStation
{
	int field_0x00;
	int field_0x04;
	std::vector<sMusicTrack> tracks;   // +0x08
	int field_0x14;
	int field_0x18;
	cRZString directory;               // +0x1c
};
extern sMusicStation DAT_00b21a88[2];
extern const char *DAT_00b09878;       // "*.mp3,*.wav,*.xa,*.m3u,*.pls,*.lnk"

#pragma code_seg(".text$004F27A0")
static __declspec(noinline) void ListMusicFiles(const cRZString &directory, std::list<cRZString> &files)
{
	cRZDirectory reader(cRZString(), false, false, false);
	cRZString patterns(DAT_00b09878);
	cRZString pattern;
	bool more;
	do
	{
		more = patterns.ExtractToken(',', pattern);
		reader.ChangeDirectory(directory, false);
		reader.SetNewDirectoryEntryFilter(pattern, false);
		reader.ReadDirectoryFileEntriesIntoStringList(files);
	} while (more);
	for (std::list<cRZString>::iterator it = files.begin(); it != files.end(); ++it)
		it->MakeLower();
}

inline sMusicStation *GetStation(int index)
{
	if (index >= 0 && index < 2)
		return &DAT_00b21a88[index];
	return 0;
}

#pragma code_seg(".text$004F31C0")
bool __fastcall HasUnlistedMusicFiles(int stationIndex)
{
	bool found = false;
	sMusicStation *station = 0;
	if (stationIndex >= 0 && stationIndex < 2)
		station = &DAT_00b21a88[stationIndex];
	if (station)
	{
		std::list<cRZString> trackNames;
		std::list<cRZString> files;
		cRZString name;
		for (std::vector<sMusicTrack>::iterator track = station->tracks.begin(), end = station->tracks.end(); track != end; ++track)
		{
			name = cSLString(0x8a635d24, track->nameId, 1);
			name.MakeLower();
			trackNames.push_back(name);
		}
		ListMusicFiles(station->directory, files);
		for (std::list<cRZString>::iterator file = files.begin(); file != files.end(); ++file)
		{
			if (trackNames.end() == std::find(trackNames.begin(), trackNames.end(), *file))
			{
				found = true;
				break;
			}
		}
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
