// flags: o1
// cGZWinHTML_008FB7FE::GZOnKeyDown (class tables): offers the key to the message
// handler first, then scrolls the document view (Home/End, Page Up/Down and
// the arrows, when scrolling is on) or reloads the page on Ctrl+R.
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include "gzcom.h"

class cIGZString : public cIGZUnknown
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

struct cHTMLLayout_008FB7FE   // TODO(layout)
{
	char pad_0x0[0x14];
	int width;    // +0x14
	int height;   // +0x18
};

class cIGZHTMLDocument_008FB7FE   // TODO(layout)
{
public:
	virtual void vfn_0x0_008FB7FE(); virtual void vfn_0x4_008FB7FE(); virtual void vfn_0x8_008FB7FE(); virtual void vfn_0xc_008FB7FE();
	virtual void vfn_0x10_008FB7FE(); virtual void vfn_0x14_008FB7FE(); virtual void vfn_0x18_008FB7FE(); virtual void vfn_0x1c_008FB7FE();
	virtual void vfn_0x20_008FB7FE(); virtual void vfn_0x24_008FB7FE(); virtual void vfn_0x28_008FB7FE(); virtual void vfn_0x2c_008FB7FE();
	virtual cHTMLLayout_008FB7FE *GetLayout();   // +0x30
};

struct sGZKeyMessage_008FB7FE
{
	uint32_t type;
	void *window;
	uint32_t key;
	uint32_t modifiers;
};

