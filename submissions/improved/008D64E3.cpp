// flags: o1
// Radio / playlist code of the framework (0x8D3xxx-0x8D6xxx). Names inferred from the Mac build
// (cRZRadio, cRZDiskRadioStation, cGZPlayList).
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include <algorithm>
#include <new>
#include <stdlib.h>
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
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();     // 0x0090E8A6
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	bool EndsWith(const char *suffix, uint32_t length);     // 0x0090E478
	void FromCharCall(const char *src, uint32_t length);    // 0x0090F430
	cRZString SplitToken(const char *delimiters);           // 0x0090E98C
	cRZString &AppendText(const char *text);                // 0x00410F00 (std::string::append(const char *))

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

int RZGetFileTime(const cRZString &path, int kind);   // 0x00918CB1 (cdecl)
void RZConvertFromSystemEncoding(cRZString *src, int32_t length, cRZString *dest);   // 0x00911466

// comparator of the playlist sort: newest file first (holds the directory prefix)
class cFileTimeCompare
{
public:
	cFileTimeCompare(const cRZString &d);   // 0x008D3BE2
	bool operator()(const cRZString &a, const cRZString &b) const;   // 0x008D3C67
	cRZString dir;
};

// one playlist entry (Mac: cGZPlayListEntry): title, path, length
class cGZPlayListEntry
{
public:
	cGZPlayListEntry(const cGZPlayListEntry &o);                          // 0x008D3C38
	cGZPlayListEntry(uint32_t length, const cIGZString &title, const cIGZString &path);   // 0x008D6171
	cGZPlayListEntry &operator=(const cGZPlayListEntry &o);               // 0x008D50DB
	// (no user destructor: the implicit one is inlined here; its out-of-line copy is 0x0091C947)
	cRZString title;
	cRZString path;
	uint32_t length;
};

class cDiskRadio
{
public:
	void ShufflePlayList(cRZString &dir, std::list<cRZString> &items, int strategy);   // 0x008D5EC3
};

// playlist path / line helpers (the Mac names: cGZPlayList::_FindNotOneOf ...)
class cGZPlayList
{
public:
	cGZPlayList();    // 0x008D569F
	~cGZPlayList();   // 0x008D56C8
	bool ParseExtM3UFormat();   // 0x008D64E3
	bool ParseM3UFormat();      // 0x008D66C9
	bool ParsePLSFormat();      // 0x008D6824
	bool Open(const cIGZString &file);   // 0x008D6B22
	bool FindNotOneOf(cRZString &s, cRZString &set, uint32_t *pos);       // 0x008D5F5B
	bool FindOneOf(cRZString &s, cRZString &set, uint32_t *pos);          // 0x008D5FDC
	bool GrabSegment(cRZString &s, cRZString &out, uint32_t start);       // 0x008D6056
	bool StripEndSegment(cRZString &s);                                   // 0x008D60C4
	bool IsSpec(cRZString &s, cRZString &out);                            // 0x008D6123
	void AddNextPathSegment(cRZString &s, cRZString &out);                // 0x008D6196
	bool GetLine(cRZString &src, cRZString &out);                         // 0x008D6258
	bool MakeAbsolutePath(cRZString &base, cRZString &rel, cRZString &out);   // 0x008D6352

	std::vector<cGZPlayListEntry> entries;   // +0x00
	cRZString path;                          // +0x0C
	cRZString dir;                           // +0x20
	cRZString text;                          // +0x34
};


class cRZFile
{
public:
	cRZFile(const cIGZString &path);                   // 0x00918C00
	virtual ~cRZFile();                                // 0x00918C70
	virtual bool Open(uint32_t access, uint32_t create, uint32_t share);   // 0x00919B00
	virtual int32_t Length();                          // 0x009186F5
	virtual bool Read(void *data, uint32_t size);      // 0x00918382
	virtual bool Close();                              // 0x009188A5
private:
	uint8_t data[0x80 - 4];
};

bool RZPathAbsolute(const cIGZString &src, cRZString *dst);   // 0x0091AA3B (cdecl)
void RZPathDirectory(cRZString *path, cRZString *dir);        // 0x0091A847 (cdecl)
void RZPathFileName(cRZString *path, cRZString *name, int flag);   // 0x0091A93D (cdecl)


bool RZFileExists(const cIGZString &path);   // 0x00919E96 (cRZFile::FileExists, static, cdecl)
bool RZDirectoryExists(const cRZString &path);   // 0x0091B312 (cdecl)
extern const char *gRadioDirName;     // 0x00B16064
extern const char *gCallSignExt;      // 0x00B16040

