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
	virtual void vfn_0x14_0066CE10();
	virtual void vfn_0x18_0066CE10();
	virtual void vfn_0x1c_0066CE10();
	virtual void vfn_0x20_0066CE10();
	virtual void vfn_0x24_0066CE10();
	virtual void vfn_0x28_0066CE10();
	virtual void vfn_0x2c_0066CE10();
	virtual void vfn_0x30_0066CE10();
	virtual void vfn_0x34_0066CE10();
	virtual bool ChildAdd(cIGZWin *win);   // 0x38
	virtual void vfn_0x3c_0066CE10();
	virtual void vfn_0x40_0066CE10();
	virtual void vfn_0x44_0066CE10();
	virtual void vfn_0x48_0066CE10();
	virtual void vfn_0x4c_0066CE10();
	virtual void vfn_0x50_0066CE10();
	virtual void vfn_0x54_0066CE10();
	virtual void vfn_0x58_0066CE10();
	virtual void vfn_0x5c_0066CE10();
	virtual void vfn_0x60_0066CE10();
	virtual void vfn_0x64_0066CE10();
	virtual void vfn_0x68_0066CE10();
	virtual void vfn_0x6c_0066CE10();
	virtual void vfn_0x70_0066CE10();
	virtual void vfn_0x74_0066CE10();
	virtual void vfn_0x78_0066CE10();
	virtual void vfn_0x7c_0066CE10();
	virtual void vfn_0x80_0066CE10();
	virtual void vfn_0x84_0066CE10();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // 0x88
	virtual void vfn_0x8c_0066CE10();
	virtual void vfn_0x90_0066CE10();
	virtual void vfn_0x94_0066CE10();
	virtual void vfn_0x98_0066CE10();
	virtual void vfn_0x9c_0066CE10();
	virtual void vfn_0xa0_0066CE10();
	virtual int GetW() const;   // 0xa4
	virtual int GetH() const;   // 0xa8
	virtual void vfn_0xac_0066CE10();
	virtual void vfn_0xb0_0066CE10();
	virtual void vfn_0xb4_0066CE10();
	virtual void vfn_0xb8_0066CE10();
	virtual void vfn_0xbc_0066CE10();
	virtual void vfn_0xc0_0066CE10();
	virtual void vfn_0xc4_0066CE10();
	virtual void vfn_0xc8_0066CE10();
	virtual void SetW(int width);   // 0xcc
	virtual void vfn_0xd0_0066CE10();
	virtual void vfn_0xd4_0066CE10();
	virtual void vfn_0xd8_0066CE10();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4_0066CE10();
	virtual void vfn_0xe8_0066CE10();
	virtual void vfn_0xec_0066CE10();
	virtual void vfn_0xf0_0066CE10();
	virtual void vfn_0xf4_0066CE10();
	virtual void vfn_0xf8_0066CE10();
	virtual void vfn_0xfc_0066CE10();
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104_0066CE10();
	virtual void vfn_0x108_0066CE10();
	virtual void vfn_0x10c_0066CE10();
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
class cIGZWinTextEdit_0066CE10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066CE10();
	virtual void vfn_0x10_0066CE10();
	virtual cIGZWin *AsIGZWin();   // 0x14
	virtual void vfn_0x18_0066CE10();
	virtual void vfn_0x1c_0066CE10();
	virtual void vfn_0x20_0066CE10();
	virtual void vfn_0x24_0066CE10();
	virtual void vfn_0x28_0066CE10();
	virtual void vfn_0x2c_0066CE10();
	virtual void vfn_0x30_0066CE10();
	virtual void vfn_0x34_0066CE10();
	virtual void vfn_0x38_0066CE10();
	virtual void vfn_0x3c_0066CE10();
	virtual void vfn_0x40_0066CE10();
	virtual void vfn_0x44_0066CE10();
	virtual void vfn_0x48_0066CE10();
	virtual void vfn_0x4c_0066CE10();
	virtual void vfn_0x50_0066CE10();
	virtual void vfn_0x54_0066CE10();
	virtual void vfn_0x58_0066CE10();
	virtual void vfn_0x5c_0066CE10();
	virtual void vfn_0x60_0066CE10();
	virtual void vfn_0x64_0066CE10();
	virtual void vfn_0x68_0066CE10();
	virtual void vfn_0x6c_0066CE10();
	virtual void vfn_0x70_0066CE10();
	virtual void vfn_0x74_0066CE10();
	virtual void vfn_0x78_0066CE10();
	virtual void vfn_0x7c_0066CE10();
	virtual void vfn_0x80_0066CE10();
	virtual void vfn_0x84_0066CE10();
	virtual void vfn_0x88_0066CE10();
	virtual void vfn_0x8c_0066CE10();
	virtual void vfn_0x90_0066CE10();
	virtual void vfn_0x94_0066CE10();
	virtual void vfn_0x98_0066CE10();
	virtual void vfn_0x9c_0066CE10();
	virtual void vfn_0xa0_0066CE10();
	virtual void vfn_0xa4_0066CE10();
	virtual void vfn_0xa8_0066CE10();
	virtual void vfn_0xac_0066CE10();
	virtual void vfn_0xb0_0066CE10();
	virtual void GetText(cIGZString &text);   // 0xb4
	virtual void vfn_0xb8_0066CE10();
	virtual void vfn_0xbc_0066CE10();
	virtual void SetText_0066CE10(const cIGZString &text, bool notify);   // 0xc0
};
// the text window (iid 0x212CDC1F)
class cIGZWinText_0066CE10 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void SetCaption(const cIGZString &text);   // 0x10
};
// the axes of the line graph window (iid 0x02CF2351)
class cIGZWinGraphAxes_0066CE10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066CE10();
	virtual void vfn_0x10_0066CE10();
	virtual void vfn_0x14_0066CE10();
	virtual void vfn_0x18_0066CE10();
	virtual void vfn_0x1c_0066CE10();
	virtual void vfn_0x20_0066CE10();
	virtual void vfn_0x24_0066CE10(uint32_t color);   // 0x24
	virtual void vfn_0x28_0066CE10();
	virtual void vfn_0x2c_0066CE10();
	virtual void vfn_0x30_0066CE10();
	virtual void vfn_0x34_0066CE10();
	virtual void vfn_0x38_0066CE10();
	virtual void SetMinimum_0066CE10(int axis, float value);   // 0x3c
	virtual void SetMaximum_0066CE10(int axis, float value);   // 0x40
	virtual void vfn_0x44_0066CE10();
	virtual void vfn_0x48_0066CE10(uint32_t color);   // 0x48
	virtual void SetAxisLabel_0066CE10(int axis, const cIGZString &label, int unused);   // 0x4c
	virtual void vfn_0x50_0066CE10();
	virtual void vfn_0x54_0066CE10(int axis, void *font, uint32_t color);   // 0x54
	virtual void vfn_0x58_0066CE10(int axis, int value);   // 0x58
	virtual void vfn_0x5c_0066CE10(int axis, int value);   // 0x5c
	virtual void SetStep_0066CE10(int axis, float value);   // 0x60
	virtual void vfn_0x64_0066CE10();
	virtual void vfn_0x68_0066CE10(int axis, int value);   // 0x68
	virtual void vfn_0x6c_0066CE10();
	virtual void vfn_0x70_0066CE10();
	virtual void vfn_0x74_0066CE10(int axis, void *font, uint32_t color);   // 0x74
	virtual void vfn_0x78_0066CE10(int axis, int value);   // 0x78
	virtual void vfn_0x7c_0066CE10(uint32_t color);   // 0x7c
	virtual void vfn_0x80_0066CE10();
	virtual void vfn_0x84_0066CE10();
	virtual void vfn_0x88_0066CE10();
	virtual void vfn_0x8c_0066CE10();
	virtual void vfn_0x90_0066CE10();
	virtual void vfn_0x94_0066CE10();
	virtual void vfn_0x98_0066CE10();
	virtual void vfn_0x9c_0066CE10(void *font, uint32_t flags);   // 0x9c
};
// the plotted points of the line graph window (iid 0x32CF2351)
class cIGZWinGraphPlot_0066CE10 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066CE10(void *font, uint32_t flags);   // 0x0c
	virtual void vfn_0x10_0066CE10();
	virtual void vfn_0x14_0066CE10(int value);   // 0x14
	virtual void vfn_0x18_0066CE10(int value);   // 0x18
	virtual void vfn_0x1c_0066CE10(int a, int b);   // 0x1c
	virtual void vfn_0x20_0066CE10();
	virtual void vfn_0x24_0066CE10(uint32_t color, int index);   // 0x24
	virtual void vfn_0x28_0066CE10();
	virtual void vfn_0x2c_0066CE10(int a, int b);   // 0x2c
	virtual void vfn_0x30_0066CE10();
	virtual void vfn_0x34_0066CE10();
	virtual void vfn_0x38_0066CE10();
	virtual void AddPoint_0066CE10(float x, float y, int a, int b);   // 0x3c
	virtual void vfn_0x40_0066CE10();
	virtual void vfn_0x44_0066CE10();
	virtual void vfn_0x48_0066CE10();
	virtual void vfn_0x4c_0066CE10();
	virtual void vfn_0x50_0066CE10();
	virtual void vfn_0x54_0066CE10();
	virtual void vfn_0x58_0066CE10();
	virtual void vfn_0x5c_0066CE10();
	virtual void vfn_0x60_0066CE10();
	virtual void vfn_0x64_0066CE10();
	virtual void vfn_0x68_0066CE10();
	virtual void vfn_0x6c_0066CE10(int value);   // 0x6c
};
// a property value; only the slots used here are named
class cIGZVariant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066CE10();
	virtual uint32_t GetCount() const;   // 0x10
	virtual void vfn_0x14_0066CE10();
	virtual void vfn_0x18_0066CE10();
	virtual void vfn_0x1c_0066CE10();
	virtual void vfn_0x20_0066CE10();
	virtual void vfn_0x24_0066CE10();
	virtual void vfn_0x28_0066CE10();
	virtual void vfn_0x2c_0066CE10();
	virtual void vfn_0x30_0066CE10();
	virtual void vfn_0x34_0066CE10();
	virtual void vfn_0x38_0066CE10();
	virtual void vfn_0x3c_0066CE10();
	virtual void vfn_0x40_0066CE10();
	virtual void vfn_0x44_0066CE10();
	virtual void vfn_0x48_0066CE10();
	virtual void vfn_0x4c_0066CE10();
	virtual void vfn_0x50_0066CE10();
	virtual void vfn_0x54_0066CE10();
	virtual void vfn_0x58_0066CE10();
	virtual void vfn_0x5c_0066CE10();
	virtual void vfn_0x60_0066CE10();
	virtual void vfn_0x64_0066CE10();
	virtual void vfn_0x68_0066CE10();
	virtual void vfn_0x6c_0066CE10();
	virtual void vfn_0x70_0066CE10();
	virtual void vfn_0x74_0066CE10();
	virtual void vfn_0x78_0066CE10();
	virtual void vfn_0x7c_0066CE10();
	virtual void vfn_0x80_0066CE10();
	virtual void vfn_0x84_0066CE10();
	virtual void vfn_0x88_0066CE10();
	virtual void vfn_0x8c_0066CE10();
	virtual void vfn_0x90_0066CE10();
	virtual void vfn_0x94_0066CE10();
	virtual void vfn_0x98_0066CE10();
	virtual void vfn_0x9c_0066CE10();
	virtual void vfn_0xa0_0066CE10();
	virtual void vfn_0xa4_0066CE10();
	virtual void vfn_0xa8_0066CE10();
	virtual void vfn_0xac_0066CE10();
	virtual void vfn_0xb0_0066CE10();
	virtual void vfn_0xb4_0066CE10();
	virtual void vfn_0xb8_0066CE10();
	virtual void vfn_0xbc_0066CE10();
	virtual void vfn_0xc0_0066CE10();
	virtual void vfn_0xc4_0066CE10();
	virtual void vfn_0xc8_0066CE10();
	virtual void vfn_0xcc_0066CE10();
	virtual void vfn_0xd0_0066CE10();
	virtual void vfn_0xd4_0066CE10();
	virtual void vfn_0xd8_0066CE10();
	virtual void vfn_0xdc_0066CE10();
	virtual void vfn_0xe0_0066CE10();
	virtual void vfn_0xe4_0066CE10();
	virtual void vfn_0xe8_0066CE10();
	virtual void vfn_0xec_0066CE10();
	virtual void vfn_0xf0_0066CE10();
	virtual void vfn_0xf4_0066CE10();
	virtual void vfn_0xf8_0066CE10();
	virtual void vfn_0xfc_0066CE10();
	virtual void vfn_0x100_0066CE10();
	virtual void vfn_0x104_0066CE10();
	virtual void vfn_0x108_0066CE10();
	virtual void vfn_0x10c_0066CE10();
	virtual void vfn_0x110_0066CE10();
	virtual void vfn_0x114_0066CE10();
	virtual void vfn_0x118_0066CE10();
	virtual void vfn_0x11c_0066CE10();
	virtual void vfn_0x120_0066CE10();
	virtual void vfn_0x124_0066CE10();
	virtual void vfn_0x128_0066CE10();
	virtual void vfn_0x12c_0066CE10();
	virtual void vfn_0x130_0066CE10();
	virtual void vfn_0x134_0066CE10();
	virtual void vfn_0x138_0066CE10();
	virtual void vfn_0x13c_0066CE10();
	virtual void vfn_0x140_0066CE10();
	virtual void vfn_0x144_0066CE10();
	virtual void vfn_0x148_0066CE10();
	virtual void vfn_0x14c_0066CE10();
	virtual void vfn_0x150_0066CE10();
	virtual void vfn_0x154_0066CE10();
	virtual void vfn_0x158_0066CE10();
	virtual void vfn_0x15c_0066CE10();
	virtual void vfn_0x160_0066CE10();
	virtual void vfn_0x164_0066CE10();
	virtual void vfn_0x168_0066CE10();
	virtual void vfn_0x16c_0066CE10();
	virtual void vfn_0x170_0066CE10();
	virtual void vfn_0x174_0066CE10();
	virtual void vfn_0x178_0066CE10();
	virtual void vfn_0x17c_0066CE10();
	virtual void vfn_0x180_0066CE10();
	virtual void vfn_0x184_0066CE10();
	virtual void vfn_0x188_0066CE10();
	virtual void vfn_0x18c_0066CE10();
	virtual void vfn_0x190_0066CE10();
	virtual void vfn_0x194_0066CE10();
	virtual void vfn_0x198_0066CE10();
	virtual void vfn_0x19c_0066CE10();
	virtual void vfn_0x1a0_0066CE10();
	virtual void vfn_0x1a4_0066CE10();
	virtual void vfn_0x1a8_0066CE10();
	virtual void vfn_0x1ac_0066CE10();
	virtual void vfn_0x1b0_0066CE10();
	virtual void vfn_0x1b4_0066CE10();
	virtual void vfn_0x1b8_0066CE10();
	virtual float *RefFloat32_0066CE10() const;   // 0x1bc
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
class cISCPropertyEntryView_0066CE10
{
public:
	virtual void vfn_0x00_0066CE10();
	virtual void vfn_0x04_0066CE10();
	virtual void vfn_0x08_0066CE10();
	virtual void vfn_0x0c_0066CE10();
	virtual void vfn_0x10_0066CE10();
	virtual void vfn_0x14_0066CE10();
	virtual void vfn_0x18_0066CE10();
	virtual void GetValue(cRZVariant *value);   // 0x1c
};
struct cCurvePoint_0066CE10 { float x, y; };

