// flags: o1
#include <stddef.h>
#include <time.h>
#include <list>
#include <map>
#include <algorithm>
#include "gzcom.h"
#include <vector>
#include "cRZAutoRefCount.h"

#include <string>
#include "cIGZString.h"

// cGZWinFileBrowser slot 97 (name inferred: RebuildPathItems): drops the generated path
// items of the browser's list, finds the item of the current directory's drive and
// inserts one item per directory of the current path after it, then refreshes the list.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5
	cRZString Left(uint32_t count) const;   // 0x0090F45F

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

class cIGZIconImage : public cIGZUnknown   // TODO(layout): only the slot used here
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0;
	virtual int32_t GetWidth() = 0;   // +0x24
};

// (an item of the browser's directory list)
struct cBrowserEntry
{
	cBrowserEntry();    // 0x009A1F25
	~cBrowserEntry();   // 0x00414250 (the string's destructor body)
	cRZString name;     // +0x0
	int32_t kind;       // +0x14
	cIGZIconImage *icon;  // +0x18
	uint32_t depth;     // +0x1c
};

class cIGZFontInfo : public cIGZUnknown   // TODO(layout): only the slot used here
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0;
	virtual int32_t GetHeight() = 0;   // +0x24
};

template<int N> struct SlotIdx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template<> struct Fill<0> {};

class cIGZWinRect : public Fill<41>   // TODO(layout): only the slot used here
{
public:
	virtual int32_t GetWidth() = 0;   // +0xa4
};

// (the browser's directory list control; TODO(layout): only the slots used here)
class cIGZDirList : public Fill<5>
{
public:
	virtual cIGZWinRect *GetArea() = 0;   // +0x14
	virtual void vfn_0x18(SlotIdx<6>) = 0; virtual void vfn_0x1c(SlotIdx<7>) = 0;
	virtual void vfn_0x20(SlotIdx<8>) = 0; virtual void vfn_0x24(SlotIdx<9>) = 0;
	virtual void vfn_0x28(SlotIdx<10>) = 0; virtual void vfn_0x2c(SlotIdx<11>) = 0;
	virtual void vfn_0x30(SlotIdx<12>) = 0; virtual void vfn_0x34(SlotIdx<13>) = 0;
	virtual void vfn_0x38(SlotIdx<14>) = 0; virtual void vfn_0x3c(SlotIdx<15>) = 0;
	virtual void vfn_0x40(SlotIdx<16>) = 0; virtual void vfn_0x44(SlotIdx<17>) = 0;
	virtual void vfn_0x48(SlotIdx<18>) = 0; virtual void vfn_0x4c(SlotIdx<19>) = 0;
	virtual void vfn_0x50(SlotIdx<20>) = 0; virtual void vfn_0x54(SlotIdx<21>) = 0;
	virtual void vfn_0x58(SlotIdx<22>) = 0; virtual void vfn_0x5c(SlotIdx<23>) = 0;
	virtual void vfn_0x60(SlotIdx<24>) = 0; virtual void vfn_0x64(SlotIdx<25>) = 0;
	virtual void vfn_0x68(SlotIdx<26>) = 0; virtual void vfn_0x6c(SlotIdx<27>) = 0;
	virtual void vfn_0x70(SlotIdx<28>) = 0; virtual void vfn_0x74(SlotIdx<29>) = 0;
	virtual void vfn_0x78(SlotIdx<30>) = 0; virtual void vfn_0x7c(SlotIdx<31>) = 0;
	virtual void vfn_0x80(SlotIdx<32>) = 0; virtual void vfn_0x84(SlotIdx<33>) = 0;
	virtual void vfn_0x88(SlotIdx<34>) = 0; virtual void vfn_0x8c(SlotIdx<35>) = 0;
	virtual void vfn_0x90(SlotIdx<36>) = 0; virtual void vfn_0x94(SlotIdx<37>) = 0;
	virtual void vfn_0x98(SlotIdx<38>) = 0; virtual void vfn_0x9c(SlotIdx<39>) = 0;
	virtual void vfn_0xa0(SlotIdx<40>) = 0; virtual void vfn_0xa4(SlotIdx<41>) = 0;
	virtual void vfn_0xa8(SlotIdx<42>) = 0; virtual void vfn_0xac(SlotIdx<43>) = 0;
	virtual void vfn_0xb0(SlotIdx<44>) = 0; virtual void vfn_0xb4(SlotIdx<45>) = 0;
	virtual void ClearItems() = 0;   // +0xb8
};

