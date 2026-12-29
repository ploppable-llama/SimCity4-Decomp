// flags: o1
// cGZWinCtrlMgr_00997DD1::CreateDefaultCtrl (0x00997DD1): creates the default control
// for a control class id (buttons, scrollbars, line inputs, labels, list
// boxes, text edits, option groups, bitmaps), styles it with the system fonts
// and colours, and returns the interface asked for. The method overrides the
// cIGZWinCtrlMgr_00997DD1 interface at +0x1C, so `this` arrives adjusted.
#include "gzcom.h"
#include "cRZString.h"

template <int N> struct Idx_00997DD1 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00997DD1<N>); };
template <> struct Fill<0> {};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

// a window as the factory styles it (slots by offset)
class cIGZWin : public cIGZUnknown
{
};
class cIGZFont_00997DD1 : public Fill<0x94 / 4>
{
public:
	virtual int32_t CharHeight(uint32_t a, uint32_t b);   // +0x94
};
class cIGZWinBMPImage_00997DD1 : public Fill<0x2C / 4>
{
public:
	virtual void GetRect(int32_t *rect);   // +0x2C
};
class cIGZWinFrame_00997DD1 : public Fill<0x1AC / 4>
{
public:
	virtual void SetColor(uint32_t r, uint32_t g, uint32_t b);   // +0x1AC
};

class cIGZWinListBox : public cIGZUnknown
{
public:
	virtual cIGZWinFrame_00997DD1 *AsIGZWin();   // +0x0C
	virtual void vfn_0x10_00997DD1(); virtual void vfn_0x14_00997DD1(); virtual void vfn_0x18_00997DD1(); virtual void vfn_0x1c_00997DD1();
	virtual void vfn_0x20_00997DD1(); virtual void vfn_0x24_00997DD1(); virtual void vfn_0x28_00997DD1(); virtual void vfn_0x2c_00997DD1();
	virtual void vfn_0x30_00997DD1(); virtual void vfn_0x34_00997DD1(); virtual void vfn_0x38_00997DD1(); virtual void vfn_0x3c_00997DD1();
	virtual void vfn_0x40_00997DD1(); virtual void vfn_0x44_00997DD1(); virtual void vfn_0x48_00997DD1(); virtual void vfn_0x4c_00997DD1();
	virtual void vfn_0x50_00997DD1(); virtual void vfn_0x54_00997DD1(); virtual void vfn_0x58_00997DD1(); virtual void vfn_0x5c_00997DD1();
	virtual void vfn_0x60_00997DD1(); virtual void vfn_0x64_00997DD1(); virtual void vfn_0x68_00997DD1(); virtual void vfn_0x6c_00997DD1();
	virtual void vfn_0x70_00997DD1(); virtual void vfn_0x74_00997DD1(); virtual void vfn_0x78_00997DD1(); virtual void vfn_0x7c_00997DD1();
	virtual void vfn_0x80_00997DD1(); virtual void vfn_0x84_00997DD1(); virtual void vfn_0x88_00997DD1(); virtual void vfn_0x8c_00997DD1();
	virtual void vfn_0x90_00997DD1(); virtual void vfn_0x94_00997DD1();
	virtual void SetFont(cIGZFont_00997DD1 *font);                   // +0x98
	virtual void SetColor(uint32_t which, uint32_t color);  // +0x9C
	virtual void vfn_0xa0_00997DD1(); virtual void vfn_0xa4_00997DD1();
	virtual void SetBackgroundColor(uint32_t color);        // +0xA8
	virtual void vfn_0xac_00997DD1(); virtual void vfn_0xb0_00997DD1(); virtual void vfn_0xb4_00997DD1();
	virtual void SetRowSpacing(float spacing);              // +0xB8
	virtual void vfn_0xbc_00997DD1(); virtual void vfn_0xc0_00997DD1(); virtual void vfn_0xc4_00997DD1(); virtual void vfn_0xc8_00997DD1();
	virtual void SetFlagCC(bool on);                        // +0xCC
	virtual void vfn_0xd0_00997DD1();
	virtual void SetFlagD4(bool on);                        // +0xD4
	virtual void vfn_0xd8_00997DD1();
	virtual void SetHighlightColors(uint32_t text, uint32_t back);   // +0xDC
};