struct cRadioMsgTarget
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void Post(uint32_t id, void *data, uint32_t a, uint32_t b, uint32_t c, uint32_t d) {}
};

struct cLanguageManager
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void s06() {}
	virtual void s07() {}
	virtual void s08() {}
	virtual void s09() {}
	virtual void s10() {}
	virtual void s11() {}
	virtual void s12() {}
	virtual void s13() {}
	virtual void s14() {}
	virtual bool GetLanguageDirectoryName(cRZString *out, uint32_t lang) { return false; }
};

struct cRadioSong   // object at +0x40 of a disk station
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void s06() {}
	virtual void v7(const cRZString *path) {}
};

#define B(o) (*(uint8_t *)((char *)this + (o)))
#define W(o) (*(uint32_t *)((char *)this + (o)))
#define STR(o) (*(cRZString *)((char *)this + (o)))

// cRZRadio (service +0 view; Mac: cRZRadio)
class cRZRadio
{
public:
	void SetCurrentSong(const cRZString &song);           // 0x008D3BF8 (posts the song name)
	bool GetLanguageDirectoryName(uint32_t lang, cRZString *out);    // 0x008D3D33
	bool DoesAtLeastOneSoundEntryExistForTheGivenDirectory(const cRZString &dir);   // 0x008D3D5D
	void ApplyVolume(uint32_t volume);   // 0x008D3132
};

// the +0x1C (cIGZRadio) view of a cRZRadio
class cRZRadioView
{
public:
	bool PlayFile(const cIGZString &file);   // 0x008D3DC6
	bool GetCurrentSong(cRZString *out);     // 0x008D5092
};

class cRZDiskRadioStation
{
public:
	bool DoesFileExist(const cIGZString &name);   // 0x008D3EE0
	void ReadCallSignFromDisk();                  // 0x008D3E7E
};

struct cRadioMsgData
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void s06() {}
	virtual void s07() {}
	virtual void s08() {}
	virtual uint32_t v9() { return 0; }
	virtual void s10() {}
	virtual void s11() {}
	virtual void s12() {}
	virtual void s13() {}
	virtual uint32_t v14(uint32_t a) { return 0; }
	virtual void s15() {}
	virtual void s16() {}
	virtual void s17() {}
	virtual void s18() {}
	virtual void s19() {}
	virtual void s20() {}
	virtual void s21() {}
	virtual void s22() {}
	virtual void s23() {}
	virtual void s24() {}
	virtual void s25() {}
	virtual void s26() {}
	virtual void s27() {}
	virtual bool v28() { return false; }
	virtual void v29(uint32_t iid, void **out) {}
	bool IsBusy() { return (bool)v9(); }
};
struct cRadioMsg
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual uint32_t GetType() { return 0; }
	virtual void s05() {}
	virtual cRadioMsgData *GetData() { return false; }
};
struct cRadioCtrl
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void s06() {}
	virtual bool v7() { return false; }
	virtual void v8() {}
	virtual void s09() {}
	virtual void s10() {}
	virtual void s11() {}
	virtual void s12() {}
	virtual void s13() {}
	virtual void s14() {}
	virtual void s15() {}
	virtual void s16() {}
	virtual void s17() {}
	virtual void s18() {}
	virtual void s19() {}
	virtual uint32_t v20() { return 0; }
	virtual void v21(uint32_t a) {}
	virtual void v22(uint32_t a, uint32_t b, uint32_t c) {}
	virtual bool v23() { return false; }
};
struct cRadioItem
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void s06() {}
	virtual void s07() {}
	virtual void s08() {}
	virtual void s09() {}
	virtual void s10() {}
	virtual void s11() {}
	virtual void s12() {}
	virtual void s13() {}
	virtual void s14() {}
	virtual void s15() {}
	virtual void s16() {}
	virtual void s17() {}
	virtual void s18() {}
	virtual void s19() {}
	virtual void s20() {}
	virtual void s21() {}
	virtual void s22() {}
	virtual bool v23(uint32_t a) { return false; }
};
struct cRadioObj6c
{
	virtual bool QI(uint32_t iid, void **out) { return false; }
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void v6(uint32_t a, uint32_t b, uint32_t c) {}
	virtual void s07() {}
	virtual void s08() {}
	virtual void s09() {}
	virtual void s10() {}
	virtual void s11() {}
	virtual void s12() {}
	virtual void s13() {}
	virtual void s14() {}
	virtual void s15() {}
	virtual void s16() {}
	virtual void s17() {}
	virtual void s18() {}
	virtual void s19() {}
	virtual void s20() {}
	virtual void s21() {}
	virtual void s22() {}
	virtual void s23() {}
	virtual void s24() {}
	virtual void s25() {}
	virtual void s26() {}
	virtual void s27() {}
	virtual void s28() {}
	virtual void s29() {}
	virtual void s30() {}
	virtual void s31() {}
	virtual void s32() {}
	virtual void s33() {}
	virtual void s34() {}
	virtual void s35() {}
	virtual void v36(uint32_t a, uint32_t b) {}
};
struct cRadioQI
{
	virtual void s00() {}
	virtual void s01() {}
	virtual uint32_t Release() { return 0; }
	virtual void v3(uint32_t a, uint32_t b) {}
};
struct cRadioListView
{
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void s06() {}
	virtual void s07() {}
	virtual void s08() {}
	virtual void s09() {}
	virtual void s10() {}
	virtual void s11() {}
	virtual void s12() {}
	virtual void s13() {}
	virtual void s14() {}
	virtual void s15() {}
	virtual void s16() {}
	virtual void s17() {}
	virtual void s18() {}
	virtual void s19() {}
	virtual void s20() {}
	virtual void s21() {}
	virtual void s22() {}
	virtual void s23() {}
	virtual void s24() {}
	virtual void s25() {}
	virtual void s26() {}
	virtual void s27() {}
	virtual void s28() {}
	virtual void s29() {}
	virtual void s30() {}
	virtual void s31() {}
	virtual void s32() {}
	virtual void v33(uint32_t a) {}
};