class cSCGeneralResponseCurveEntryView_0066CE10 : public cGZWin, public cISCPropertyEntryView_0066CE10
{
public:
	virtual bool Init();
	bool DoButtonPress(int id);
	void SetCurrentPoint_0066CE10(float x, float y);   // 0x0066C060
	void UpdateCurveDisplay_0066CE10();                // 0x0066C180
private:
	cRZVariant mValue;                // +0xdc
	uint32_t mTextColor;              // +0xf0
	uint32_t field_0xf4;
	uint32_t field_0xf8;
	uint32_t mPropertyID;             // +0xfc
	uint32_t field_0x100;
	std::vector<cCurvePoint_0066CE10> mPoints; // +0x104
};

double RZStringToDoubleA_0066CE10(const char *text);   // 0x0090FC5B

// child window ids
enum
{
	kAddUpdateButton = 0x26c10a3b,
	kDeleteButton = 0x26c10a3c,
	kInputEdit = 0x26c10a3e,
	kOutputEdit = 0x26c10a3f,
	kPreviousButton = 0x26c10a40,
	kNextButton = 0x26c10a41
};

#pragma code_seg(".text$0066CE10")
bool cSCGeneralResponseCurveEntryView_0066CE10::DoButtonPress(int id)
{
	cRZString text;
	cIGZWinTextEdit_0066CE10 *edit;
	if (id == kAddUpdateButton)
	{
		cIGZWin *win = GetChildWindowFromID(kInputEdit);
		if (win)
		{
			win->QueryInterface(0x231a1c57, (void **)&edit);
			edit->GetText(text);
			edit->Release();
			float x = (float)RZStringToDoubleA_0066CE10(text.c_str());
			win = GetChildWindowFromID(kOutputEdit);
			if (win)
			{
				win->QueryInterface(0x231a1c57, (void **)&edit);
				edit->GetText(text);
				edit->Release();
			}
			cCurvePoint_0066CE10 point;
			point.x = x;
			point.y = (float)RZStringToDoubleA_0066CE10(text.c_str());
			if (mPoints.size() == 0)
			{
				mPoints.push_back(point);
				UpdateCurveDisplay_0066CE10();
				return true;
			}
			// the points are kept in order of x
			for (std::vector<cCurvePoint_0066CE10>::iterator it = mPoints.begin(), last = mPoints.end(); it != last; ++it)
			{
				if (fabs(it->x - x) < 1e-05)
				{
					it->y = point.y;
					UpdateCurveDisplay_0066CE10();
					return true;
				}
				if (it->x > x)
				{
					mPoints.insert(it, point);
					UpdateCurveDisplay_0066CE10();
					return true;
				}
			}
			mPoints.push_back(point);
			UpdateCurveDisplay_0066CE10();
			return true;
		}
	}
	else if (id == kDeleteButton)
	{
		cIGZWin *win = GetChildWindowFromID(kInputEdit);
		if (win)
		{
			win->QueryInterface(0x231a1c57, (void **)&edit);
			edit->GetText(text);
			edit->Release();
			float x = (float)RZStringToDoubleA_0066CE10(text.c_str());
			for (std::vector<cCurvePoint_0066CE10>::iterator it = mPoints.begin(), last = mPoints.end(); it != last; ++it)
			{
				if (fabs(it->x - x) < 1e-05)
				{
					it = mPoints.erase(it);
					UpdateCurveDisplay_0066CE10();
					if (!mPoints.empty())
					{
						if (it == mPoints.end())
							--it;
						SetCurrentPoint_0066CE10(it->x, it->y);
					}
					return true;
				}
			}
		}
	}
	else if (id == kPreviousButton || id == kNextButton)
	{
		cIGZWin *win = GetChildWindowFromID(kInputEdit);
		if (win)
		{
			win->QueryInterface(0x231a1c57, (void **)&edit);
			edit->GetText(text);
			edit->Release();
			float x = (float)RZStringToDoubleA_0066CE10(text.c_str());
			int index = -1;
			int count = mPoints.size();
			for (int i = 0; i < count; i++)
			{
				if (fabs(mPoints[i].x - x) < 1e-05)
				{
					// the neighbouring point, wrapping around at both ends
					if (id == kPreviousButton)
						index = i == 0 ? count - 1 : i - 1;
					else
						index = i == count - 1 ? 0 : i + 1;
					break;
				}
			}
			if (index != -1)
			{
				SetCurrentPoint_0066CE10(mPoints[index].x, mPoints[index].y);
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
