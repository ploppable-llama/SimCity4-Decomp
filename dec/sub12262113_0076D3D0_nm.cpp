#include <float.h>
#include <algorithm>
#include <map>
#include <string>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// codegen-only: novtable on both interface bases, plain form tested: without it the default constructor of
// cRZString is called instead of expanded (rel 0.044)
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void** ppv) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char* s) = 0;
	virtual void FromChar(const char* s, uint32_t len) = 0;
	virtual const char* ToChar() const = 0;
	virtual const char* Data() const = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString& src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void** ppv);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char* s);
	virtual void FromChar(const char* s, uint32_t len);
	virtual const char* ToChar() const;
	virtual const char* Data() const;
protected:
	uint32_t refCount;
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t key[3];
};
template <class T> class cRZAutoRefCount
{
public:
	T* p;
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount& operator=(T* q)   // 0x005447B0
	{
		T* old = p;
		if (q != old)
		{
			if (q) q->AddRef();
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
	void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return (void**)&p; }
	operator T*() const { return p; }
	T* operator->() const { return p; }
};
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZImage;

class cIGZFont
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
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
	virtual void MeasureText(const char* text, uint32_t length, cRZRect& bounds, int wrap, int align);   // 0xb8
};
class cIGZFontSystem
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZFont* GetFont(uint32_t id);   // 0x14
};
class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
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
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue);   // 0x88
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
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
	virtual void ChildAdd(cIGZWin* child);   // 0x38
	virtual void vfn_0x3c();
	virtual void ChildRemove(cIGZWin* child);   // 0x40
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
	virtual cIGZWin* GetChildWindowFromID(uint32_t id);   // 0x8c
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x90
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
	virtual void GetArea(cRZRect& area);   // 0xbc
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void ShowWindow();   // 0x114
	virtual void HideWindow();   // 0x118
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
	virtual void SetNotificationTarget(class cIGZWinProc* target);   // 0x158
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void InvalidateSelf();   // 0x170
};
class cIGZWinBtn
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void SetCheck(int state, bool checked);   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetImage(int state, cIGZImage* image, int flags);   // 0x30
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
	virtual void SetProperty(int index, uint32_t value);   // 0xb4
};
class cGZWinBtn : public cIGZWinBtn
{
public:
	cGZWinBtn();                                // 0x009B1C27
	static void* operator new(uint32_t size);   // 0x005E55E0
private:
	char pad_0x04[0x1b4 - 4];
};
// a line of text and a coloured box drawn over a graph
class cGraphText
{
public:
	virtual void axes_0x00();
	virtual void axes_0x04();
	virtual void axes_0x08();
	virtual void SetFont(cIGZFont* font, uint32_t flags);   // 0x0c
	int pad_0x04;
	cRZString text;     // 0x08
	cRZRect area;       // 0x1c
	int field_0x2c;
	bool field_0x30;
	char pad_0x31[7];
	bool field_0x38;
	char pad_0x39[11];
	uint32_t color;     // 0x44
};
struct cGraphBox
{
	int pad_0x00[2];
	cRZRect area;       // 0x08
	bool field_0x18;
	int borderWidth;    // 0x1c
	uint32_t borderColor;   // 0x20
	bool field_0x24;
	uint32_t fillColor;     // 0x28
};
class cIGZGraphAxes
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void axes_0x10(int value);   // 0x10
	virtual void SetBackgroundColor(uint32_t color);   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void axes_0x20(int axis, int value);   // 0x20
	virtual void axes_0x24(uint32_t color);   // 0x24
	virtual void axes_0x28(uint32_t color);   // 0x28
	virtual void vfn_0x2c();
	virtual void SetPlotArea(const cRZRect& area);   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void SetBorderColor(uint32_t color);   // 0x48
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void SetLabelFont(int axis, cIGZFont* font, uint32_t color);   // 0x54
	virtual void vfn_0x58();
	virtual void axes_0x5c(int axis, int value);   // 0x5c
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void SetAxisTitleFont(int axis, cIGZFont* font, uint32_t color);   // 0x74
	virtual void axes_0x78(int axis, int value);   // 0x78
	virtual void SetGridColor(uint32_t color);   // 0x7c
	virtual void axes_0x80(int axis, int value);   // 0x80
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void SetTitle(const cRZString& title, int align);   // 0x94
	virtual void vfn_0x98();
	virtual void SetTitleFont(cIGZFont* font, uint32_t color);   // 0x9c
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual cGraphText* AddText();   // 0xc4
	virtual void vfn_0xc8();
	virtual cGraphBox* AddBox();   // 0xcc
};
class cGraphWindowBase : public cIGZWin
{
	char pad_0x04[0xd8 - 4];
};
class cGraphWindow : public cGraphWindowBase, public cIGZGraphAxes   // the axes at 0xd8
{
public:
	void SetArea(const cRZRect& area);          // 0x009D7D97, called directly
	static void* operator new(uint32_t size);   // 0x005E55E0
};
class cLineGraphWindow : public cGraphWindow { public: cLineGraphWindow(); private: char pad_0xdc[0x260 - 0xdc]; };   // 0x0076B5F0
class cAreaGraphWindow : public cGraphWindow { public: cAreaGraphWindow(); private: char pad_0xdc[0x268 - 0xdc]; };   // 0x009B9DED
class cPieGraphWindow : public cGraphWindow { public: cPieGraphWindow(); private: char pad_0xdc[0x28c - 0xdc]; };     // 0x009BA216
class cIGZLineGraph
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
};
class cIGZAreaGraph
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetLineCount(uint32_t count);   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetSeriesName(const cRZString& name, uint32_t index);   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void SetFillColor(uint32_t color, uint32_t line);   // 0x3c
	virtual void SetLineColor(uint32_t color, uint32_t line);   // 0x40
};
class cIGZVariant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual uint32_t GetCount();   // 0x10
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
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual uint8_t* RefUint8();   // 0x17c
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual uint32_t* RefUint32();   // 0x19c
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual float* RefFloat32();   // 0x1bc
};
class cISCProperty
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZVariant* GetPropertyValue();   // 0x14
};
class cISCPropertyHolder
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISCProperty* GetProperty(uint32_t id);   // 0x24
};
class cISCResExemplar
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cISCPropertyHolder* AsISCPropertyHolder();   // 0x1c
};
class cIGZPersistResourceManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey& key, uint32_t iid, void** ppv, uint32_t flags, void* context);   // 0x0c
};
class cIGZWinFrame
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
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
	virtual void GetArea(cRZRect& area);   // 0xbc
};
extern cIGZPersistResourceManager* gResourceManager;   // 0x00B43CA8
extern uint32_t gGraphButtonIDs[3];                    // 0x00B0DAA4
cIGZGraphicSystem* RZGetGraphicSystem();               // 0x00913C1A
cIGZFontSystem* RZGetFontSystem();                     // 0x00913C72
bool GetProperty(cISCPropertyHolder* holder, uint32_t id, uint32_t& value);    // 0x005FD480
bool GetProperty(cISCPropertyHolder* holder, uint32_t id, float& value);       // 0x005FD4F0
bool GetProperty(cISCPropertyHolder* holder, uint32_t id, cRZString& value);   // 0x005FD570
bool GetLocalizedString(cRZString& value, cISCPropertyHolder* holder, uint32_t id, int flags);   // 0x00603220

