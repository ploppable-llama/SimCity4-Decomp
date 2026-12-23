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
	virtual void vfn_0x5c();   // 0x5c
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
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void SetSize(int width, int height);   // 0xd4
	virtual void vfn_0xd8();
	virtual void SetArea(int left, int top, int right, int bottom);   // 0xdc
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual uint32_t GetID() const;   // 0xfc
	virtual void SetID(uint32_t id);   // 0x100
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // 0x110
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void SetCaption(const cIGZString &text);   // 0x128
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
	virtual void SetFillColor(uint32_t color);   // 0x1a8
	virtual void vfn_0x1ac();
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue);   // 0x1b0
};
class cGZWin : public cIGZWin
{
public:
	bool IsInitialized();   // 0x0099BC31
	virtual bool Init();    // 0x0099C2C3
protected:
	uint8_t pad_0x04[0xd8 - 4];
};
class cIGZFont : public cIGZUnknown
{
public:
};
// the text window (iid 0x212CDC1F)
class cIGZWinText : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24(int index, uint32_t color);   // 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40(int mode);   // 0x40
	virtual void vfn_0x44();
	virtual void SetFont(cIGZFont *font);   // 0x48
};
// the edit window (iid 0x231A1C57)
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
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void SetText(const cIGZString &text, bool notify);   // 0xc0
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
	virtual void SetOption(uint32_t option);   // 0x130
};
class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void SetStyle(uint32_t style, bool value);   // 0x14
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
	virtual void SetTextColor(int state, uint32_t color);   // 0x5c
};
class cIGZWinCombo : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void SetStyle(uint32_t style, bool value);   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void SetSelection(int id);   // 0x38
	virtual void AddItem(int id, const cIGZString &text, int a, int b, int c);   // 0x3c
};
class cIGZWinCtrlMgr : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cIGZWinBtn *CreateButton(uint32_t id, const cIGZString &caption, int a, int b, int c);   // 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual cIGZWinCombo *CreateCombo(int a, const cIGZString &caption, int b);   // 0x38
};
cIGZWinCtrlMgr *RZGetWinCtrlMgr();   // 0x00913C72
class cIGZFontSystem : public cIGZUnknown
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
	virtual cIGZFont *CreateFont(const cIGZString &name, int a, int size, int b, int c);   // 0x2c
};
cIGZFontSystem *RZGetFontSystem();   // 0x00913D22
// remembers the positions of the windows
class cISC4WindowPositions : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool GetSize(uint32_t windowID, int32_t *width, int32_t *height, bool a);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void Restore(cIGZWin *win, bool a);   // 0x28
};
extern cIGZWin *DAT_00b43dc8;                 // the main view window
extern cIGZUnknown *DAT_00b43ca4;
extern cISC4WindowPositions *DAT_00b43ce0;
extern uint8_t DAT_00b0db28, DAT_00b0db29, DAT_00b0db2a, DAT_00b0db2b, DAT_00b0db2c, DAT_00b0db2d;   // two outline colours

class cGZWinText : public cGZWin, public cIGZWinText
{
public:
	cGZWinText();   // 0x009C19C8
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t pad_0xdc[0x114 - 0xdc];
};
class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit
{
public:
	cGZWinTextEdit(uint32_t options);   // 0x009C01AF
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t pad_0xdc[0x290 - 0xdc];
};
class cSC4WinResizableOutline : public cGZWin
{
public:
	cSC4WinResizableOutline();   // 0x00794430
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void SetColors(uint8_t red, uint8_t green, uint8_t blue, uint8_t red2, uint8_t green2, uint8_t blue2, uint8_t red3, uint8_t green3, uint8_t blue3);   // 0x007942F0
	void SetResizingAndMoving(bool resizing, bool moving);   // 0x00794260
private:
	uint8_t pad_0xd8[0xfc - 0xd8];
};

class cSC4WinAnimationRecorder : public cGZWin
{
public:
	virtual bool Init();
private:
	void GetGXDirectory();     // 0x00795180
	void UpdateStatusText();   // 0x00795020

	cSC4WinResizableOutline *mOutline;   // +0xd8
	cIGZWinText *mStatusText;            // +0xdc
	cIGZWinTextEdit *mNameEdit;          // +0xe0
	cRZString mName;                     // +0xe4
	cIGZWinTextEdit *mRateEdit;          // +0xf8
	cRZString mRate;                     // +0xfc
	cIGZWinTextEdit *mTimeEdit;          // +0x110
	cRZString mTime;                     // +0x114
	cIGZWinBtn *mStartButton;            // +0x128
	cIGZWinBtn *mCloseButton;            // +0x12c
	cIGZWinBtn *mSnapButton;             // +0x130
	int field_0x134;
	int field_0x138;
	cIGZWinCombo *mFormatCombo;          // +0x13c
	uint32_t mBlack;                     // +0x140
	int field_0x144;
	int field_0x148;
	cIGZUnknown *field_0x14c;
};

