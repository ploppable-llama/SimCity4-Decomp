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
	virtual void vfn_0x14_0066D240();
	virtual void vfn_0x18_0066D240();
	virtual void vfn_0x1c_0066D240();
	virtual void vfn_0x20_0066D240();
	virtual void vfn_0x24_0066D240();
	virtual void vfn_0x28_0066D240();
	virtual void vfn_0x2c_0066D240();
	virtual void vfn_0x30_0066D240();
	virtual void vfn_0x34_0066D240();
	virtual bool ChildAdd(cIGZWin *win);   // 0x38
	virtual void vfn_0x3c_0066D240();
	virtual void vfn_0x40_0066D240();
	virtual void vfn_0x44_0066D240();
	virtual void vfn_0x48_0066D240();
	virtual void vfn_0x4c_0066D240();
	virtual void vfn_0x50_0066D240();
	virtual void vfn_0x54_0066D240();
	virtual void vfn_0x58_0066D240();
	virtual void vfn_0x5c_0066D240();
	virtual void vfn_0x60_0066D240();
	virtual void vfn_0x64_0066D240();
	virtual void vfn_0x68_0066D240();
	virtual void vfn_0x6c_0066D240();
	virtual void vfn_0x70_0066D240();
	virtual void vfn_0x74_0066D240();
	virtual void vfn_0x78_0066D240();
	virtual void vfn_0x7c_0066D240();
	virtual void vfn_0x80_0066D240();
	virtual void vfn_0x84_0066D240();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // 0x88
	virtual void vfn_0x8c_0066D240();
	virtual void vfn_0x90_0066D240();
	virtual void vfn_0x94_0066D240();
	virtual void vfn_0x98_0066D240();
	virtual void vfn_0x9c_0066D240();
	virtual void vfn_0xa0_0066D240();
	virtual int GetW() const;   // 0xa4
	virtual int GetH() const;   // 0xa8
	virtual void vfn_0xac_0066D240();
	virtual void vfn_0xb0_0066D240();
	virtual void vfn_0xb4_0066D240();
	virtual void vfn_0xb8_0066D240();
	virtual void vfn_0xbc_0066D240();
	virtual void vfn_0xc0_0066D240();
	virtual void vfn_0xc4_0066D240();
	virtual void vfn_0xc8_0066D240();
	virtual void SetW(int width);   // 0xcc
	virtual void vfn_0xd0_0066D240();
	virtual void vfn_0xd4_0066D240();
	virtual void vfn_0xd8_0066D240();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4_0066D240();
	virtual void vfn_0xe8_0066D240();
	virtual void vfn_0xec_0066D240();
	virtual void vfn_0xf0_0066D240();
	virtual void vfn_0xf4_0066D240();
	virtual void vfn_0xf8_0066D240();
	virtual void vfn_0xfc_0066D240();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104_0066D240();
	virtual void vfn_0x108_0066D240();
	virtual void vfn_0x10c_0066D240();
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
class cIGZWinTextEdit_0066D240 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066D240();
	virtual void vfn_0x10_0066D240();
	virtual cIGZWin *AsIGZWin();   // 0x14
	virtual void vfn_0x18_0066D240();
	virtual void vfn_0x1c_0066D240();
	virtual void vfn_0x20_0066D240();
	virtual void vfn_0x24_0066D240();
	virtual void vfn_0x28_0066D240();
	virtual void vfn_0x2c_0066D240();
	virtual void vfn_0x30_0066D240();
	virtual void vfn_0x34_0066D240();
	virtual void vfn_0x38_0066D240();
	virtual void vfn_0x3c_0066D240();
	virtual void vfn_0x40_0066D240();
	virtual void vfn_0x44_0066D240();
	virtual void vfn_0x48_0066D240();
	virtual void vfn_0x4c_0066D240();
	virtual void vfn_0x50_0066D240();
	virtual void vfn_0x54_0066D240();
	virtual void vfn_0x58_0066D240();
	virtual void vfn_0x5c_0066D240();
	virtual void vfn_0x60_0066D240();
	virtual void vfn_0x64_0066D240();
	virtual void vfn_0x68_0066D240();
	virtual void vfn_0x6c_0066D240();
	virtual void vfn_0x70_0066D240();
	virtual void vfn_0x74_0066D240();
	virtual void vfn_0x78_0066D240();
	virtual void vfn_0x7c_0066D240();
	virtual void vfn_0x80_0066D240();
	virtual void vfn_0x84_0066D240();
	virtual void vfn_0x88_0066D240();
	virtual void vfn_0x8c_0066D240();
	virtual void vfn_0x90_0066D240();
	virtual void vfn_0x94_0066D240();
	virtual void vfn_0x98_0066D240();
	virtual void vfn_0x9c_0066D240();
	virtual void vfn_0xa0_0066D240();
	virtual void vfn_0xa4_0066D240();
	virtual void vfn_0xa8_0066D240();
	virtual void vfn_0xac_0066D240();
	virtual void vfn_0xb0_0066D240();
	virtual void GetText_0066D240(cIGZString &text);   // 0xb4
	virtual void vfn_0xb8_0066D240();
	virtual void vfn_0xbc_0066D240();
	virtual void SetText_0066D240(const cIGZString &text, bool notify);   // 0xc0
};
// the text window (iid 0x212CDC1F)
class cIGZWinText_0066D240 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetCaption(const cIGZString &text);   // 0x10
};
// the axes of the line graph window (iid 0x02CF2351)
class cIGZWinGraphAxes_0066D240 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066D240();
	virtual void vfn_0x10_0066D240();
	virtual void vfn_0x14_0066D240();
	virtual void vfn_0x18_0066D240();
	virtual void vfn_0x1c_0066D240();
	virtual void vfn_0x20_0066D240();
	virtual void AxesCall_0x24(uint32_t color);   // 0x24
	virtual void vfn_0x28_0066D240();
	virtual void vfn_0x2c_0066D240();
	virtual void vfn_0x30_0066D240();
	virtual void vfn_0x34_0066D240();
	virtual void vfn_0x38_0066D240();
	virtual void SetMinimum_0066D240(int axis, float value);   // 0x3c
	virtual void SetMaximum_0066D240(int axis, float value);   // 0x40
	virtual void vfn_0x44_0066D240();
	virtual void AxesCall_0x48(uint32_t color);   // 0x48
	virtual void SetAxisLabel(int axis, const cIGZString &label, int unused);   // 0x4c
	virtual void vfn_0x50_0066D240();
	virtual void AxesCall_0x54(int axis, void *font, uint32_t color);   // 0x54
	virtual void AxesCall_0x58(int axis, int value);   // 0x58
	virtual void AxesCall_0x5c(int axis, int value);   // 0x5c
	virtual void SetStep_0066D240(int axis, float value);   // 0x60
	virtual void vfn_0x64_0066D240();
	virtual void AxesCall_0x68(int axis, int value);   // 0x68
	virtual void vfn_0x6c_0066D240();
	virtual void vfn_0x70_0066D240();
	virtual void AxesCall_0x74(int axis, void *font, uint32_t color);   // 0x74
	virtual void AxesCall_0x78(int axis, int value);   // 0x78
	virtual void AxesCall_0x7c(uint32_t color);   // 0x7c
	virtual void vfn_0x80_0066D240();
	virtual void vfn_0x84_0066D240();
	virtual void vfn_0x88_0066D240();
	virtual void vfn_0x8c_0066D240();
	virtual void vfn_0x90_0066D240();
	virtual void vfn_0x94_0066D240();
	virtual void vfn_0x98_0066D240();
	virtual void AxesCall_0x9c(void *font, uint32_t flags);   // 0x9c
};
// the plotted points of the line graph window (iid 0x32CF2351)
class cIGZWinGraphPlot_0066D240 : public cIGZUnknown
{
public:
	virtual void PlotCall_0x0c(void *font, uint32_t flags);   // 0x0c
	virtual void vfn_0x10_0066D240();
	virtual void PlotCall_0x14(int value);   // 0x14
	virtual void vfn_0x18_0066D240(int value);   // 0x18
	virtual void vfn_0x1c_0066D240(int a, int b);   // 0x1c
	virtual void vfn_0x20_0066D240();
	virtual void vfn_0x24_0066D240(uint32_t color, int index);   // 0x24
	virtual void vfn_0x28_0066D240();
	virtual void vfn_0x2c_0066D240(int a, int b);   // 0x2c
	virtual void vfn_0x30_0066D240();
	virtual void vfn_0x34_0066D240();
	virtual void vfn_0x38_0066D240();
	virtual void AddPoint_0066D240(float x, float y, int a, int b);   // 0x3c
	virtual void vfn_0x40_0066D240();
	virtual void vfn_0x44_0066D240();
	virtual void vfn_0x48_0066D240();
	virtual void vfn_0x4c_0066D240();
	virtual void vfn_0x50_0066D240();
	virtual void vfn_0x54_0066D240();
	virtual void vfn_0x58_0066D240();
	virtual void vfn_0x5c_0066D240();
	virtual void vfn_0x60_0066D240();
	virtual void vfn_0x64_0066D240();
	virtual void vfn_0x68_0066D240();
	virtual void vfn_0x6c_0066D240(int value);   // 0x6c
};
// a property value; only the slots used here are named
class cIGZVariant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066D240();
	virtual uint32_t GetCount() const;   // 0x10
	virtual void vfn_0x14_0066D240();
	virtual void vfn_0x18_0066D240();
	virtual void vfn_0x1c_0066D240();
	virtual void vfn_0x20_0066D240();
	virtual void vfn_0x24_0066D240();
	virtual void vfn_0x28_0066D240();
	virtual void vfn_0x2c_0066D240();
	virtual void vfn_0x30_0066D240();
	virtual void vfn_0x34_0066D240();
	virtual void vfn_0x38_0066D240();
	virtual void vfn_0x3c_0066D240();
	virtual void vfn_0x40_0066D240();
	virtual void vfn_0x44_0066D240();
	virtual void vfn_0x48_0066D240();
	virtual void vfn_0x4c_0066D240();
	virtual void vfn_0x50_0066D240();
	virtual void vfn_0x54_0066D240();
	virtual void vfn_0x58_0066D240();
	virtual void vfn_0x5c_0066D240();
	virtual void vfn_0x60_0066D240();
	virtual void vfn_0x64_0066D240();
	virtual void vfn_0x68_0066D240();
	virtual void vfn_0x6c_0066D240();
	virtual void vfn_0x70_0066D240();
	virtual void vfn_0x74_0066D240();
	virtual void vfn_0x78_0066D240();
	virtual void vfn_0x7c_0066D240();
	virtual void vfn_0x80_0066D240();
	virtual void vfn_0x84_0066D240();
	virtual void vfn_0x88_0066D240();
	virtual void vfn_0x8c_0066D240();
	virtual void vfn_0x90_0066D240();
	virtual void vfn_0x94_0066D240();
	virtual void vfn_0x98_0066D240();
	virtual void vfn_0x9c_0066D240();
	virtual void vfn_0xa0_0066D240();
	virtual void vfn_0xa4_0066D240();
	virtual void vfn_0xa8_0066D240();
	virtual void vfn_0xac_0066D240();
	virtual void vfn_0xb0_0066D240();
	virtual void vfn_0xb4_0066D240();
	virtual void vfn_0xb8_0066D240();
	virtual void vfn_0xbc_0066D240();
	virtual void vfn_0xc0_0066D240();
	virtual void vfn_0xc4_0066D240();
	virtual void vfn_0xc8_0066D240();
	virtual void vfn_0xcc_0066D240();
	virtual void vfn_0xd0_0066D240();
	virtual void vfn_0xd4_0066D240();
	virtual void vfn_0xd8_0066D240();
	virtual void vfn_0xdc_0066D240();
	virtual void vfn_0xe0_0066D240();
	virtual void vfn_0xe4_0066D240();
	virtual void vfn_0xe8_0066D240();
	virtual void vfn_0xec_0066D240();
	virtual void vfn_0xf0_0066D240();
	virtual void vfn_0xf4_0066D240();
	virtual void vfn_0xf8_0066D240();
	virtual void vfn_0xfc_0066D240();
	virtual void vfn_0x100_0066D240();
	virtual void vfn_0x104_0066D240();
	virtual void vfn_0x108_0066D240();
	virtual void vfn_0x10c_0066D240();
	virtual void vfn_0x110_0066D240();
	virtual void vfn_0x114_0066D240();
	virtual void vfn_0x118_0066D240();
	virtual void vfn_0x11c_0066D240();
	virtual void vfn_0x120_0066D240();
	virtual void vfn_0x124_0066D240();
	virtual void vfn_0x128_0066D240();
	virtual void vfn_0x12c_0066D240();
	virtual void vfn_0x130_0066D240();
	virtual void vfn_0x134_0066D240();
	virtual void vfn_0x138_0066D240();
	virtual void vfn_0x13c_0066D240();
	virtual void vfn_0x140_0066D240();
	virtual void vfn_0x144_0066D240();
	virtual void vfn_0x148_0066D240();
	virtual void vfn_0x14c_0066D240();
	virtual void vfn_0x150_0066D240();
	virtual void vfn_0x154_0066D240();
	virtual void vfn_0x158_0066D240();
	virtual void vfn_0x15c_0066D240();
	virtual void vfn_0x160_0066D240();
	virtual void vfn_0x164_0066D240();
	virtual void vfn_0x168_0066D240();
	virtual void vfn_0x16c_0066D240();
	virtual void vfn_0x170_0066D240();
	virtual void vfn_0x174_0066D240();
	virtual void vfn_0x178_0066D240();
	virtual void vfn_0x17c_0066D240();
	virtual void vfn_0x180_0066D240();
	virtual void vfn_0x184_0066D240();
	virtual void vfn_0x188_0066D240();
	virtual void vfn_0x18c_0066D240();
	virtual void vfn_0x190_0066D240();
	virtual void vfn_0x194_0066D240();
	virtual void vfn_0x198_0066D240();
	virtual void vfn_0x19c_0066D240();
	virtual void vfn_0x1a0_0066D240();
	virtual void vfn_0x1a4_0066D240();
	virtual void vfn_0x1a8_0066D240();
	virtual void vfn_0x1ac_0066D240();
	virtual void vfn_0x1b0_0066D240();
	virtual void vfn_0x1b4_0066D240();
	virtual void vfn_0x1b8_0066D240();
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
class cISCPropertyEntryView_0066D240
{
public:
	virtual void vfn_0x00_0066D240();
	virtual void vfn_0x04_0066D240();
	virtual void vfn_0x08_0066D240();
	virtual void vfn_0x0c_0066D240();
	virtual void vfn_0x10_0066D240();
	virtual void vfn_0x14_0066D240();
	virtual void vfn_0x18_0066D240();
	virtual void GetValue(cRZVariant *value);   // 0x1c
};
struct cCurvePoint_0066D240 { float x, y; };

