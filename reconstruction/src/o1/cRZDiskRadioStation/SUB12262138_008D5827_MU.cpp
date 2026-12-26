// flags: o1
// Radio / playlist code of the framework. Names inferred from the Mac build (cRZDiskRadioStation_008D5827, cGZPlayList_008D5827).
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

// The constructors and operator= are defined in the class, as in the matched cGZPlayList_008D5827::Open (0x8D6B22):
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


class cGZPlayListEntry_008D5827
{
public:
	cGZPlayListEntry_008D5827(const cGZPlayListEntry_008D5827 &o);                          // 0x008D3C38
	cGZPlayListEntry_008D5827 &operator=(const cGZPlayListEntry_008D5827 &o);               // 0x008D50DB
	~cGZPlayListEntry_008D5827();                                                  // 0x0091C947
	cRZString title;
	cRZString path;
	uint32_t length;
};

class cGZPlayList_008D5827
{
public:
	cGZPlayList_008D5827();    // 0x008D569F
	~cGZPlayList_008D5827();   // 0x008D56C8
	bool Open(const cIGZString &file);   // 0x008D6B22

	std::vector<cGZPlayListEntry_008D5827> entries;   // +0x00
	cRZString path;                          // +0x0C
	cRZString dir;                           // +0x20
	cRZString text;                          // +0x34
};

class cRZFile
{
public:
	cRZFile(const cIGZString &path);                   // 0x00918C00
	virtual ~cRZFile();                                // 0x00918C70
	static bool FileExists(const cIGZString &path);    // 0x00919E96
private:
	uint8_t data[0x80 - 4];
};

extern const char *DAT_00b16060_008D5827;   // comma separated playlist extensions

class cRZDiskRadioStation_008D5827
{
public:
	void ExpandPlayLists(cRZString &dir, std::list<cRZString> &items);
};

#pragma code_seg(".text$008D5827")
void cRZDiskRadioStation_008D5827::ExpandPlayLists(cRZString &dir, std::list<cRZString> &items)
{
	std::list<cRZString>::iterator it = items.begin();
	if (it == items.end())
		return;
	do
	{
		cRZString &entry = *it;
		cRZString ext;
		cRZString tail;
		cRZString extensions(DAT_00b16060_008D5827);
		bool more;
		do
		{
			more = extensions.SplitTokenDelimited(',', ext);
			ext.Erase(0, 1);
			tail = entry.Right(ext.Strlen());
			if (tail.IsEqual(&ext, false))
			{
				cGZPlayList_008D5827 playList;
				cRZString path;
				cRZFile file(entry);
				if (cRZFile::FileExists(entry))
					path = entry;
				else
					path = dir + entry;
				if (playList.Open(path))
				{
					std::vector<cGZPlayListEntry_008D5827> songs;
					songs = playList.entries;
					for (uint32_t i = 0; i < songs.size(); i++)
					{
						cRZString song;
						static_cast<cIGZString &>(song) = songs[i].path;
						items.push_back(song);
					}
				}
				it = items.erase(it);
				--it;
			}
		} while (more);
		++it;
	} while (it != items.end());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
