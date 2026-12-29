// cSC4View3DWin_007EDEB0::AddGUI (007EDEB0): loads the tool bars and menus of the city view and hooks them up.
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
struct cGZRect_007EDEB0
{
	int left, top, right, bottom;
	cGZRect_007EDEB0() {}
	cGZRect_007EDEB0(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
	void MoveTo(int x, int y) { int dx = x - left; int dy = y - top; Offset(dx, dy); }
};
struct sBufferFormat_007EDEB0 { int type, field_0x04; sBufferFormat_007EDEB0(int t, int f) : type(t), field_0x04(f) {} sBufferFormat_007EDEB0(const sBufferFormat_007EDEB0 &other) : type(other.type), field_0x04(other.field_0x04) {} };
// A localized string: a cRZString with its resource key.
class cSLString_007EDEB0 : public cRZString
{
public:
	cSLString_007EDEB0(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t type, group, instance;
};

class cIGZWinProcFilter_007EDEB0
{
public:
	virtual void vfn_0x00_p08_007EDEB0();
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007EDEB0(); virtual void vfn_0x10_007EDEB0(); virtual void vfn_0x14_007EDEB0(); virtual void vfn_0x18_007EDEB0(); virtual void vfn_0x1c_007EDEB0(); virtual void vfn_0x20_007EDEB0();
	virtual void vfn_0x24_007EDEB0(); virtual void vfn_0x28_007EDEB0();
	virtual cIGZWin *vfn_0x2c();   // 0x2c
	virtual void vfn_0x30_007EDEB0(); virtual void vfn_0x34_007EDEB0();
	virtual bool ChildAdd(cIGZWin *child);   // 0x38
	virtual void vfn_0x3c_007EDEB0(); virtual void vfn_0x40_007EDEB0(); virtual void vfn_0x44_007EDEB0(); virtual void vfn_0x48_007EDEB0(); virtual void vfn_0x4c_007EDEB0(); virtual void vfn_0x50_007EDEB0();
	virtual void vfn_0x54_007EDEB0(); virtual void vfn_0x58();
	virtual void PullToFront();   // 0x5c
	virtual void SendToBack();   // 0x60
	virtual void vfn_0x64_007EDEB0(); virtual void vfn_0x68_007EDEB0(); virtual void vfn_0x6c_007EDEB0(); virtual void vfn_0x70_007EDEB0(); virtual void vfn_0x74_007EDEB0(); virtual void vfn_0x78_007EDEB0();
	virtual void vfn_0x7c_007EDEB0(); virtual void vfn_0x80_007EDEB0(); virtual void vfn_0x84_007EDEB0(); virtual void vfn_0x88_007EDEB0();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90_007EDEB0();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **out);   // 0x94
	virtual void vfn_0x98_007EDEB0(); virtual void vfn_0x9c_007EDEB0(); virtual void vfn_0xa0_007EDEB0();
	virtual int GetW();   // 0xa4
	virtual int GetH();   // 0xa8
	virtual void vfn_0xac_007EDEB0(); virtual void vfn_0xb0_007EDEB0(); virtual void vfn_0xb4_007EDEB0(); virtual void vfn_0xb8_007EDEB0(); virtual void vfn_0xbc_007EDEB0(); virtual void vfn_0xc0_007EDEB0();
	virtual void vfn_0xc4_007EDEB0(); virtual void vfn_0xc8_007EDEB0(); virtual void vfn_0xcc_007EDEB0(); virtual void vfn_0xd0_007EDEB0(); virtual void vfn_0xd4_007EDEB0(); virtual void vfn_0xd8_007EDEB0();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4_007EDEB0(); virtual void vfn_0xe8_007EDEB0(); virtual void vfn_0xec_007EDEB0(); virtual void vfn_0xf0_007EDEB0(); virtual void vfn_0xf4_007EDEB0(); virtual void vfn_0xf8_007EDEB0();
	virtual void vfn_0xfc_007EDEB0();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104_007EDEB0(); virtual void vfn_0x108_007EDEB0(); virtual void vfn_0x10c_007EDEB0();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
	virtual void ShowWindow();   // 0x114
	virtual void HideWindow();   // 0x118
	virtual void vfn_0x11c_007EDEB0(); virtual void vfn_0x120_007EDEB0(); virtual void vfn_0x124_007EDEB0(); virtual void vfn_0x128_007EDEB0(); virtual void vfn_0x12c_007EDEB0(); virtual void vfn_0x130_007EDEB0();
	virtual void vfn_0x134_007EDEB0(); virtual void vfn_0x138_007EDEB0(); virtual void vfn_0x13c_007EDEB0(); virtual void vfn_0x140_007EDEB0(); virtual void vfn_0x144_007EDEB0(); virtual void vfn_0x148_007EDEB0();
	virtual void vfn_0x14c_007EDEB0(); virtual void vfn_0x150_007EDEB0(); virtual void vfn_0x154_007EDEB0();
	virtual void SetNotificationTarget(cIGZWin *target);   // 0x158
	virtual void vfn_0x15c_007EDEB0(); virtual void vfn_0x160_007EDEB0(); virtual void vfn_0x164_007EDEB0(); virtual void vfn_0x168_007EDEB0(); virtual void vfn_0x16c_007EDEB0(); virtual void vfn_0x170_007EDEB0();
	virtual void vfn_0x174_007EDEB0(); virtual void vfn_0x178_007EDEB0(); virtual void vfn_0x17c_007EDEB0(); virtual void vfn_0x180_007EDEB0(); virtual void vfn_0x184_007EDEB0(); virtual void vfn_0x188_007EDEB0();
	virtual void vfn_0x18c_007EDEB0(); virtual void vfn_0x190_007EDEB0(); virtual void vfn_0x194_007EDEB0(); virtual void vfn_0x198_007EDEB0(); virtual void vfn_0x19c_007EDEB0(); virtual void vfn_0x1a0_007EDEB0();
	virtual void vfn_0x1a4_007EDEB0(); virtual void vfn_0x1a8_007EDEB0(); virtual void vfn_0x1ac_007EDEB0();
	virtual uint32_t MakeFillColor_007EDEB0(int red, int green, int blue);   // 0x1b0
	virtual void vfn_0x1b4_007EDEB0(); virtual void vfn_0x1b8_007EDEB0(); virtual void vfn_0x1bc_007EDEB0(); virtual void vfn_0x1c0_007EDEB0(); virtual void vfn_0x1c4_007EDEB0(); virtual void vfn_0x1c8_007EDEB0();
	virtual void vfn_0x1cc_007EDEB0();
	virtual void AddMessageFilter(cIGZWinProcFilter_007EDEB0 *filter);   // 0x1d0
};
class cIGZWinProc_007EDEB0 : public cIGZUnknown
{
public:
};
// generic window: 0x5386d516
class cIGZWinGen_007EDEB0 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10_007EDEB0(); virtual void vfn_0x14_007EDEB0(); virtual void vfn_0x18_007EDEB0();
	virtual void SetWinProc(cIGZWinProc_007EDEB0 *proc);   // 0x1c
	virtual void vfn_0x20_007EDEB0(); virtual void vfn_0x24_007EDEB0(); virtual void vfn_0x28_007EDEB0();
	virtual void SetUserArea(const cGZRect_007EDEB0 *border);   // 0x2c
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, sBufferFormat_007EDEB0 format);   // 0x0c
	virtual void vfn_0x10_007EDEB0(); virtual void vfn_0x14_007EDEB0(); virtual void vfn_0x18_007EDEB0(); virtual void vfn_0x1c_007EDEB0(); virtual void vfn_0x20_007EDEB0(); virtual void vfn_0x24_007EDEB0();
	virtual void vfn_0x28_007EDEB0(); virtual void vfn_0x2c();
	virtual cGZRect_007EDEB0 *GetBufferArea();   // 0x30
	virtual void vfn_0x34_007EDEB0(); virtual void vfn_0x38_007EDEB0(); virtual void vfn_0x3c_007EDEB0(); virtual void vfn_0x40_007EDEB0(); virtual void vfn_0x44_007EDEB0(); virtual void vfn_0x48_007EDEB0();
	virtual void vfn_0x4c_007EDEB0(); virtual void vfn_0x50_007EDEB0(); virtual void vfn_0x54_007EDEB0(); virtual void vfn_0x58();
	virtual void SetTransparency(uint32_t color);   // 0x5c
};
// button: 0x8810
class cIGZWinBtn_007EDEB0 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10_007EDEB0();
	virtual void SetBtnFlag(uint32_t flag, bool on);   // 0x14
	virtual void vfn_0x18_007EDEB0(); virtual void vfn_0x1c_007EDEB0(); virtual void vfn_0x20_007EDEB0(); virtual void vfn_0x24_007EDEB0(); virtual void vfn_0x28_007EDEB0(); virtual void vfn_0x2c();
	virtual void SetStyle(int state, cIGZBuffer *image, int);   // 0x30
	virtual void vfn_0x34_007EDEB0(); virtual void vfn_0x38_007EDEB0(); virtual void vfn_0x3c_007EDEB0(); virtual void vfn_0x40_007EDEB0(); virtual void vfn_0x44_007EDEB0(); virtual void vfn_0x48_007EDEB0();
	virtual void vfn_0x4c_007EDEB0(); virtual void vfn_0x50_007EDEB0(); virtual void vfn_0x54_007EDEB0(); virtual void vfn_0x58(); virtual void vfn_0x5c_007EDEB0(); virtual void vfn_0x60_007EDEB0();
	virtual void vfn_0x64_007EDEB0(); virtual void vfn_0x68_007EDEB0(); virtual void vfn_0x6c_007EDEB0(); virtual void vfn_0x70_007EDEB0(); virtual void vfn_0x74_007EDEB0(); virtual void vfn_0x78_007EDEB0();
	virtual void vfn_0x7c_007EDEB0(); virtual void vfn_0x80_007EDEB0(); virtual void vfn_0x84_007EDEB0(); virtual void vfn_0x88_007EDEB0();
	virtual void SetTipText(const cIGZString &caption);   // 0x8c
};
class cIGZWinBMP_007EDEB0 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetBMP(cIGZBuffer *bitmap);   // 0x10
	virtual void vfn_0x14_007EDEB0(); virtual void vfn_0x18_007EDEB0(); virtual void vfn_0x1c_007EDEB0();
	virtual void SetImageArea(const cGZRect_007EDEB0 *area);   // 0x20
	virtual void vfn_0x24_007EDEB0(); virtual void vfn_0x28_007EDEB0();
	virtual void SetWinBMPFlag(int flag, bool on);   // 0x2c
};
class cIGZWinCustom_007EDEB0 : public cIGZUnknown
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
extern cIGZGraphicSystem *DAT_00b43c9c_007EDEB0;
// read before the old bitmap is released (0x007EEF16), so the pointer is fetched by its own expression
inline cIGZGraphicSystem *GraphicSystem_007EDEB0() { return DAT_00b43c9c_007EDEB0; }
class cISC4City_007EDEB0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007EDEB0(); virtual void vfn_0x10_007EDEB0(); virtual void vfn_0x14_007EDEB0(); virtual void vfn_0x18_007EDEB0(); virtual void vfn_0x1c_007EDEB0(); virtual void vfn_0x20_007EDEB0();
	virtual void vfn_0x24_007EDEB0(); virtual void vfn_0x28_007EDEB0(); virtual void vfn_0x2c(); virtual void vfn_0x30_007EDEB0(); virtual void vfn_0x34_007EDEB0(); virtual void vfn_0x38_007EDEB0();
	virtual void vfn_0x3c_007EDEB0(); virtual void vfn_0x40_007EDEB0(); virtual void vfn_0x44_007EDEB0(); virtual void vfn_0x48_007EDEB0(); virtual void vfn_0x4c_007EDEB0(); virtual void vfn_0x50_007EDEB0();
	virtual void vfn_0x54_007EDEB0();
	virtual bool vfn_0x58();   // 0x58
};
extern cISC4City_007EDEB0 *DAT_00b43cec_007EDEB0;