#pragma code_seg(".text$00796630")
bool cSC4WinAnimationRecorder::Init()
{
	if (IsInitialized())
		return true;
	cIGZWinCtrlMgr *ctrlMgr = RZGetWinCtrlMgr();
	cIGZFontSystem *fontSystem = RZGetFontSystem();
	cIGZFont *font = fontSystem->CreateFont(cRZString("Arial MT"), 0, 10, 0, 1);
	SetID(0x6acb1af1);
	SetFlag(0x10000, true);
	SetArea(4, 4, 0x120, 0x67);
	SetFillColor(MakeColor(0x8c, 0x9a, 0xae));
	mBlack = MakeColor(0, 0, 0);
	cGZWin::Init();
	GetGXDirectory();
	{
		cGZWinText *window = new cGZWinText;
		window->AddRef();
		cIGZWinText *label = window;
		label->AsIGZWin()->SetArea(3, 7, 0x36, 0x1b);
		window->SetCaption(cRZString("Name:"));
		label->AsIGZWin()->SetFlag(0x200000, true);
		label->vfn_0x40(0);
		label->SetFont(font);
		label->vfn_0x24(0, MakeColor(0, 0, 0));
		ChildAdd(label->AsIGZWin());
		window->Release();
	}
	{
		cGZWinText *window = new cGZWinText;
		window->AddRef();
		cIGZWinText *label = window;
		label->AsIGZWin()->SetArea(3, 0x1b, 0x35, 0x2d);
		window->SetCaption(cRZString("Rate (ms):"));
		label->AsIGZWin()->SetFlag(0x200000, true);
		label->vfn_0x40(0);
		label->SetFont(font);
		label->vfn_0x24(0, MakeColor(0, 0, 0));
		ChildAdd(label->AsIGZWin());
		window->Release();
	}
	{
		cGZWinText *window = new cGZWinText;
		window->AddRef();
		cIGZWinText *label = window;
		label->AsIGZWin()->SetArea(0x69, 0x1b, 0x98, 0x2d);
		window->SetCaption(cRZString("Time (s):"));
		label->AsIGZWin()->SetFlag(0x200000, true);
		label->vfn_0x40(0);
		label->SetFont(font);
		label->vfn_0x24(0, MakeColor(0, 0, 0));
		ChildAdd(label->AsIGZWin());
		window->Release();
	}
	{
		cGZWinText *window = new cGZWinText;
		window->AddRef();
		cIGZWinText *label = window;
		label->AsIGZWin()->SetArea(3, 0x30, 0x34, 0x40);
		window->SetCaption(cRZString("Output:"));
		label->AsIGZWin()->SetFlag(0x200000, true);
		label->vfn_0x40(0);
		label->SetFont(font);
		label->vfn_0x24(0, MakeColor(0, 0, 0));
		ChildAdd(label->AsIGZWin());
		window->Release();
	}
	mStatusText = new cGZWinText;
	mStatusText->AddRef();
	mStatusText->AsIGZWin()->SetArea(3, 0x43, 0x64, 0x62);
	mStatusText->AsIGZWin()->SetFlag(0x200000, true);
	mStatusText->vfn_0x40(0);
	mStatusText->SetFont(font);
	mStatusText->vfn_0x24(0, MakeColor(0, 0, 0));
	ChildAdd(mStatusText->AsIGZWin());
	UpdateStatusText();
	mNameEdit = new cGZWinTextEdit(0x11ff);
	mNameEdit->AddRef();
	mNameEdit->AsIGZWin()->SetArea(0x39, 6, 0xb7, 0x16);
	mNameEdit->SetOption(0x200);
	mNameEdit->SetText(mName, false);
	ChildAdd(mNameEdit->AsIGZWin());
	mRateEdit = new cGZWinTextEdit(0x11ff);
	mRateEdit->AddRef();
	mRateEdit->AsIGZWin()->SetArea(0x39, 0x1b, 0x67, 0x2c);
	mRateEdit->SetOption(0x200);
	mRateEdit->SetText(mRate, false);
	ChildAdd(mRateEdit->AsIGZWin());
	mTimeEdit = new cGZWinTextEdit(0x11ff);
	mTimeEdit->AddRef();
	mTimeEdit->AsIGZWin()->SetArea(0x92, 0x1b, 0xb7, 0x2c);
	mTimeEdit->SetOption(0x200);
	mTimeEdit->SetText(mTime, false);
	ChildAdd(mTimeEdit->AsIGZWin());
	mStartButton = ctrlMgr->CreateButton(0x80293a3, cRZString("Start"), 0, 0, 0);
	mStartButton->SetStyle(0x20, false);
	mStartButton->AsIGZWin()->SetArea(0x60, 0x46, 0x98, 0x5c);
	ChildAdd(mStartButton->AsIGZWin());
	mCloseButton = ctrlMgr->CreateButton(0x80293a4, cRZString("Close"), 0, 0, 0);
	mCloseButton->SetStyle(0x20, false);
	mCloseButton->AsIGZWin()->SetArea(0x9f, 0x46, 0xd7, 0x5c);
	ChildAdd(mCloseButton->AsIGZWin());
	mSnapButton = ctrlMgr->CreateButton(0x80293a5, cRZString("Snap"), 0, 0, 0);
	mSnapButton->AsIGZWin()->SetFlag(2, false);
	mSnapButton->SetTextColor(4, MakeColor(0x80, 0x80, 0x80));
	mSnapButton->SetStyle(0x20, false);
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
		cIGZWin *mainView = DAT_00b43dc8;   // read before the outline is created
		mOutline = new cSC4WinResizableOutline;
		mOutline->AddRef();
		mOutline->SetID(0x6acb1c40);
		mOutline->SetFlag(0x10000, true);
		mOutline->SetArea(0x64, 0x64, 0x106, 0xde);
		mOutline->SetColors(0x8c, 0x9a, 0xae, DAT_00b0db28, DAT_00b0db29, DAT_00b0db2a, DAT_00b0db2b, DAT_00b0db2c, DAT_00b0db2d);
		mOutline->SetResizingAndMoving(true, true);
		mainView->ChildAdd(mOutline);
	}
	if (font)
		font->Release();
	if (!field_0x14c && DAT_00b43ca4)
		DAT_00b43ca4->QueryInterface(0xe69bfe2a, (void **)&field_0x14c);
	cISC4WindowPositions *positions = DAT_00b43ce0;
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
