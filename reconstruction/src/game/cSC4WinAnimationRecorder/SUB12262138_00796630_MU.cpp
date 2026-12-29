#define SC4_MODEL_RZSTRING_INLINE_CTOR
// codegen-only: string interfaces without a vtable store, the plain form (extra stores per string) was tested in this file
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "models/GZGeometry.h"

// cIGZWin and cGZWin: slots as in models/GZWinCore.h; only the ones used here are named
class cIGZWin : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);   // 0x0c
	virtual bool Init();   // 0x10
	virtual void vfn_0x14_00796630();
	virtual void vfn_0x18_00796630();
	virtual void vfn_0x1c_00796630();
	virtual void vfn_0x20_00796630();
	virtual void vfn_0x24();
	virtual void vfn_0x28_00796630();
	virtual void vfn_0x2c_00796630();
	virtual void vfn_0x30_00796630();
	virtual void vfn_0x34_00796630();
	virtual bool ChildAdd(cIGZWin *win);   // 0x38
	virtual void vfn_0x3c_00796630();
	virtual void vfn_0x40();
	virtual void vfn_0x44_00796630();
	virtual void vfn_0x48_00796630();
	virtual void vfn_0x4c_00796630();
	virtual void vfn_0x50_00796630();
	virtual void vfn_0x54_00796630();
	virtual void vfn_0x58_00796630();
	virtual void vfn_0x5c();   // 0x5c
	virtual void vfn_0x60_00796630();
	virtual void vfn_0x64_00796630();
	virtual void vfn_0x68_00796630();
	virtual void vfn_0x6c_00796630();
	virtual void vfn_0x70_00796630();
	virtual void vfn_0x74_00796630();
	virtual void vfn_0x78_00796630();
	virtual void vfn_0x7c_00796630();
	virtual void vfn_0x80_00796630();
	virtual void vfn_0x84_00796630();
	virtual void vfn_0x88_00796630();
	virtual void vfn_0x8c_00796630();
	virtual void vfn_0x90_00796630();
	virtual void vfn_0x94_00796630();
	virtual void vfn_0x98_00796630();
	virtual void vfn_0x9c_00796630();
	virtual void vfn_0xa0_00796630();
	virtual int GetW() const;   // 0xa4
	virtual int GetH() const;   // 0xa8
	virtual void vfn_0xac_00796630();
	virtual void vfn_0xb0_00796630();
	virtual void vfn_0xb4_00796630();
	virtual void vfn_0xb8_00796630();
	virtual void vfn_0xbc_00796630();
	virtual void vfn_0xc0_00796630();
	virtual void vfn_0xc4_00796630();
	virtual void vfn_0xc8_00796630();
	virtual void vfn_0xcc_00796630();
	virtual void vfn_0xd0_00796630();
	virtual void SetSize(int width, int height);   // 0xd4
	virtual void vfn_0xd8_00796630();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4_00796630();
	virtual void vfn_0xe8_00796630();
	virtual void vfn_0xec_00796630();
	virtual void vfn_0xf0_00796630();
	virtual void vfn_0xf4_00796630();
	virtual void vfn_0xf8_00796630();
	virtual uint32_t GetID() const;   // 0xfc
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104_00796630();
	virtual void vfn_0x108_00796630();
	virtual void vfn_0x10c_00796630();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // 0x110
	virtual void vfn_0x114_00796630();
	virtual void vfn_0x118_00796630();
	virtual void vfn_0x11c_00796630();
	virtual void vfn_0x120_00796630();
	virtual void vfn_0x124_00796630();
	virtual void SetCaption(const cIGZString &text);   // 0x128
	virtual void vfn_0x12c_00796630();
	virtual void vfn_0x130_00796630();
	virtual void vfn_0x134_00796630();
	virtual void vfn_0x138_00796630();
	virtual void vfn_0x13c_00796630();
	virtual void vfn_0x140_00796630();
	virtual void vfn_0x144_00796630();
	virtual void vfn_0x148_00796630();
	virtual void vfn_0x14c_00796630();
	virtual void vfn_0x150_00796630();
	virtual void vfn_0x154_00796630();
	virtual void vfn_0x158_00796630();
	virtual void vfn_0x15c_00796630();
	virtual void vfn_0x160_00796630();
	virtual void vfn_0x164_00796630();
	virtual void vfn_0x168_00796630();
	virtual void vfn_0x16c_00796630();
	virtual void vfn_0x170_00796630();
	virtual void vfn_0x174_00796630();
	virtual void vfn_0x178_00796630();
	virtual void vfn_0x17c_00796630();
	virtual void vfn_0x180_00796630();
	virtual void vfn_0x184_00796630();
	virtual void vfn_0x188_00796630();
	virtual void vfn_0x18c_00796630();
	virtual void vfn_0x190_00796630();
	virtual void vfn_0x194_00796630();
	virtual void vfn_0x198_00796630();
	virtual void vfn_0x19c_00796630();
	virtual void vfn_0x1a0_00796630();
	virtual void vfn_0x1a4_00796630();
	virtual void SetFillColor(uint32_t color);   // 0x1a8
	virtual void vfn_0x1ac_00796630();
	virtual uint32_t MakeFillColor(uint8_t red, uint8_t green, uint8_t blue);   // 0x1b0
};
class cGZWin : public cIGZWin
{
public:
	bool IsInitialized();   // 0x0099BC31
	virtual bool Init();    // 0x0099C2C3
protected:
	uint8_t pad_0x04[0xd8 - 4];
};
class cIGZFont_00796630 : public cIGZUnknown
{
public:
};
// the text window (iid 0x212CDC1F)
class cIGZWinText_00796630 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10_00796630();
	virtual void vfn_0x14_00796630();
	virtual void vfn_0x18_00796630();
	virtual void vfn_0x1c_00796630();
	virtual void vfn_0x20_00796630();
	virtual void vfn_0x24(int index, uint32_t color);   // 0x24
	virtual void vfn_0x28_00796630();
	virtual void vfn_0x2c_00796630();
	virtual void vfn_0x30_00796630();
	virtual void vfn_0x34_00796630();
	virtual void vfn_0x38_00796630();
	virtual void vfn_0x3c_00796630();
	virtual void vfn_0x40(int mode);   // 0x40
	virtual void vfn_0x44_00796630();
	virtual void SetFont(cIGZFont_00796630 *font);   // 0x48
};
// the edit window (iid 0x231A1C57)
class cIGZWinTextEdit_00796630 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00796630();
	virtual void vfn_0x10_00796630();
	virtual cIGZWin *AsIGZWin();   // 0x14
	virtual void vfn_0x18_00796630();
	virtual void vfn_0x1c_00796630();
	virtual void vfn_0x20_00796630();
	virtual void vfn_0x24();
	virtual void vfn_0x28_00796630();
	virtual void vfn_0x2c_00796630();
	virtual void vfn_0x30_00796630();
	virtual void vfn_0x34_00796630();
	virtual void vfn_0x38_00796630();
	virtual void vfn_0x3c_00796630();
	virtual void vfn_0x40();
	virtual void vfn_0x44_00796630();
	virtual void vfn_0x48_00796630();
	virtual void vfn_0x4c_00796630();
	virtual void vfn_0x50_00796630();
	virtual void vfn_0x54_00796630();
	virtual void vfn_0x58_00796630();
	virtual void vfn_0x5c();
	virtual void vfn_0x60_00796630();
	virtual void vfn_0x64_00796630();
	virtual void vfn_0x68_00796630();
	virtual void vfn_0x6c_00796630();
	virtual void vfn_0x70_00796630();
	virtual void vfn_0x74_00796630();
	virtual void vfn_0x78_00796630();
	virtual void vfn_0x7c_00796630();
	virtual void vfn_0x80_00796630();
	virtual void vfn_0x84_00796630();
	virtual void vfn_0x88_00796630();
	virtual void vfn_0x8c_00796630();
	virtual void vfn_0x90_00796630();
	virtual void vfn_0x94_00796630();
	virtual void vfn_0x98_00796630();
	virtual void vfn_0x9c_00796630();
	virtual void vfn_0xa0_00796630();
	virtual void vfn_0xa4_00796630();
	virtual void vfn_0xa8_00796630();
	virtual void vfn_0xac_00796630();
	virtual void vfn_0xb0_00796630();
	virtual void vfn_0xb4_00796630();
	virtual void vfn_0xb8_00796630();
	virtual void vfn_0xbc_00796630();
	virtual void SetText(const cIGZString &text, bool notify);   // 0xc0
	virtual void vfn_0xc4_00796630();
	virtual void vfn_0xc8_00796630();
	virtual void vfn_0xcc_00796630();
	virtual void vfn_0xd0_00796630();
	virtual void vfn_0xd4_00796630();
	virtual void vfn_0xd8_00796630();
	virtual void vfn_0xdc_00796630();
	virtual void vfn_0xe0_00796630();
	virtual void vfn_0xe4_00796630();
	virtual void vfn_0xe8_00796630();
	virtual void vfn_0xec_00796630();
	virtual void vfn_0xf0_00796630();
	virtual void vfn_0xf4_00796630();
	virtual void vfn_0xf8_00796630();
	virtual void vfn_0xfc_00796630();
	virtual void vfn_0x100_00796630();
	virtual void vfn_0x104_00796630();
	virtual void vfn_0x108_00796630();
	virtual void vfn_0x10c_00796630();
	virtual void vfn_0x110_00796630();
	virtual void vfn_0x114_00796630();
	virtual void vfn_0x118_00796630();
	virtual void vfn_0x11c_00796630();
	virtual void vfn_0x120_00796630();
	virtual void vfn_0x124_00796630();
	virtual void vfn_0x128_00796630();
	virtual void vfn_0x12c_00796630();
	virtual void SetFlag(uint32_t option);   // 0x130
};
class cIGZWinBtn_00796630 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10_00796630();
	virtual void SetBtnFlag(uint32_t style, bool value);   // 0x14
	virtual void vfn_0x18_00796630();
	virtual void vfn_0x1c_00796630();
	virtual void vfn_0x20_00796630();
	virtual void vfn_0x24();
	virtual void vfn_0x28_00796630();
	virtual void vfn_0x2c_00796630();
	virtual void vfn_0x30_00796630();
	virtual void vfn_0x34_00796630();
	virtual void vfn_0x38_00796630();
	virtual void vfn_0x3c_00796630();
	virtual void vfn_0x40();
	virtual void vfn_0x44_00796630();
	virtual void vfn_0x48_00796630();
	virtual void vfn_0x4c_00796630();
	virtual void vfn_0x50_00796630();
	virtual void vfn_0x54_00796630();
	virtual void vfn_0x58_00796630();
	virtual void SetFontColor(int state, uint32_t color);   // 0x5c
};
class cIGZWinCombo_00796630 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10_00796630();
	virtual void SetStyle(uint32_t style, bool value);   // 0x14
	virtual void vfn_0x18_00796630();
	virtual void vfn_0x1c_00796630();
	virtual void vfn_0x20_00796630();
	virtual void vfn_0x24();
	virtual void vfn_0x28_00796630();
	virtual void vfn_0x2c_00796630();
	virtual void vfn_0x30_00796630();
	virtual void vfn_0x34_00796630();
	virtual void SetSelection(int id);   // 0x38
	virtual void AddItem(int id, const cIGZString &text, int a, int b, int c);   // 0x3c
};
class cIGZWinCtrlMgr_00796630 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00796630();
	virtual void vfn_0x10_00796630();
	virtual void vfn_0x14_00796630();
	virtual void vfn_0x18_00796630();
	virtual void vfn_0x1c_00796630();
	virtual void vfn_0x20_00796630();
	virtual cIGZWinBtn_00796630 *CreateButton(uint32_t id, const cIGZString &caption, int a, int b, int c);   // 0x24
	virtual void vfn_0x28_00796630();
	virtual void vfn_0x2c_00796630();
	virtual void vfn_0x30_00796630();
	virtual void vfn_0x34_00796630();
	virtual cIGZWinCombo_00796630 *CreateCombo(int a, const cIGZString &caption, int b);   // 0x38
};
cIGZWinCtrlMgr_00796630 *RZGetWinCtrlMgr_00796630();   // 0x00913C72
class cIGZFontSystem_00796630 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00796630();
	virtual void vfn_0x10_00796630();
	virtual void vfn_0x14_00796630();
	virtual void vfn_0x18_00796630();
	virtual void vfn_0x1c_00796630();
	virtual void vfn_0x20_00796630();
	virtual void vfn_0x24();
	virtual void vfn_0x28_00796630();
	virtual cIGZFont_00796630 *CreateFont(const cIGZString &name, int a, int size, int b, int c);   // 0x2c
};
cIGZFontSystem_00796630 *RZGetFontSystem_00796630();   // 0x00913D22
// remembers the positions of the windows
class cISC4WindowPositions_00796630 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00796630();
	virtual void vfn_0x10_00796630();
	virtual void vfn_0x14_00796630();
	virtual void vfn_0x18_00796630();
	virtual bool GetSize(uint32_t windowID, int32_t *width, int32_t *height, bool a);   // 0x1c
	virtual void vfn_0x20_00796630();
	virtual void vfn_0x24();
	virtual void Restore(cIGZWin *win, bool a);   // 0x28
};
extern cIGZWin *DAT_00b43dc8_00796630;                 // the main view window
extern cIGZUnknown *DAT_00b43ca4_00796630;
extern cISC4WindowPositions_00796630 *DAT_00b43ce0_00796630;
extern uint8_t DAT_00b0db28, DAT_00b0db29, DAT_00b0db2a, DAT_00b0db2b, DAT_00b0db2c, DAT_00b0db2d_00796630;   // two outline colours