struct sRadioItemVec
{
	cRadioItem **start;
	cRadioItem **finish;
	cRadioItem **endOfStorage;
	bool empty() const { return start == finish; }
	cRadioItem *&operator[](uint32_t i) { return start[i]; }
};

// the +0x20 view of a cRZRadio (message sink)
class cRadioSink
{
public:
	bool OnMessage(cRadioMsg *msg);   // 0x008D319B
};
#pragma code_seg(".text$008D64E3")
bool cGZPlayList::ParseExtM3UFormat()
{
	for (;;)
	{
		cRZString line;
		if (!GetLine(text, line))
			return true;
		if (!line.BeginsWith("#EXTINF:", 8))
			return false;
		cRZString a(line.SplitToken(":"));
		cRZString b(line.SplitToken(","));
		int len = atoi(b.ToCharCall());
		cRZString name;
		if (!GetLine(text, name))
			return false;
		MakeAbsolutePath(dir, name, name);
		entries.push_back(cGZPlayListEntry(len, line, name));
	}
}

#pragma code_seg(".text$008D66C9")
bool cGZPlayList::ParseM3UFormat()
{
	for (;;)
	{
		cRZString line;
		if (!GetLine(text, line))
			return true;
		if (line.Find(":", 0, true) == 0 && line.Find("\\\\", 0, true) == 0)
			line = path + line;
		cRZString title;
		RZPathFileName(&line, &title, 0);
		MakeAbsolutePath(dir, line, line);
		entries.push_back(cGZPlayListEntry(0, title, line));
	}
}

#pragma code_seg(".text$008D6B22")
bool cGZPlayList::Open(const cIGZString &file)
{
	if (!RZPathAbsolute(file, &path))
		static_cast<cIGZString &>(path) = file;
	RZPathDirectory(&path, &dir);
	cRZFile f(file);
	if (!f.Open(1, 2, 1))
		return false;
	int32_t size = f.Length();
	text.Resize(size);
	char *buf = new char[size];
	bool ok = f.Read(buf, size);
	f.Close();
	if (!ok)
		return false;
	for (uint32_t i = 0; i < (uint32_t)(size - 1); ++i)
		if (buf[i] == 0)
			buf[i] = ' ';
	text.FromCharCall(buf, size);
	delete[] buf;
	cRZString whole(text);
	cRZString line;
	GetLine(text, line);
	if (line == cRZString("#EXTM3U"))
		return ParseExtM3UFormat();
	if (line == cRZString("[playlist]"))
		return ParsePLSFormat();
	text = whole;
	return ParseM3UFormat();
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 008D64E3 008D6B22
// needs-merge-with: src/o1/cGZPlayList/SUB12101648_008D66C9_MU.cpp
