// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// as cRZString.h, repeated here because this cIGZString has no vtable stores (codegen-only: novtable)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline: out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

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


#include <vector>
#include <map>
#include <algorithm>

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C();
	virtual bool Init();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool ChildAdd(cIGZWin *win);   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int32_t GetW() const;   // +0xA4
	virtual int32_t GetH() const;   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void SetW(int32_t width);   // +0xCC
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // +0xDC
	virtual void GZWinMoveTo(int32_t x, int32_t y);   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void SetID(uint32_t id);   // +0x100
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
	virtual void vfn_0x114();
	virtual void HideWindow();   // +0x118
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual void vfn_0x19C(); virtual void vfn_0x1A0(); virtual void vfn_0x1A4();
	virtual void SetFillColorNative(uint32_t color);   // +0x1A8
	virtual void vfn_0x1AC();
	virtual uint32_t MakeFillColor(uint8_t red, uint8_t green, uint8_t blue);   // +0x1B0
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual bool GZSetFocus(cIGZWin *win);   // +0x94
};
class cGZWin : public cIGZWin
{
public:
	virtual bool Init();                    // 0x0099C2C3
	bool IsInitialized();                   // 0x0099BC31
protected:
	cIGZWinMgr *winMgr;                     // +0x04
private:
	char pad_0x08[0xD8 - 0x08];
};
class cIGZWinText_00686D30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetColor(uint32_t color);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetStyle(uint32_t style);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48(uint32_t value);   // +0x48
};
class cIGZWinBtn_00686D30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
};
// The list of resources (class 0x59B).
class cIGZWinItemList_00686D30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetTextColor(uint32_t index, uint32_t color);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void SetSelectionColor(uint32_t color);   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(uint32_t value);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void InsertItem(const cIGZString &text, int32_t position);   // +0x6C
	virtual void Select(int32_t index, bool notify);   // +0x70
};
// Shows the resources of one type.
class cISCResourceView_00686D30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual cIGZWin *AsIGZWin();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(bool value);   // +0x18
};
class cIGZCOM
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj);   // +0x0C
};
cIGZCOM *GZCOM();                                   // 0x0090DDF1
// Creates an object of a registered class; the caller owns the reference.
// codegen-only: the helper is inferred, and its two returns set the operand order of addresses further down (one plain return does not)
template <class T> inline bool CreateObject_00686D30(uint32_t clsid, uint32_t iid, T *&object)
{
	if (GZCOM()->GetClassObject(clsid, iid, reinterpret_cast<void **>(&object)))
		return true;
	return false;
}

class cIGZWinGridBase_00686D30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();   // +0x14
	virtual void vfn_0x18();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void ClearFlag(uint32_t flag);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void SetDefaultFontColor(uint32_t color, uint32_t index);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual bool ActLikeAListbox(int32_t columns, int32_t rows, bool redraw);   // +0x78
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual bool SetColumnWidth(int32_t first, int32_t count, int32_t width);   // +0x104
	virtual bool SetRowHeight(int32_t height);   // +0x108
};
class cGZWinGrid_00686D30 : public cIGZWinGridBase_00686D30
{
public:
	cGZWinGrid_00686D30(uint32_t style);                     // 0x009ABC95
private:
	char pad_0x04[0x2E8 - 0x04];
};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
struct cSCResourceType_00686D30                              // 0x20 bytes
{
	uint32_t type;
	uint32_t group;
	cRZString name;                                 // +0x08
	cISCResourceView_00686D30 *view;                         // +0x1C
};

class cISCResourceCatalog_00686D30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
};
// Init() overrides the slot of the window base, so `this` arrives at +4.
class cSCResourceCatalogView_00686D30 : public cISCResourceCatalog_00686D30, public cGZWin
{
public:
	virtual bool Init();
private:
	void CreateButton(cIGZWinBtn_00686D30 **button, uint32_t id, uint32_t group, uint32_t instance, const cRZString &caption);   // 0x006859B0
	void CreateLabel(cIGZWinText_00686D30 **label, const cRZString &text, uint32_t color);   // 0x006856C0
	void RegisterResourceTypes();                                                   // 0x00686B90
	void UpdateKeyList(const cGZPersistResourceKey &selected);                      // 0x00685AE0

