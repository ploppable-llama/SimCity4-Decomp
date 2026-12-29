#define SC4_MODEL_RZSTRING_INLINE_CTOR
// codegen-only: string interfaces without a vtable store, the plain form (extra stores per string) was tested in this file
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};
class cIGZWin;
class cIGZWinMgr : public cIGZUnknown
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
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual bool GZSetFocus(cIGZWin *win);   // 0x94
};
// cIGZWin and cGZWin: slots as in models/GZWinCore.h; only the ones used here are named
class cIGZWin : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);   // 0x0c
	virtual bool Init();   // 0x10
	virtual void vfn_0x14();
	virtual cIGZWinMgr *GetWindowManager();   // 0x18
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
	virtual void vfn_0xfc();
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
	virtual uint32_t MakeFillColor(uint8_t red, uint8_t green, uint8_t blue);   // 0x1b0
};
class cGZWin : public cIGZWin
{
public:
	bool IsInitialized();   // 0x0099BC31
	virtual bool Init();    // 0x0099C2C3
protected:
	uint8_t pad_0x04[0x24 - 4];
	cRZRect rect24;         // +0x24
	uint8_t pad_0x34[0xd8 - 0x34];
};
// the bitmap window (iid 0xC2AFA76F)
class cIGZWinBMP : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20(uint32_t color);   // 0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30(int value);   // 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48(int value);   // 0x48
};
class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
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
	virtual int GetImageW();   // 0x38
	virtual int GetImageH();   // 0x3c
};
// the text window (iid 0x212CDC1F)
class cIGZWinText : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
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
	virtual void SetFont(void *font);   // 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetColor(int index, uint32_t color);   // 0x30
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
	virtual uint32_t GetTextLength();   // 0xbc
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
	virtual void SetSelection(uint32_t start, uint32_t end);   // 0x12c
	virtual void SetFlag(uint32_t option);   // 0x130
};
class cIGZWinSpinner : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18(int which, int value);   // 0x18
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);   // 0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1
class cIGZButtonImage : public cIGZUnknown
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
	virtual int vfn_0x30();   // 0x30
};
class cIGZWinCtrlMgr : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void *SystemFont(uint32_t id);   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cIGZWinBtn *CreateButton(int style, uint32_t id, const cIGZString &caption, cIGZButtonImage *image, int size, int a);   // 0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual cIGZWinSpinner *CreateSpinner(uint32_t id, int a, int minimum, int maximum, int step, int value);   // 0x48
};
cIGZWinCtrlMgr *RZGetWinCtrlMgr();   // 0x00913C72

class cSCResKeyInputView : public cGZWin
{
public:
	virtual bool Init();
private:
	void CreateButton(cIGZWinBtn **button, uint32_t instance, uint32_t group, uint32_t id);   // 0x006824A0
	void CreateLabel(cIGZWinText **label, const cIGZString &text, uint32_t color);            // 0x00682140

	cRZRect mSavedArea;                       // +0xd8
	uint32_t field_0xe8;
	uint32_t mType;                           // +0xec
	uint32_t mGroup;                          // +0xf0
	uint32_t mInstance;                       // +0xf4
	uint8_t pad_0xf8[0x10c - 0xf8];
	cIGZWinTextEdit *mInstanceEdit;   // +0x10c
	cIGZWinTextEdit *mNameEdit;       // +0x110
	cIGZWinText *mFileLabel;          // +0x114
};

// loads the image of a resource key
class cImageResource
{
public:
	cImageResource(uint32_t type, uint32_t group, uint32_t instance, int a, int b);   // 0x00602B70
	~cImageResource();                                                                // 0x00602BE0
	cIGZButtonImage *GetImage() const { return mImage; }
private:
	uint32_t field_0x00;
	cIGZButtonImage *mImage;   // +0x04
	uint8_t pad_0x08[0x30 - 8];
};

// 0x006824A0 (integrated as PRM_006824A0_M.cpp): its body was visible to Init, which
// keeps the button pointer in a register across the calls that follow
#pragma code_seg(".text$006824A0")
void cSCResKeyInputView::CreateButton(cIGZWinBtn **button, uint32_t instance, uint32_t group, uint32_t id)
{
	cImageResource resource(0, group, instance, 1, 0);
	cRZString caption;
	cIGZButtonImage *image = resource.GetImage();
	if (image)
	{
		*button = RZGetWinCtrlMgr()->CreateButton(2, id, caption, image, image->vfn_0x30(), 0);
	}
	else
	{
		*button = RZGetWinCtrlMgr()->CreateButton(2, id, caption, 0, 0, 0);
		(*button)->AsIGZWin()->SetSize(0x1a, 0x10);
	}
}
#pragma code_seg()

