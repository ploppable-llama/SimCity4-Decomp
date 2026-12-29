#include "models/GZWinCore.h"

// the edit window (iid 0x231A1C57)
class cIGZWinTextEdit_0066DF60 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0066DF60(); virtual void vfn_0x10_0066DF60();
	virtual cIGZWin *AsIGZWin();                              // +0x14
	virtual void vfn_0x18_0066DF60(); virtual void vfn_0x1c_0066DF60(); virtual void vfn_0x20_0066DF60();
	virtual void SetFont(void *font);                         // +0x24
	virtual void vfn_0x28_0066DF60(); virtual void vfn_0x2c_0066DF60();
	virtual void SetColor(int index, uint32_t color);         // +0x30
	virtual void vfn_0x34_0066DF60(); virtual void vfn_0x38_0066DF60(); virtual void vfn_0x3c_0066DF60(); virtual void vfn_0x40_0066DF60();
	virtual void vfn_0x44_0066DF60();
	virtual void SetCaretColor(uint32_t color);                // +0x48
	virtual void vfn_0x4c_0066DF60(); virtual void vfn_0x50_0066DF60(); virtual void vfn_0x54_0066DF60(); virtual void vfn_0x58_0066DF60();
	virtual void SetHighlightFillColor(uint32_t color);               // +0x5c
	virtual void vfn_0x60_0066DF60(); virtual void vfn_0x64_0066DF60(); virtual void vfn_0x68_0066DF60(); virtual void vfn_0x6c_0066DF60();
	virtual void vfn_0x70_0066DF60(); virtual void vfn_0x74_0066DF60(); virtual void vfn_0x78_0066DF60(); virtual void vfn_0x7c_0066DF60();
	virtual void vfn_0x80_0066DF60(); virtual void vfn_0x84_0066DF60(); virtual void vfn_0x88_0066DF60(); virtual void vfn_0x8c_0066DF60();
	virtual void vfn_0x90_0066DF60(); virtual void vfn_0x94_0066DF60(); virtual void vfn_0x98_0066DF60(); virtual void vfn_0x9c_0066DF60();
	virtual void vfn_0xa0_0066DF60(); virtual void vfn_0xa4_0066DF60(); virtual void vfn_0xa8_0066DF60(); virtual void vfn_0xac_0066DF60();
	virtual void vfn_0xb0_0066DF60(); virtual void vfn_0xb4_0066DF60(); virtual void vfn_0xb8_0066DF60(); virtual void vfn_0xbc_0066DF60();
	virtual void SetText(const cIGZString &text, bool notify);   // +0xc0
	virtual void vfn_0xc4_0066DF60(); virtual void vfn_0xc8_0066DF60(); virtual void vfn_0xcc_0066DF60(); virtual void vfn_0xd0_0066DF60();
	virtual void vfn_0xd4_0066DF60(); virtual void vfn_0xd8_0066DF60(); virtual void vfn_0xdc_0066DF60(); virtual void vfn_0xe0_0066DF60();
	virtual void vfn_0xe4_0066DF60(); virtual void vfn_0xe8_0066DF60(); virtual void vfn_0xec_0066DF60(); virtual void vfn_0xf0_0066DF60();
	virtual void vfn_0xf4_0066DF60(); virtual void vfn_0xf8_0066DF60(); virtual void vfn_0xfc_0066DF60(); virtual void vfn_0x100_0066DF60();
	virtual void vfn_0x104_0066DF60(); virtual void vfn_0x108_0066DF60(); virtual void vfn_0x10c_0066DF60(); virtual void vfn_0x110_0066DF60();
	virtual void vfn_0x114_0066DF60(); virtual void vfn_0x118_0066DF60(); virtual void vfn_0x11c_0066DF60(); virtual void vfn_0x120_0066DF60();
	virtual void vfn_0x124_0066DF60(); virtual void vfn_0x128_0066DF60(); virtual void vfn_0x12c_0066DF60();
	virtual void SetFlag(uint32_t option);                  // +0x130
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);   // +0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1
class cIGZFontService_0066DF60
{
public:
	virtual void vfn_0x00_0066DF60(); virtual void vfn_0x04_0066DF60(); virtual void vfn_0x08_0066DF60(); virtual void vfn_0x0c_0066DF60();
	virtual void vfn_0x10_0066DF60();
	virtual void *GetFont(uint32_t id);   // +0x14
};
cIGZFontService_0066DF60 *GetFontService_0066DF60();   // 0x00913C72
class cIGZFramework
{
public:
	virtual void vfn_0x00_0066DF60(); virtual void vfn_0x04_0066DF60(); virtual void vfn_0x08_0066DF60(); virtual void vfn_0x0c_0066DF60();
	virtual void vfn_0x10_0066DF60();
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **outPtr);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cGraphicsServicePtr_0066DF60
{
public:
	cGraphicsServicePtr_0066DF60() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc416025c, 0x73283c, (void **)&service);
	}
	~cGraphicsServicePtr_0066DF60();   // 0x004495C0
	cIGZGraphicSystem *operator->() const { return service; }
private:
	cIGZGraphicSystem *service;
};

#pragma code_seg(".text$0066DF60")
void CreateLineInput_0066DF60(int x, int y, cIGZWin *parent, uint32_t id, const cIGZString &text, uint32_t textColor)
{
	cIGZWinTextEdit_0066DF60 *edit;
	if (GZCOM()->GetClassObject(0x231a1c58, 0x231a1c57, (void **)&edit))
	{
		uint32_t caretColor;
		uint32_t backColor;
		{
			cGraphicsServicePtr_0066DF60 graphics;
			caretColor = graphics->ConvertRGBValueToNative(0, 0, 0x80);
		}
		{
			cGraphicsServicePtr_0066DF60 graphics;
			backColor = graphics->ConvertRGBValueToNative(0xff, 0xff, 0xff);
		}
		edit->AsIGZWin()->SetArea(x, y, parent->GetW() - 10, y + 18);
		edit->SetFont(GetFontService_0066DF60()->GetFont(0xc8963c5c));
		edit->SetColor(0, textColor);
		edit->SetCaretColor(textColor);
		edit->SetColor(4, backColor);
		edit->SetColor(5, caretColor);
		edit->SetHighlightFillColor(caretColor);
		edit->SetText(text, false);
		edit->SetFlag(1);
		edit->SetFlag(0x200);
		edit->AsIGZWin()->SetID(id);
		edit->AsIGZWin()->SetFlag(0x10000, true);
		parent->ChildAdd(edit->AsIGZWin());
		edit->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