// an image loaded by its resource key
class cSC4ImageHolder
{
public:
	cSC4ImageHolder(uint32_t type, uint32_t group, uint32_t instance, int load, int flags);   // 0x00602B70
	~cSC4ImageHolder();   // 0x00602BE0
	int field_0x00;
	cIGZImage* image;     // 0x04
	int pad_0x08[10];
};
struct sGraphSeries   // 0x30 bytes
{
	uint32_t dataID;
	uint32_t secondDataID;
	int line;               // 0x08
	int operation;          // 0x0c
	uint8_t red, green, blue;
	float scale;            // 0x14
	cRZString name;         // 0x18
	bool visible;           // 0x2c
};
class cSC4GraphsViewWinProc
{
public:
	void ShowGraph(uint32_t graphID);
	void RefreshGraph();    // 0x0076BE70
private:
	char pad_0x00[0x10];
	uint32_t mGraphType;                               // 0x10
	int pad_0x14;
	class cIGZWinProc* mpNotificationTarget;           // 0x18
	int pad_0x1c;
	cRZAutoRefCount<cIGZWin> mpWindow;                 // 0x20
	cRZAutoRefCount<cGraphWindow> mpGraph;             // 0x24
	int pad_0x28;
	std::vector<sGraphSeries> mSeries;                 // 0x2c
	std::map<unsigned long, bool> mSeriesVisibility;   // 0x38
	uint32_t mSeriesCount;                             // 0x44
	uint32_t mLineCount;                               // 0x48
	int mTimeScale;                                    // 0x4c
	float mMaximum;                                    // 0x50
	float mMinimum;                                    // 0x54
	float mStep;                                       // 0x58
};
#pragma code_seg(".text$0076D3D0")
void cSC4GraphsViewWinProc::ShowGraph(uint32_t graphID)
{
	if (!mpWindow)
		return;
	if (mpGraph)
		mpWindow->ChildRemove(mpGraph);
	mpGraph = 0;

	cGZPersistResourceKey key(0x6534284a, 0xca4ad545, graphID);
	cRZAutoRefCount<cISCResExemplar> exemplar;
	if (gResourceManager->GetResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
	{
		uint32_t graphType = 0;
		cRZString title;
		cISCPropertyHolder* properties = exemplar->AsISCPropertyHolder();
		GetProperty(properties, 0xaa4c0d1b, graphType);
		if (!GetLocalizedString(title, properties, 0x8a416a99, 0))
			GetProperty(properties, 0x20, title);
		if (mGraphType != graphType)
		{
			mSeries.clear();
			if (mpGraph)
				mpWindow->ChildRemove(mpGraph);
			mpGraph = 0;
		}
		mGraphType = graphType;
		switch (graphType)
		{
		case 1:
			mpGraph = new cLineGraphWindow;
			break;
		case 2:
			mpGraph = new cAreaGraphWindow;
			break;
		case 3:
			mpGraph = new cPieGraphWindow;
			break;
		default:
			return;
		}

		for (int i = 0; i < 3; i++)
		{
			cIGZWin* button = mpWindow->GetChildWindowFromID(gGraphButtonIDs[i]);
			if (button)
			{
				if (mGraphType == 1)
					button->ShowWindow();
				else
					button->HideWindow();
				button->InvalidateSelf();
			}
		}

		cRZRect area;
		cIGZWinFrame* frame;
		if (mpWindow->GetChildAs(0x8a4b0aa0, 0x22ba0121, (void**)&frame))
		{
			frame->GetArea(area);
			frame->Release();
		}
		mpGraph->SetArea(area);
		mpWindow->ChildAdd(mpGraph);

		uint32_t textColor = RZGetGraphicSystem()->MakeColor(0x3f, 0x49, 0x67);
		cIGZFont* titleFont = RZGetFontSystem()->GetFont(0xe9c86b5f);
		cIGZFont* labelFont = RZGetFontSystem()->GetFont(0xe9c86b6e);
		mpGraph->SetTitleFont(titleFont, textColor);
		mpGraph->SetLabelFont(0, labelFont, textColor);
		mpGraph->SetLabelFont(1, labelFont, textColor);
		mpGraph->SetAxisTitleFont(0, labelFont, textColor);
		mpGraph->SetAxisTitleFont(1, labelFont, textColor);
		uint32_t gridColor = RZGetGraphicSystem()->MakeColor(0xaa, 0xbb, 0xc3);
		mpGraph->axes_0x10(0);
		mpGraph->SetBackgroundColor(RZGetGraphicSystem()->MakeColor(0xda, 0xe0, 0xe5));
		mpGraph->axes_0x20(1, 1);
		mpGraph->axes_0x24(RZGetGraphicSystem()->MakeColor(0xae, 0xbf, 0xc0));
		mpGraph->axes_0x28(RZGetGraphicSystem()->MakeColor(0xef, 0xf3, 0xf7));
		mpGraph->SetBorderColor(gridColor);
		mpGraph->SetGridColor(gridColor);
		mpGraph->axes_0x78(0, 1);
		mpGraph->SetTitle(title, 0);

		switch (mGraphType)
		{
		case 1:
		{
			mpGraph->SetPlotArea(cRZRect(45, 20, area.Width() - 110, area.Height() - 20));
			cIGZLineGraph* graph = 0;
			cIGZFont* legendFont = RZGetFontSystem()->GetFont(0xe9c86b5e);
			if (!mpGraph->QueryInterface(0x12cf2351, (void**)&graph))
				break;
			mpGraph->axes_0x5c(0, 1);
			mpGraph->axes_0x80(0, 0);
			cISCProperty* dataIDs = properties->GetProperty(0x6a4aee40);
			cISCProperty* secondDataIDs = properties->GetProperty(0x6a4aee5f);
			cISCProperty* operations = properties->GetProperty(0x6a4aee68);
			cISCProperty* names = properties->GetProperty(0x6a4aeedc);
			cISCProperty* colors = properties->GetProperty(0x6a4aeedf);
			cISCProperty* scales = properties->GetProperty(0x6a4aeee2);
			if (dataIDs)
				mSeriesCount = dataIDs->GetPropertyValue()->GetCount();
			else
				mSeriesCount = 0;
			mSeries.resize(mSeriesCount);
			int y = 20;
			for (uint32_t i = 0; i < mSeriesCount; i++)
			{
				sGraphSeries& series = mSeries[i];
				if (dataIDs && i < dataIDs->GetPropertyValue()->GetCount())
					series.dataID = dataIDs->GetPropertyValue()->RefUint32()[i];
				else
					series.dataID = 0;
				if (secondDataIDs && i < secondDataIDs->GetPropertyValue()->GetCount())
					series.secondDataID = secondDataIDs->GetPropertyValue()->RefUint32()[i];
				else
					series.secondDataID = 0;
				if (operations && i < operations->GetPropertyValue()->GetCount())
					series.operation = operations->GetPropertyValue()->RefUint32()[i];
				else
					series.operation = 0;
				if (names && i < names->GetPropertyValue()->GetCount())
				{
					// the ID is read before the constructor's arguments are pushed
					uint32_t nameID = names->GetPropertyValue()->RefUint32()[i];
					series.name = cSLString(0x6a231eaa, nameID, true);
				}
				else
					series.name.erase();
				if (colors && i * 3 < colors->GetPropertyValue()->GetCount())
				{
					series.red = colors->GetPropertyValue()->RefUint8()[i * 3];
					series.green = colors->GetPropertyValue()->RefUint8()[i * 3 + 1];
					series.blue = colors->GetPropertyValue()->RefUint8()[i * 3 + 2];
				}
				else
				{
					series.red = 0;
					series.green = 0;
					series.blue = 0;
				}
				if (scales && i < scales->GetPropertyValue()->GetCount())
					series.scale = scales->GetPropertyValue()->RefFloat32()[i];
				else
					series.scale = 1.0f;
				std::map<unsigned long, bool>::iterator it = mSeriesVisibility.find(series.dataID);
				series.visible = it != mSeriesVisibility.end() ? it->second : true;

				int x = area.Width() - 106;
				if (mSeriesCount > 2)
				{
					cSC4ImageHolder image(0x856ddbac, 0x46a006b0, 0x14416245, 1, 0);
					cGZWinBtn* button = new cGZWinBtn;
					button->AsIGZWin()->SetArea(area.Width() - 108, y, area.Width() - 92, y + 16);
					button->AsIGZWin()->SetID(0x4000000 + i);
					button->AsIGZWin()->SetNotificationTarget(mpNotificationTarget);
					button->SetCheck(1, series.visible);
					button->SetProperty(0, 0x4a5c31d7);
					button->SetImage(4, image.image, 0);
					mpGraph->ChildAdd(button->AsIGZWin());
					x = area.Width() - 90;
				}
				cGraphText* text = mpGraph->AddText();
				cGraphBox* box = mpGraph->AddBox();
				box->area.left = x;
				box->area.right = x + 10;
				box->area.top = y + 3;
				box->area.bottom = y + 9;
				box->field_0x18 = true;
				box->field_0x24 = true;
				box->borderWidth = 1;
				box->borderColor = gridColor;
				box->fillColor = RZGetGraphicSystem()->MakeColor(series.red, series.green, series.blue);
				text->text = series.name;
				text->area.left = box->area.right + 4;
				text->area.right = area.Width() - 4;
				text->area.top = y;
				text->area.bottom = y + 10;
				legendFont->MeasureText(text->text.ToChar(), text->text.size(), text->area, 1, 1);
				text->field_0x2c = 0;
				text->field_0x30 = false;
				text->field_0x38 = false;
				text->SetFont(legendFont, 0x80000000);
				text->color = RZGetGraphicSystem()->MakeColor(0x3f, 0x49, 0x67);
				y += text->area.Height() + 4;
			}
			mMaximum = -FLT_MAX;
			mMinimum = FLT_MAX;
			mStep = 0.0f;
			GetProperty(properties, 0xea4aedc6, mMinimum);
			GetProperty(properties, 0x6a4aeded, mMaximum);
			GetProperty(properties, 0x6a4aedef, mStep);
			RefreshGraph();
			graph->Release();
			break;
		}
		case 2:
		{
			mpGraph->SetPlotArea(cRZRect(45, 20, area.Width() - 2, area.Height() - 20));
			cIGZAreaGraph* graph = 0;
			if (!mpGraph->QueryInterface(0x22cf2351, (void**)&graph))
				break;
			graph->SetLineCount(1);
			cISCProperty* dataIDs = properties->GetProperty(0x6a4aee40);
			cISCProperty* names = properties->GetProperty(0x6a4aeedc);
			cISCProperty* scales = properties->GetProperty(0x6a4aeee2);
			cISCProperty* lines = properties->GetProperty(0x6a4aeee3);
			cISCProperty* fillColors = properties->GetProperty(0x6a4aeee4);
			cISCProperty* lineColors = properties->GetProperty(0x6a4aeee5);
			cISCProperty* operations = properties->GetProperty(0x6a4aee68);
			if (dataIDs)
				mSeriesCount = dataIDs->GetPropertyValue()->GetCount();
			else
				mSeriesCount = 0;
			mSeries.resize(mSeriesCount);
			mLineCount = 1;
			for (uint32_t i = 0; i < mSeriesCount; i++)
			{
				sGraphSeries& series = mSeries[i];
				if (dataIDs && i < dataIDs->GetPropertyValue()->GetCount())
					series.dataID = dataIDs->GetPropertyValue()->RefUint32()[i];
				else
					series.dataID = 0;
				if (names && i < names->GetPropertyValue()->GetCount())
				{
					// the ID is read before the constructor's arguments are pushed
					uint32_t nameID = names->GetPropertyValue()->RefUint32()[i];
					series.name = cSLString(0x6a231eaa, nameID, true);
					graph->SetSeriesName(series.name, i);
				}
				else
					series.name.erase();
				if (scales && i < scales->GetPropertyValue()->GetCount())
					series.scale = scales->GetPropertyValue()->RefFloat32()[i];
				else
					series.scale = 1.0f;
				if (lines && i < lines->GetPropertyValue()->GetCount())
				{
					series.line = lines->GetPropertyValue()->RefUint32()[i];
					mLineCount = std::max(mLineCount, (uint32_t)(series.line + 1));
				}
				else
					series.line = 0;
				if (operations && i < operations->GetPropertyValue()->GetCount())
					series.operation = operations->GetPropertyValue()->RefUint32()[i];
				else
					series.operation = 0;
			}
			if (mLineCount >= 16)
				mLineCount = 16;
			graph->SetLineCount(mLineCount);
			for (uint32_t line = 0; line < mLineCount; line++)
			{
				uint32_t red, green, blue;
				if (fillColors && line * 3 < fillColors->GetPropertyValue()->GetCount())
				{
					red = fillColors->GetPropertyValue()->RefUint8()[line * 3];
					green = fillColors->GetPropertyValue()->RefUint8()[line * 3 + 1];
					blue = fillColors->GetPropertyValue()->RefUint8()[line * 3 + 2];
				}
				else
				{
					red = 0xaa;
					green = 0xbb;
					blue = 0xc3;
				}
				graph->SetFillColor(RZGetGraphicSystem()->MakeColor(red, green, blue), line);
				if (lineColors && line * 3 < lineColors->GetPropertyValue()->GetCount())
				{
					red = lineColors->GetPropertyValue()->RefUint8()[line * 3];
					green = lineColors->GetPropertyValue()->RefUint8()[line * 3 + 1];
					blue = lineColors->GetPropertyValue()->RefUint8()[line * 3 + 2];
				}
				else
				{
					red = 0x67;
					green = 0x71;
					blue = 0x76;
				}
				graph->SetLineColor(RZGetGraphicSystem()->MakeColor(red, green, blue), line);
			}
			mMaximum = -FLT_MAX;
			mMinimum = FLT_MAX;
			mStep = 0.0f;
			GetProperty(properties, 0xea4aedc6, mMinimum);
			GetProperty(properties, 0x6a4aeded, mMaximum);
			GetProperty(properties, 0x6a4aedef, mStep);
			RefreshGraph();
			graph->Release();
			break;
		}
		}
		mpGraph->ShowWindow();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0076D3D0