#pragma code_seg(".text$00682730")
bool cSCResKeyInputView::Init()
{
	uint32_t black = MakeFillColor(0, 0, 0);
	uint32_t grey = MakeFillColor(0xe0, 0xe0, 0xe0);
	uint32_t transparent = MakeFillColor(0, 0, 0);
	cRZString text;
	if (IsInitialized())
		return true;
	SetID(0x7a11dbee);
	SetFlag(0x800, false);
	SetFlag(0x10000, true);
	SetFillColor(grey);
	{
		cIGZWinBMP *bitmap = 0;
		if (GZCOM()->GetClassObject(0xc2afa76e, 0xc2afa76f, (void **)&bitmap))
		{
			cIGZWin *win = bitmap->AsIGZWin();
			win->SetArea(0, 0, GetW(), GetH());
			win->SetFillColor(grey);
			win->SetFlag(0x800, false);
			bitmap->vfn_0x20((uint16_t)transparent);
			bitmap->vfn_0x48(0);
			bitmap->vfn_0x30(0xf);
			ChildAdd(win);
			bitmap->Release();
		}
	}
	mSavedArea = rect24;
	int x = GetW();
	int y = GetH() - 5;
	{
		cIGZWinBtn *button;
		CreateButton(&button, 0x2001, 0x22dec92d, 0x24c93018);
		cIGZWin *win = button->AsIGZWin();
		x += -5 - button->GetImageW();
		y -= button->GetImageH();
		ChildAdd(win);
		win->GZWinMoveTo(x, y);
		win->Release();
		CreateButton(&button, 0x2007, 0x22dec92d, 0x24c93019);
		win = button->AsIGZWin();
		x += -5 - button->GetImageW();
		ChildAdd(win);
		win->GZWinMoveTo(x, y);
		win->Release();
	}

	cIGZWinText *label;
	x = 0x3c;
	CreateLabel(&label, cRZString("Group:"), black);
	ChildAdd(label->AsIGZWin());
	label->AsIGZWin()->GZWinMoveTo(0x3c - label->AsIGZWin()->GetW(), 10);
	label->Release();
	label = 0;
	text.Sprintf("0x%08X", mGroup);
	CreateLabel(&label, text, black);
	ChildAdd(label->AsIGZWin());
	label->AsIGZWin()->GZWinMoveTo(0x3c, 10);
	y = label->AsIGZWin()->GetH() + 0xf;
	label->Release();
	label = 0;

	CreateLabel(&label, cRZString("Type:"), black);
	ChildAdd(label->AsIGZWin());
	label->AsIGZWin()->GZWinMoveTo(0x3c - label->AsIGZWin()->GetW(), y);
	label->Release();
	label = 0;
	text.Sprintf("0x%08X", mType);
	CreateLabel(&label, text, black);
	ChildAdd(label->AsIGZWin());
	label->AsIGZWin()->GZWinMoveTo(0x3c, y);
	y = y + label->AsIGZWin()->GetH() + 5;
	label->Release();
	label = 0;

	CreateLabel(&label, cRZString("Instance:"), black);
	ChildAdd(label->AsIGZWin());
	label->AsIGZWin()->GZWinMoveTo(0x3c - label->AsIGZWin()->GetW(), y);
	label->Release();
	label = 0;
	if (!mInstanceEdit && GZCOM()->GetClassObject(0x231a1c58, 0x231a1c57, (void **)&mInstanceEdit))
	{
		cIGZWin *win = mInstanceEdit->AsIGZWin();
		win->SetID(0xe83b22ee);
		win->SetArea(0x3c, y, 0xaa, y + 0x12);
		mInstanceEdit->SetFlag(1);
		mInstanceEdit->SetFlag(0x200);
		mInstanceEdit->SetFlag(0x800);
		mInstanceEdit->SetFont(RZGetWinCtrlMgr()->SystemFont(0xc8963c5c));
		cRZString value;
		value.Sprintf("%d", mInstance);
		mInstanceEdit->SetText(value, false);
		mInstanceEdit->SetSelection(0, mInstanceEdit->GetTextLength());
		ChildAdd(win);
		mInstanceEdit->SetColor(0, black);
		mInstanceEdit->SetColor(4, black);
		GetWindowManager()->GZSetFocus(win);
		x = 0xaa;
	}
	cIGZWinSpinner *spinner = RZGetWinCtrlMgr()->CreateSpinner(0x4c93038, 0, 1, 0xffff, 1, mInstance);
	if (spinner)
	{
		cIGZWin *win = spinner->AsIGZWin();
		spinner->vfn_0x18(1, 1);
		spinner->vfn_0x18(2, 1);
		win->SetFillColor(grey);
		win->SetArea(x, y, x + 0x3c, y + 0x14);
		ChildAdd(win);
		spinner->Release();
	}
	if (mInstanceEdit)
	{
		x -= 0x6e;
		y += 0x17;
	}

	CreateLabel(&label, cRZString("Name:"), black);
	ChildAdd(label->AsIGZWin());
	label->AsIGZWin()->GZWinMoveTo(x - label->AsIGZWin()->GetW(), y);
	label->Release();
	label = 0;
	if (!mNameEdit && GZCOM()->GetClassObject(0x231a1c58, 0x231a1c57, (void **)&mNameEdit))
	{
		cIGZWin *win = mNameEdit->AsIGZWin();
		win->SetID(0x283b52ce);
		win->SetArea(x, y, x + 0x6e, y + 0x12);
		mNameEdit->SetFlag(1);
		mNameEdit->SetFlag(0x200);
		mNameEdit->SetFlag(0x800);
		mNameEdit->SetFont(RZGetWinCtrlMgr()->SystemFont(0xc8963c5c));
		ChildAdd(win);
		mNameEdit->SetColor(0, black);
		y += 0x17;
	}

	CreateLabel(&label, cRZString("File:"), black);
	ChildAdd(label->AsIGZWin());
	label->AsIGZWin()->GZWinMoveTo(x - label->AsIGZWin()->GetW(), y);
	label->Release();
	label = 0;
	CreateLabel(&mFileLabel, cRZString("00000000_something with a long name"), black);
	ChildAdd(mFileLabel->AsIGZWin());
	mFileLabel->AsIGZWin()->GZWinMoveTo(x, y);
	mFileLabel->AsIGZWin()->SetCaption(cRZString(""));
	return cGZWin::Init();
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSCResKeyInputView/PRM_006824A0_M.cpp
// merge-vas: 00682730