class cIGZWinTextEdit_00997DD1 : public cIGZUnknown
{
public:
	virtual void vfn_0xc_00997DD1(); virtual void vfn_0x10_00997DD1(); virtual void vfn_0x14_00997DD1();
	virtual void SetArea(int32_t l, int32_t t, int32_t r, int32_t b);   // +0x18
	virtual void vfn_0x1c_00997DD1(); virtual void vfn_0x20_00997DD1();
	virtual void SetFont(cIGZFont_00997DD1 *font);                    // +0x24
	virtual void vfn_0x28_00997DD1(); virtual void vfn_0x2c_00997DD1();
	virtual void SetColor(uint32_t which, uint32_t color);   // +0x30
	virtual void SetFontColor(uint32_t color);              // +0x34
	virtual void vfn_0x38_00997DD1(); virtual void vfn_0x3c_00997DD1(); virtual void vfn_0x40_00997DD1(); virtual void vfn_0x44_00997DD1();
	virtual void SetCaretColor(uint32_t color);          // +0x48
	virtual void vfn_0x4c_00997DD1(); virtual void vfn_0x50_00997DD1();
	virtual void SetFillColor(uint32_t color);         // +0x54
	virtual void vfn_0x58_00997DD1();
	virtual void SetHighlightFillColor(uint32_t color);             // +0x5C
	virtual void vfn_0x60_00997DD1(); virtual void vfn_0x64_00997DD1(); virtual void vfn_0x68_00997DD1(); virtual void vfn_0x6c_00997DD1();
	virtual void vfn_0x70_00997DD1(); virtual void vfn_0x74_00997DD1(); virtual void vfn_0x78_00997DD1(); virtual void vfn_0x7c_00997DD1();
	virtual void vfn_0x80_00997DD1(); virtual void vfn_0x84_00997DD1(); virtual void vfn_0x88_00997DD1(); virtual void vfn_0x8c_00997DD1();
	virtual void vfn_0x90_00997DD1();
	virtual void SetOutlineUse(uint32_t which, uint32_t color);   // +0x94
	virtual void vfn_0x98_00997DD1(); virtual void vfn_0x9c_00997DD1(); virtual void vfn_0xa0_00997DD1(); virtual void vfn_0xa4_00997DD1();
	virtual void vfn_0xa8_00997DD1();
	virtual void ResizeWindowForExactLineHeights();                         // +0xAC
	virtual void vfn_0xb0_00997DD1(); virtual void vfn_0xb4_00997DD1(); virtual void vfn_0xb8_00997DD1(); virtual void vfn_0xbc_00997DD1();
	virtual void vfn_0xc0_00997DD1(); virtual void vfn_0xc4_00997DD1(); virtual void vfn_0xc8_00997DD1(); virtual void vfn_0xcc_00997DD1();
	virtual void vfn_0xd0_00997DD1(); virtual void vfn_0xd4_00997DD1(); virtual void vfn_0xd8_00997DD1(); virtual void vfn_0xdc_00997DD1();
	virtual void vfn_0xe0_00997DD1(); virtual void vfn_0xe4_00997DD1(); virtual void vfn_0xe8_00997DD1(); virtual void vfn_0xec_00997DD1();
	virtual void vfn_0xf0_00997DD1(); virtual void vfn_0xf4_00997DD1(); virtual void vfn_0xf8_00997DD1(); virtual void vfn_0xfc_00997DD1();
	virtual void vfn_0x100_00997DD1(); virtual void vfn_0x104_00997DD1(); virtual void vfn_0x108_00997DD1(); virtual void vfn_0x10c_00997DD1();
	virtual void vfn_0x110_00997DD1(); virtual void vfn_0x114_00997DD1(); virtual void vfn_0x118_00997DD1(); virtual void vfn_0x11c_00997DD1();
	virtual void vfn_0x120_00997DD1(); virtual void vfn_0x124_00997DD1(); virtual void vfn_0x128_00997DD1(); virtual void vfn_0x12c_00997DD1();
	virtual void SetFlag(uint32_t flags);                // +0x130
	virtual void vfn_0x134_00997DD1();
	virtual void ClearFlag(uint32_t flags);                // +0x138
};

