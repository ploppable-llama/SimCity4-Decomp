#include <math.h>
#include <vector>
#include <algorithm>
#define SC4_MODEL_RZSTRING_INLINE_CTOR
// codegen-only: string interfaces without a vtable store, the plain form (extra stores per string) was tested in this file
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

class cIGZWinMgr;
class cIGZGraphicSystem;

// cIGZWin and cGZWin: slots as in models/GZWinCore.h; only the ones used here are named
class cIGZWin : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);   // 0x0c
	virtual bool Init();   // 0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool ChildAdd(cIGZWin *win);   // 0x38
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
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // 0x88
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int GetW() const;   // 0xa4
	virtual int GetH() const;   // 0xa8
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void SetW(int width);   // 0xcc
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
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
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // 0x110
};
class cGZWin : public cIGZWin
{
public:
	bool IsInitialized();   // 0x0099BC31
	virtual bool Init();    // 0x0099C2C3
private:
	uint8_t pad_0x04[0xd8 - 4];
};

// the edit window (iid 0x231A1C57), as in the integrated 0x0066DF60
class cIGZWinTextEdit : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();   // 0x14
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
	virtual void GetText(cIGZString &text);   // 0xb4
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void SetText(const cIGZString &text, bool notify);   // 0xc0
};
// the text window (iid 0x212CDC1F)
class cIGZWinText : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetCaption(const cIGZString &text);   // 0x10
};
// the axes of the line graph window (iid 0x02CF2351)
class cIGZWinGraphAxes : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24(uint32_t color);   // 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void SetMinimum(int axis, float value);   // 0x3c
	virtual void SetMaximum(int axis, float value);   // 0x40
	virtual void vfn_0x44();
	virtual void vfn_0x48(uint32_t color);   // 0x48
	virtual void SetAxisLabel(int axis, const cIGZString &label, int unused);   // 0x4c
	virtual void vfn_0x50();
	virtual void vfn_0x54(int axis, void *font, uint32_t color);   // 0x54
	virtual void vfn_0x58(int axis, int value);   // 0x58
	virtual void vfn_0x5c(int axis, int value);   // 0x5c
	virtual void SetStep(int axis, float value);   // 0x60
	virtual void vfn_0x64();
	virtual void vfn_0x68(int axis, int value);   // 0x68
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74(int axis, void *font, uint32_t color);   // 0x74
	virtual void vfn_0x78(int axis, int value);   // 0x78
	virtual void vfn_0x7c(uint32_t color);   // 0x7c
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c(void *font, uint32_t flags);   // 0x9c
};
// the plotted points of the line graph window (iid 0x32CF2351)
class cIGZWinGraphPlot : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(void *font, uint32_t flags);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14(int value);   // 0x14
	virtual void vfn_0x18(int value);   // 0x18
	virtual void vfn_0x1c(int a, int b);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24(uint32_t color, int index);   // 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c(int a, int b);   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void AddPoint(float x, float y, int a, int b);   // 0x3c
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
	virtual void vfn_0x6c(int value);   // 0x6c
};
// a property value; only the slots used here are named
class cIGZVariant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual uint32_t GetCount() const;   // 0x10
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
	virtual float *RefFloat32() const;   // 0x1bc
};
class cRZVariant : public cIGZVariant
{
public:
	cRZVariant();             // 0x009166D4
	virtual ~cRZVariant();    // 0x00915EB5
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x14 - 4];
};
class cISCPropertyEntryView
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void GetValue(cRZVariant *value);   // 0x1c
};
struct cCurvePoint { float x, y; };

class cSCGeneralResponseCurveEntryView : public cGZWin, public cISCPropertyEntryView
{
public:
	virtual bool Init();
	bool DoButtonPress(int id);
	void SetCurrentPoint(float x, float y);   // 0x0066C060
	void UpdateCurveDisplay();                // 0x0066C180
private:
	cRZVariant mValue;                // +0xdc
	uint32_t mTextColor;              // +0xf0
	uint32_t field_0xf4;
	uint32_t field_0xf8;
	uint32_t mPropertyID;             // +0xfc
	uint32_t field_0x100;
	std::vector<cCurvePoint> mPoints; // +0x104
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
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
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr) = 0;   // 0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cGraphicSystemServicePtr
{
public:
	cGraphicSystemServicePtr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc416025c, 0x73283c, (void **)&service);
	}
	~cGraphicSystemServicePtr();   // 0x004495C0
	cIGZGraphicSystem *operator->() const { return service; }
private:
	cIGZGraphicSystem *service;
};
bool GetPropertyValueString(uint32_t propertyID, cRZVariant *value, cIGZString *text);   // 0x00674140

#pragma code_seg(".text$0066C180")
void cSCGeneralResponseCurveEntryView::UpdateCurveDisplay()
{
	cIGZWin *win = GetChildWindowFromID(0x26c10a3a);
	if (win)
	{
		cRZString text;
		cRZVariant value;
		GetValue(&value);
		GetPropertyValueString(mPropertyID, &value, &text);
		cIGZWinText *textWin;
		win->QueryInterface(0x212cdc1f, (void **)&textWin);
		textWin->SetCaption(text);
		textWin->Release();
	}
	win = GetChildWindowFromID(0x26c10a3d);
	if (win)
	{
		cIGZWinGraphPlot *plot;
		cIGZWinGraphAxes *axes;
		win->QueryInterface(0x32cf2351, (void **)&plot);
		win->QueryInterface(0x2cf2351, (void **)&axes);
		plot->vfn_0x18(-1);
		plot->vfn_0x14(-1);
		plot->vfn_0x2c(1, -1);
		plot->vfn_0x1c(0x2b, -1);
		{
			cGraphicSystemServicePtr graphics;
			plot->vfn_0x24(graphics->MakeColor(0, 0, 0), -1);
		}
		float minX, minY, maxX, maxY;
		if (mPoints.size() == 0)
		{
			maxY = 1.0f;
			minY = 0.0f;
			minX = 0.0f;
			maxX = 1.0f;
		}
		else
		{
			minX = maxX = mPoints[0].x;
			minY = maxY = mPoints[0].y;
		}
		for (uint32_t i = 1; i < mPoints.size(); ++i)
		{
			maxX = std::max(maxX, mPoints[i].x);
			maxY = std::max(maxY, mPoints[i].y);
			minX = std::min(minX, mPoints[i].x);
			minY = std::min(minY, mPoints[i].y);
		}
		if (maxY == minY)
			maxY = maxY + 1.0f;
		if (maxX == minX)
			maxX = maxX + 1.0f;
		axes->SetStep(1, (maxY - minY) * 0.2f);
		axes->SetStep(0, (maxX - minX) * 0.2f);
		minY = minY > 0.0f ? 0.0f : minY * 1.1f;
		maxY = maxY > 0.0f ? maxY * 1.1f : maxY * 0.9f;
		axes->SetMinimum(0, minX);
		axes->SetMaximum(0, maxX);
		axes->SetMinimum(1, minY);
		axes->SetMaximum(1, maxY);
		for (uint32_t j = 0; j < mPoints.size(); j++)
			plot->AddPoint(mPoints[j].x, mPoints[j].y, -1, -1);
		plot->vfn_0x6c(0);
		plot->Release();
		axes->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
