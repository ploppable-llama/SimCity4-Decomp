// flags: o1
// cGZWinHTML::GZOnKeyDown (class tables): offers the key to the message
// handler first, then scrolls the document view (Home/End, Page Up/Down and
// the arrows, when scrolling is on) or reloads the page on Ctrl+R.
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include "gzcom.h"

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

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x00578390
	virtual ~cRZString() {}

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

struct cRZRect
{
	void Set(int32_t l, int32_t t, int32_t r, int32_t b)
	{
		left = l;
		top = t;
		right = r;
		bottom = b;
	}
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	int32_t left, top, right, bottom;
};

struct cHTMLLayout   // TODO(layout)
{
	char pad_0x0[0x14];
	int width;    // +0x14
	int height;   // +0x18
};

class cIGZHTMLDocument   // TODO(layout)
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual cHTMLLayout *GetLayout();   // +0x30
};

struct sGZKeyMessage
{
	uint32_t type;
	void *window;
	uint32_t key;
	uint32_t modifiers;
};

class cGZWinBase   // TODO(layout): the window base
{
public:
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void Redraw();   // +0x170
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual void vfn_0x1f8();
	virtual void vfn_0x1fc();
	virtual void vfn_0x200();
	virtual void vfn_0x204();
	virtual void vfn_0x208();
	virtual void vfn_0x20c();
	virtual void vfn_0x210();
	virtual void vfn_0x214();
	virtual void vfn_0x218();
	virtual void vfn_0x21c();
	virtual void vfn_0x220();
	virtual void vfn_0x224();
	virtual void vfn_0x228();
	virtual void vfn_0x22c();
	virtual void vfn_0x230();
	virtual void vfn_0x234();
	virtual void vfn_0x238();
	virtual void vfn_0x23c();
	virtual void vfn_0x240();
	virtual bool DispatchKeyMessage(void *target, sGZKeyMessage *msg);   // +0x244
	virtual void vfn_0x248();
	virtual void vfn_0x24c();
	virtual void vfn_0x250();
	virtual void vfn_0x254();
	virtual void vfn_0x258();
	char pad_0x4[0x4c - 4];
	void *messageTarget;   // +0x4c
	char pad_0x50[0xd8 - 0x50];
};

class cIGZWinHTMLText   // TODO(layout): the interface at +0xd8
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetURL(cRZString &url);              // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void LoadURL(cRZString &url, bool flag);  // +0x48
};

class cGZWinHTML : public cGZWinBase, public cIGZWinHTMLText
{
public:
	bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	void UpdateScrollBars(bool redraw);   // 0x008FA776

	char pad_0xdc[0xec - 0xdc];
	cRZRect viewRect;     // +0xec
	cRZRect scrollRect;   // +0xfc
	char pad_0x10c[0x148 - 0x10c];
	cIGZHTMLDocument *document;   // +0x148
	char pad_0x14c[0x180 - 0x14c];
	uint32_t style;               // +0x180
};

#pragma code_seg(".text$008FB7FE")
bool cGZWinHTML::GZOnKeyDown(uint32_t key, uint32_t modifiers)
{
	bool shift = modifiers & 1;
	bool alt = (modifiers >> 2) & 1;
	bool control = (modifiers >> 1) & 1;
	sGZKeyMessage msg;
	msg.type = 0xE4A85D8D;
	msg.window = this;
	msg.key = key;
	msg.modifiers = modifiers;
	if (DispatchKeyMessage(messageTarget, &msg))
		return true;
	if (document && document->GetLayout())
	{
		cHTMLLayout *layout = document->GetLayout();
		switch (key)
		{
		case 0x24:   // Home
			if ((style & 0x10) && (scrollRect.top != 0 || scrollRect.left != 0))
			{
				scrollRect.Set(0, 0, scrollRect.Width(), scrollRect.Height());
				break;
			}
			return true;
		case 0x23:   // End
			if ((style & 0x10) && scrollRect.bottom != layout->height)
			{
				int height = scrollRect.Height();
				scrollRect.top = layout->height - height;
				scrollRect.bottom = scrollRect.top + height;
				scrollRect.left = 0;
				scrollRect.right = height;
				if (scrollRect.top < 0)
				{
					scrollRect.top = 0;
					scrollRect.bottom = height;
				}
				break;
			}
			return true;
		case 0x22:   // Page Down
			if ((style & 0x10) && scrollRect.bottom < layout->height)
			{
				int height = scrollRect.Height();
				scrollRect.top += viewRect.Height() * 9 / 10;
				scrollRect.bottom = scrollRect.top + height;
				if (scrollRect.bottom > layout->height)
				{
					scrollRect.top = layout->height - height;
					scrollRect.bottom = scrollRect.top + height;
				}
				break;
			}
			return true;
		case 0x21:   // Page Up
			if ((style & 0x10) && scrollRect.top > 0)
			{
				int step = -viewRect.Height() * 9 / 10;
				int height = scrollRect.Height();
				scrollRect.top += step;
				scrollRect.bottom = scrollRect.top + height;
				if (scrollRect.top < 0)
				{
					scrollRect.bottom = height;
					scrollRect.top = 0;
				}
				break;
			}
			return true;
		case 0x25:   // Left
			if ((style & 0x10) && scrollRect.left > 0)
			{
				int width = scrollRect.Width();
				scrollRect.left += width / -25;
				scrollRect.right = scrollRect.left + width;
				if (scrollRect.left < 0)
				{
					scrollRect.left = 0;
					scrollRect.right = width;
				}
				break;
			}
			return true;
		case 0x26:   // Up
			if ((style & 0x10) && scrollRect.top > 0)
			{
				int step = viewRect.Height() / -25;
				int height = scrollRect.Height();
				scrollRect.top += step;
				scrollRect.bottom = scrollRect.top + height;
				if (scrollRect.top < 0)
				{
					scrollRect.bottom = height;
					scrollRect.top = 0;
				}
				break;
			}
			return true;
		case 0x27:   // Right
			if ((style & 0x10) && scrollRect.right < layout->width)
			{
				int width = scrollRect.Width();
				scrollRect.left += width / 25;
				scrollRect.right = scrollRect.left + width;
				if (scrollRect.right > layout->width)
				{
					scrollRect.left = layout->width - width;
					scrollRect.right = scrollRect.left + width;
				}
				break;
			}
			return true;
		case 0x28:   // Down
			if ((style & 0x10) && scrollRect.bottom < layout->height)
			{
				int height = scrollRect.Height();
				scrollRect.top += viewRect.Height() / 25;
				scrollRect.bottom = scrollRect.top + height;
				if (scrollRect.bottom > layout->height)
				{
					scrollRect.top = layout->height - height;
					scrollRect.bottom = scrollRect.top + height;
				}
				break;
			}
			return true;
		case 'R':
			if (control && !shift && !alt)
			{
				cRZString url;
				GetURL(url);
				LoadURL(url, true);
			}
			return true;
		default:
			return true;
		}
		UpdateScrollBars(true);
		Redraw();
	}
	return true;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008FB7FE
