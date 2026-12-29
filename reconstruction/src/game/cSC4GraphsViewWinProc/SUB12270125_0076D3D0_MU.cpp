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
class cSLString_0076D3D0 : public cRZString
{
public:
	cSLString_0076D3D0(uint32_t group, uint32_t instance, bool load);   // 0x00603580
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
class cIGZImage_0076D3D0;

class cIGZFont_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual void vfn_0x08_0076D3D0();
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual void vfn_0x14_0076D3D0();
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void vfn_0x20_0076D3D0();
	virtual void vfn_0x24_0076D3D0();
	virtual void vfn_0x28_0076D3D0();
	virtual void vfn_0x2c_0076D3D0();
	virtual void vfn_0x30_0076D3D0();
	virtual void vfn_0x34_0076D3D0();
	virtual void vfn_0x38_0076D3D0();
	virtual void vfn_0x3c_0076D3D0();
	virtual void vfn_0x40_0076D3D0();
	virtual void vfn_0x44_0076D3D0();
	virtual void vfn_0x48_0076D3D0();
	virtual void vfn_0x4c_0076D3D0();
	virtual void vfn_0x50_0076D3D0();
	virtual void vfn_0x54_0076D3D0();
	virtual void vfn_0x58_0076D3D0();
	virtual void vfn_0x5c_0076D3D0();
	virtual void vfn_0x60_0076D3D0();
	virtual void vfn_0x64_0076D3D0();
	virtual void vfn_0x68_0076D3D0();
	virtual void vfn_0x6c_0076D3D0();
	virtual void vfn_0x70_0076D3D0();
	virtual void vfn_0x74_0076D3D0();
	virtual void vfn_0x78_0076D3D0();
	virtual void vfn_0x7c_0076D3D0();
	virtual void vfn_0x80_0076D3D0();
	virtual void vfn_0x84_0076D3D0();
	virtual void vfn_0x88_0076D3D0();
	virtual void vfn_0x8c_0076D3D0();
	virtual void vfn_0x90_0076D3D0();
	virtual void vfn_0x94_0076D3D0();
	virtual void vfn_0x98_0076D3D0();
	virtual void vfn_0x9c_0076D3D0();
	virtual void vfn_0xa0_0076D3D0();
	virtual void vfn_0xa4_0076D3D0();
	virtual void vfn_0xa8_0076D3D0();
	virtual void vfn_0xac_0076D3D0();
	virtual void vfn_0xb0_0076D3D0();
	virtual void vfn_0xb4_0076D3D0();
	virtual void CalculateTextArea(const char* text, uint32_t length, cRZRect& bounds, int wrap, int align);   // 0xb8
};
class cIGZFontSystem_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual void vfn_0x08_0076D3D0();
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual cIGZFont_0076D3D0* GetFont(uint32_t id);   // 0x14
};
class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual void vfn_0x08_0076D3D0();
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual void vfn_0x14_0076D3D0();
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void vfn_0x20_0076D3D0();
	virtual void vfn_0x24_0076D3D0();
	virtual void vfn_0x28_0076D3D0();
	virtual void vfn_0x2c_0076D3D0();
	virtual void vfn_0x30_0076D3D0();
	virtual void vfn_0x34_0076D3D0();
	virtual void vfn_0x38_0076D3D0();
	virtual void vfn_0x3c_0076D3D0();
	virtual void vfn_0x40_0076D3D0();
	virtual void vfn_0x44_0076D3D0();
	virtual void vfn_0x48_0076D3D0();
	virtual void vfn_0x4c_0076D3D0();
	virtual void vfn_0x50_0076D3D0();
	virtual void vfn_0x54_0076D3D0();
	virtual void vfn_0x58_0076D3D0();
	virtual void vfn_0x5c_0076D3D0();
	virtual void vfn_0x60_0076D3D0();
	virtual void vfn_0x64_0076D3D0();
	virtual void vfn_0x68_0076D3D0();
	virtual void vfn_0x6c_0076D3D0();
	virtual void vfn_0x70_0076D3D0();
	virtual void vfn_0x74_0076D3D0();
	virtual void vfn_0x78_0076D3D0();
	virtual void vfn_0x7c_0076D3D0();
	virtual void vfn_0x80_0076D3D0();
	virtual void vfn_0x84_0076D3D0();
	virtual uint32_t ConvertRGBValueToNative(uint8_t red, uint8_t green, uint8_t blue);   // 0x88
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual void vfn_0x14_0076D3D0();
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void vfn_0x20_0076D3D0();
	virtual void vfn_0x24_0076D3D0();
	virtual void vfn_0x28_0076D3D0();
	virtual void vfn_0x2c_0076D3D0();
	virtual void vfn_0x30_0076D3D0();
	virtual void vfn_0x34_0076D3D0();
	virtual void ChildAdd(cIGZWin* child);   // 0x38
	virtual void vfn_0x3c_0076D3D0();
	virtual void ChildDelete(cIGZWin* child);   // 0x40
	virtual void vfn_0x44_0076D3D0();
	virtual void vfn_0x48_0076D3D0();
	virtual void vfn_0x4c_0076D3D0();
	virtual void vfn_0x50_0076D3D0();
	virtual void vfn_0x54_0076D3D0();
	virtual void vfn_0x58_0076D3D0();
	virtual void vfn_0x5c_0076D3D0();
	virtual void vfn_0x60_0076D3D0();
	virtual void vfn_0x64_0076D3D0();
	virtual void vfn_0x68_0076D3D0();
	virtual void vfn_0x6c_0076D3D0();
	virtual void vfn_0x70_0076D3D0();
	virtual void vfn_0x74_0076D3D0();
	virtual void vfn_0x78_0076D3D0();
	virtual void vfn_0x7c_0076D3D0();
	virtual void vfn_0x80_0076D3D0();
	virtual void vfn_0x84_0076D3D0();
	virtual void vfn_0x88_0076D3D0();
	virtual cIGZWin* GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void** ppv);   // 0x90
	virtual void vfn_0x94_0076D3D0();
	virtual void vfn_0x98_0076D3D0();
	virtual void vfn_0x9c_0076D3D0();
	virtual void vfn_0xa0_0076D3D0();
	virtual void vfn_0xa4_0076D3D0();
	virtual void vfn_0xa8_0076D3D0();
	virtual void vfn_0xac_0076D3D0();
	virtual void vfn_0xb0_0076D3D0();
	virtual void vfn_0xb4_0076D3D0();
	virtual void vfn_0xb8_0076D3D0();
	virtual void GetArea(cRZRect& area);   // 0xbc
	virtual void vfn_0xc0_0076D3D0();
	virtual void vfn_0xc4_0076D3D0();
	virtual void vfn_0xc8_0076D3D0();
	virtual void vfn_0xcc_0076D3D0();
	virtual void vfn_0xd0_0076D3D0();
	virtual void vfn_0xd4_0076D3D0();
	virtual void vfn_0xd8_0076D3D0();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void vfn_0xe0_0076D3D0();
	virtual void vfn_0xe4_0076D3D0();
	virtual void vfn_0xe8_0076D3D0();
	virtual void vfn_0xec_0076D3D0();
	virtual void vfn_0xf0_0076D3D0();
	virtual void vfn_0xf4_0076D3D0();
	virtual void vfn_0xf8_0076D3D0();
	virtual void vfn_0xfc_0076D3D0();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104_0076D3D0();
	virtual void vfn_0x108_0076D3D0();
	virtual void vfn_0x10c_0076D3D0();
	virtual void vfn_0x110_0076D3D0();
	virtual void ShowWindow();   // 0x114
	virtual void HideWindow();   // 0x118
	virtual void vfn_0x11c_0076D3D0();
	virtual void vfn_0x120_0076D3D0();
	virtual void vfn_0x124_0076D3D0();
	virtual void vfn_0x128_0076D3D0();
	virtual void vfn_0x12c_0076D3D0();
	virtual void vfn_0x130_0076D3D0();
	virtual void vfn_0x134_0076D3D0();
	virtual void vfn_0x138_0076D3D0();
	virtual void vfn_0x13c_0076D3D0();
	virtual void vfn_0x140_0076D3D0();
	virtual void vfn_0x144_0076D3D0();
	virtual void vfn_0x148_0076D3D0();
	virtual void vfn_0x14c_0076D3D0();
	virtual void vfn_0x150_0076D3D0();
	virtual void vfn_0x154_0076D3D0();
	virtual void SetNotificationTarget(class cIGZWinProc_0076D3D0* target);   // 0x158
	virtual void vfn_0x15c_0076D3D0();
	virtual void vfn_0x160_0076D3D0();
	virtual void vfn_0x164_0076D3D0();
	virtual void vfn_0x168_0076D3D0();
	virtual void vfn_0x16c_0076D3D0();
	virtual void InvalidateSelfAndParents();   // 0x170
};
class cIGZWinBtn_0076D3D0
{
public:
	virtual bool QueryInterface(uint32_t riid, void** ppv);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual cIGZWin* AsIGZWin();   // 0x0c
	virtual void vfn_0x10_0076D3D0();
	virtual void SetBtnFlag(int state, bool checked);   // 0x14
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void vfn_0x20_0076D3D0();
	virtual void vfn_0x24_0076D3D0();
	virtual void vfn_0x28_0076D3D0();
	virtual void vfn_0x2c_0076D3D0();
	virtual void SetStyle(int state, cIGZImage_0076D3D0* image, int flags);   // 0x30
	virtual void vfn_0x34_0076D3D0();
	virtual void vfn_0x38_0076D3D0();
	virtual void vfn_0x3c_0076D3D0();
	virtual void vfn_0x40_0076D3D0();
	virtual void vfn_0x44_0076D3D0();
	virtual void vfn_0x48_0076D3D0();
	virtual void vfn_0x4c_0076D3D0();
	virtual void vfn_0x50_0076D3D0();
	virtual void vfn_0x54_0076D3D0();
	virtual void vfn_0x58_0076D3D0();
	virtual void vfn_0x5c_0076D3D0();
	virtual void vfn_0x60_0076D3D0();
	virtual void vfn_0x64_0076D3D0();
	virtual void vfn_0x68_0076D3D0();
	virtual void vfn_0x6c_0076D3D0();
	virtual void vfn_0x70_0076D3D0();
	virtual void vfn_0x74_0076D3D0();
	virtual void vfn_0x78_0076D3D0();
	virtual void vfn_0x7c_0076D3D0();
	virtual void vfn_0x80_0076D3D0();
	virtual void vfn_0x84_0076D3D0();
	virtual void vfn_0x88_0076D3D0();
	virtual void vfn_0x8c_0076D3D0();
	virtual void vfn_0x90_0076D3D0();
	virtual void vfn_0x94_0076D3D0();
	virtual void vfn_0x98_0076D3D0();
	virtual void vfn_0x9c_0076D3D0();
	virtual void vfn_0xa0_0076D3D0();
	virtual void vfn_0xa4_0076D3D0();
	virtual void vfn_0xa8_0076D3D0();
	virtual void vfn_0xac_0076D3D0();
	virtual void vfn_0xb0_0076D3D0();
	virtual void SetSoundID(int index, uint32_t value);   // 0xb4
};
class cGZWinBtn_0076D3D0 : public cIGZWinBtn_0076D3D0
{
public:
	cGZWinBtn_0076D3D0();                                // 0x009B1C27
	static void* operator new(uint32_t size);   // 0x005E55E0
private:
	char pad_0x04[0x1b4 - 4];
};
// a line of text and a coloured box drawn over a graph
class cGraphText_0076D3D0
{
public:
	virtual void axes_0x00_0076D3D0();
	virtual void axes_0x04_0076D3D0();
	virtual void axes_0x08_0076D3D0();
	virtual void SetFont(cIGZFont_0076D3D0* font, uint32_t flags);   // 0x0c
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
struct cGraphBox_0076D3D0
{
	int pad_0x00[2];
	cRZRect area;       // 0x08
	bool field_0x18;
	int borderWidth;    // 0x1c
	uint32_t borderColor;   // 0x20
	bool field_0x24;
	uint32_t fillColor;     // 0x28
};
class cIGZGraphAxes_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual void vfn_0x08_0076D3D0();
	virtual void vfn_0x0c_0076D3D0();
	virtual void axes_0x10(int value);   // 0x10
	virtual void SetBackgroundColor(uint32_t color);   // 0x14
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void axes_0x20(int axis, int value);   // 0x20
	virtual void axes_0x24(uint32_t color);   // 0x24
	virtual void axes_0x28(uint32_t color);   // 0x28
	virtual void vfn_0x2c_0076D3D0();
	virtual void SetPlotArea(const cRZRect& area);   // 0x30
	virtual void vfn_0x34_0076D3D0();
	virtual void vfn_0x38_0076D3D0();
	virtual void vfn_0x3c_0076D3D0();
	virtual void vfn_0x40_0076D3D0();
	virtual void vfn_0x44_0076D3D0();
	virtual void SetBorderColor(uint32_t color);   // 0x48
	virtual void vfn_0x4c_0076D3D0();
	virtual void vfn_0x50_0076D3D0();
	virtual void SetLabelFont(int axis, cIGZFont_0076D3D0* font, uint32_t color);   // 0x54
	virtual void vfn_0x58_0076D3D0();
	virtual void axes_0x5c(int axis, int value);   // 0x5c
	virtual void vfn_0x60_0076D3D0();
	virtual void vfn_0x64_0076D3D0();
	virtual void vfn_0x68_0076D3D0();
	virtual void vfn_0x6c_0076D3D0();
	virtual void vfn_0x70_0076D3D0();
	virtual void SetAxisTitleFont(int axis, cIGZFont_0076D3D0* font, uint32_t color);   // 0x74
	virtual void axes_0x78(int axis, int value);   // 0x78
	virtual void SetGridColor(uint32_t color);   // 0x7c
	virtual void axes_0x80(int axis, int value);   // 0x80
	virtual void vfn_0x84_0076D3D0();
	virtual void vfn_0x88_0076D3D0();
	virtual void vfn_0x8c_0076D3D0();
	virtual void vfn_0x90_0076D3D0();
	virtual void SetTitle(const cRZString& title, int align);   // 0x94
	virtual void vfn_0x98_0076D3D0();
	virtual void SetTitleFont(cIGZFont_0076D3D0* font, uint32_t color);   // 0x9c
	virtual void vfn_0xa0_0076D3D0();
	virtual void vfn_0xa4_0076D3D0();
	virtual void vfn_0xa8_0076D3D0();
	virtual void vfn_0xac_0076D3D0();
	virtual void vfn_0xb0_0076D3D0();
	virtual void vfn_0xb4_0076D3D0();
	virtual void vfn_0xb8_0076D3D0();
	virtual void vfn_0xbc_0076D3D0();
	virtual void vfn_0xc0_0076D3D0();
	virtual cGraphText_0076D3D0* AddText();   // 0xc4
	virtual void vfn_0xc8_0076D3D0();
	virtual cGraphBox_0076D3D0* AddBox();   // 0xcc
};
class cGraphWindowBase_0076D3D0 : public cIGZWin
{
	char pad_0x04[0xd8 - 4];
};
class cGraphWindow_0076D3D0 : public cGraphWindowBase_0076D3D0, public cIGZGraphAxes_0076D3D0   // the axes at 0xd8
{
public:
	void SetArea(const cRZRect& area);          // 0x009D7D97, called directly
	static void* operator new(uint32_t size);   // 0x005E55E0
};
class cLineGraphWindow_0076D3D0 : public cGraphWindow_0076D3D0 { public: cLineGraphWindow_0076D3D0(); private: char pad_0xdc[0x260 - 0xdc]; };   // 0x0076B5F0
class cAreaGraphWindow_0076D3D0 : public cGraphWindow_0076D3D0 { public: cAreaGraphWindow_0076D3D0(); private: char pad_0xdc[0x268 - 0xdc]; };   // 0x009B9DED
class cPieGraphWindow_0076D3D0 : public cGraphWindow_0076D3D0 { public: cPieGraphWindow_0076D3D0(); private: char pad_0xdc[0x28c - 0xdc]; };     // 0x009BA216
class cIGZLineGraph_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual uint32_t Release();   // 0x08
};
class cIGZAreaGraph_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual void SetLineCount(uint32_t count);   // 0x14
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void vfn_0x20_0076D3D0();
	virtual void vfn_0x24_0076D3D0();
	virtual void vfn_0x28_0076D3D0();
	virtual void vfn_0x2c_0076D3D0();
	virtual void SetSeriesName(const cRZString& name, uint32_t index);   // 0x30
	virtual void vfn_0x34_0076D3D0();
	virtual void vfn_0x38_0076D3D0();
	virtual void SetFillColor(uint32_t color, uint32_t line);   // 0x3c
	virtual void SetLineColor(uint32_t color, uint32_t line);   // 0x40
};
class cIGZVariant
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual void vfn_0x08_0076D3D0();
	virtual void vfn_0x0c_0076D3D0();
	virtual uint32_t GetCount();   // 0x10
	virtual void vfn_0x14_0076D3D0();
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void vfn_0x20_0076D3D0();
	virtual void vfn_0x24_0076D3D0();
	virtual void vfn_0x28_0076D3D0();
	virtual void vfn_0x2c_0076D3D0();
	virtual void vfn_0x30_0076D3D0();
	virtual void vfn_0x34_0076D3D0();
	virtual void vfn_0x38_0076D3D0();
	virtual void vfn_0x3c_0076D3D0();
	virtual void vfn_0x40_0076D3D0();
	virtual void vfn_0x44_0076D3D0();
	virtual void vfn_0x48_0076D3D0();
	virtual void vfn_0x4c_0076D3D0();
	virtual void vfn_0x50_0076D3D0();
	virtual void vfn_0x54_0076D3D0();
	virtual void vfn_0x58_0076D3D0();
	virtual void vfn_0x5c_0076D3D0();
	virtual void vfn_0x60_0076D3D0();
	virtual void vfn_0x64_0076D3D0();
	virtual void vfn_0x68_0076D3D0();
	virtual void vfn_0x6c_0076D3D0();
	virtual void vfn_0x70_0076D3D0();
	virtual void vfn_0x74_0076D3D0();
	virtual void vfn_0x78_0076D3D0();
	virtual void vfn_0x7c_0076D3D0();
	virtual void vfn_0x80_0076D3D0();
	virtual void vfn_0x84_0076D3D0();
	virtual void vfn_0x88_0076D3D0();
	virtual void vfn_0x8c_0076D3D0();
	virtual void vfn_0x90_0076D3D0();
	virtual void vfn_0x94_0076D3D0();
	virtual void vfn_0x98_0076D3D0();
	virtual void vfn_0x9c_0076D3D0();
	virtual void vfn_0xa0_0076D3D0();
	virtual void vfn_0xa4_0076D3D0();
	virtual void vfn_0xa8_0076D3D0();
	virtual void vfn_0xac_0076D3D0();
	virtual void vfn_0xb0_0076D3D0();
	virtual void vfn_0xb4_0076D3D0();
	virtual void vfn_0xb8_0076D3D0();
	virtual void vfn_0xbc_0076D3D0();
	virtual void vfn_0xc0_0076D3D0();
	virtual void vfn_0xc4_0076D3D0();
	virtual void vfn_0xc8_0076D3D0();
	virtual void vfn_0xcc_0076D3D0();
	virtual void vfn_0xd0_0076D3D0();
	virtual void vfn_0xd4_0076D3D0();
	virtual void vfn_0xd8_0076D3D0();
	virtual void vfn_0xdc_0076D3D0();
	virtual void vfn_0xe0_0076D3D0();
	virtual void vfn_0xe4_0076D3D0();
	virtual void vfn_0xe8_0076D3D0();
	virtual void vfn_0xec_0076D3D0();
	virtual void vfn_0xf0_0076D3D0();
	virtual void vfn_0xf4_0076D3D0();
	virtual void vfn_0xf8_0076D3D0();
	virtual void vfn_0xfc_0076D3D0();
	virtual void vfn_0x100_0076D3D0();
	virtual void vfn_0x104_0076D3D0();
	virtual void vfn_0x108_0076D3D0();
	virtual void vfn_0x10c_0076D3D0();
	virtual void vfn_0x110_0076D3D0();
	virtual void vfn_0x114_0076D3D0();
	virtual void vfn_0x118_0076D3D0();
	virtual void vfn_0x11c_0076D3D0();
	virtual void vfn_0x120_0076D3D0();
	virtual void vfn_0x124_0076D3D0();
	virtual void vfn_0x128_0076D3D0();
	virtual void vfn_0x12c_0076D3D0();
	virtual void vfn_0x130_0076D3D0();
	virtual void vfn_0x134_0076D3D0();
	virtual void vfn_0x138_0076D3D0();
	virtual void vfn_0x13c_0076D3D0();
	virtual void vfn_0x140_0076D3D0();
	virtual void vfn_0x144_0076D3D0();
	virtual void vfn_0x148_0076D3D0();
	virtual void vfn_0x14c_0076D3D0();
	virtual void vfn_0x150_0076D3D0();
	virtual void vfn_0x154_0076D3D0();
	virtual void vfn_0x158_0076D3D0();
	virtual void vfn_0x15c_0076D3D0();
	virtual void vfn_0x160_0076D3D0();
	virtual void vfn_0x164_0076D3D0();
	virtual void vfn_0x168_0076D3D0();
	virtual void vfn_0x16c_0076D3D0();
	virtual void vfn_0x170_0076D3D0();
	virtual void vfn_0x174_0076D3D0();
	virtual void vfn_0x178_0076D3D0();
	virtual uint8_t* RefUint8();   // 0x17c
	virtual void vfn_0x180_0076D3D0();
	virtual void vfn_0x184_0076D3D0();
	virtual void vfn_0x188_0076D3D0();
	virtual void vfn_0x18c_0076D3D0();
	virtual void vfn_0x190_0076D3D0();
	virtual void vfn_0x194_0076D3D0();
	virtual void vfn_0x198_0076D3D0();
	virtual uint32_t* RefUint32();   // 0x19c
	virtual void vfn_0x1a0_0076D3D0();
	virtual void vfn_0x1a4_0076D3D0();
	virtual void vfn_0x1a8_0076D3D0();
	virtual void vfn_0x1ac_0076D3D0();
	virtual void vfn_0x1b0_0076D3D0();
	virtual void vfn_0x1b4_0076D3D0();
	virtual void vfn_0x1b8_0076D3D0();
	virtual float* RefFloat32();   // 0x1bc
};
class cISCProperty_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual void vfn_0x08_0076D3D0();
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual cIGZVariant* GetPropertyValue();   // 0x14
};
class cISCPropertyHolder_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual void vfn_0x08_0076D3D0();
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual void vfn_0x14_0076D3D0();
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void vfn_0x20_0076D3D0();
	virtual cISCProperty_0076D3D0* GetProperty(uint32_t id);   // 0x24
};
class cISCResExemplar_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual void vfn_0x14_0076D3D0();
	virtual void vfn_0x18_0076D3D0();
	virtual cISCPropertyHolder_0076D3D0* AsISCPropertyHolder();   // 0x1c
};
class cIGZPersistResourceManager_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual void vfn_0x08_0076D3D0();
	virtual bool GetResource(const cGZPersistResourceKey& key, uint32_t iid, void** ppv, uint32_t flags, void* context);   // 0x0c
};
class cIGZWinFrame_0076D3D0
{
public:
	virtual void vfn_0x00_0076D3D0();
	virtual void vfn_0x04_0076D3D0();
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_0076D3D0();
	virtual void vfn_0x10_0076D3D0();
	virtual void vfn_0x14_0076D3D0();
	virtual void vfn_0x18_0076D3D0();
	virtual void vfn_0x1c_0076D3D0();
	virtual void vfn_0x20_0076D3D0();
	virtual void vfn_0x24_0076D3D0();
	virtual void vfn_0x28_0076D3D0();
	virtual void vfn_0x2c_0076D3D0();
	virtual void vfn_0x30_0076D3D0();
	virtual void vfn_0x34_0076D3D0();
	virtual void vfn_0x38_0076D3D0();
	virtual void vfn_0x3c_0076D3D0();
	virtual void vfn_0x40_0076D3D0();
	virtual void vfn_0x44_0076D3D0();
	virtual void vfn_0x48_0076D3D0();
	virtual void vfn_0x4c_0076D3D0();
	virtual void vfn_0x50_0076D3D0();
	virtual void vfn_0x54_0076D3D0();
	virtual void vfn_0x58_0076D3D0();
	virtual void vfn_0x5c_0076D3D0();
	virtual void vfn_0x60_0076D3D0();
	virtual void vfn_0x64_0076D3D0();
	virtual void vfn_0x68_0076D3D0();
	virtual void vfn_0x6c_0076D3D0();
	virtual void vfn_0x70_0076D3D0();
	virtual void vfn_0x74_0076D3D0();
	virtual void vfn_0x78_0076D3D0();
	virtual void vfn_0x7c_0076D3D0();
	virtual void vfn_0x80_0076D3D0();
	virtual void vfn_0x84_0076D3D0();
	virtual void vfn_0x88_0076D3D0();
	virtual void vfn_0x8c_0076D3D0();
	virtual void vfn_0x90_0076D3D0();
	virtual void vfn_0x94_0076D3D0();
	virtual void vfn_0x98_0076D3D0();
	virtual void vfn_0x9c_0076D3D0();
	virtual void vfn_0xa0_0076D3D0();
	virtual void vfn_0xa4_0076D3D0();
	virtual void vfn_0xa8_0076D3D0();
	virtual void vfn_0xac_0076D3D0();
	virtual void vfn_0xb0_0076D3D0();
	virtual void vfn_0xb4_0076D3D0();
	virtual void vfn_0xb8_0076D3D0();
	virtual void GetArea(cRZRect& area);   // 0xbc
};
extern cIGZPersistResourceManager_0076D3D0* gResourceManager_0076D3D0;   // 0x00B43CA8
extern uint32_t gGraphButtonIDs_0076D3D0[3];                    // 0x00B0DAA4
cIGZGraphicSystem* RZGetGraphicSystem();               // 0x00913C1A
cIGZFontSystem_0076D3D0* RZGetFontSystem_0076D3D0();                     // 0x00913C72
bool GetProperty(cISCPropertyHolder_0076D3D0* holder, uint32_t id, uint32_t& value);    // 0x005FD480
bool GetProperty(cISCPropertyHolder_0076D3D0* holder, uint32_t id, float& value);       // 0x005FD4F0
bool GetProperty(cISCPropertyHolder_0076D3D0* holder, uint32_t id, cRZString& value);   // 0x005FD570
bool GetLocalizedString_0076D3D0(cRZString& value, cISCPropertyHolder_0076D3D0* holder, uint32_t id, int flags);   // 0x00603220

