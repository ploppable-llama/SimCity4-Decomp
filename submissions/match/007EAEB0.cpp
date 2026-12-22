#include <stddef.h>
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
typedef unsigned int uint32_t;

struct cRZPoint
{
	cRZPoint() {}
	int x, y;
};
struct cRZRect
{
	int left, top, right, bottom;
};
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZBuffer;
class cSLBuffer   // (layout as in the integrated constructor at 0x00602B00)
{
public:
	cSLBuffer(const cGZPersistResourceKey &key, bool param2, bool param3);   // 0x00602B00
	~cSLBuffer();                                                            // 0x00602BE0
	int field_0x00;
	cIGZBuffer *buffer;           // +0x04
	char pad_0x08[0x28];
};

class cIGZWin
{
public:
	SLOT(0x00)
	virtual uint32_t AddRef();                            // +0x04
	SLOT(0x08) SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT(0x30) SLOT(0x34)
	virtual bool ChildAdd(cIGZWin *child);                // +0x38
	SLOT(0x3c) SLOT4(0x4) SLOT(0x50) SLOT(0x54) SLOT(0x58)
	virtual bool PullToFront();                           // +0x5c
	SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84)
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // +0x88
	SLOT(0x8c) SLOT4(0x9) SLOT(0xa0)
	virtual int GetW();                                   // +0xa4
	virtual int GetH();                                   // +0xa8
	virtual int GetL();                                   // +0xac
	virtual int GetT();                                   // +0xb0
	SLOT(0xb4) SLOT(0xb8) SLOT(0xbc) SLOT4(0xc) SLOT(0xd0) SLOT(0xd4)
	virtual void SetArea(const cRZRect &area);            // +0xd8
	SLOT(0xdc) SLOT4(0xe) SLOT4(0xf)
	virtual void SetID(uint32_t id);                      // +0x100
	SLOT(0x104) SLOT(0x108) SLOT(0x10c) SLOT(0x110)
	virtual bool ShowWindow();                            // +0x114
	virtual bool HideWindow();                            // +0x118
	SLOT(0x11c) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT(0x150) SLOT(0x154)
	virtual void SetNotificationTarget(cIGZWin *target);  // +0x158
};

void *AllocateItem(size_t size);   // 0x005E55E0
class cSC4WinCalloutBox
{
public:
	void *operator new(size_t size) { return AllocateItem(size); }
	cSC4WinCalloutBox();                     // 0x00799DD0
	SLOT(0x00)
	virtual uint32_t AddRef();               // +0x04
	virtual uint32_t Release();              // +0x08
	virtual cIGZWin *AsIGZWin();             // +0x0c
	virtual void vfn_0x10(int);              // +0x10
	SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24)
	virtual void vfn_0x28(uint32_t id);      // +0x28
	virtual void vfn_0x2c(uint32_t id);      // +0x2c
	SLOT4(0x3) SLOT(0x40) SLOT(0x44) SLOT(0x48)
	virtual void vfn_0x4c(int);              // +0x4c
	char pad_0x04[0x1b4 - 4];
};
class cSC4WinCatalogView
{
public:
	void *operator new(size_t size) { return AllocateItem(size); }
	cSC4WinCatalogView();                    // 0x0079AFF0
	SLOT(0x00)
	virtual uint32_t AddRef();               // +0x04
	virtual uint32_t Release();              // +0x08
	virtual cIGZWin *AsIGZWin();             // +0x0c
	virtual void SetFrameImage(cIGZBuffer *image, int, int, int, int, int, int, int);        // +0x10
	virtual void SetPlacement(int width, int height, int x, int y, int top, int bottom);     // +0x14
	virtual void GetContentArea(cRZRect &area);                                              // +0x18
	cIGZWin window;                          // +0x04
	char pad_0x08[0x150 - 8];
};
class cISC4ItemInfo
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual uint32_t GetType();              // +0x1c
	virtual uint32_t GetInstance();          // +0x20
	virtual bool IsEnabled();                // +0x24
};
class cISC4Menu
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08)
	virtual cIGZWin *AsIGZWin();             // +0x0c
	SLOT4(0x1)
	virtual cISC4ItemInfo *GetSelectedItem();   // +0x20
	SLOT(0x24)
	virtual void SelectItem(int index);      // +0x28
	SLOT(0x2c)
	virtual void SetItemSize(int width, int height, int spacing);   // +0x30
	virtual cRZPoint GetSizeForRows(uint32_t rows);                 // +0x34
	virtual uint32_t GetRowCount();          // +0x38
	SLOT(0x3c)
	virtual void ScrollTo(int position);     // +0x40
	SLOT(0x44) SLOT(0x48) SLOT(0x4c) SLOT(0x50) SLOT(0x54)
	virtual void SetCalloutBox(cSC4WinCalloutBox *box);             // +0x58
};
class cISC4Renderer
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual int vfn_0x14(int, int);          // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4)
	virtual int vfn_0x50();                  // +0x50
};
class cISC4MenuListener
{
public:
	SLOT4(0x0) SLOT4(0x1)
	virtual bool IsActive();                 // +0x20
	SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38)
	virtual void OnMenuOpened(cISC4Menu *menu);   // +0x3c
};
class cISC4App
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8)
	SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT4(0x10) SLOT4(0x11)
	SLOT4(0x12) SLOT4(0x13) SLOT(0x140) SLOT(0x144)
	virtual cISC4MenuListener *GetMenuListener();   // +0x148
};
extern cISC4App *gApp;   // 0x00B43CEC

