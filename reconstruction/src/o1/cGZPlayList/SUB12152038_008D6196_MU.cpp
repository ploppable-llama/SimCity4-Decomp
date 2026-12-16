// flags: o1
// Radio / playlist code of the framework (0x8D3xxx-0x8D6xxx). Names inferred from the Mac build
// (cRZRadio_008D6196, cRZDiskRadioStation_008D6196, cGZPlayList_008D6196).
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
	void Trim_008D6196();     // 0x0090E8A6
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	bool EndsWith_008D6196(const char *suffix, uint32_t length);     // 0x0090E478
	void FromCharCall_008D6196(const char *src, uint32_t length);    // 0x0090F430
	cRZString SplitToken(const char *delimiters);           // 0x0090E98C
	cRZString &AppendText_008D6196(const char *text);                // 0x00410F00 (std::string::append(const char *))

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

int RZGetFileTime_008D6196(const cRZString &path, int kind);   // 0x00918CB1 (cdecl)
void RZConvertFromSystemEncoding_008D6196(cRZString *src, int32_t length, cRZString *dest);   // 0x00911466

// comparator of the playlist sort: newest file first (holds the directory prefix)
class cFileTimeCompare_008D6196
{
public:
	cFileTimeCompare_008D6196(const cRZString &d);   // 0x008D3BE2
	bool operator()(const cRZString &a, const cRZString &b) const;   // 0x008D3C67
	cRZString dir;
};

// one playlist entry (Mac: cGZPlayListEntry_008D6196): title, path, length
class cGZPlayListEntry_008D6196
{
public:
	cGZPlayListEntry_008D6196(const cGZPlayListEntry_008D6196 &o);                          // 0x008D3C38
	cGZPlayListEntry_008D6196(uint32_t length, const cIGZString &title, const cIGZString &path);   // 0x008D6171
	cGZPlayListEntry_008D6196 &operator=(const cGZPlayListEntry_008D6196 &o);               // 0x008D50DB
	~cGZPlayListEntry_008D6196();                                                  // 0x0091C947
	cRZString title;
	cRZString path;
	uint32_t length;
};

class cDiskRadio_008D6196
{
public:
	void ShufflePlayList_008D6196(cRZString &dir, std::list<cRZString> &items, int strategy);   // 0x008D5EC3
};

// playlist path / line helpers (the Mac names: cGZPlayList_008D6196::_FindNotOneOf ...)
class cGZPlayList_008D6196
{
public:
	cGZPlayList_008D6196();    // 0x008D569F
	~cGZPlayList_008D6196();   // 0x008D56C8
	bool ParseExtM3UFormat_008D6196();   // 0x008D64E3
	bool ParseM3UFormat_008D6196();      // 0x008D66C9
	bool ParsePLSFormat_008D6196();      // 0x008D6824
	bool Open(const cIGZString &file);   // 0x008D6B22
	bool FindNotOneOf_008D6196(cRZString &s, cRZString &set, uint32_t *pos);       // 0x008D5F5B
	bool FindOneOf_008D6196(cRZString &s, cRZString &set, uint32_t *pos);          // 0x008D5FDC
	bool GrabSegment_008D6196(cRZString &s, cRZString &out, uint32_t start);       // 0x008D6056
	bool StripEndSegment_008D6196(cRZString &s);                                   // 0x008D60C4
	bool IsSpec_008D6196(cRZString &s, cRZString &out);                            // 0x008D6123
	void AddNextPathSegment(cRZString &s, cRZString &out);                // 0x008D6196
	bool GetLine_008D6196(cRZString &src, cRZString &out);                         // 0x008D6258
	bool MakeAbsolutePath_008D6196(cRZString &base, cRZString &rel, cRZString &out);   // 0x008D6352

	std::vector<cGZPlayListEntry_008D6196> entries;   // +0x00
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

bool RZPathAbsolute_008D6196(const cIGZString &src, cRZString *dst);   // 0x0091AA3B (cdecl)
void RZPathDirectory_008D6196(cRZString *path, cRZString *dir);        // 0x0091A847 (cdecl)
void RZPathFileName_008D6196(cRZString *path, cRZString *name, int flag);   // 0x0091A93D (cdecl)


bool RZFileExists_008D6196(const cIGZString &path);   // 0x00919E96 (cRZFile::FileExists, static, cdecl)
bool RZDirectoryExists_008D6196(const cRZString &path);   // 0x0091B312 (cdecl)
extern const char *gRadioDirName_008D6196;     // 0x00B16064
extern const char *gCallSignExt_008D6196;      // 0x00B16040

struct cRadioMsgTarget_008D6196
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual void s04_008D6196() {}
	virtual void Post_008D6196(uint32_t id, void *data, uint32_t a, uint32_t b, uint32_t c, uint32_t d) {}
};