// an image loaded by its resource key
class cSC4ImageHolder_0076D3D0
{
public:
	cSC4ImageHolder_0076D3D0(uint32_t type, uint32_t group, uint32_t instance, int load, int flags);   // 0x00602B70
	~cSC4ImageHolder_0076D3D0();   // 0x00602BE0
	int field_0x00;
	cIGZImage_0076D3D0* image;     // 0x04
	int pad_0x08[10];
};
struct sGraphSeries_0076D3D0   // 0x30 bytes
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
class cSC4GraphsViewWinProc_0076D3D0
{
public:
	void ShowGraph(uint32_t graphID);
	void RefreshGraph_0076D3D0();    // 0x0076BE70
private:
	char pad_0x00[0x10];
	uint32_t mGraphType;                               // 0x10
	int pad_0x14;
	class cIGZWinProc_0076D3D0* mpNotificationTarget;           // 0x18
	int pad_0x1c;
	cRZAutoRefCount<cIGZWin> mpWindow;                 // 0x20
	cRZAutoRefCount<cGraphWindow_0076D3D0> mpGraph;             // 0x24
	int pad_0x28;
	std::vector<sGraphSeries_0076D3D0> mSeries;                 // 0x2c
	std::map<unsigned long, bool> mSeriesVisibility;   // 0x38
	uint32_t mSeriesCount;                             // 0x44
	uint32_t mLineCount;                               // 0x48
	int mTimeScale;                                    // 0x4c
	float mMaximum;                                    // 0x50
	float mMinimum;                                    // 0x54
	float mStep;                                       // 0x58
};
#pragma code_seg(".text$0076D3D0")
void cSC4GraphsViewWinProc_0076D3D0::ShowGraph(uint32_t graphID)
{
	if (!mpWindow)
		return;
	if (mpGraph)
		mpWindow->ChildDelete(mpGraph);
	mpGraph = 0;

	cGZPersistResourceKey key(0x6534284a, 0xca4ad545, graphID);
	cRZAutoRefCount<cISCResExemplar_0076D3D0> exemplar;
	if (gResourceManager_0076D3D0->GetResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
	{
		uint32_t graphType = 0;
		cRZString title;
		cISCPropertyHolder_0076D3D0* properties = exemplar->AsISCPropertyHolder();
		GetProperty(properties, 0xaa4c0d1b, graphType);
		if (!GetLocalizedString_0076D3D0(title, properties, 0x8a416a99, 0))
			GetProperty(properties, 0x20, title);
		if (mGraphType != graphType)
		{
			mSeries.clear();
			if (mpGraph)
				mpWindow->ChildDelete(mpGraph);
			mpGraph = 0;
		}
		mGraphType = graphType;
		switch (graphType)
		{
		case 1:
			mpGraph = new cLineGraphWindow_0076D3D0;
			break;
		case 2:
			mpGraph = new cAreaGraphWindow_0076D3D0;
			break;
		case 3:
			mpGraph = new cPieGraphWindow_0076D3D0;
			break;
		default:
			return;
		}

		for (int i = 0; i < 3; i++)
		{
			cIGZWin* button = mpWindow->GetChildWindowFromIDRecursive(gGraphButtonIDs_0076D3D0[i]);
			if (button)
			{
				if (mGraphType == 1)
					button->ShowWindow();
				else
					button->HideWindow();
				button->InvalidateSelfAndParents();
			}
		}

		cRZRect area;
		cIGZWinFrame_0076D3D0* frame;
		if (mpWindow->GetChildAs(0x8a4b0aa0, 0x22ba0121, (void**)&frame))
		{
			frame->GetArea(area);
			frame->Release();
		}
		mpGraph->SetArea(area);
		mpWindow->ChildAdd(mpGraph);

		uint32_t textColor = RZGetGraphicSystem()->ConvertRGBValueToNative(0x3f, 0x49, 0x67);
		cIGZFont_0076D3D0* titleFont = RZGetFontSystem_0076D3D0()->GetFont(0xe9c86b5f);
		cIGZFont_0076D3D0* labelFont = RZGetFontSystem_0076D3D0()->GetFont(0xe9c86b6e);
		mpGraph->SetTitleFont(titleFont, textColor);
		mpGraph->SetLabelFont(0, labelFont, textColor);
		mpGraph->SetLabelFont(1, labelFont, textColor);
		mpGraph->SetAxisTitleFont(0, labelFont, textColor);
		mpGraph->SetAxisTitleFont(1, labelFont, textColor);
		uint32_t gridColor = RZGetGraphicSystem()->ConvertRGBValueToNative(0xaa, 0xbb, 0xc3);
		mpGraph->axes_0x10(0);
		mpGraph->SetBackgroundColor(RZGetGraphicSystem()->ConvertRGBValueToNative(0xda, 0xe0, 0xe5));
		mpGraph->axes_0x20(1, 1);
		mpGraph->axes_0x24(RZGetGraphicSystem()->ConvertRGBValueToNative(0xae, 0xbf, 0xc0));
		mpGraph->axes_0x28(RZGetGraphicSystem()->ConvertRGBValueToNative(0xef, 0xf3, 0xf7));
		mpGraph->SetBorderColor(gridColor);
		mpGraph->SetGridColor(gridColor);
		mpGraph->axes_0x78(0, 1);
		mpGraph->SetTitle(title, 0);

		switch (mGraphType)
		{
		case 1:
		{
			mpGraph->SetPlotArea(cRZRect(45, 20, area.Width() - 110, area.Height() - 20));
			cIGZLineGraph_0076D3D0* graph = 0;
			cIGZFont_0076D3D0* legendFont = RZGetFontSystem_0076D3D0()->GetFont(0xe9c86b5e);
			if (mpGraph->QueryInterface(0x12cf2351, (void**)&graph))
			{
				mpGraph->axes_0x5c(0, 1);
				mpGraph->axes_0x80(0, 0);
				cISCProperty_0076D3D0* dataIDs = properties->GetProperty(0x6a4aee40);
				cISCProperty_0076D3D0* secondDataIDs = properties->GetProperty(0x6a4aee5f);
				cISCProperty_0076D3D0* operations = properties->GetProperty(0x6a4aee68);
				cISCProperty_0076D3D0* names = properties->GetProperty(0x6a4aeedc);
				cISCProperty_0076D3D0* colors = properties->GetProperty(0x6a4aeedf);
				cISCProperty_0076D3D0* scales = properties->GetProperty(0x6a4aeee2);
				if (dataIDs)
					mSeriesCount = dataIDs->GetPropertyValue()->GetCount();
				else
					mSeriesCount = 0;
				mSeries.resize(mSeriesCount);
				int y = 20;
				for (uint32_t i = 0; i < mSeriesCount; i++)
				{
					sGraphSeries_0076D3D0& series = mSeries[i];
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
						series.name = cSLString_0076D3D0(0x6a231eaa, nameID, true);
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
						cSC4ImageHolder_0076D3D0 image(0x856ddbac, 0x46a006b0, 0x14416245, 1, 0);
						cGZWinBtn_0076D3D0* button = new cGZWinBtn_0076D3D0;
						button->AsIGZWin()->SetArea(area.Width() - 108, y, area.Width() - 92, y + 16);
						button->AsIGZWin()->SetID(0x4000000 + i);
						button->AsIGZWin()->SetNotificationTarget(mpNotificationTarget);
						button->SetBtnFlag(1, series.visible);
						button->SetSoundID(0, 0x4a5c31d7);
						button->SetStyle(4, image.image, 0);
						mpGraph->ChildAdd(button->AsIGZWin());
						x = area.Width() - 90;
					}
					cGraphText_0076D3D0* text = mpGraph->AddText();
					cGraphBox_0076D3D0* box = mpGraph->AddBox();
					box->area.left = x;
					box->area.right = x + 10;
					box->area.top = y + 3;
					box->area.bottom = y + 9;
					box->field_0x18 = true;
					box->field_0x24 = true;
					box->borderWidth = 1;
					box->borderColor = gridColor;
					box->fillColor = RZGetGraphicSystem()->ConvertRGBValueToNative(series.red, series.green, series.blue);
					text->text = series.name;
					text->area.left = box->area.right + 4;
					text->area.right = area.Width() - 4;
					text->area.top = y;
					text->area.bottom = y + 10;
					legendFont->CalculateTextArea(text->text.ToChar(), text->text.size(), text->area, 1, 1);
					text->field_0x2c = 0;
					text->field_0x30 = false;
					text->field_0x38 = false;
					text->SetFont(legendFont, 0x80000000);
					text->color = RZGetGraphicSystem()->ConvertRGBValueToNative(0x3f, 0x49, 0x67);
					y += text->area.Height() + 4;
				}
				mMaximum = -FLT_MAX;
				mMinimum = FLT_MAX;
				mStep = 0.0f;
				GetProperty(properties, 0xea4aedc6, mMinimum);
				GetProperty(properties, 0x6a4aeded, mMaximum);
				GetProperty(properties, 0x6a4aedef, mStep);
				RefreshGraph_0076D3D0();
				graph->Release();
			}
			break;
		}
		case 2:
		{
			mpGraph->SetPlotArea(cRZRect(45, 20, area.Width() - 2, area.Height() - 20));
			cIGZAreaGraph_0076D3D0* graph = 0;
			if (!mpGraph->QueryInterface(0x22cf2351, (void**)&graph))
				break;
			graph->SetLineCount(1);
			cISCProperty_0076D3D0* dataIDs = properties->GetProperty(0x6a4aee40);
			cISCProperty_0076D3D0* names = properties->GetProperty(0x6a4aeedc);
			cISCProperty_0076D3D0* scales = properties->GetProperty(0x6a4aeee2);
			cISCProperty_0076D3D0* lines = properties->GetProperty(0x6a4aeee3);
			cISCProperty_0076D3D0* fillColors = properties->GetProperty(0x6a4aeee4);
			cISCProperty_0076D3D0* lineColors = properties->GetProperty(0x6a4aeee5);
			cISCProperty_0076D3D0* operations = properties->GetProperty(0x6a4aee68);
			if (dataIDs)
				mSeriesCount = dataIDs->GetPropertyValue()->GetCount();
			else
				mSeriesCount = 0;
			mSeries.resize(mSeriesCount);
			mLineCount = 1;
			for (uint32_t i = 0; i < mSeriesCount; i++)
			{
				sGraphSeries_0076D3D0& series = mSeries[i];
				if (dataIDs && i < dataIDs->GetPropertyValue()->GetCount())
					series.dataID = dataIDs->GetPropertyValue()->RefUint32()[i];
				else
					series.dataID = 0;
				if (names && i < names->GetPropertyValue()->GetCount())
				{
					// the ID is read before the constructor's arguments are pushed
					uint32_t nameID = names->GetPropertyValue()->RefUint32()[i];
					series.name = cSLString_0076D3D0(0x6a231eaa, nameID, true);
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
				graph->SetFillColor(RZGetGraphicSystem()->ConvertRGBValueToNative(red, green, blue), line);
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
				graph->SetLineColor(RZGetGraphicSystem()->ConvertRGBValueToNative(red, green, blue), line);
			}
			mMaximum = -FLT_MAX;
			mMinimum = FLT_MAX;
			mStep = 0.0f;
			GetProperty(properties, 0xea4aedc6, mMinimum);
			GetProperty(properties, 0x6a4aeded, mMaximum);
			GetProperty(properties, 0x6a4aedef, mStep);
			RefreshGraph_0076D3D0();
			graph->Release();
			break;
		}
		}
		mpGraph->ShowWindow();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
