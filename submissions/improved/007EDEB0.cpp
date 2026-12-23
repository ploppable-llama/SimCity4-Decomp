// cSC4View3DWin::AddGUI (007EDEB0): loads the tool bars and menus of the city view and hooks them up.
// codegen-only: the string's base classes without vtable stores, the binary has none at 0x007EE0C4 (plain form tested)
#define GZ_UNKNOWN_NOVTABLE
#include <set>
#include <vector>
#include "gzcom.h"
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

// codegen-only: novtable, see GZ_UNKNOWN_NOVTABLE above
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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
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


template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
struct cGZRect
{
	int left, top, right, bottom;
	cGZRect() {}
	cGZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
	void MoveTo(int x, int y) { int dx = x - left; int dy = y - top; Offset(dx, dy); }
};
struct sBufferFormat { int type, field_0x04; sBufferFormat(int t, int f) : type(t), field_0x04(f) {} sBufferFormat(const sBufferFormat &other) : type(other.type), field_0x04(other.field_0x04) {} };
// A localized string: a cRZString with its resource key.
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t type, group, instance;
};

class cIGZWinProcFilter
{
public:
	virtual void vfn_0x00_p08();
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZWin *vfn_0x2c();   // 0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool ChildAdd(cIGZWin *child);   // 0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void PullToFront();   // 0x5c
	virtual void SendToBack();   // 0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **out);   // 0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int GetW();   // 0xa4
	virtual int GetH();   // 0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void ShowWindow();   // 0x114
	virtual void HideWindow();   // 0x118
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void SetNotificationTarget(cIGZWin *target);   // 0x158
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0();
	virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac();
	virtual uint32_t MakeFillColor(int red, int green, int blue);   // 0x1b0
	virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void AddMessageFilter(cIGZWinProcFilter *filter);   // 0x1d0
};
class cIGZWinProc : public cIGZUnknown
{
public:
};
// generic window: 0x5386d516
class cIGZWinGen : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetWinProc(cIGZWinProc *proc);   // 0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetBorder(const cGZRect *border);   // 0x2c
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, sBufferFormat format);   // 0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual cGZRect *GetArea();   // 0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void SetTransparentColor(uint32_t color);   // 0x5c
};
// button: 0x8810
class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void SetStyleFlag(uint32_t flag, bool on);   // 0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetImage(int state, cIGZBuffer *image, int);   // 0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void SetCaption(const cIGZString &caption);   // 0x8c
};
class cIGZWinBMP : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetBitmap(cIGZBuffer *bitmap);   // 0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetBitmapArea(const cGZRect *area);   // 0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetFlag(int flag, bool on);   // 0x2c
};
class cIGZWinCustom : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);   // 0x0c
};
cIGZCOM *GZCOM();                                                            // 0x0090DDF1
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(void **out);   // 0x0c
};
extern cIGZGraphicSystem *DAT_00b43c9c;
// read before the old bitmap is released (0x007EEF16), so the pointer is fetched by its own expression
inline cIGZGraphicSystem *GraphicSystem() { return DAT_00b43c9c; }
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool vfn_0x58();   // 0x58
};
extern cISC4City *DAT_00b43cec;