struct cLanguageManager_008D6196
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual void s04_008D6196() {}
	virtual void s05_008D6196() {}
	virtual void s06_008D6196() {}
	virtual void s07_008D6196() {}
	virtual void s08_008D6196() {}
	virtual void s09_008D6196() {}
	virtual void s10_008D6196() {}
	virtual void s11_008D6196() {}
	virtual void s12_008D6196() {}
	virtual void s13_008D6196() {}
	virtual void s14_008D6196() {}
	virtual bool GetLanguageDirectoryName_008D6196(cRZString *out, uint32_t lang) { return false; }
};

struct cRadioSong_008D6196   // object at +0x40 of a disk station
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual void s04_008D6196() {}
	virtual void s05_008D6196() {}
	virtual void s06_008D6196() {}
	virtual void v7_008D6196(const cRZString *path) {}
};

#define B(o) (*(uint8_t *)((char *)this + (o)))
#define W(o) (*(uint32_t *)((char *)this + (o)))
#define STR(o) (*(cRZString *)((char *)this + (o)))

// cRZRadio_008D6196 (service +0 view; Mac: cRZRadio_008D6196)
class cRZRadio_008D6196
{
public:
	void SetCurrentSong_008D6196(const cRZString &song);           // 0x008D3BF8 (posts the song name)
	bool GetLanguageDirectoryName_008D6196(uint32_t lang, cRZString *out);    // 0x008D3D33
	bool DoesAtLeastOneSoundEntryExistForTheGivenDirectory_008D6196(const cRZString &dir);   // 0x008D3D5D
	void ApplyVolume_008D6196(uint32_t volume);   // 0x008D3132
};

// the +0x1C (cIGZRadio) view of a cRZRadio_008D6196
class cRZRadioView_008D6196
{
public:
	bool PlayFile_008D6196(const cIGZString &file);   // 0x008D3DC6
	bool GetCurrentSong_008D6196(cRZString *out);     // 0x008D5092
};

class cRZDiskRadioStation_008D6196
{
public:
	bool DoesFileExist_008D6196(const cIGZString &name);   // 0x008D3EE0
	void ReadCallSignFromDisk_008D6196();                  // 0x008D3E7E
};