class cSCGeneralResponseCurveEntryView_0066D240 : public cGZWin, public cISCPropertyEntryView_0066D240
{
public:
	virtual bool Init();
	bool DoButtonPress_0066D240(int id);
	void SetCurrentPoint_0066D240(float x, float y);   // 0x0066C060
	void UpdateCurveDisplay_0066D240();                // 0x0066C180
private:
	cRZVariant mValue;                // +0xdc
	uint32_t mTextColor;              // +0xf0
	uint32_t field_0xf4;
	uint32_t field_0xf8;
	uint32_t mPropertyID;             // +0xfc
	uint32_t field_0x100;
	std::vector<cCurvePoint_0066D240> mPoints; // +0x104
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066D240();
	virtual void vfn_0x10_0066D240();
	virtual void vfn_0x14_0066D240();
	virtual void vfn_0x18_0066D240();
	virtual void vfn_0x1c_0066D240();
	virtual void vfn_0x20_0066D240();
	virtual void vfn_0x24_0066D240();
	virtual void vfn_0x28_0066D240();
	virtual void vfn_0x2c_0066D240();
	virtual void vfn_0x30_0066D240();
	virtual void vfn_0x34_0066D240();
	virtual void vfn_0x38_0066D240();
	virtual void vfn_0x3c_0066D240();
	virtual void vfn_0x40_0066D240();
	virtual void vfn_0x44_0066D240();
	virtual void vfn_0x48_0066D240();
	virtual void vfn_0x4c_0066D240();
	virtual void vfn_0x50_0066D240();
	virtual void vfn_0x54_0066D240();
	virtual void vfn_0x58_0066D240();
	virtual void vfn_0x5c_0066D240();
	virtual void vfn_0x60_0066D240();
	virtual void vfn_0x64_0066D240();
	virtual void vfn_0x68_0066D240();
	virtual void vfn_0x6c_0066D240();
	virtual void vfn_0x70_0066D240();
	virtual void vfn_0x74_0066D240();
	virtual void vfn_0x78_0066D240();
	virtual void vfn_0x7c_0066D240();
	virtual void vfn_0x80_0066D240();
	virtual void vfn_0x84_0066D240();
	virtual uint32_t ConvertRGBValueToNative(uint8_t red, uint8_t green, uint8_t blue);   // 0x88
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066D240() = 0;
	virtual void vfn_0x10_0066D240() = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr) = 0;   // 0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cGraphicSystemServicePtr_0066D240
{
public:
	cGraphicSystemServicePtr_0066D240() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc416025c, 0x73283c, (void **)&service);
	}
	~cGraphicSystemServicePtr_0066D240();   // 0x004495C0
	cIGZGraphicSystem *operator->() const { return service; }
