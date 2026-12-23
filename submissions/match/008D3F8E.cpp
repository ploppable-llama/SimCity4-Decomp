// flags: o1
// cRZDiskRadioStation (vtable 0x00ACC290, ctor 0x008D376E, size 0x100). Names from the Mac build.
#include <string.h>
#include <string>
#include <list>
#include <algorithm>
#include "gzcom.h"
#include "cIGZString.h"

#define SC4_ASSERT(name, c) typedef char name[(c) ? 1 : -1]

// The constructors and operator= are defined in the class, as in the matched cGZPlayList::Open (0x8D6B22):
// the original treats strings that are only passed to them as not escaping.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	cRZString Right(uint32_t count) const;                   // 0x0090F4B3
	bool SplitTokenDelimited(char delimiter, cRZString &token);   // 0x0090F335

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
	static bool FileExists(const cIGZString &path);    // 0x00919E96
};

struct cIGZRadio
{
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual bool PlaySong(const cIGZString &song) = 0;   // +0x1c
};
typedef cIGZRadio cIGZRadioX;

class cIRadioStation : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnIdle() = 0;
	virtual bool SetRadio(cIGZRadioX *radio) = 0;
	virtual void SetStation() = 0;
	virtual void UnsetStation() = 0;
	virtual void GetStationCallSign(uint8_t *out) = 0;
	virtual void GetStationDescription(cIGZString *out) = 0;
	virtual bool IsOnTheAir() = 0;
	virtual void SetPlaylistMode(uint32_t v) = 0;
	virtual void SetShuffleStrategy(uint32_t v) = 0;
	virtual void Slot14(std::list<cRZString> *src) = 0;
};

class cRZDiskRadioStation : public cIRadioStation
{
public:
	virtual ~cRZDiskRadioStation();
	virtual void LoadAllPlaylists();
	virtual void MoveToNextPlaylist(uint32_t kind);   // +0x44
	virtual void ShufflePlayList(cRZString &directory, std::list<cRZString> &files, int strategy);
	virtual void ShuffleCycle();
	virtual bool IsCycleTypePresent(uint32_t kind);
	virtual void MoveToNextPlaylistItem(uint32_t kind);
	virtual bool vfn_0x58();
	virtual bool StartPlayingNextSelectionOfGivenType(uint32_t kind);
	virtual void ReadCallSignFromDisk();
	virtual void ExpandPlayLists(cRZString &directory, std::list<cRZString> &files);
	virtual bool PlayNextSelectionNotOnExclusionList();

	bool DoesFileExist(const cIGZString &name);   // 0x008D3EE0

	char pad_0x04[0x3c];
	cIGZRadio *radio;                          // +0x40
	void *sound;                               // +0x44
	cRZString field_0x48, field_0x5c, field_0x70;
	// one directory, file list and last played file per kind of selection (songs first)
	cRZString songDirectory;                                    // +0x84
	std::list<cRZString> songs;                                 // +0x98
	std::list<cRZString>::iterator currentSong;                 // +0x9c
	cRZString directory_0xa0;                                   // +0xa0
	std::list<cRZString> files_0xb4;                            // +0xb4
	std::list<cRZString>::iterator current_0xb8;                // +0xb8
	cRZString directory_0xbc;                                   // +0xbc
	std::list<cRZString> files_0xd0;                            // +0xd0
	std::list<cRZString>::iterator current_0xd4;                // +0xd4
	cRZString directory_0xd8;                                   // +0xd8
	std::list<cRZString> files_0xec;                            // +0xec
	std::list<cRZString>::iterator current_0xf0;                // +0xf0
	std::list<cRZString> filter;               // +0xf4
	uint32_t filterMode;                       // +0xf8 (1: skip the listed files, otherwise play only these)
	uint32_t field_0xfc;                       // +0xfc
};
SC4_ASSERT(assert_directory, offsetof(cRZDiskRadioStation, songDirectory) == 0x84);
SC4_ASSERT(assert_filter, offsetof(cRZDiskRadioStation, filter) == 0xf4);

#pragma code_seg(".text$008D3F8E")
bool cRZDiskRadioStation::PlayNextSelectionNotOnExclusionList()
{
	if (!songs.empty())
	{
		std::list<cRZString>::iterator start = currentSong;
		bool wrapped = false;
		for (++currentSong; currentSong != start; ++currentSong)
		{
			if (currentSong == songs.end())
			{
				if (wrapped)
					break;
				wrapped = true;
				currentSong = songs.begin();
			}
			// both are read before the mode is tested (0x8D3FE7), used in both branches and, for the
			// name, again after the search
			const cRZString &name = *currentSong;
			std::list<cRZString>::iterator end = filter.end();
			// each branch ends with its own DoesFileExist call; the compiler merges the two calls (0x8D4034)
			if (filterMode == 1)
			{
				if (end != std::find(filter.begin(), end, name) || !DoesFileExist(name))
					continue;
			}
			else
			{
				if (end == std::find(filter.begin(), end, name) || !DoesFileExist(name))
					continue;
			}
			cRZString path;
			path = *currentSong;
			if (!cRZFile::FileExists(path))
				path = songDirectory + path;
			radio->PlaySong(path);
			return true;
		}
		if (currentSong == start)
			MoveToNextPlaylist(field_0xfc);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