class cGZWinBase_008FB7FE   // TODO(layout): the window base
{
public:
	virtual void vfn_0x0_008FB7FE();
	virtual void vfn_0x4_008FB7FE();
	virtual void vfn_0x8_008FB7FE();
	virtual void vfn_0xc_008FB7FE();
	virtual void vfn_0x10_008FB7FE();
	virtual void vfn_0x14_008FB7FE();
	virtual void vfn_0x18_008FB7FE();
	virtual void vfn_0x1c_008FB7FE();
	virtual void vfn_0x20_008FB7FE();
	virtual void vfn_0x24_008FB7FE();
	virtual void vfn_0x28_008FB7FE();
	virtual void vfn_0x2c_008FB7FE();
	virtual void vfn_0x30_008FB7FE();
	virtual void vfn_0x34_008FB7FE();
	virtual void vfn_0x38_008FB7FE();
	virtual void vfn_0x3c_008FB7FE();
	virtual void vfn_0x40_008FB7FE();
	virtual void vfn_0x44_008FB7FE();
	virtual void vfn_0x48_008FB7FE();
	virtual void vfn_0x4c_008FB7FE();
	virtual void vfn_0x50_008FB7FE();
	virtual void vfn_0x54_008FB7FE();
	virtual void vfn_0x58_008FB7FE();
	virtual void vfn_0x5c_008FB7FE();
	virtual void vfn_0x60_008FB7FE();
	virtual void vfn_0x64_008FB7FE();
	virtual void vfn_0x68_008FB7FE();
	virtual void vfn_0x6c_008FB7FE();
	virtual void vfn_0x70_008FB7FE();
	virtual void vfn_0x74_008FB7FE();
	virtual void vfn_0x78_008FB7FE();
	virtual void vfn_0x7c_008FB7FE();
	virtual void vfn_0x80_008FB7FE();
	virtual void vfn_0x84_008FB7FE();
	virtual void vfn_0x88_008FB7FE();
	virtual void vfn_0x8c_008FB7FE();
	virtual void vfn_0x90_008FB7FE();
	virtual void vfn_0x94_008FB7FE();
	virtual void vfn_0x98_008FB7FE();
	virtual void vfn_0x9c_008FB7FE();
	virtual void vfn_0xa0_008FB7FE();
	virtual void vfn_0xa4_008FB7FE();
	virtual void vfn_0xa8_008FB7FE();
	virtual void vfn_0xac_008FB7FE();
	virtual void vfn_0xb0_008FB7FE();
	virtual void vfn_0xb4_008FB7FE();
	virtual void vfn_0xb8_008FB7FE();
	virtual void vfn_0xbc_008FB7FE();
	virtual void vfn_0xc0_008FB7FE();
	virtual void vfn_0xc4_008FB7FE();
	virtual void vfn_0xc8_008FB7FE();
	virtual void vfn_0xcc_008FB7FE();
	virtual void vfn_0xd0_008FB7FE();
	virtual void vfn_0xd4_008FB7FE();
	virtual void vfn_0xd8_008FB7FE();
	virtual void vfn_0xdc_008FB7FE();
	virtual void vfn_0xe0_008FB7FE();
	virtual void vfn_0xe4_008FB7FE();
	virtual void vfn_0xe8_008FB7FE();
	virtual void vfn_0xec_008FB7FE();
	virtual void vfn_0xf0_008FB7FE();
	virtual void vfn_0xf4_008FB7FE();
	virtual void vfn_0xf8_008FB7FE();
	virtual void vfn_0xfc_008FB7FE();
	virtual void vfn_0x100_008FB7FE();
	virtual void vfn_0x104_008FB7FE();
	virtual void vfn_0x108_008FB7FE();
	virtual void vfn_0x10c_008FB7FE();
	virtual void vfn_0x110_008FB7FE();
	virtual void vfn_0x114_008FB7FE();
	virtual void vfn_0x118_008FB7FE();
	virtual void vfn_0x11c_008FB7FE();
	virtual void vfn_0x120_008FB7FE();
	virtual void vfn_0x124_008FB7FE();
	virtual void vfn_0x128_008FB7FE();
	virtual void vfn_0x12c_008FB7FE();
	virtual void vfn_0x130_008FB7FE();
	virtual void vfn_0x134_008FB7FE();
	virtual void vfn_0x138_008FB7FE();
	virtual void vfn_0x13c_008FB7FE();
	virtual void vfn_0x140_008FB7FE();
	virtual void vfn_0x144_008FB7FE();
	virtual void vfn_0x148_008FB7FE();
	virtual void vfn_0x14c_008FB7FE();
	virtual void vfn_0x150_008FB7FE();
	virtual void vfn_0x154_008FB7FE();
	virtual void vfn_0x158_008FB7FE();
	virtual void vfn_0x15c_008FB7FE();
	virtual void vfn_0x160_008FB7FE();
	virtual void vfn_0x164_008FB7FE();
	virtual void vfn_0x168_008FB7FE();
	virtual void vfn_0x16c_008FB7FE();
	virtual void InvalidateSelfAndParents_008FB7FE();   // +0x170
	virtual void vfn_0x174_008FB7FE();
	virtual void vfn_0x178_008FB7FE();
	virtual void vfn_0x17c_008FB7FE();
	virtual void vfn_0x180_008FB7FE();
	virtual void vfn_0x184_008FB7FE();
	virtual void vfn_0x188_008FB7FE();
	virtual void vfn_0x18c_008FB7FE();
	virtual void vfn_0x190_008FB7FE();
	virtual void vfn_0x194_008FB7FE();
	virtual void vfn_0x198_008FB7FE();
	virtual void vfn_0x19c_008FB7FE();
	virtual void vfn_0x1a0_008FB7FE();
	virtual void vfn_0x1a4_008FB7FE();
	virtual void vfn_0x1a8_008FB7FE();
	virtual void vfn_0x1ac_008FB7FE();
	virtual void vfn_0x1b0_008FB7FE();
	virtual void vfn_0x1b4_008FB7FE();
	virtual void vfn_0x1b8_008FB7FE();
	virtual void vfn_0x1bc_008FB7FE();
	virtual void vfn_0x1c0_008FB7FE();
	virtual void vfn_0x1c4_008FB7FE();
	virtual void vfn_0x1c8_008FB7FE();
	virtual void vfn_0x1cc_008FB7FE();
	virtual void vfn_0x1d0_008FB7FE();
	virtual void vfn_0x1d4_008FB7FE();
	virtual void vfn_0x1d8_008FB7FE();
	virtual void vfn_0x1dc_008FB7FE();
	virtual void vfn_0x1e0_008FB7FE();
	virtual void vfn_0x1e4_008FB7FE();
	virtual void vfn_0x1e8_008FB7FE();
	virtual void vfn_0x1ec_008FB7FE();
	virtual void vfn_0x1f0_008FB7FE();
	virtual void vfn_0x1f4_008FB7FE();
	virtual void vfn_0x1f8_008FB7FE();
	virtual void vfn_0x1fc_008FB7FE();
	virtual void vfn_0x200_008FB7FE();
	virtual void vfn_0x204_008FB7FE();
	virtual void vfn_0x208_008FB7FE();
	virtual void vfn_0x20c_008FB7FE();
	virtual void vfn_0x210_008FB7FE();
	virtual void vfn_0x214_008FB7FE();
	virtual void vfn_0x218_008FB7FE();
	virtual void vfn_0x21c_008FB7FE();
	virtual void vfn_0x220_008FB7FE();
	virtual void vfn_0x224_008FB7FE();
	virtual void vfn_0x228_008FB7FE();
	virtual void vfn_0x22c_008FB7FE();
	virtual void vfn_0x230_008FB7FE();
	virtual void vfn_0x234_008FB7FE();
	virtual void vfn_0x238_008FB7FE();
	virtual void vfn_0x23c_008FB7FE();
	virtual void vfn_0x240_008FB7FE();
	virtual bool DispatchKeyMessage_008FB7FE(void *target, sGZKeyMessage_008FB7FE *msg);   // +0x244
	virtual void vfn_0x248_008FB7FE();
	virtual void vfn_0x24c_008FB7FE();
	virtual void vfn_0x250_008FB7FE();
	virtual void vfn_0x254_008FB7FE();
	virtual void vfn_0x258_008FB7FE();
	char pad_0x4[0x4c - 4];
	void *messageTarget;   // +0x4c
	char pad_0x50[0xd8 - 0x50];
};