struct cSC4Object_007EDEB0 { static void *operator new(size_t size); };              // 0x005E55E0
#define SC4_WINPROC public: virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); private:
class cEmptyWinProc_007EDEB0 : public cIGZWinProc_007EDEB0, public cSC4Object_007EDEB0 { SC4_WINPROC public: cEmptyWinProc_007EDEB0(); char pad_0x04[4]; };                   // 0x00774550
class cMainMenuWinProc_007EDEB0 : public cIGZWinProc_007EDEB0, public cSC4Object_007EDEB0 { SC4_WINPROC public: cMainMenuWinProc_007EDEB0(); void SetWindow(cIGZWinGen_007EDEB0 *window); char pad_0x04[0x80]; };   // 0x00773050, 0x007724C0
class cMayorMenuWinProc_007EDEB0 : public cIGZWinProc_007EDEB0, public cSC4Object_007EDEB0 { SC4_WINPROC public: cMayorMenuWinProc_007EDEB0(cIGZWinGen_007EDEB0 *window); void vfn_76e9f0(); char pad_0x04[0x78]; };   // 0x0076F160, 0x0076E9F0
class cPanelWinProc_0x2f8_007EDEB0 : public cIGZWinProc_007EDEB0, public cSC4Object_007EDEB0 { SC4_WINPROC public: cPanelWinProc_0x2f8_007EDEB0(cIGZWin *window); void Update(); char pad_0x04[0xd8]; };   // 0x0076CFE0, 0x0076CA60
class cPanelWinProc_0x2fc_007EDEB0 : public cIGZWinProc_007EDEB0, public cSC4Object_007EDEB0 { SC4_WINPROC public: cPanelWinProc_0x2fc_007EDEB0(cIGZWin *window); void Update(); char pad_0x04[0x18]; };   // 0x00769750, 0x00769420
class cPanel_0x2e8_007EDEB0 : public cIGZUnknown, public cSC4Object_007EDEB0 { SC4_WINPROC public: cPanel_0x2e8_007EDEB0(); void Update(); char pad_0x04[0x19c]; };   // 0x007658A0, 0x00766E10
class cTipWinProc_007EDEB0 : public cIGZWinProc_007EDEB0, public cSC4Object_007EDEB0 { SC4_WINPROC public: cTipWinProc_007EDEB0(); char pad_0x04[0x10]; };                     // 0x00769E90
class cISpinner_0x31c_007EDEB0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007EDEB0(); virtual void vfn_0x10_007EDEB0();
	virtual void Start();   // 0x14
};
class cSpinner_0x31c_007EDEB0 : public cISpinner_0x31c_007EDEB0, public cSC4Object_007EDEB0 { SC4_WINPROC public: cSpinner_0x31c_007EDEB0(); char pad_0x04[0x14]; };           // 0x00762E70
// status picture_007EDEB0: its window interface sits at +4
class cIStatusPicture_007EDEB0 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetPicture(cIGZBuffer *picture_007EDEB0, int x, int y);   // 0x10
	virtual void vfn_0x14_007EDEB0(); virtual void vfn_0x18_007EDEB0(); virtual void vfn_0x1c_007EDEB0(); virtual void vfn_0x20_007EDEB0(); virtual void vfn_0x24_007EDEB0();
	virtual void SetGroup(uint32_t id);   // 0x28
	virtual void SetMessage(uint32_t id);   // 0x2c
};
class cStatusPicture_007EDEB0 : public cIStatusPicture_007EDEB0, public cIGZWin, public cSC4Object_007EDEB0 { SC4_WINPROC public: cStatusPicture_007EDEB0(); char pad_0x08[0x1ac]; };   // 0x00799DD0
class cGZWinBMPBase_007EDEB0 : public cIGZWin { char pad_0x04[0xd4]; };
class cGZWinBMP_007EDEB0 : public cGZWinBMPBase_007EDEB0, public cIGZWinBMP_007EDEB0, public cSC4Object_007EDEB0 { SC4_WINPROC public: cGZWinBMP_007EDEB0(); char pad_0xdc[0x20]; };     // 0x009BC4BA
class cIPanelPart_007EDEB0 { public: virtual void vfn_0x00_007EDEB0(); char pad_0x04[4]; };
class cBudgetPanel_007EDEB0 : public cIPanelPart_007EDEB0, public cIGZWin { SC4_WINPROC public: void vfn_79ea40(); };                                        // 0x0079EA40

