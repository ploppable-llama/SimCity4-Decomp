// flags: o1
// cGZWinGen::CreateTitleBar: makes the title bar child of a generic window and sizes the window to it.
#include "models/GZWinCore.h"

// (the interface of a text window at +0xD8: the slots used here)
class cIGZWinText : public cIGZUnknown
{
public:
	virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
	virtual void Slot07();
	virtual void SetTextColor(uint32_t color);      // slot 8 (0x009CD433)
	virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
	virtual void SetTextFlags(uint32_t flags);      // slot 12 (0x009CD300)
	virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
	virtual void AutoSize(const cRZRect *rect);     // slot 17 (0x009994BF)
	virtual void SetTextMargin(uint32_t margin);    // slot 18 (0x009CD6E0)
};

// (0x11C bytes)
class cGZWinGenTitleBar : public cGZWin, public cIGZWinText
{
public:
	cGZWinGenTitleBar();   // 0x0099A67E
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool GetMinSize(int32_t &width, int32_t &height);   // 0x00998F1D
private:
	uint8_t unknownDC[0x11C - 0xDC];
};

// (the service with the window colours: slot 32)
class cIGZWinColorService : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual uint32_t GetColor(uint32_t id) = 0;   // slot 32
};
typedef cRZSysServPtrGame<cIGZWinColorService, 0x22C2EB1F, 0xC2C2EB0F> cWinColorServicePtr;   // 0x007B2480 / 0x007B24B0

class cGenExtra
{
public:
	cGenExtra();   // 0x0092E6C9
	void *a, *b, *c;
};

class cIGZWinGen : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;
	virtual void Slot04() = 0;
	virtual bool GetWinGenFlag(int32_t flag) = 0;
	virtual uint32_t SetWinGenFlag(int32_t flag, bool value) = 0;
	virtual void Slot07() = 0;
	virtual void Slot08() = 0;
	virtual void Slot09() = 0;
	virtual void Slot10() = 0;
	virtual void Slot11() = 0;
	virtual void Slot12() = 0;
	virtual void Slot13() = 0;
	virtual void Slot14() = 0;
	virtual void Slot15() = 0;
	virtual void Slot16() = 0;
	virtual void Slot17() = 0;
	virtual void Slot18() = 0;
	virtual void Slot19() = 0;
	virtual void Slot20() = 0;
	virtual void Slot21() = 0;
	virtual void Slot22() = 0;
	virtual void Slot23() = 0;
	virtual void Slot24() = 0;
	virtual void Slot25() = 0;
	virtual void Slot26() = 0;
	virtual void Slot27() = 0;
	virtual void Slot28() = 0;
	virtual void Slot29() = 0;
	virtual void Slot30() = 0;
	virtual void Slot31() = 0;
	virtual void Slot32() = 0;
	virtual void Slot33() = 0;
	virtual void Slot34() = 0;
};

class cGZWinGen : public cGZWin, public cIGZWinGen
{
public:
	cGZWinGen();
	bool CreateTitleBar();   // 0x0099A96E (create_title_bar in the Mac build)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual bool IsPointInWindowScreenCoordinates(int32_t x, int32_t y);
	virtual cIGZString &SetCaption(cIGZString const &text);
	virtual void SetCursor(cIGZCursor *cursor, bool update);
	virtual bool GZPaint();
	virtual bool IsPointInWindowWindowCoordinates(int32_t x, int32_t y);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual ~cGZWinGen();
	virtual void V151();
	virtual cIGZWin *AsIGZWin();
	virtual void Slot04();
	virtual bool GetWinGenFlag(int32_t flag);
	virtual uint32_t SetWinGenFlag(int32_t flag, bool value);
	virtual void Slot07();
	virtual void Slot08();
	virtual void Slot09();
	virtual void Slot10();
	virtual void Slot11();
	virtual void Slot12();
	virtual void Slot13();
	virtual void Slot14();
	virtual void Slot15();
	virtual void Slot16();
	virtual void Slot17();
	virtual void Slot18();
	virtual void Slot19();
	virtual void Slot20();
	virtual void Slot21();
	virtual void Slot22();
	virtual void Slot23();
	virtual void Slot24();
	virtual void Slot25();
	virtual void Slot26();
	virtual void Slot27();
	virtual void Slot28();
	virtual void Slot29();
	virtual void Slot30();
	virtual void Slot31();
	virtual void Slot32();
	virtual void Slot33();
	virtual void Slot34();
protected:
	uint32_t m0DC, m0E0, m0E4;                // +0xDC
	int32_t minWidth;                         // +0xE8
	int32_t minHeight;                        // +0xEC
	cGZWinGenTitleBar *titleBar;              // +0xF0
	uint32_t m0F4;
	uint32_t m0F8;
	uint8_t gap0FC[0x10];
	uint32_t m10C, m110;
	uint8_t gutterX, gutterY;                 // +0x114
	uint32_t m118;
	cGenExtra extra;   // +0x11C
};

#pragma code_seg(".text$0099A96E")
bool cGZWinGen::CreateTitleBar()
{
	if (!titleBar)
	{
		cWinColorServicePtr service;
		uint32_t fillColor = service ? static_cast<cIGZWinColorService *>(service)->GetColor(0xBB5B2EC6) : 0;
		uint32_t textColor = service ? static_cast<cIGZWinColorService *>(service)->GetColor(0xBB5B2EC7) : 0;

		titleBar = new cGZWinGenTitleBar;
		titleBar->AddRef();
		titleBar->SetID(0x42B7C351);
		titleBar->GZWinMoveTo(gutterX, gutterY);
		titleBar->SetFlag(0x800, false);
		SetWinGenFlag(0x10, GetWinGenFlag(0x10));
		SetWinGenFlag(0x40, GetWinGenFlag(0x40));
		SetWinGenFlag(0x20, GetWinGenFlag(0x20));
		SetWinGenFlag(0x100, GetWinGenFlag(0x100));
		SetWinGenFlag(0x400, GetWinGenFlag(0x400));
		SetWinGenFlag(0x200, GetWinGenFlag(0x200));
		titleBar->SetTextFlags(0xF);
		titleBar->SetTextMargin(5);
		titleBar->SetFillColorNative(fillColor);
		titleBar->SetTextColor((uint16_t)textColor);
		if (!ChildAdd(titleBar))
		{
			titleBar->Release();
			titleBar = NULL;
			return false;
		}

		SetCaption(*GetCaption());
		cRZRect area(gutterX, gutterY, GetW() - gutterX, GetH() - gutterY);
		titleBar->AutoSize(&area);
		titleBar->GetMinSize(minWidth, minHeight);
		minWidth += 2 * gutterX;
		minHeight += 2 * gutterY;
		if (GetW() < minWidth || GetH() < minHeight)
			SetSize(minWidth, minHeight);

		cIGZWin *divider = GetChildWindowFromID(0x42B7C352);
		if (divider)
		{
			divider->SetFlag(0x800, true);
			ChildToFront(divider);
			divider->SetFlag(0x800, false);
			divider->SetArea(gutterX, titleBar->GetB() - 1, gutterX + 8, GetH() - gutterY);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