private:
	cIGZGraphicSystem *service;
};
// (only the slot used here)
class cIGZFontService_0066D240 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066D240();
	virtual void vfn_0x10_0066D240();
	virtual void *GetFont(uint32_t id);   // 0x14
};
cIGZFontService_0066D240 *RZGetFontService_0066D240();   // 0x00913C72

// the button window (iid 0x8810)
class cIGZWinBtn_0066D240 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
};

// the line graph window: a window with its axes and its plot, sizes from the
// member offsets and the allocation (0x254 bytes)
class cGraphAxes_0066D240 : public cIGZWinGraphAxes_0066D240
{
	uint8_t pad_0x04[0x154 - 4];
};
class cGraphPlot_0066D240 : public cIGZWinGraphPlot_0066D240
{
	uint8_t pad_0x04[0x28 - 4];
};
class cGZWinLineGraph_0066D240 : public cGZWin, public cGraphAxes_0066D240, public cGraphPlot_0066D240
{
public:
	cGZWinLineGraph_0066D240();   // 0x009BA033
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

void CreateButton_0066D240(cIGZWinBtn_0066D240 **button, int x, int y, uint32_t id, const cIGZString &caption);          // 0x0066E9F0
void CreateText_0066D240(cIGZWinText_0066D240 **textWin, const cIGZString &caption, uint32_t color, void *font);         // 0x0066DDB0
void CreateLineInput_0066D240(int x, int y, cIGZWin *parent, uint32_t id, const cIGZString &text, uint32_t textColor);   // 0x0066DF60

#pragma code_seg(".text$0066D240")
bool cSCGeneralResponseCurveEntryView_0066D240::Init()
{
	if (IsInitialized())
		return true;
	SetFlag(0x800, false);
	SetFlag(0x10000, true);
	cGZWin::Init();

	cRZString unusedText;   // the binary allocates and frees it, nothing else
	cIGZVariant &value = mValue;   // its calls go through the vtable
	mPoints.resize(value.GetCount() >> 1);
	float minX, minY, maxX, maxY;   // computed, but not used further
	for (int i = 0, count = value.GetCount(); i < count; i += 2)
	{
		cCurvePoint_0066D240 &point = mPoints[i / 2];
		point.x = value.RefFloat32()[i];
		point.y = value.RefFloat32()[i + 1];
		if (i == 0)
		{
			minX = maxX = point.x;
			minY = maxY = point.y;
		}
		else
		{
			maxX = std::max(maxX, point.x);
			maxY = std::max(maxY, point.y);
			minX = std::min(minX, point.x);
			minY = std::min(minY, point.y);
		}
	}

	cIGZWinBtn_0066D240 *button;
	CreateButton_0066D240(&button, 0, 0, 0x26c10a3b, cRZString("Add/Update"));
	button->AsIGZWin()->GZWinMoveTo(5, 5);
	int x = button->AsIGZWin()->GetW() + 10;
	ChildAdd(button->AsIGZWin());
	button->Release();
	button = 0;
	CreateButton_0066D240(&button, 0, 0, 0x26c10a3c, cRZString("Delete"));
	button->AsIGZWin()->GZWinMoveTo(x, 5);
	ChildAdd(button->AsIGZWin());
	x = x + button->AsIGZWin()->GetW() + 5;
	button->Release();
	button = 0;
	CreateButton_0066D240(&button, 0, 0, 0x26c10a40, cRZString("Previous"));
	button->AsIGZWin()->GZWinMoveTo(x, 5);
	ChildAdd(button->AsIGZWin());
	x = x + button->AsIGZWin()->GetW() + 5;
	button->Release();
	button = 0;
	CreateButton_0066D240(&button, 0, 0, 0x26c10a41, cRZString("Next"));
	button->AsIGZWin()->GZWinMoveTo(x, 5);
	ChildAdd(button->AsIGZWin());
	int y = button->AsIGZWin()->GetH() + 10;
	button->Release();
	button = 0;

	uint32_t white;
	{
		cGraphicSystemServicePtr_0066D240 graphics;
		white = graphics->ConvertRGBValueToNative(0xff, 0xff, 0xff);
	}
	cIGZWinText_0066D240 *label;
	CreateText_0066D240(&label, cRZString("Input:"), white, 0);
	label->AsIGZWin()->GZWinMoveTo(5, y);
	x = label->AsIGZWin()->GetW() + 10;
	int labelHeight = label->AsIGZWin()->GetH();
	ChildAdd(label->AsIGZWin());
	label->Release();
	label = 0;
	CreateLineInput_0066D240(x, y, this, 0x26c10a3e, cRZString(), mTextColor);
	y = labelHeight + y + 5;
	CreateText_0066D240(&label, cRZString("Output:"), white, 0);
	label->AsIGZWin()->GZWinMoveTo(5, y);
	x = label->AsIGZWin()->GetW() + 10;
	ChildAdd(label->AsIGZWin());
	label->Release();
	label = 0;
	CreateLineInput_0066D240(x, y, this, 0x26c10a3f, cRZString(), mTextColor);
	y = labelHeight + y + 5;
	CreateText_0066D240(&label, cRZString(), mTextColor, 0);
	label->AsIGZWin()->SetID(0x26c10a3a);
	label->AsIGZWin()->GZWinMoveTo(5, y);
	label->AsIGZWin()->SetW(GetW() - 10);
	y = y + label->AsIGZWin()->GetH() + 5;
	ChildAdd(label->AsIGZWin());
	label->Release();
	label = 0;

	uint32_t black;
	{
		cGraphicSystemServicePtr_0066D240 graphics;
		black = graphics->ConvertRGBValueToNative(0, 0, 0);
	}
	void *font = RZGetFontService_0066D240()->GetFont(0x68963c4c);
	cGZWinLineGraph_0066D240 *graph = new cGZWinLineGraph_0066D240;
	graph->AddRef();
	graph->SetID(0x26c10a3d);
	graph->SetArea(5, y, GetW() - 5, GetH() - 5);
	graph->SetAxisLabel(0, cRZString("Input"), 0);
	graph->SetAxisLabel(1, cRZString("Output"), 0);
	graph->AxesCall_0x54(0, font, black);
	graph->AxesCall_0x58(1, 1);
	graph->AxesCall_0x5c(0, 1);
	graph->AxesCall_0x78(0, 1);
	graph->AxesCall_0x74(0, font, black);
	graph->AxesCall_0x74(1, font, black);
	graph->AxesCall_0x48(black);
	graph->AxesCall_0x24(black);
	graph->AxesCall_0x7c(black);
	graph->AxesCall_0x68(1, 0);
	graph->AxesCall_0x68(0, 0);
	graph->PlotCall_0x0c(font, 0x80000000);
	graph->AxesCall_0x9c(RZGetFontService_0066D240()->GetFont(0xc8963c5c), 0x80000000);
	graph->PlotCall_0x14(-1);
	ChildAdd(graph);
	graph->Release();
	UpdateCurveDisplay_0066D240();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