// image loaded from a resource
class cSLImage_007EDEB0
{
public:
	cSLImage_007EDEB0(const cGZPersistResourceKey &key, int, bool load);          // 0x00602B00
	~cSLImage_007EDEB0();                                                         // 0x00602BE0
	void *field_0x00;
	cIGZBuffer *image;
	char pad_0x08[0x28];
};

// The game has a second copy of the set<cIGZWin *> helpers (tree erase at 0x0041D7F0, besides 0x00499F10); a comparator of its
// own keeps the two apart. The name is inferred.
struct cWindowLess_007EDEB0 : public std::less<cIGZWin *> {};
typedef std::set<cIGZWin *, cWindowLess_007EDEB0> tWindowSet_007EDEB0;
uint32_t GetWindowChildrenSet_007EDEB0(cIGZWin *window, tWindowSet_007EDEB0 &children);                                       // 0x0078E990
uint32_t GetWindowChildrenNotInSet_007EDEB0(cIGZWin *window, const tWindowSet_007EDEB0 &excluded, tWindowSet_007EDEB0 &children);      // 0x0078F3C0
bool PrepareWindows_007EDEB0(tWindowSet_007EDEB0 &windows, void *);                                                           // 0x0078E610
void PrepareWindow_007EDEB0(cIGZWin *window);                                                                        // 0x0078DAC0
cIGZWin *LoadWindow_007EDEB0(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id);                        // 0x005F9390
bool LoadWindowAs_007EDEB0(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id, uint32_t iid, void **out);   // 0x005F9480
void EnableChildWindow_007EDEB0(cIGZWin *parent, uint32_t id, bool enable);                                          // 0x009AFD73