class cGZWinText_00796630 : public cGZWin, public cIGZWinText_00796630
{
public:
	cGZWinText_00796630();   // 0x009C19C8
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t pad_0xdc[0x114 - 0xdc];
};
class cGZWinTextEdit_00796630 : public cGZWin, public cIGZWinTextEdit_00796630
{
public:
	cGZWinTextEdit_00796630(uint32_t options);   // 0x009C01AF
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t pad_0xdc[0x290 - 0xdc];
};
class cSC4WinResizableOutline_00796630 : public cGZWin
{
public:
	cSC4WinResizableOutline_00796630();   // 0x00794430
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void SetColors(uint8_t red, uint8_t green, uint8_t blue, uint8_t red2, uint8_t green2, uint8_t blue2, uint8_t red3, uint8_t green3, uint8_t blue3);   // 0x007942F0
	void SetResizingAndMoving(bool resizing, bool moving);   // 0x00794260
private:
	uint8_t pad_0xd8[0xfc - 0xd8];
};

class cSC4WinAnimationRecorder_00796630 : public cGZWin
{
public:
	virtual bool Init();
private:
	void GetGXDirectory_00796630();     // 0x00795180
	void UpdateStatusText_00796630();   // 0x00795020

	cSC4WinResizableOutline_00796630 *mOutline;   // +0xd8
	cIGZWinText_00796630 *mStatusText;            // +0xdc
	cIGZWinTextEdit_00796630 *mNameEdit;          // +0xe0
	cRZString mName;                     // +0xe4
	cIGZWinTextEdit_00796630 *mRateEdit;          // +0xf8
	cRZString mRate;                     // +0xfc
	cIGZWinTextEdit_00796630 *mTimeEdit;          // +0x110
	cRZString mTime;                     // +0x114
	cIGZWinBtn_00796630 *mStartButton;            // +0x128
	cIGZWinBtn_00796630 *mCloseButton;            // +0x12c
	cIGZWinBtn_00796630 *mSnapButton;             // +0x130
	int field_0x134;
	int field_0x138;
	cIGZWinCombo_00796630 *mFormatCombo;          // +0x13c
	uint32_t mBlack;                     // +0x140
	int field_0x144;
	int field_0x148;
	cIGZUnknown *field_0x14c;
};