class cIGZWinHTMLText_008FB7FE   // TODO(layout): the interface at +0xd8
{
public:
	virtual void vfn_0x0_008FB7FE(); virtual void vfn_0x4_008FB7FE(); virtual void vfn_0x8_008FB7FE(); virtual void vfn_0xc_008FB7FE();
	virtual void vfn_0x10_008FB7FE(); virtual void vfn_0x14_008FB7FE(); virtual void vfn_0x18_008FB7FE(); virtual void vfn_0x1c_008FB7FE();
	virtual void vfn_0x20_008FB7FE(); virtual void vfn_0x24_008FB7FE(); virtual void vfn_0x28_008FB7FE(); virtual void vfn_0x2c_008FB7FE();
	virtual void vfn_0x30_008FB7FE(); virtual void vfn_0x34_008FB7FE(); virtual void vfn_0x38_008FB7FE();
	virtual void GetURL_008FB7FE(cRZString &url);              // +0x3c
	virtual void vfn_0x40_008FB7FE(); virtual void vfn_0x44_008FB7FE();
	virtual void LoadURL_008FB7FE(cRZString &url, bool flag);  // +0x48
};

class cGZWinHTML_008FB7FE : public cGZWinBase_008FB7FE, public cIGZWinHTMLText_008FB7FE
{
public:
	bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	void UpdateScrollBars_008FB7FE(bool redraw);   // 0x008FA776

	char pad_0xdc[0xec - 0xdc];
	cRZRect viewRect;     // +0xec
	cRZRect scrollRect;   // +0xfc
	char pad_0x10c[0x148 - 0x10c];
	cIGZHTMLDocument_008FB7FE *document;   // +0x148
	char pad_0x14c[0x180 - 0x14c];
	uint32_t style;               // +0x180
};

#pragma code_seg(".text$008FB7FE")
bool cGZWinHTML_008FB7FE::GZOnKeyDown(uint32_t key, uint32_t modifiers)
{
	bool shift = modifiers & 1;
	bool alt = (modifiers >> 2) & 1;
	bool control = (modifiers >> 1) & 1;
	sGZKeyMessage_008FB7FE msg;
	msg.type = 0xE4A85D8D;
	msg.window = this;
	msg.key = key;
	msg.modifiers = modifiers;
	if (DispatchKeyMessage_008FB7FE(messageTarget, &msg))
		return true;
	if (document && document->GetLayout())
	{
		cHTMLLayout_008FB7FE *layout = document->GetLayout();
		switch (key)
		{
		case 0x24:   // Home
			if ((style & 0x10) && (scrollRect.top != 0 || scrollRect.left != 0))
			{
				int height = scrollRect.Height();
				int width = scrollRect.Width();
				scrollRect.top = 0;
				scrollRect.bottom = scrollRect.top + height;
				scrollRect.left = 0;
				scrollRect.right = scrollRect.left + width;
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
				GetURL_008FB7FE(url);
				LoadURL_008FB7FE(url, true);
			}
			return true;
		default:
			return true;
		}
		UpdateScrollBars_008FB7FE(true);
		InvalidateSelfAndParents_008FB7FE();
	}
	return true;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008FB7FE
// submitted: noratheexplora; model Claude Opus 5.6