class cISC4View3DWin_007EDEB0
{
public:
	virtual void vfn_0x00_p00_007EDEB0();
};
class cIGZMessageTarget2_007EDEB0
{
public:
	virtual void vfn_0x00_p04_007EDEB0();
};
class cGZWin : public cIGZWin
{
public:
	char pad_0x04[0xa4];
	cGZRect_007EDEB0 area;                                      // +0x0b4 of the view
	char pad_0xb8[0xd8 - 0xb8];
};
class cSC4View3DWin_007EDEB0 : public cISC4View3DWin_007EDEB0, public cIGZMessageTarget2_007EDEB0, public cIGZWinProcFilter_007EDEB0, public cGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void AddGUI();
	void vfn_7e8b90_007EDEB0(int);                              // 0x007E8B90

	char pad_0x0e4[0x18c - 0xe4];
	cIGZWin *mainWindow;                               // +0x18c
	cIGZWinGen_007EDEB0 *mainWindowGen;                         // +0x190
	cIGZWin *viewButton;                               // +0x194
	std::vector<cRZAutoRefCount<cIGZWin> > windows;    // +0x198
	std::vector<cIGZWin *> menuWindows[5];             // +0x1a4
	cIGZWinGen_007EDEB0 *menuWindowGens[5];                     // +0x1e0
	int field_0x1f4;
	char pad_0x1f8[0x2d8 - 0x1f8];
	cEmptyWinProc_007EDEB0 *emptyWinProc;                       // +0x2d8
	cMainMenuWinProc_007EDEB0 *mainMenuWinProc;                 // +0x2dc
	int pad_0x2e0;
	cMayorMenuWinProc_007EDEB0 *mayorMenuWinProc;               // +0x2e4
	cPanel_0x2e8_007EDEB0 *field_0x2e8;
	char pad_0x2ec[0x2f8 - 0x2ec];
	cRZAutoRefCount<cPanelWinProc_0x2f8_007EDEB0> field_0x2f8;
	cRZAutoRefCount<cPanelWinProc_0x2fc_007EDEB0> field_0x2fc;
	cRZAutoRefCount<cIGZWin> panel_0x300, panel_0x304, panel_0x308, panel_0x30c;
	void *field_0x310, *field_0x314, *field_0x318;     // interface 0x212cdc1f
	cSpinner_0x31c_007EDEB0 *field_0x31c;
	char pad_0x320[0x3d0 - 0x320];
	cRZAutoRefCount<cIGZBuffer> bitmap;                // +0x3d0
	cRZAutoRefCount<cIGZWinBMP_007EDEB0> bitmapWindow;          // +0x3d4
	cRZAutoRefCount<cStatusPicture_007EDEB0> statusPicture;     // +0x3d8
	int pad_0x3dc;
	cRZAutoRefCount<cIGZBuffer> field_0x3e0;
};

