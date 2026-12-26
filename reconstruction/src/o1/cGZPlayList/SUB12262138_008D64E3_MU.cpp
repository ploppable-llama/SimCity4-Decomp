// flags: o1
// cGZPlayList_008D64E3: the readers of the radio's playlist files (Open, extended .m3u).
#include <string.h>
#include <string>
#include <vector>
#include <stdlib.h>
#include "gzcom.h"
#include "cIGZString.h"

// The substring constructor (with its default arguments also the copy constructor, 0x408BE0) and operator=
// (0x424380) are defined in the class: the original leaves out the vtable pointer store in the destructor of
// a string that is only passed to these two, so the compiler had seen their bodies.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim_008D64E3();     // 0x0090E8A6
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall_008D64E3() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	bool EndsWith_008D64E3(const char *suffix, uint32_t length);     // 0x0090E478
	void FromCharCall(const char *src, uint32_t length);    // 0x0090F430
	cRZString SplitToken(const char *delimiters);           // 0x0090E98C
	cRZString &AppendText_008D64E3(const char *text);                // 0x00410F00 (std::string::append(const char *))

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

// one playlist entry (Mac: cGZPlayListEntry_008D64E3): title, path, length
class cGZPlayListEntry_008D64E3
{
public:
	cGZPlayListEntry_008D64E3(const cGZPlayListEntry_008D64E3 &o);                          // 0x008D3C38
	cGZPlayListEntry_008D64E3(uint32_t length, const cIGZString &title, const cIGZString &path);   // 0x008D6171
	cGZPlayListEntry_008D64E3 &operator=(const cGZPlayListEntry_008D64E3 &o);               // 0x008D50DB
	// (no user destructor: the implicit one is inlined here; its out-of-line copy is 0x0091C947)
	cRZString title;
	cRZString path;
	uint32_t length;
};

// playlist path / line helpers (the Mac names: cGZPlayList_008D64E3::_FindNotOneOf ...)
class cGZPlayList_008D64E3
{
public:
	cGZPlayList_008D64E3();    // 0x008D569F
	~cGZPlayList_008D64E3();   // 0x008D56C8
	bool ParseExtM3UFormat();   // 0x008D64E3
	bool ParseM3UFormat_008D64E3();      // 0x008D66C9
	bool ParsePLSFormat_008D64E3();      // 0x008D6824
	bool Open(const cIGZString &file);   // 0x008D6B22
	bool FindNotOneOf_008D64E3(cRZString &s, cRZString &set, uint32_t *pos);       // 0x008D5F5B
	bool FindOneOf_008D64E3(cRZString &s, cRZString &set, uint32_t *pos);          // 0x008D5FDC
	bool GrabSegment_008D64E3(cRZString &s, cRZString &out, uint32_t start);       // 0x008D6056
	bool StripEndSegment_008D64E3(cRZString &s);                                   // 0x008D60C4
	bool IsSpec_008D64E3(cRZString &s, cRZString &out);                            // 0x008D6123
	void AddNextPathSegment_008D64E3(cRZString &s, cRZString &out);                // 0x008D6196
	bool GetLine_008D64E3(cRZString &src, cRZString &out);                         // 0x008D6258
	bool MakeAbsolutePath_008D64E3(cRZString &base, cRZString &rel, cRZString &out);   // 0x008D6352

	std::vector<cGZPlayListEntry_008D64E3> entries;   // +0x00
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

bool RZPathAbsolute_008D64E3(const cIGZString &src, cRZString *dst);   // 0x0091AA3B (cdecl)
void RZPathDirectory_008D64E3(cRZString *path, cRZString *dir);        // 0x0091A847 (cdecl)

#pragma code_seg(".text$008D64E3")
bool cGZPlayList_008D64E3::ParseExtM3UFormat()
{
	for (;;)
	{
		cRZString line;
		if (!GetLine_008D64E3(text, line))
			return true;
		if (!line.BeginsWith("#EXTINF:", 8))
			return false;
		cRZString a(line.SplitToken(":"));
		cRZString b(line.SplitToken(","));
		int len = atoi(b.ToCharCall());
		cRZString name;
		if (!GetLine_008D64E3(text, name))
			return false;
		MakeAbsolutePath_008D64E3(dir, name, name);
		entries.push_back(cGZPlayListEntry_008D64E3(len, line, name));
	}
}

#pragma code_seg(".text$008D6B22")
bool cGZPlayList_008D64E3::Open(const cIGZString &file)
{
	if (!RZPathAbsolute_008D64E3(file, &path))
		static_cast<cIGZString &>(path) = file;
	RZPathDirectory_008D64E3(&path, &dir);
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
	GetLine_008D64E3(text, line);
	if (line == cRZString("#EXTM3U"))
		return ParseExtM3UFormat();
	if (line == cRZString("[playlist]"))
		return ParsePLSFormat_008D64E3();
	text = whole;
	return ParseM3UFormat_008D64E3();
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