struct cSC4Object { static void *operator new(size_t size); };              // 0x005E55E0
#define SC4_WINPROC public: virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); private:
class cEmptyWinProc : public cIGZWinProc, public cSC4Object { SC4_WINPROC public: cEmptyWinProc(); char pad_0x04[4]; };                   // 0x00774550
class cMainMenuWinProc : public cIGZWinProc, public cSC4Object { SC4_WINPROC public: cMainMenuWinProc(); void SetWindow(cIGZWinGen *window); char pad_0x04[0x80]; };   // 0x00773050, 0x007724C0
class cMayorMenuWinProc : public cIGZWinProc, public cSC4Object { SC4_WINPROC public: cMayorMenuWinProc(cIGZWinGen *window); void vfn_76e9f0(); char pad_0x04[0x78]; };   // 0x0076F160, 0x0076E9F0
class cPanelWinProc_0x2f8 : public cIGZWinProc, public cSC4Object { SC4_WINPROC public: cPanelWinProc_0x2f8(cIGZWin *window); void Update(); char pad_0x04[0xd8]; };   // 0x0076CFE0, 0x0076CA60
class cPanelWinProc_0x2fc : public cIGZWinProc, public cSC4Object { SC4_WINPROC public: cPanelWinProc_0x2fc(cIGZWin *window); void Update(); char pad_0x04[0x18]; };   // 0x00769750, 0x00769420
class cPanel_0x2e8 : public cIGZUnknown, public cSC4Object { SC4_WINPROC public: cPanel_0x2e8(); void Update(); char pad_0x04[0x19c]; };   // 0x007658A0, 0x00766E10
class cTipWinProc : public cIGZWinProc, public cSC4Object { SC4_WINPROC public: cTipWinProc(); char pad_0x04[0x10]; };                     // 0x00769E90
class cISpinner_0x31c : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Start();   // 0x14
};
class cSpinner_0x31c : public cISpinner_0x31c, public cSC4Object { SC4_WINPROC public: cSpinner_0x31c(); char pad_0x04[0x14]; };           // 0x00762E70
// status picture: its window interface sits at +4
class cIStatusPicture : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetPicture(cIGZBuffer *picture, int x, int y);   // 0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetGroup(uint32_t id);   // 0x28
	virtual void SetMessage(uint32_t id);   // 0x2c
};
class cStatusPicture : public cIStatusPicture, public cIGZWin, public cSC4Object { SC4_WINPROC public: cStatusPicture(); char pad_0x08[0x1ac]; };   // 0x00799DD0
class cGZWinBMPBase : public cIGZWin { char pad_0x04[0xd4]; };
class cGZWinBMP : public cGZWinBMPBase, public cIGZWinBMP, public cSC4Object { SC4_WINPROC public: cGZWinBMP(); char pad_0xdc[0x20]; };     // 0x009BC4BA
class cIPanelPart { public: virtual void vfn_0x00(); char pad_0x04[4]; };
class cBudgetPanel : public cIPanelPart, public cIGZWin { SC4_WINPROC public: void vfn_79ea40(); };                                        // 0x0079EA40

// image loaded from a resource
class cSLImage
{
public:
	cSLImage(const cGZPersistResourceKey &key, int, bool load);          // 0x00602B00
	~cSLImage();                                                         // 0x00602BE0
	void *field_0x00;
	cIGZBuffer *image;
	char pad_0x08[0x28];
};

typedef std::set<cIGZWin *> tWindowSet;
uint32_t GetWindowChildrenSet(cIGZWin *window, tWindowSet &children);                                       // 0x0078E990
uint32_t GetWindowChildrenNotInSet(cIGZWin *window, const tWindowSet &excluded, tWindowSet &children);      // 0x0078F3C0
bool PrepareWindows(tWindowSet &windows, void *);                                                           // 0x0078E610
void PrepareWindow(cIGZWin *window);                                                                        // 0x0078DAC0
cIGZWin *LoadWindow(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id);                        // 0x005F9390
bool LoadWindowAs(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id, uint32_t iid, void **out);   // 0x005F9480
void EnableChildWindow(cIGZWin *parent, uint32_t id, bool enable);                                          // 0x009AFD73

class cISC4View3DWin
{
public:
	virtual void vfn_0x00_p00();
};
class cIGZMessageTarget2
{
public:
	virtual void vfn_0x00_p04();
};
class cGZWin : public cIGZWin
{
public:
	char pad_0x04[0xa4];
	cGZRect area;                                      // +0x0b4 of the view
	char pad_0xb8[0xd8 - 0xb8];
};
class cSC4View3DWin : public cISC4View3DWin, public cIGZMessageTarget2, public cIGZWinProcFilter, public cGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void AddGUI();
	void vfn_7e8b90(int);                              // 0x007E8B90

	char pad_0x0e4[0x18c - 0xe4];
	cIGZWin *mainWindow;                               // +0x18c
	cIGZWinGen *mainWindowGen;                         // +0x190
	cIGZWin *viewButton;                               // +0x194
	std::vector<cRZAutoRefCount<cIGZWin> > windows;    // +0x198
	std::vector<cIGZWin *> menuWindows[5];             // +0x1a4
	cIGZWinGen *menuWindowGens[5];                     // +0x1e0
	int field_0x1f4;
	char pad_0x1f8[0x2d8 - 0x1f8];
	cEmptyWinProc *emptyWinProc;                       // +0x2d8
	cMainMenuWinProc *mainMenuWinProc;                 // +0x2dc
	int pad_0x2e0;
	cMayorMenuWinProc *mayorMenuWinProc;               // +0x2e4
	cPanel_0x2e8 *field_0x2e8;
	char pad_0x2ec[0x2f8 - 0x2ec];
	cRZAutoRefCount<cPanelWinProc_0x2f8> field_0x2f8;
	cRZAutoRefCount<cPanelWinProc_0x2fc> field_0x2fc;
	cRZAutoRefCount<cIGZWin> panel_0x300, panel_0x304, panel_0x308, panel_0x30c;
	void *field_0x310, *field_0x314, *field_0x318;     // interface 0x212cdc1f
	cSpinner_0x31c *field_0x31c;
	char pad_0x320[0x3d0 - 0x320];
	cRZAutoRefCount<cIGZBuffer> bitmap;                // +0x3d0
	cRZAutoRefCount<cIGZWinBMP> bitmapWindow;          // +0x3d4
	cRZAutoRefCount<cStatusPicture> statusPicture;     // +0x3d8
	int pad_0x3dc;
	cRZAutoRefCount<cIGZBuffer> field_0x3e0;
};