class cIGZWinOptGrp_00997DD1 : public cIGZUnknown
{
public:
	virtual void vfn_0xc_00997DD1(); virtual void vfn_0x10_00997DD1();
	virtual void SetOptGrpFlag(uint32_t flag, bool on);   // +0x14
	virtual void vfn_0x18_00997DD1(); virtual void vfn_0x1c_00997DD1();
	virtual void vfn_0x20_00997DD1(); virtual void vfn_0x24_00997DD1(); virtual void vfn_0x28_00997DD1(); virtual void vfn_0x2c_00997DD1();
	virtual void vfn_0x30_00997DD1(); virtual void vfn_0x34_00997DD1(); virtual void vfn_0x38_00997DD1(); virtual void vfn_0x3c_00997DD1();
	virtual void vfn_0x40_00997DD1(); virtual void vfn_0x44_00997DD1(); virtual void vfn_0x48_00997DD1(); virtual void vfn_0x4c_00997DD1();
	virtual void vfn_0x50_00997DD1();
	virtual void SetOutlineColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // +0x54
};

class cIGZWinBtn_00997DD1 : public cIGZUnknown
{
public:
	virtual void vfn_0xc_00997DD1(); virtual void vfn_0x10_00997DD1(); virtual void vfn_0x14_00997DD1(); virtual void vfn_0x18_00997DD1(); virtual void vfn_0x1c_00997DD1();
	virtual void vfn_0x20_00997DD1(); virtual void vfn_0x24_00997DD1(); virtual void vfn_0x28_00997DD1(); virtual void vfn_0x2c_00997DD1();
	virtual void SetStyle(uint32_t states, cIGZWinBMPImage_00997DD1 *image, int32_t *rect);   // +0x30
	virtual void vfn_0x34_00997DD1(); virtual void vfn_0x38_00997DD1(); virtual void vfn_0x3c_00997DD1();
	virtual void vfn_0x40_00997DD1(); virtual void vfn_0x44_00997DD1(); virtual void vfn_0x48_00997DD1();
	virtual void SetFont(cIGZFont_00997DD1 *font);                    // +0x4C
	virtual void vfn_0x50_00997DD1(); virtual void vfn_0x54_00997DD1(); virtual void vfn_0x58_00997DD1();
	virtual void SetFontColor(uint32_t which, uint32_t color);   // +0x5C
	virtual void vfn_0x60_00997DD1(); virtual void vfn_0x64_00997DD1(); virtual void vfn_0x68_00997DD1();
	virtual void SetCaptionStyle(uint32_t align);               // +0x6C
	virtual void vfn_0x70_00997DD1(); virtual void vfn_0x74_00997DD1();
	virtual void SetGutters(uint32_t x, uint32_t y);         // +0x78
};

// the default implementations (the interface sits at +0xD8 of each, except the button)
struct cGZWinBase_00997DD1 { virtual void vfn_0_00997DD1(); char pad_0x4[0xD4]; };
class cGZWinListBox : public cGZWinBase_00997DD1, public cIGZWinListBox
{
public:
	cGZWinListBox(bool flag);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009CA883
	char pad_0xdc[0x168 - 0xDC];
};
class cGZWinTextEdit_00997DD1 : public cGZWinBase_00997DD1, public cIGZWinTextEdit_00997DD1
{
public:
	cGZWinTextEdit_00997DD1(uint32_t flags);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009C01AF
	char pad_0xdc[0x290 - 0xDC];
};
class cGZWinOptGrp_00997DD1 : public cGZWinBase_00997DD1, public cIGZWinOptGrp_00997DD1
{
public:
	cGZWinOptGrp_00997DD1();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009C7BB8
	char pad_0xdc[0x11C - 0xDC];
};
class cGZWinBMP_00997DD1 : public cGZWinBase_00997DD1, public cIGZWin
{
public:
	cGZWinBMP_00997DD1();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009BC4BA
	char pad_0xdc[0xFC - 0xDC];
};
class cGZWinGen_00997DD1 : public cGZWinBase_00997DD1, public cIGZWin
{
public:
	cGZWinGen_00997DD1();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x0099B6A5
	char pad_0xdc[0x128 - 0xDC];
};
class cGZWinBtn_00997DD1 : public cIGZWinBtn_00997DD1
{
public:
	cGZWinBtn_00997DD1();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();   // 0x009B1C27
	char pad_0x4[0x1B4 - 4];
};