#pragma code_seg(".text$007EDEB0")
void cSC4View3DWin_007EDEB0::AddGUI()
{
	cGZPersistResourceKey key(0, 0x96a006b0, 0xc973b411);
	mainWindow = LoadWindow_007EDEB0(key, this, 0x0987b48f);
	if (mainWindow)
	{
		mainWindow->QueryInterface(0x5386d516, reinterpret_cast<void **>(&mainWindowGen));
		if (mainWindow)
		{
			mainWindow->AddMessageFilter(this);
			mainWindowGen->SetWinProc(0);
			mainWindowGen->SetUserArea(&cGZRect_007EDEB0(0, 0, 0, 0));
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
		PrepareWindow_007EDEB0(mainWindow);
	}
	GZCOM()->GetClassObject(0x22ecfc47, 0x22ba0121, reinterpret_cast<void **>(&viewButton));
	if (viewButton)
	{
		cIGZWinBtn_007EDEB0 *button;
		if (viewButton->QueryInterface(0x8810, reinterpret_cast<void **>(&button)))
		{
			cSLImage_007EDEB0 picture_007EDEB0(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, 0x53244588), 1, false);
			cIGZBuffer *image = picture_007EDEB0.image;
			if (image)
				image->SetTransparency(MakeFillColor_007EDEB0(0xff, 0, 0xff));
			button->SetStyle(2, image, 0);
			button->SetBtnFlag(0x20, true);
			button->AsIGZWin()->SetFlag(4, true);
			button->SetTipText(cRZString(cSLString_007EDEB0(0x6a231eaa, 0x8a51545d, true)));
			viewButton->SetNotificationTarget(mainWindow);
			viewButton->SetID(0x43);
			viewButton->GZWinMoveTo(0xc, GetH() - 0x1c);
			ChildAdd(viewButton);
			viewButton->HideWindow();
			button->Release();
			PrepareWindow_007EDEB0(viewButton);
		}
	}

	tWindowSet_007EDEB0 children;
	emptyWinProc = new cEmptyWinProc_007EDEB0;
	emptyWinProc->AddRef();
	mainMenuWinProc = new cMainMenuWinProc_007EDEB0;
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
		GetWindowChildrenSet_007EDEB0(this, children);
		cIGZWin *window = LoadWindow_007EDEB0(cGZPersistResourceKey(0, 0x96a006b0, instance), this, id);
		if (window)
		{
			windows.push_back(window);
			window->Release();
			menuWindows[i].push_back(window);
			window->QueryInterface(0x5386d516, reinterpret_cast<void **>(&menuWindowGens[i]));
			window->AddMessageFilter(this);
			menuWindowGens[i]->SetWinProc(emptyWinProc);
			menuWindowGens[i]->SetUserArea(&cGZRect_007EDEB0(0, 0, 0, 0));
			PrepareWindow_007EDEB0(window);
			switch (i)
			{
			case 0:
			case 1:
			case 3:
				break;
			case 2:
				mayorMenuWinProc = new cMayorMenuWinProc_007EDEB0(menuWindowGens[i]);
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
				cRZAutoRefCount<cIGZWinGen_007EDEB0> submenu;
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
					PrepareWindow_007EDEB0(submenuWindow);
				}
			}
			else if (i == 2)
			{
				cRZAutoRefCount<cIGZWinGen_007EDEB0> submenu;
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
					PrepareWindow_007EDEB0(submenuWindow);
				}
			}
			GetWindowChildrenNotInSet_007EDEB0(this, children, children);
			PrepareWindows_007EDEB0(children, 0);
			window->HideWindow();
		}
	}
	mainWindow->GetChildAsRecursive(1, 0x212cdc1f, &field_0x310);
	GetChildAsRecursive(0x09e418fe, 0x212cdc1f, &field_0x314);
	GetChildAsRecursive(0xc9e41918, 0x212cdc1f, &field_0x318);

	GetWindowChildrenSet_007EDEB0(this, children);
	{
		cRZAutoRefCount<cIGZWinGen_007EDEB0> mainMenu;
		LoadWindowAs_007EDEB0(cGZPersistResourceKey(0, 0x96a006b0, 0x2a2aed99), this, 0xca2aedc0, 0x5386d516, mainMenu.AsPPVoid());
		mainMenuWinProc->SetWindow(mainMenu);
		cIGZWin *window = mainMenu->AsIGZWin();
		GetWindowChildrenNotInSet_007EDEB0(this, children, children);
		PrepareWindows_007EDEB0(children, 0);
		window->HideWindow();
		windows.push_back(window);
		menuWindows[1].push_back(window);
		menuWindows[2].push_back(window);
		window = window->vfn_0x2c()->GetChildWindowFromIDRecursive(0xaa231508);
		window->HideWindow();
		PrepareWindow_007EDEB0(window);
		windows.push_back(window);
	}
	for (int menu = 0; menu < 5; ++menu)
	{
		cIGZWin *window = menuWindows[menu].front();
		window->SetFlag(0x800, true);
		window->PullToFront();
		window->SetFlag(0x800, false);
	}

	GetWindowChildrenSet_007EDEB0(this, children);
	LoadWindowAs_007EDEB0(cGZPersistResourceKey(0, 0x96a006b0, 0x4bc906b5), this, 0x6a64e3c0, 0x22ba0121, panel_0x30c.AsPPVoid());
	GetWindowChildrenNotInSet_007EDEB0(this, children, children);
	PrepareWindows_007EDEB0(children, 0);
	if (panel_0x30c)
	{
		PrepareWindow_007EDEB0(panel_0x30c);
		panel_0x30c->PullToFront();
		panel_0x30c->HideWindow();
	}
	GetWindowChildrenSet_007EDEB0(this, children);
	LoadWindowAs_007EDEB0(cGZPersistResourceKey(0, 0x96a006b0, 0x2bc9060f), this, 0x4200, 0x22ba0121, panel_0x300.AsPPVoid());
	GetWindowChildrenNotInSet_007EDEB0(this, children, children);
	PrepareWindows_007EDEB0(children, 0);
	if (panel_0x300)
	{
		panel_0x300->PullToFront();
		static_cast<cBudgetPanel_007EDEB0 *>(panel_0x300.p)->vfn_79ea40();
		panel_0x300->HideWindow();
		PrepareWindow_007EDEB0(panel_0x300);
	}
	GetWindowChildrenSet_007EDEB0(this, children);
	LoadWindowAs_007EDEB0(cGZPersistResourceKey(0, 0x96a006b0, 0x6bc9065a), this, 0x0a4a8176, 0x22ba0121, panel_0x304.AsPPVoid());
	GetWindowChildrenNotInSet_007EDEB0(this, children, children);
	PrepareWindows_007EDEB0(children, 0);
	if (panel_0x304)
	{
		panel_0x304->PullToFront();
		panel_0x304->HideWindow();
		PrepareWindow_007EDEB0(panel_0x304);
		field_0x2f8 = new cPanelWinProc_0x2f8_007EDEB0(panel_0x304);
		field_0x2f8->Update();
	}
	GetWindowChildrenSet_007EDEB0(this, children);
	LoadWindowAs_007EDEB0(cGZPersistResourceKey(0, 0x96a006b0, 0x6bc61f19), this, 0xabc619d2, 0x22ba0121, panel_0x308.AsPPVoid());
	GetWindowChildrenNotInSet_007EDEB0(this, children, children);
	PrepareWindows_007EDEB0(children, 0);
	if (panel_0x308)
	{
		panel_0x308->PullToFront();
		panel_0x308->HideWindow();
		PrepareWindow_007EDEB0(panel_0x308);
		field_0x2fc = new cPanelWinProc_0x2fc_007EDEB0(panel_0x308);
		field_0x2fc->Update();
	}
	field_0x2e8 = new cPanel_0x2e8_007EDEB0;
	field_0x2e8->AddRef();
	field_0x2e8->Update();

	statusPicture = new cStatusPicture_007EDEB0;
	statusPicture->SetMessage(0xa85f1a83);
	statusPicture->SetGroup(0xe9c86c9d);
	statusPicture->HideWindow();
	cSLImage_007EDEB0 statusImage_007EDEB0(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, 0x14416190), 1, false);
	if (statusImage_007EDEB0.image)
		statusPicture->SetPicture(statusImage_007EDEB0.image, -1, -1);
	cSLImage_007EDEB0 secondImage_007EDEB0(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, 0x14416160), 1, false);
	field_0x3e0 = secondImage_007EDEB0.image;
	ChildAdd(statusPicture->AsIGZWin());

	bitmapWindow = new cGZWinBMP_007EDEB0;
	bitmapWindow->SetWinBMPFlag(6, true);
	bitmapWindow->AsIGZWin()->SetFlag(0x200000, true);
	bitmapWindow->AsIGZWin()->SetFlag(4, true);
	bitmapWindow->AsIGZWin()->HideWindow();
	if (GraphicSystem_007EDEB0()->CreateBuffer(bitmap.AsPPVoid()))
	{
		bitmap->Init(0x80, 0x20, sBufferFormat_007EDEB0(1, 0));
		cGZRect_007EDEB0 area = *bitmap->GetBufferArea();
		area.MoveTo(0, 0);
		bitmapWindow->SetBMP(bitmap);
		bitmapWindow->SetImageArea(&area);
	}
	ChildAdd(bitmapWindow->AsIGZWin());

	field_0x31c = new cSpinner_0x31c_007EDEB0;
	field_0x31c->AddRef();
	field_0x31c->Start();
	{
		cRZAutoRefCount<cIGZWinCustom_007EDEB0> overlay;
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
		cRZAutoRefCount<cIGZWinGen_007EDEB0> tipWindow;
		if (GetChildAsRecursive(0xea8cad14, 0x5386d516, tipWindow.AsPPVoid()))
			tipWindow->SetWinProc(new cTipWinProc_007EDEB0);
	}
	if (!DAT_00b43cec_007EDEB0->vfn_0x58())
	{
		field_0x1f4 = 0;
		vfn_7e8b90_007EDEB0(0);
		EnableChildWindow_007EDEB0(mainWindow, 0x99887766, false);
		EnableChildWindow_007EDEB0(mainWindow, 0x8b96b73e, false);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