#pragma code_seg(".text$007EDEB0")
void cSC4View3DWin::AddGUI()
{
	cGZPersistResourceKey key(0, 0x96a006b0, 0xc973b411);
	mainWindow = LoadWindow(key, this, 0x0987b48f);
	if (mainWindow)
	{
		mainWindow->QueryInterface(0x5386d516, reinterpret_cast<void **>(&mainWindowGen));
		if (mainWindow)
		{
			mainWindow->AddMessageFilter(this);
			mainWindowGen->SetWinProc(0);
			mainWindowGen->SetBorder(&cGZRect(0, 0, 0, 0));
		}
		uint32_t width = GetW();
		uint32_t height = GetH();
		mainWindow->GetW();
		uint32_t windowHeight = mainWindow->GetH();
		int x = (width > height * 3 ? width / 3 : 0) + 5;
		int y = height - windowHeight + 11;
		mainWindow->GZWinMoveTo(x, y);
		mainWindow->ShowWindow();
		mainWindow->SetFlag(0x800, false);
		PrepareWindow(mainWindow);
	}
	GZCOM()->GetClassObject(0x22ecfc47, 0x22ba0121, reinterpret_cast<void **>(&viewButton));
	if (viewButton)
	{
		cIGZWinBtn *button;
		if (viewButton->QueryInterface(0x8810, reinterpret_cast<void **>(&button)))
		{
			cSLImage picture(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, 0x53244588), 1, false);
			cIGZBuffer *image = picture.image;
			if (image)
				image->SetTransparentColor(MakeFillColor(0xff, 0, 0xff));
			button->SetImage(2, image, 0);
			button->SetStyleFlag(0x20, true);
			button->AsIGZWin()->SetFlag(4, true);
			button->SetCaption(cRZString(cSLString(0x6a231eaa, 0x8a51545d, true)));
			viewButton->SetNotificationTarget(mainWindow);
			viewButton->SetID(0x43);
			viewButton->GZWinMoveTo(0xc, GetH() - 0x1c);
			ChildAdd(viewButton);
			viewButton->HideWindow();
			button->Release();
			PrepareWindow(viewButton);
		}
	}

	tWindowSet children;
	emptyWinProc = new cEmptyWinProc;
	emptyWinProc->AddRef();
	mainMenuWinProc = new cMainMenuWinProc;
	mainMenuWinProc->AddRef();
	for (uint32_t i = 0; i < 5; ++i)
	{
		uint32_t instance, id;
		switch (i)
		{
		case 0: instance = 0x69e3d347; id = 0xc991eda8; break;
		case 4: instance = 0xaa53e3ea; id = 0x0a78827a; break;
		case 1: instance = 0x2bc90671; id = 0x69e40a1f; break;
		case 2: instance = 0xaa1f1f57; id = 0xca1f1d9c; break;
		case 3: instance = 0x49889894; id = 0xc98f49f1; break;
		default: continue;
		}
		GetWindowChildrenSet(this, children);
		cIGZWin *window = LoadWindow(cGZPersistResourceKey(0, 0x96a006b0, instance), this, id);
		if (window)
		{
			windows.push_back(window);
			window->Release();
			menuWindows[i].push_back(window);
			window->QueryInterface(0x5386d516, reinterpret_cast<void **>(&menuWindowGens[i]));
			window->AddMessageFilter(this);
			menuWindowGens[i]->SetWinProc(emptyWinProc);
			menuWindowGens[i]->SetBorder(&cGZRect(0, 0, 0, 0));
			PrepareWindow(window);
			switch (i)
			{
			case 0:
			case 1:
			case 3:
				break;
			case 2:
				mayorMenuWinProc = new cMayorMenuWinProc(menuWindowGens[i]);
				mayorMenuWinProc->AddRef();
				mayorMenuWinProc->vfn_76e9f0();
				menuWindowGens[i]->SetWinProc(mayorMenuWinProc);
				break;
			default:
				menuWindowGens[i]->SetWinProc(emptyWinProc);
				break;
			}
			if (i == 1)
			{
				cRZAutoRefCount<cIGZWinGen> submenu;
				if (GetChildAsRecursive(0xe9889775, 0x5386d516, submenu.AsPPVoid()))
				{
					cIGZWin *submenuWindow = submenu->AsIGZWin();
					windows.push_back(submenuWindow);
					menuWindows[1].push_back(submenuWindow);
					submenu->SetWinProc(emptyWinProc);
					submenuWindow->AddMessageFilter(this);
					submenuWindow->SetFlag(0x800, true);
					submenuWindow->SendToBack();
					submenuWindow->SetFlag(0x800, false);
					PrepareWindow(submenuWindow);
				}
			}
			else if (i == 2)
			{
				cRZAutoRefCount<cIGZWinGen> submenu;
				if (GetChildAsRecursive(0xabb26b0e, 0x5386d516, submenu.AsPPVoid()))
				{
					cIGZWin *submenuWindow = submenu->AsIGZWin();
					windows.push_back(submenuWindow);
					menuWindows[2].push_back(submenuWindow);
					submenu->SetWinProc(emptyWinProc);
					submenuWindow->AddMessageFilter(this);
					submenuWindow->SetFlag(0x800, true);
					submenuWindow->SendToBack();
					submenuWindow->SetFlag(0x800, false);
					PrepareWindow(submenuWindow);
				}
			}
			GetWindowChildrenNotInSet(this, children, children);
			PrepareWindows(children, 0);
			window->HideWindow();
		}
	}
	mainWindow->GetChildAsRecursive(1, 0x212cdc1f, &field_0x310);
	GetChildAsRecursive(0x09e418fe, 0x212cdc1f, &field_0x314);
	GetChildAsRecursive(0xc9e41918, 0x212cdc1f, &field_0x318);

	GetWindowChildrenSet(this, children);
	{
		cRZAutoRefCount<cIGZWinGen> mainMenu;
		LoadWindowAs(cGZPersistResourceKey(0, 0x96a006b0, 0x2a2aed99), this, 0xca2aedc0, 0x5386d516, mainMenu.AsPPVoid());
		mainMenuWinProc->SetWindow(mainMenu);
		cIGZWin *menuWindow = mainMenu->AsIGZWin();
		GetWindowChildrenNotInSet(this, children, children);
		PrepareWindows(children, 0);
		menuWindow->HideWindow();
		windows.push_back(menuWindow);
		menuWindows[1].push_back(menuWindow);
		menuWindows[2].push_back(menuWindow);
		cIGZWin *item = menuWindow->vfn_0x2c()->GetChildWindowFromIDRecursive(0xaa231508);
		item->HideWindow();
		PrepareWindow(item);
		windows.push_back(item);
	}
	for (int menu = 0; menu < 5; ++menu)
	{
		cIGZWin *window = menuWindows[menu].front();
		window->SetFlag(0x800, true);
		window->PullToFront();
		window->SetFlag(0x800, false);
	}

	GetWindowChildrenSet(this, children);
	LoadWindowAs(cGZPersistResourceKey(0, 0x96a006b0, 0x4bc906b5), this, 0x6a64e3c0, 0x22ba0121, panel_0x30c.AsPPVoid());
	GetWindowChildrenNotInSet(this, children, children);
	PrepareWindows(children, 0);
	if (panel_0x30c)
	{
		PrepareWindow(panel_0x30c);
		panel_0x30c->PullToFront();
		panel_0x30c->HideWindow();
	}
	GetWindowChildrenSet(this, children);
	LoadWindowAs(cGZPersistResourceKey(0, 0x96a006b0, 0x2bc9060f), this, 0x4200, 0x22ba0121, panel_0x300.AsPPVoid());
	GetWindowChildrenNotInSet(this, children, children);
	PrepareWindows(children, 0);
	if (panel_0x300)
	{
		panel_0x300->PullToFront();
		static_cast<cBudgetPanel *>(panel_0x300.p)->vfn_79ea40();
		panel_0x300->HideWindow();
		PrepareWindow(panel_0x300);
	}
	GetWindowChildrenSet(this, children);
	LoadWindowAs(cGZPersistResourceKey(0, 0x96a006b0, 0x6bc9065a), this, 0x0a4a8176, 0x22ba0121, panel_0x304.AsPPVoid());
	GetWindowChildrenNotInSet(this, children, children);
	PrepareWindows(children, 0);
	if (panel_0x304)
	{
		panel_0x304->PullToFront();
		panel_0x304->HideWindow();
		PrepareWindow(panel_0x304);
		field_0x2f8 = new cPanelWinProc_0x2f8(panel_0x304);
		field_0x2f8->Update();
	}
	GetWindowChildrenSet(this, children);
	LoadWindowAs(cGZPersistResourceKey(0, 0x96a006b0, 0x6bc61f19), this, 0xabc619d2, 0x22ba0121, panel_0x308.AsPPVoid());
	GetWindowChildrenNotInSet(this, children, children);
	PrepareWindows(children, 0);
	if (panel_0x308)
	{
		panel_0x308->PullToFront();
		panel_0x308->HideWindow();
		PrepareWindow(panel_0x308);
		field_0x2fc = new cPanelWinProc_0x2fc(panel_0x308);
		field_0x2fc->Update();
	}
	field_0x2e8 = new cPanel_0x2e8;
	field_0x2e8->AddRef();
	field_0x2e8->Update();

	statusPicture = new cStatusPicture;
	statusPicture->SetMessage(0xa85f1a83);
	statusPicture->SetGroup(0xe9c86c9d);
	statusPicture->HideWindow();
	cSLImage statusImage(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, 0x14416190), 1, false);
	if (statusImage.image)
		statusPicture->SetPicture(statusImage.image, -1, -1);
	cSLImage secondImage(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, 0x14416160), 1, false);
	field_0x3e0 = secondImage.image;
	ChildAdd(statusPicture->AsIGZWin());

	bitmapWindow = new cGZWinBMP;
	bitmapWindow->SetFlag(6, true);
	bitmapWindow->AsIGZWin()->SetFlag(0x200000, true);
	bitmapWindow->AsIGZWin()->SetFlag(4, true);
	bitmapWindow->AsIGZWin()->HideWindow();
	if (GraphicSystem()->CreateBuffer(bitmap.AsPPVoid()))
	{
		bitmap->Init(0x80, 0x20, sBufferFormat(1, 0));
		cGZRect area = *bitmap->GetArea();
		area.MoveTo(0, 0);
		bitmapWindow->SetBitmap(bitmap);
		bitmapWindow->SetBitmapArea(&area);
	}
	ChildAdd(bitmapWindow->AsIGZWin());

	field_0x31c = new cSpinner_0x31c;
	field_0x31c->AddRef();
	field_0x31c->Start();
	{
		cRZAutoRefCount<cIGZWinCustom> overlay;
		if (GZCOM()->GetClassObject(0xca5d3294, 0xca5d3290, overlay.AsPPVoid()))
		{
			cIGZWin *window = overlay->AsIGZWin();
			window->SetArea(0, 0, area.Width(), area.Height());
			window->SetID(0x6a5e44b6);
			window->SetFlag(0x10000, false);
			window->SetFlag(0x200000, true);
			window->SetFlag(4, true);
			ChildAdd(window);
		}
	}
	{
		cRZAutoRefCount<cIGZWinGen> tipWindow;
		if (GetChildAsRecursive(0xea8cad14, 0x5386d516, tipWindow.AsPPVoid()))
			tipWindow->SetWinProc(new cTipWinProc);
	}
	if (!DAT_00b43cec->vfn_0x58())
	{
		field_0x1f4 = 0;
		vfn_7e8b90(0);
		EnableChildWindow(mainWindow, 0x99887766, false);
		EnableChildWindow(mainWindow, 0x8b96b73e, false);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007EDEB0