// (the list's text and column calls, by vtable offset)
class cIGZDirListEx : public cIGZDirList   // TODO(layout)
{
public:
	virtual void vfn_0xbc(SlotIdx<47>) = 0;
	virtual void vfn_0xc0(SlotIdx<48>) = 0; virtual void vfn_0xc4(SlotIdx<49>) = 0;
	virtual void vfn_0xc8(SlotIdx<50>) = 0; virtual void vfn_0xcc(SlotIdx<51>) = 0;
	virtual void vfn_0xd0(SlotIdx<52>) = 0; virtual void vfn_0xd4(SlotIdx<53>) = 0;
	virtual void vfn_0xd8(SlotIdx<54>) = 0; virtual void vfn_0xdc(SlotIdx<55>) = 0;
	virtual void vfn_0xe0(SlotIdx<56>) = 0; virtual void vfn_0xe4(SlotIdx<57>) = 0;
	virtual void vfn_0xe8(SlotIdx<58>) = 0; virtual void vfn_0xec(SlotIdx<59>) = 0;
	virtual void vfn_0xf0(SlotIdx<60>) = 0; virtual void vfn_0xf4(SlotIdx<61>) = 0;
	virtual void vfn_0xf8(SlotIdx<62>) = 0; virtual void vfn_0xfc(SlotIdx<63>) = 0;
	virtual void vfn_0x100(SlotIdx<64>) = 0;
	virtual void SetColumnWidth(int32_t column, int32_t flag, int32_t width) = 0;   // +0x104
};

class cIGZDirListEx2 : public cIGZDirListEx
{
public:
#define S(n, o) virtual void vfn_##o(SlotIdx<n>) = 0;
	S(66, 0x108) S(67, 0x10c) S(68, 0x110) S(69, 0x114) S(70, 0x118) S(71, 0x11c)
	S(72, 0x120) S(73, 0x124) S(74, 0x128) S(75, 0x12c) S(76, 0x130) S(77, 0x134)
	S(78, 0x138) S(79, 0x13c) S(80, 0x140) S(81, 0x144) S(82, 0x148) S(83, 0x14c)
	S(84, 0x150)
	virtual void SetFont(int32_t row, int32_t column, cIGZFontInfo **font) = 0;   // +0x154
	S(86, 0x158) S(87, 0x15c) S(88, 0x160) S(89, 0x164) S(90, 0x168) S(91, 0x16c)
	S(92, 0x170) S(93, 0x174) S(94, 0x178) S(95, 0x17c) S(96, 0x180) S(97, 0x184)
	S(98, 0x188) S(99, 0x18c) S(100, 0x190) S(101, 0x194) S(102, 0x198) S(103, 0x19c)
	S(104, 0x1a0) S(105, 0x1a4) S(106, 0x1a8) S(107, 0x1ac) S(108, 0x1b0) S(109, 0x1b4)
	S(110, 0x1b8) S(111, 0x1bc)
	virtual void SetText(int32_t row, int32_t column, const char *text, uint32_t length, int32_t a, int32_t b) = 0;   // +0x1c0
	S(113, 0x1c4)
	virtual void SetIcon(int32_t row, int32_t column, cIGZIconImage *icon, int32_t flag) = 0;   // +0x1c8
#undef S
};

void __cdecl RZSplitPath(const char *path, char (*out)[260], int32_t *count);   // 0x00917D1A (name inferred)
bool __cdecl RZIsPathSeparator(unsigned char c);   // 0x005F8FE0
void __cdecl FitTextToWidth(cRZString *text, int32_t width, cIGZFontInfo *font);   // 0x009A3B67 (name inferred)