	bool field_0xDC;
	bool mIsDialog;                                 // +0xDD, has "Done" and "Cancel" buttons
	uint32_t mTypeFilter;                           // +0xE0, 0: every type
	uint32_t mGroupFilter;                          // +0xE4, 0: every group
	std::map<unsigned long, unsigned long> mListedTypes;   // +0xE8, list row -> index into mResourceTypes
	uint32_t mSelectedType;                         // +0xF4
	char pad_0xf8[8];
	std::vector<cSCResourceType_00686D30> mResourceTypes;    // +0x100
	char pad_0x10c[4];
	cGZWinGrid_00686D30 *mGrid;                              // +0x110
};

#pragma code_seg(".text$00686D30")
bool cSCResourceCatalogView_00686D30::Init()
{
	const uint32_t textColor = MakeFillColor(0, 0, 0);
	const uint32_t selectionColor = MakeFillColor(0, 0, 0x80);
	const uint32_t selectedTextColor = MakeFillColor(0xff, 0xff, 0xff);
	const uint32_t backColor = MakeFillColor(0xf0, 0xf0, 0xf0);
	const uint32_t titleColor = MakeFillColor(0, 0, 0);
	const int32_t listWidth = std::min(200, GetW() / 3);
	if (!IsInitialized())
	{
		SetFillColorNative(MakeFillColor(0xf0, 0xf0, 0xf0));
		SetFlag(0x800, false);
		SetFlag(0x10000, true);
		cGZWin::Init();
		{
			cIGZWinText_00686D30 *title = 0;
			if (CreateObject_00686D30(0xc2afa76e, 0xc2afa76f, title))
			{
				cIGZWin *win = title->AsIGZWin();
				win->SetArea(0, 0, GetW(), GetH());
				win->SetFillColorNative(backColor);
				win->SetFlag(0x800, false);
				title->SetColor(titleColor);
				title->vfn_0x48(0);
				title->SetStyle(0xf);
				ChildAdd(win);
				title->Release();
			}
		}
		int32_t x = GetW();
		int32_t y = GetH();
		{
			cIGZWinBtn_00686D30 *button;
			cIGZWin *win;
			if (mIsDialog)
			{
				CreateButton(&button, 0x2001, 0x22dec92d, 0x24c93018, cRZString("Done"));
				win = button->AsIGZWin();
				x -= win->GetW() + 5;
				y -= win->GetH() + 5;
				ChildAdd(win);
				win->GZWinMoveTo(x, y);
				win->Release();
			}
			CreateButton(&button, 0x2005, 0x22dec92d, 0x24c93019, cRZString("Add New Resource"));
			win = button->AsIGZWin();
			x -= win->GetW() + 5;
			if (!mIsDialog)
				y -= win->GetH() + 5;
			ChildAdd(win);
			win->GZWinMoveTo(x, y);
			win->Release();
			CreateButton(&button, 0x2008, 0x22dec92d, 0x24c9301b, cRZString("Remove Selected Resource"));
			win = button->AsIGZWin();
			x -= win->GetW() + 5;
			ChildAdd(win);
			win->GZWinMoveTo(x, y);
			win->Release();
			if (mIsDialog)
			{
				CreateButton(&button, 0x2007, 0x22dec92d, 0x24c9301a, cRZString("Cancel"));
				win = button->AsIGZWin();
				x -= win->GetW() + 5;
				ChildAdd(win);
				win->GZWinMoveTo(x, y);
				win->Release();
			}
		}
		int32_t bottom = y - 5;
		cIGZWinText_00686D30 *label;
		CreateLabel(&label, cRZString("Resource Type:"), textColor);
		ChildAdd(label->AsIGZWin());
		label->AsIGZWin()->GZWinMoveTo(5, 5);
		y = label->AsIGZWin()->GetH() + 10;
		label->Release();
		label = 0;
		mSelectedType = 0;
		RegisterResourceTypes();
		{
			cIGZWinItemList_00686D30 *list = 0;
			if (CreateObject_00686D30(0x59b, 0x412ce496, list))
			{
				cIGZWin *win = list->AsIGZWin();
				win->SetID(0x4c9303e);
				win->SetArea(5, y, listWidth + 5, y + 0x12);
				list->vfn_0x54(0);
				const int32_t viewLeft = listWidth + 10;
				const int32_t viewHeight = bottom - 10;
				const int32_t viewWidth = GetW() - listWidth - 20;
				unsigned long row = 0;
				for (uint32_t i = 0; i < mResourceTypes.size(); ++i)
				{
					if ((mGroupFilter == 0 && mTypeFilter == mResourceTypes[i].type)
						|| (mTypeFilter == 0 && mGroupFilter == mResourceTypes[i].group)
						|| (mTypeFilter == mResourceTypes[i].type && mGroupFilter == mResourceTypes[i].group)
						|| (mTypeFilter == 0 && mGroupFilter == 0))
					{
						cISCResourceView_00686D30 *view = mResourceTypes[i].view;
						view->vfn_0x18(field_0xDC);
						view->AsIGZWin()->SetArea(0, 0, viewWidth, viewHeight);
						view->AsIGZWin()->GZWinMoveTo(viewLeft, 5);
						view->AsIGZWin()->HideWindow();
						ChildAdd(view->AsIGZWin());
						list->InsertItem(mResourceTypes[i].name, -2);
						mListedTypes[row++] = i;
					}
				}
				list->SetSelectionColor(selectionColor);
				win->SetFillColorNative(backColor);
				list->Select(0, false);
				mSelectedType = mListedTypes[0];
				ChildAdd(win);
				list->SetTextColor(0, textColor);
				list->SetTextColor(2, selectedTextColor);
				list->Release();
				y += 0x17;
			}
		}
		CreateLabel(&label, cRZString("Instances:"), textColor);
		label->AsIGZWin()->GZWinMoveTo(5, y);
		label->AsIGZWin()->SetID(0x99b7a0e);
		y += label->AsIGZWin()->GetH() + 5;
		ChildAdd(label->AsIGZWin());
		label->Release();
		label = 0;
		if (!mGrid)
		{
			mGrid = new cGZWinGrid_00686D30(0x19bff);
			mGrid->AddRef();
			mGrid->ActLikeAListbox(1, 1, false);
			mGrid->SetRowHeight(0xf);
			mGrid->SetArea(5, y, listWidth + 5, GetH() - 5);
			mGrid->SetColumnWidth(0, 1, listWidth - 6);
			mGrid->ClearFlag(2);
			mGrid->ClearFlag(0x400);
			mGrid->AsIGZWin()->SetID(0x4c9303f);
			mGrid->SetDefaultFontColor(textColor, 0);
			mGrid->SetDefaultFontColor(selectedTextColor, 4);
			mGrid->SetDefaultFontColor(selectionColor, 5);
			mGrid->AsIGZWin()->SetFillColorNative(backColor);
			ChildAdd(mGrid->AsIGZWin());
		}
		CreateLabel(&label, cRZString("Filename:"), textColor);
		label->AsIGZWin()->GZWinMoveTo(0xdc, 0x1ae);
		label->AsIGZWin()->SetID(0xc99b85f5);
		label->AsIGZWin()->SetW(200);
		ChildAdd(label->AsIGZWin());
		label->Release();
		label = 0;
		CreateLabel(&label, cRZString("<none>"), textColor);
		label->AsIGZWin()->GZWinMoveTo(0xe6, 0x1c2);
		label->AsIGZWin()->SetW(200);
		label->AsIGZWin()->SetID(0x90f3852);
		ChildAdd(label->AsIGZWin());
		label->Release();
		label = 0;
		UpdateKeyList(cGZPersistResourceKey());
		if (mGrid)
			winMgr->GZSetFocus(mGrid->AsIGZWin());
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