struct cRadioMsgData_008D6196
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual void s04_008D6196() {}
	virtual void s05_008D6196() {}
	virtual void s06_008D6196() {}
	virtual void s07_008D6196() {}
	virtual void s08_008D6196() {}
	virtual uint32_t v9_008D6196() { return 0; }
	virtual void s10_008D6196() {}
	virtual void s11_008D6196() {}
	virtual void s12_008D6196() {}
	virtual void s13_008D6196() {}
	virtual uint32_t v14_008D6196(uint32_t a) { return 0; }
	virtual void s15_008D6196() {}
	virtual void s16_008D6196() {}
	virtual void s17_008D6196() {}
	virtual void s18_008D6196() {}
	virtual void s19_008D6196() {}
	virtual void s20_008D6196() {}
	virtual void s21_008D6196() {}
	virtual void s22_008D6196() {}
	virtual void s23_008D6196() {}
	virtual void s24_008D6196() {}
	virtual void s25_008D6196() {}
	virtual void s26_008D6196() {}
	virtual void s27_008D6196() {}
	virtual bool v28_008D6196() { return false; }
	virtual void v29_008D6196(uint32_t iid, void **out) {}
	bool IsBusy_008D6196() { return (bool)v9_008D6196(); }
};
struct cRadioMsg_008D6196
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual uint32_t GetType_008D6196() { return 0; }
	virtual void s05_008D6196() {}
	virtual cRadioMsgData_008D6196 *GetData_008D6196() { return false; }
};
struct cRadioCtrl_008D6196
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual void s04_008D6196() {}
	virtual void s05_008D6196() {}
	virtual void s06_008D6196() {}
	virtual bool v7_008D6196() { return false; }
	virtual void v8_008D6196() {}
	virtual void s09_008D6196() {}
	virtual void s10_008D6196() {}
	virtual void s11_008D6196() {}
	virtual void s12_008D6196() {}
	virtual void s13_008D6196() {}
	virtual void s14_008D6196() {}
	virtual void s15_008D6196() {}
	virtual void s16_008D6196() {}
	virtual void s17_008D6196() {}
	virtual void s18_008D6196() {}
	virtual void s19_008D6196() {}
	virtual uint32_t v20_008D6196() { return 0; }
	virtual void v21_008D6196(uint32_t a) {}
	virtual void v22_008D6196(uint32_t a, uint32_t b, uint32_t c) {}
	virtual bool v23_008D6196() { return false; }
};
struct cRadioItem_008D6196
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual void s04_008D6196() {}
	virtual void s05_008D6196() {}
	virtual void s06_008D6196() {}
	virtual void s07_008D6196() {}
	virtual void s08_008D6196() {}
	virtual void s09_008D6196() {}
	virtual void s10_008D6196() {}
	virtual void s11_008D6196() {}
	virtual void s12_008D6196() {}
	virtual void s13_008D6196() {}
	virtual void s14_008D6196() {}
	virtual void s15_008D6196() {}
	virtual void s16_008D6196() {}
	virtual void s17_008D6196() {}
	virtual void s18_008D6196() {}
	virtual void s19_008D6196() {}
	virtual void s20_008D6196() {}
	virtual void s21_008D6196() {}
	virtual void s22_008D6196() {}
	virtual bool v23_008D6196(uint32_t a) { return false; }
};
struct cRadioObj6c_008D6196
{
	virtual bool QI_008D6196(uint32_t iid, void **out) { return false; }
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual void s04_008D6196() {}
	virtual void s05_008D6196() {}
	virtual void v6_008D6196(uint32_t a, uint32_t b, uint32_t c) {}
	virtual void s07_008D6196() {}
	virtual void s08_008D6196() {}
	virtual void s09_008D6196() {}
	virtual void s10_008D6196() {}
	virtual void s11_008D6196() {}
	virtual void s12_008D6196() {}
	virtual void s13_008D6196() {}
	virtual void s14_008D6196() {}
	virtual void s15_008D6196() {}
	virtual void s16_008D6196() {}
	virtual void s17_008D6196() {}
	virtual void s18_008D6196() {}
	virtual void s19_008D6196() {}
	virtual void s20_008D6196() {}
	virtual void s21_008D6196() {}
	virtual void s22_008D6196() {}
	virtual void s23_008D6196() {}
	virtual void s24_008D6196() {}
	virtual void s25_008D6196() {}
	virtual void s26_008D6196() {}
	virtual void s27_008D6196() {}
	virtual void s28_008D6196() {}
	virtual void s29_008D6196() {}
	virtual void s30_008D6196() {}
	virtual void s31_008D6196() {}
	virtual void s32_008D6196() {}
	virtual void s33_008D6196() {}
	virtual void s34_008D6196() {}
	virtual void s35_008D6196() {}
	virtual void v36_008D6196(uint32_t a, uint32_t b) {}
};
struct cRadioQI_008D6196
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual uint32_t Release() { return 0; }
	virtual void v3(uint32_t a, uint32_t b) {}
};
struct cRadioListView_008D6196
{
	virtual void s00_008D6196() {}
	virtual void s01_008D6196() {}
	virtual void s02_008D6196() {}
	virtual void s03_008D6196() {}
	virtual void s04_008D6196() {}
	virtual void s05_008D6196() {}
	virtual void s06_008D6196() {}
	virtual void s07_008D6196() {}
	virtual void s08_008D6196() {}
	virtual void s09_008D6196() {}
	virtual void s10_008D6196() {}
	virtual void s11_008D6196() {}
	virtual void s12_008D6196() {}
	virtual void s13_008D6196() {}
	virtual void s14_008D6196() {}
	virtual void s15_008D6196() {}
	virtual void s16_008D6196() {}
	virtual void s17_008D6196() {}
	virtual void s18_008D6196() {}
	virtual void s19_008D6196() {}
	virtual void s20_008D6196() {}
	virtual void s21_008D6196() {}
	virtual void s22_008D6196() {}
	virtual void s23_008D6196() {}
	virtual void s24_008D6196() {}
	virtual void s25_008D6196() {}
	virtual void s26_008D6196() {}
	virtual void s27_008D6196() {}
	virtual void s28_008D6196() {}
	virtual void s29_008D6196() {}
	virtual void s30_008D6196() {}
	virtual void s31_008D6196() {}
	virtual void s32_008D6196() {}
	virtual void v33_008D6196(uint32_t a) {}
};

struct sRadioItemVec_008D6196
{
	cRadioItem_008D6196 **start;
	cRadioItem_008D6196 **finish;
	cRadioItem_008D6196 **endOfStorage;
	bool empty() const { return start == finish; }
	cRadioItem_008D6196 *&operator[](uint32_t i) { return start[i]; }
};

// the +0x20 view of a cRZRadio_008D6196 (message sink)
class cRadioSink_008D6196
{
public:
	bool OnMessage_008D6196(cRadioMsg_008D6196 *msg);   // 0x008D319B
};
#pragma code_seg(".text$008D6196")
void cGZPlayList_008D6196::AddNextPathSegment(cRZString &s, cRZString &out)
{
	cRZString seg;
	if (!GrabSegment_008D6196(s, seg, 0))
		return;
	if (seg.BeginsWith(".", 1))
	{
		const char *p = seg.ToCharCall();
		const char *e = p + seg.StrlenCall();
		int n = 0;
		while (p < e)
		{
			if (*p++ != '.')
				break;
			++n;
		}
		--n;
		if (n != 0)
		{
			int k = n;
			do
				StripEndSegment_008D6196(out);
			while (--k);
		}
	}
	else
		out.Append(seg);
}

#pragma code_seg()
// submitted: noratheexplora