class cGZWinFileBrowser : public Fill<97>   // TODO(layout): only what is used here
{
public:
	virtual bool RebuildPathItems();   // +0x184

	uint8_t pad_0x04[0xe8 - 0x04];
	cIGZDirListEx2 *dirList;                // +0xe8
	uint8_t pad_0xec[0x158 - 0xec];
	std::list<cBrowserEntry *> entries;     // +0x158
	uint8_t pad_0x15c[0x170 - 0x15c];
	cRZString currentDirectory;             // +0x170
	uint8_t pad_0x184[0x19c - 0x184];
	uint32_t entryCount;                    // +0x19c
	uint8_t pad_0x1a0[0x1e4 - 0x1a0];
	int32_t margin;                         // +0x1e4
	uint8_t pad_0x1e8[0x234 - 0x1e8];
	int32_t itemCount;                      // +0x234
	uint8_t pad_0x238[0x280 - 0x238];
	cIGZFontInfo *normalFont;               // +0x280
	uint8_t pad_0x284[0x2a4 - 0x284];
	cIGZFontInfo *boldFont;                 // +0x2a4
	uint8_t pad_0x2a8[0x2c8 - 0x2a8];
	cIGZFontInfo *defaultFont;              // +0x2c8
	uint8_t pad_0x2cc[0x2d0 - 0x2cc];
	cIGZIconImage *folderIcon;                // +0x2d0
};



#pragma code_seg(".text$009A4B2E")
bool cGZWinFileBrowser::RebuildPathItems()
{
	std::list<cBrowserEntry *>::iterator it, end;
	for (it = entries.begin(), end = entries.end(); it != end; )
	{
		if ((*it)->depth > 0)
		{
			cBrowserEntry *entry = *it;
			std::list<cBrowserEntry *>::iterator victim = it++;
			delete entry;
			entries.erase(victim);
		}
		else
			++it;
	}

	entryCount = 0;
	itemCount = 2;
	end = entries.end();
	for (std::list<cBrowserEntry *>::iterator pos = entries.begin(); pos != end; )
	{
		cBrowserEntry *entry;
		{
			cRZString drive((*pos)->name.Left(1));
			cRZString current(currentDirectory.Left(1));
			drive.MakeLower();
			current.MakeLower();
			if (!(drive == current))
			{
				++pos;
				entryCount++;
				continue;
			}
			std::list<cBrowserEntry *>::iterator next = pos;
			++next;
			entry = *pos;
			int32_t count = 48;
			char (*parts)[260] = new char[48][260];
			RZSplitPath(currentDirectory.c_str(), parts, &count);
			for (int32_t i = count - 2; i >= 0; i--)
			{
				cRZString part(parts[i]);
				if (!part.empty() && RZIsPathSeparator(part[part.size() - 1]))
					part.resize(part.size() - 1);
				entry = new cBrowserEntry;
				entry->name = part;
				entry->kind = 5;
				entry->icon = folderIcon;
				entry->depth = count - i - 1;
				entries.insert(next, entry);
				itemCount++;
				entryCount++;
			}
			delete[] parts;
		}
		if (entry)
		{
			dirList->ClearItems();
			if (entry->icon)
				dirList->SetIcon(0, 0, entry->icon, 1);
			dirList->SetFont(0, 0, &normalFont);
			if (entry->icon)
				dirList->SetColumnWidth(0, 1, entry->icon->GetWidth() + 2);
			cRZString label(entry->name);
			int32_t width = dirList->GetArea()->GetWidth() + (-3 - margin);
			FitTextToWidth(&label, width, boldFont ? boldFont : defaultFont);
			dirList->SetText(1, 0, label.data(), label.size(), 1, 0);
			dirList->SetFont(1, 0, &boldFont);
		}
		break;
	}
	return true;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 009A4B2E