#pragma code_seg(".text$00796630")
bool cSC4WinAnimationRecorder_00796630::Init()
{
	if (IsInitialized())
		return true;
	cIGZWinCtrlMgr_00796630 *ctrlMgr = RZGetWinCtrlMgr_00796630();
	cIGZFontSystem_00796630 *fontSystem = RZGetFontSystem_00796630();
	cIGZFont_00796630 *font = fontSystem->CreateFont(cRZString("Arial MT"), 0, 10, 0, 1);
	SetID(0x6acb1af1);
	SetFlag(0x10000, true);
	SetArea(4, 4, 0x120, 0x67);
	SetFillColor(MakeFillColor(0x8c, 0x9a, 0xae));
	mBlack = MakeFillColor(0, 0, 0);
	cGZWin::Init();
	GetGXDirectory_00796630();
	{
		cGZWinText_00796630 *window = new cGZWinText_00796630;
		window->AddRef();
		cIGZWinText_00796630 *label = window;
		label->AsIGZWin()->SetArea(3, 7, 0x36, 0x1b);
		window->SetCaption(cRZString("Name:"));
		label->AsIGZWin()->SetFlag(0x200000, true);
		label->vfn_0x40(0);
		label->SetFont(font);
		label->vfn_0x24(0, MakeFillColor(0, 0, 0));
		ChildAdd(label->AsIGZWin());
		window->Release();
	}
	{
		cGZWinText_00796630 *window = new cGZWinText_00796630;
		window->AddRef();
		cIGZWinText_00796630 *label = window;
		label->AsIGZWin()->SetArea(3, 0x1b, 0x35, 0x2d);
		window->SetCaption(cRZString("Rate (ms):"));
		label->AsIGZWin()->SetFlag(0x200000, true);
		label->vfn_0x40(0);
		label->SetFont(font);
		label->vfn_0x24(0, MakeFillColor(0, 0, 0));
		ChildAdd(label->AsIGZWin());
		window->Release();
	}
	{
		cGZWinText_00796630 *window = new cGZWinText_00796630;
		window->AddRef();
		cIGZWinText_00796630 *label = window;
		label->AsIGZWin()->SetArea(0x69, 0x1b, 0x98, 0x2d);
		window->SetCaption(cRZString("Time (s):"));
		label->AsIGZWin()->SetFlag(0x200000, true);
		label->vfn_0x40(0);
		label->SetFont(font);
		label->vfn_0x24(0, MakeFillColor(0, 0, 0));
		ChildAdd(label->AsIGZWin());
		window->Release();
	}
	{
		cGZWinText_00796630 *window = new cGZWinText_00796630;
		window->AddRef();
		cIGZWinText_00796630 *label = window;
		label->AsIGZWin()->SetArea(3, 0x30, 0x34, 0x40);
		window->SetCaption(cRZString("Output:"));
		label->AsIGZWin()->SetFlag(0x200000, true);
		label->vfn_0x40(0);
		label->SetFont(font);
		label->vfn_0x24(0, MakeFillColor(0, 0, 0));
		ChildAdd(label->AsIGZWin());
		window->Release();
	}
	mStatusText = new cGZWinText_00796630;
	mStatusText->AddRef();
	mStatusText->AsIGZWin()->SetArea(3, 0x43, 0x64, 0x62);
	mStatusText->AsIGZWin()->SetFlag(0x200000, true);
	mStatusText->vfn_0x40(0);
	mStatusText->SetFont(font);
	mStatusText->vfn_0x24(0, MakeFillColor(0, 0, 0));
	ChildAdd(mStatusText->AsIGZWin());
	UpdateStatusText_00796630();
	mNameEdit = new cGZWinTextEdit_00796630(0x11ff);
	mNameEdit->AddRef();
	mNameEdit->AsIGZWin()->SetArea(0x39, 6, 0xb7, 0x16);
	mNameEdit->SetFlag(0x200);
	mNameEdit->SetText(mName, false);
	ChildAdd(mNameEdit->AsIGZWin());
	mRateEdit = new cGZWinTextEdit_00796630(0x11ff);
	mRateEdit->AddRef();
	mRateEdit->AsIGZWin()->SetArea(0x39, 0x1b, 0x67, 0x2c);
	mRateEdit->SetFlag(0x200);
	mRateEdit->SetText(mRate, false);
	ChildAdd(mRateEdit->AsIGZWin());
	mTimeEdit = new cGZWinTextEdit_00796630(0x11ff);
	mTimeEdit->AddRef();
	mTimeEdit->AsIGZWin()->SetArea(0x92, 0x1b, 0xb7, 0x2c);
	mTimeEdit->SetFlag(0x200);
	mTimeEdit->SetText(mTime, false);
	ChildAdd(mTimeEdit->AsIGZWin());
	mStartButton = ctrlMgr->CreateButton(0x80293a3, cRZString("Start"), 0, 0, 0);
	mStartButton->SetBtnFlag(0x20, false);
	mStartButton->AsIGZWin()->SetArea(0x60, 0x46, 0x98, 0x5c);
	ChildAdd(mStartButton->AsIGZWin());
	mCloseButton = ctrlMgr->CreateButton(0x80293a4, cRZString("Close"), 0, 0, 0);
	mCloseButton->SetBtnFlag(0x20, false);
	mCloseButton->AsIGZWin()->SetArea(0x9f, 0x46, 0xd7, 0x5c);
	ChildAdd(mCloseButton->AsIGZWin());
	mSnapButton = ctrlMgr->CreateButton(0x80293a5, cRZString("Snap"), 0, 0, 0);
	mSnapButton->AsIGZWin()->SetFlag(2, false);
	mSnapButton->SetFontColor(4, MakeFillColor(0x80, 0x80, 0x80));
	mSnapButton->SetBtnFlag(0x20, false);
	mSnapButton->AsIGZWin()->SetArea(0xde, 0x46, 0x116, 0x5c);
	ChildAdd(mSnapButton->AsIGZWin());
	mFormatCombo = ctrlMgr->CreateCombo(0, cRZString(), 0);
	mFormatCombo->SetStyle(1, false);
	mFormatCombo->SetStyle(2, true);
	mFormatCombo->SetStyle(4, false);
	mFormatCombo->SetStyle(8, false);
	mFormatCombo->AsIGZWin()->SetArea(0x35, 0x2c, 0x116, 0x44);
	mFormatCombo->AddItem(1, cRZString("bmp"), 0, 0, 0);
	mFormatCombo->AddItem(2, cRZString("png"), 0, 0, 0);
	mFormatCombo->AddItem(3, cRZString("jpg"), 0, 0, 0);
	mFormatCombo->SetSelection(3);
	ChildAdd(mFormatCombo->AsIGZWin());
	if (!mOutline)
	{
		cIGZWin *mainView = DAT_00b43dc8_00796630;   // read before the outline is created
		mOutline = new cSC4WinResizableOutline_00796630;
		mOutline->AddRef();
		mOutline->SetID(0x6acb1c40);
		mOutline->SetFlag(0x10000, true);
		mOutline->SetArea(0x64, 0x64, 0x106, 0xde);
		mOutline->SetColors(0x8c, 0x9a, 0xae, DAT_00b0db28, DAT_00b0db29, DAT_00b0db2a, DAT_00b0db2b, DAT_00b0db2c, DAT_00b0db2d_00796630);
		mOutline->SetResizingAndMoving(true, true);
		mainView->ChildAdd(mOutline);
	}
	if (font)
		font->Release();
	if (!field_0x14c && DAT_00b43ca4_00796630)
		DAT_00b43ca4_00796630->QueryInterface(0xe69bfe2a, (void **)&field_0x14c);
	cISC4WindowPositions_00796630 *positions = DAT_00b43ce0_00796630;
	if (positions)
	{
		cRZPoint size;   // (an 8-byte object in the binary's frame, it does not reuse the slot of `font`)
		if (positions->GetSize(mOutline->GetID() + 1, &size.x, &size.y, true))
			mOutline->SetSize(size.x, size.y);
		positions->Restore(mOutline, true);
		positions->Restore(this, true);
	}
	mOutline->vfn_0x5c();
	mOutline->SetFlag(0x800, false);
	vfn_0x5c();
	SetFlag(0x800, false);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
