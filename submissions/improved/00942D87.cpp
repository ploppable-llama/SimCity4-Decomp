// flags: o1
// A command handler that first checks its command name, then reads key/value option pairs.
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString SplitToken(const char *delim, int a, int b);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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
extern const char *gOptName1D5;   // 0x00B16E7C
extern const char *gOptName2D5;   // 0x00B16E80
extern const char *gDefName;   // 0x00B16E88
bool StrEq(const std::string &a, const std::string &b);   // 0x0043AB70

struct cCmdBaseD5
{
	void SetDefaultName(cRZString *name, const char **unused);
};

struct cCmdD5
{
	char pad_0x0[0xc];
	bool nameChecked;       // +0xC
	cRZString option1;      // +0x10
	cRZString option2;      // +0x24
	char pad_0x38[4];
	char *textBegin;        // +0x3C
	char *textEnd;          // +0x40

	// TODO(layout): this method belongs to a base class at +4 of the full object
	cCmdBaseD5 *Base() { return reinterpret_cast<cCmdBaseD5 *>(reinterpret_cast<char *>(this) - 4); }
	bool HandleOptions(const char *name, const char **options, int, int);
};

// integrated in F188_str.cpp; its visible body tells cl that &name does not escape below
#pragma code_seg(".text$00942D50")
void cCmdBaseD5::SetDefaultName(cRZString *name, const char **)
{
	*name = cRZString(gDefName);
}

#pragma code_seg(".text$00942D87")
bool cCmdD5::HandleOptions(const char *name, const char **options, int, int)
{
	if (!nameChecked)
	{
		cRZString expected;
		Base()->SetDefaultName(&expected, &name);
		if (!StrEq(expected, cRZString(name)))
			return false;
		nameChecked = true;
		return true;
	}
	const char **option = options;
	while (option && *option)
	{
		cRZString key(*option);
		option++;
		cRZString value(*option);
		option++;
		if (cRZString(gOptName1D5).IsEqual(key, true))
			option1.Copy(value);
		else if (cRZString(gOptName2D5).IsEqual(key, true))
			option2.Copy(value);
	}
	if (textBegin != textEnd)
	{
		*textBegin = 0;
		textEnd = textBegin;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00942D87
// needs-merge-with: src/o1/cCmdHelper/F188_str.cpp