struct sMenuPosition
{
	int scroll;
	int selection;
};
class cISC4View3DWin
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT(0x60) SLOT(0x64) SLOT(0x68)
	virtual void vfn_view_0x6c(int);            // +0x6c
	SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe)
	virtual void CloseTertiaryMenu();        // +0xf0
	char pad_0x04[8];
};
// TODO(layout): only the members used here are named.
class cSC4View3DWin : public cISC4View3DWin, public cIGZWin
{
public:
	void InvokeTertiaryMenu(uint32_t menuID, cIGZWin *parent, uint32_t buttonID, cISC4Menu *menu,
		uint32_t frameImageID, sMenuPosition *position);
	bool IsItemActive(uint32_t type, uint32_t instance);                // 0x007E5960
	void ActivateItem(uint32_t type, uint32_t instance, int param3);    // 0x007E9FA0
	char pad_0x10[0x18c - 0x10];
	cIGZWin *field_0x18c;                    // +0x18c
	char pad_0x190[0x1fc - 0x190];
	cIGZWin *tertiaryMenuWindow;             // +0x1fc
	char pad_0x200[4];
	uint32_t tertiaryMenuID;                 // +0x204
	sMenuPosition *tertiaryMenuPosition;     // +0x208
	char pad_0x20c[0x3d8 - 0x20c];
	cISC4Renderer *field_0x3d8;              // +0x3d8
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$007EAEB0")
void cSC4View3DWin::InvokeTertiaryMenu(uint32_t menuID, cIGZWin *parent, uint32_t buttonID, cISC4Menu *menu,
	uint32_t frameImageID, sMenuPosition *position)
{
	if (tertiaryMenuID != 0)
	{
		if (tertiaryMenuID == menuID)
		{
			CloseTertiaryMenu();
			return;
		}
		CloseTertiaryMenu();
	}
	menu->SetItemSize(0x2c, 0x2c, 5);
	menu->AsIGZWin()->SetNotificationTarget(this);
	uint32_t rows = menu->GetRowCount();
	if (rows < 1)
		rows = 1;
	else if (rows > 8)
		rows = 8;
	if (GetH() <= 600 && rows > 6)
		rows = 6;
	cRZPoint size;
	size = menu->GetSizeForRows(rows);
	cSC4WinCalloutBox *callout = new cSC4WinCalloutBox;
	if (callout)
		callout->AddRef();
	callout->vfn_0x2c(0xa85f1a83);
	callout->vfn_0x28(0xe9c86c9d);
	callout->AsIGZWin()->HideWindow();
	callout->vfn_0x10(field_0x3d8->vfn_0x14(8, 5));
	callout->vfn_0x4c(field_0x3d8->vfn_0x50());
	menu->SetCalloutBox(callout);
	vfn_view_0x6c(0);
	{
		cIGZWin *button = parent->GetChildWindowFromID(buttonID);
		int x = button->GetW() / 2 + button->GetL() + parent->GetL();
		int y = button->GetH() / 2 + button->GetT() + parent->GetT();
		int bottom = field_0x18c->GetT();
		cSLBuffer frameImage(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, frameImageID), true, false);
		cIGZBuffer *image = frameImage.buffer;
		cSC4WinCatalogView *frame = new cSC4WinCatalogView;
		if (frame)
			frame->AddRef();
		cIGZWin *frameWindow = &frame->window;
		frameWindow->SetID(0x8a6e61e0);
		ChildAdd(frame->AsIGZWin());
		frame->SetFrameImage(image, 0x35, 0x19, 0x50, 0x35, 4, 0x1b, 0x1d);
		frame->SetPlacement(size.x, size.y, x, y, 10, bottom - 10);
		frameWindow->PullToFront();
		frameWindow->ShowWindow();
		tertiaryMenuWindow = frameWindow;
		frameWindow->AddRef();
		tertiaryMenuID = menuID;
		cRZRect area;
		frame->GetContentArea(area);
		menu->AsIGZWin()->SetArea(area);
		menu->AsIGZWin()->SetID(0x8a2cad8b);
		frameWindow->ChildAdd(menu->AsIGZWin());
		frameWindow->SetNotificationTarget(menu->AsIGZWin());
		bool handled = false;
		if (gApp)
		{
			cISC4MenuListener *listener = gApp->GetMenuListener();
			if (listener && listener->IsActive())
			{
				listener->OnMenuOpened(menu);
				handled = true;
			}
		}
		tertiaryMenuPosition = position;
		if (position)
		{
			menu->ScrollTo(position->scroll);
			menu->SelectItem(position->selection);
			if (!handled && position->selection)
			{
				cISC4ItemInfo *item = menu->GetSelectedItem();
				uint32_t type = item->GetType();
				uint32_t instance = item->GetInstance();
				if (item->IsEnabled() && !IsItemActive(type, instance))
					ActivateItem(type, instance, 0);
				else
					menu->SelectItem(0);
			}
		}
		frame->Release();
	}
	callout->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