class cIGZWinCtrlMgr_00997DD1 : public cIGZUnknown
{
public:
	virtual bool Init();
	virtual bool Shutdown();
	virtual cIGZFont_00997DD1 *SystemFont(uint32_t id);
	virtual void SetSystemFont_00997DD1(uint32_t id, cIGZFont_00997DD1 *font);
	virtual cIGZWinBMPImage_00997DD1 *SystemBMP_00997DD1(uint32_t id);
	virtual void SetSystemBMP_00997DD1(uint32_t id, cIGZWinBMPImage_00997DD1 *bmp);
	// (overloads: cl puts the later declaration first, so the 6-argument one is +0x28)
	virtual cIGZWin *CreateButton_00997DD1(uint32_t kind, uint32_t a, const cIGZString &text, uint32_t b, uint32_t c, uint32_t d);
	virtual cIGZWin *CreateButton_00997DD1(uint32_t a, const cIGZString &text, uint32_t b, uint32_t c, uint32_t d);
	virtual cIGZWin *CreateToggleButton_00997DD1(uint32_t a, const cIGZString &text, uint32_t b, uint32_t c, uint32_t d);
	virtual cIGZWin *CreateRadioCheck_00997DD1(uint32_t a, const cIGZString &text, uint32_t b, uint32_t c, uint32_t d);
	virtual cIGZWin *CreateLabel_00997DD1(uint32_t a, const cIGZString &text);
	virtual cIGZWin *CreateOptGrp_00997DD1(uint32_t a, uint32_t b, uint32_t c);
	virtual cIGZWin *CreateWinBMP_00997DD1(uint32_t a, uint32_t b, uint32_t c);
	virtual cIGZWin *CreateSlider_00997DD1(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual cIGZWin *CreateScrollbar_00997DD1(uint32_t a, uint32_t orientation, uint32_t b, uint32_t range, uint32_t page);
	virtual cIGZWin *CreateSpinner_00997DD1(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
	virtual cIGZWin *CreateLineInput_00997DD1(uint32_t a, uint32_t b);
	virtual cIGZWin *CreateFixedButton_00997DD1(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual cIGZWin *CreateFixedToggleButton_00997DD1(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual cIGZWin *CreateCheckBox_00997DD1(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual cIGZWin *CreateRadioButton_00997DD1(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual bool RegisterCtrlCreator_00997DD1(void *creator);
	virtual bool RemoveCtrlCreator_00997DD1(void *creator);
	virtual bool CreateCtrl_00997DD1(uint32_t id, uint32_t riid, void **out);
	virtual void SetSystemSndVol_00997DD1(uint32_t vol);
	virtual uint32_t GetSystemSndVol_00997DD1();
	virtual uint32_t SystemSndID_00997DD1(uint32_t id);
	virtual void SetSystemSndID_00997DD1(uint32_t id, uint32_t snd);
	virtual void SystemColorRGB(uint32_t id, uint32_t *r, uint32_t *g, uint32_t *b);   // +0x7C
	virtual uint32_t DefaultColor(uint32_t id);                                       // +0x80
	virtual void vfn_0x84_00997DD1(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual void SetDefaultColor_00997DD1(uint32_t, uint32_t);
	virtual void *DefaultText_00997DD1(uint32_t id);
	virtual void SetDefaultText_00997DD1(uint32_t id, void *text);
	virtual void *GetFontMapping_00997DD1(uint32_t id);
	virtual uint32_t GetFontMappingID_00997DD1(uint32_t id);
	virtual void SetFontMapping_00997DD1(uint32_t id, void *font);
	virtual void *GetDoubleClickTimeMilliseconds_00997DD1();
	virtual void SetDoubleClickTimeMilliseconds_00997DD1(uint32_t ms);
	virtual bool CreateDefaultCtrl(uint32_t id, uint32_t riid, void **out);   // +0xA8
};

class cGZWinCtrlMgrBase0_00997DD1 { public: virtual void vfn_0_00997DD1(); };
class cGZWinCtrlMgrBase4_00997DD1 { public: virtual void vfn_0_00997DD1(); char pad_0x4[0x14]; };
class cGZWinCtrlMgr_00997DD1 : public cGZWinCtrlMgrBase0_00997DD1, public cGZWinCtrlMgrBase4_00997DD1, public cIGZWinCtrlMgr_00997DD1
{
public:
	cIGZFont_00997DD1 *GetFont(uint32_t id);   // 0x00996D25
	virtual bool CreateDefaultCtrl(uint32_t id, uint32_t riid, void **out);
};

#pragma code_seg(".text$00997DD1")
bool cGZWinCtrlMgr_00997DD1::CreateDefaultCtrl(uint32_t id, uint32_t riid, void **out)
{
	bool result;
	switch (id)
	{
	case 0x28963E2C:
	{
		cIGZWin *win = CreateScrollbar_00997DD1(0, 1, 0, 200, 100);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x48963E30:
	{
		cIGZWin *win = CreateScrollbar_00997DD1(0, 2, 0, 200, 100);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x48963E28:
	{
		cIGZWin *win = CreateLineInput_00997DD1(0, 1);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x48963E33:
	{
		cIGZWin *win = CreateLabel_00997DD1(0, cRZString());
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x68963E21:
	{
		cIGZWin *win = CreateToggleButton_00997DD1(0, cRZString(), 0, 0, 0);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x88963E15:
	{
		cIGZWin *win = CreateButton_00997DD1(0, cRZString(), 0, 0, 0);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0xE8963E24:
	{
		cIGZWin *win = CreateButton_00997DD1(3, 0, cRZString(), 0, 0, 0);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0xC8963E1D:
	{
		cIGZWin *win = CreateButton_00997DD1(2, 0, cRZString(), 0, 0, 0);
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	case 0x28963E36:
	{
		cIGZWinListBox *list = 0;
		if (!GZCOM()->GetClassObject(0x598, 0x4132242B, (void **)&list))
		{
			list = new cGZWinListBox(false);
			list->AddRef();
		}
		result = list->QueryInterface(riid, out);
		if (result)
		{
			cIGZWinCtrlMgr_00997DD1 *mgr = this;
			uint32_t r, g, b;
			mgr->SystemColorRGB(0xA8963FB2, &r, &g, &b);
			list->AsIGZWin()->SetColor(r, g, b);
			list->SetFont(mgr->SystemFont(0x68963C4C));
			list->SetColor(0, mgr->DefaultColor(0x08963FB7));
			list->SetColor(2, mgr->DefaultColor(0x28963FBC));
			list->SetColor(1, mgr->DefaultColor(0x08963FB9));
			list->SetBackgroundColor(mgr->DefaultColor(0x88963FB4));
			list->SetRowSpacing(1.0f);
			list->SetFlagCC(true);
			list->SetFlagD4(true);
			list->SetHighlightColors(mgr->DefaultColor(0xA8963FAD), mgr->DefaultColor(0x08963FAF));
		}
		list->Release();
		return result;
	}
	case 0xE8963E41:
	{
		cIGZWinTextEdit_00997DD1 *edit = 0;
		if (!GZCOM()->GetClassObject(0x231A1C58, 0x231A1C57, (void **)&edit))
		{
			edit = new cGZWinTextEdit_00997DD1(0x11FF);
			edit->AddRef();
		}
		result = edit->QueryInterface(riid, out);
		if (result)
		{
			cIGZWinCtrlMgr_00997DD1 *mgr = this;
			edit->SetFont(mgr->SystemFont(0x68963C4C));
			edit->ClearFlag(0x200);
			edit->SetFillColor(mgr->DefaultColor(0xA8963FB2));
			edit->SetHighlightFillColor(mgr->DefaultColor(0x88963FB4));
			edit->SetColor(4, mgr->DefaultColor(0x28963FBC));
			uint32_t color = mgr->DefaultColor(0x08963FB7);
			edit->SetColor(0, color);
			edit->SetFontColor(color);
			edit->SetCaretColor(color);
			edit->SetOutlineUse(1, color);
		}
		edit->Release();
		return result;
	}
	case 0xC8963E3C:
	{
		cIGZWinOptGrp_00997DD1 *group = 0;
		if (!GZCOM()->GetClassObject(0xA1336CC1, 0xA1336CC0, (void **)&group))
		{
			group = new cGZWinOptGrp_00997DD1;
			group->AddRef();
		}
		result = group->QueryInterface(riid, out);
		if (result)
		{
			cIGZWinCtrlMgr_00997DD1 *mgr = this;
			group->SetOptGrpFlag(1, true);
			group->SetOptGrpFlag(4, false);
			group->SetOptGrpFlag(8, true);
			group->SetOutlineColors(mgr->DefaultColor(0xA8963FAD), mgr->DefaultColor(0xA8963FAD),
				mgr->DefaultColor(0x08963FAF), mgr->DefaultColor(0xA8963FAD));
		}
		group->Release();
		return result;
	}
	case 0x68963E45:
	{
		result = false;
		cIGZWinTextEdit_00997DD1 *edit = 0;
		if (CreateCtrl_00997DD1(0xE8963E41, 0x231A1C57, (void **)&edit))
		{
			result = edit->QueryInterface(riid, out);
			if (result)
			{
				cIGZFont_00997DD1 *font = SystemFont(0x68963C4C);
				int32_t height;
				if (font)
					height = (int32_t)(font->CharHeight(0, 0) * 1.5f);
				else
					height = 16;
				edit->SetFont(font);
				edit->SetFlag(0x200);
				edit->SetArea(0, 0, 16, height);
				edit->ResizeWindowForExactLineHeights();
			}
			edit->Release();
		}
		return result;
	}
	case 0x68963E48:
	case 0xA8963E4B:
	{
		cIGZWinBtn_00997DD1 *button = 0;
		if (!GZCOM()->GetClassObject(0x22ECFC47, 0x8810, (void **)&button))
		{
			button = new cGZWinBtn_00997DD1;
			button->AddRef();
		}
		result = button->QueryInterface(riid, out);
		if (result)
		{
			cIGZWinBMPImage_00997DD1 *image = SystemBMP_00997DD1(id == 0x68963E48 ? 0xA8963EF3 : 0xC8963EF6);
			cIGZFont_00997DD1 *font = GetFont(0xC8963C5C);
			int32_t rect[4];
			if (image)
				image->GetRect(rect);
			else
			{
				int32_t height = font ? font->CharHeight(0, 0) : 32;
				rect[0] = 0;
				rect[1] = 0;
				rect[2] = 0x80;
				rect[3] = height;
			}
			button->SetFont(font);
			button->SetFontColor(4, DefaultColor(0x08963FB9));
			button->SetFontColor(2, DefaultColor(0x28963FBC));
			button->SetFontColor(0, DefaultColor(0x08963FB7));
			button->SetCaptionStyle(2);
			button->SetGutters(2, 2);
			button->SetStyle(4, image, rect);
		}
		button->Release();
		return result;
	}
	case 0xE8963E4D:
	{
		cIGZWin *bmp = 0;
		if (!GZCOM()->GetClassObject(0x82FE68C4, 0xC12CEA13, (void **)&bmp))
		{
			bmp = new cGZWinBMP_00997DD1;
			bmp->AddRef();
		}
		bool result = bmp->QueryInterface(riid, out);
		bmp->Release();
		return result;
	}
	case 0x88963E39:
	{
		cIGZWin *win = 0;
		if (!GZCOM()->GetClassObject(0x4386D516, 0x5386D516, (void **)&win))
		{
			win = new cGZWinGen_00997DD1;
			win->AddRef();
		}
		bool result = win->QueryInterface(riid, out);
		win->Release();
		return result;
	}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
