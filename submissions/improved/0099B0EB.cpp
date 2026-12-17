// flags: o1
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
	void LTrim();    // 0x0090E869 (the names of these four are from the Mac build)
	void RTrim();    // 0x0090E887
	void Trim();     // 0x0090E8A6
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString &AppendText(const char *text);   // 0x0090EA42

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

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

template <class T, unsigned iid, unsigned srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();    // 0x007B2480
	~cRZSysServPtrGame();   // 0x007B24B0
	operator T *() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
// (the service 0x22C2EB1F: slot 0x8C looks up a localised string by id)
class cISvcB : public Fill<0x1c / 4>
{
public:
	virtual void *m1c(unsigned id) = 0;
	virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
	virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
	virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60(); virtual void s64();
	virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
	virtual void s80(); virtual void s84(); virtual void s88();
	virtual cIGZString *GetString(unsigned id) = 0;   // +0x8C
};

// (the title bar's font: slot 0xA8 counts the characters that fit a width, 0xC0 measures a text)
class cIGZFont : public Fill<0xa8 / 4>
{
public:
	virtual uint32_t CharsThatFit(const char *text, uint32_t length, int width, int flags) = 0;   // +0xA8
	virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
	virtual int TextWidth(const char *text, uint32_t length) = 0;   // +0xC0
};

class cGZWinGenTitleBar : public Fill<0x124 / 4>
{
public:
	virtual const cIGZString &GetCaption() = 0;   // +0x124
	bool calc_display_caption();

	char pad_0x4[0xf8 - 4];
	cIGZFont *font;               // +0xF8
	int pad_0xfc;
	cRZString *displayCaption;    // +0x100
	int areaLeft;                 // +0x104 TODO(layout): a rect
	int areaTop;                  // +0x108
	int areaRight;                // +0x10C
};

#pragma code_seg(".text$0099B0EB")
bool cGZWinGenTitleBar::calc_display_caption()
{
	cRZString *caption = displayCaption;
	caption->Copy(GetCaption());
	if (!font)
	{
		displayCaption->erase(0, (uint32_t)-1);
		return false;
	}
	int length = displayCaption->size();
	if (length != 0 && length != 1)
	{
		int width = areaRight - areaLeft;
		if (width <= 0)
			displayCaption->erase(0, (uint32_t)-1);
		else
		{
			uint32_t fit = font->CharsThatFit(displayCaption->data(), length, width, 0);
			if (fit == 0)
				displayCaption->erase(0, (uint32_t)-1);
			else if (fit < (uint32_t)length)
			{
				cRZSysServPtrGame<cISvcB, 0x22C2EB1F, 0xC2C2EB0F> strings;
				cRZString dots("...");
				cIGZString *ellipsis = 0;
				if (strings)
					ellipsis = strings->GetString(0x5377be31);
				if (!ellipsis)
					ellipsis = &dots;
				int ellipsisWidth = font->TextWidth(ellipsis->Data(), ellipsis->Strlen());
				if (ellipsisWidth >= width)
					displayCaption->erase(0, (uint32_t)-1);
				else
				{
					uint32_t keep = font->CharsThatFit(displayCaption->data(), length, width - ellipsisWidth, 0);
					displayCaption->erase(keep, (uint32_t)-1);
					displayCaption->RTrim();
					cRZString *text = displayCaption;
					text->append(ellipsis->Data(), ellipsis->Strlen());
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0099B0EB
