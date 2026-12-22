// flags: o1
#include <stddef.h>
#include <time.h>
#include <stdlib.h>
#include <list>
#include <map>
#include <string>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinCore.h"

// ---- cGZWinListBox (name from the registry: "IGZWinListBox" = iid 0x4132242B,
// class 0x00000598; constructor 0x009CA883): cGZWin first, the 66-slot
// interface at +0xD8, and 18 further virtuals of its own after the cGZWin ones.
struct cLBItem : public cRZString
{
	uint32_t value;   // +0x14
	cLBItem(const cLBItem &o);   // 0x009CA065
	cLBItem(const cIGZString &s) : cRZString(s) {}
	cLBItem &operator=(const cLBItem &o);   // 0x009CA734
};

struct cLBItem;
class cIGZLBFilter : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09();
	virtual bool Test(const cLBItem *item, bool flag);   // slot 10
};

class cIGZSliderImage : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09(); virtual void U10();
	virtual void U11();
	virtual const cRZRect *GetRectPtr();   // slot 12
};

class cIGZAsWinObj : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // slot 3
};

struct cSpinTimer
{
	uint8_t data[0x18];
	cSpinTimer(int32_t n);   // 0x0088FEDF
	~cSpinTimer();           // 0x00A6D837
};

class cIGZListFont;

class cIGZWinListBox : public cIGZUnknown
{
public:
	virtual cIGZWin * AsIGZWin() = 0;   // 3
	virtual bool Slot04(int32_t arg) = 0;   // 4
	virtual bool Slot05(const cIGZString &s) = 0;   // 5
	virtual void Slot06() = 0;   // 6
	virtual bool Slot07(const cIGZString *s, int32_t pos, uint32_t value) = 0;   // 7
	virtual bool Slot08(const cIGZString *s, int32_t b) = 0;   // 8
	virtual bool Slot09() = 0;   // 9
	virtual bool SelectItem(int32_t index, bool notify) = 0;   // 10
	virtual bool Slot11(int32_t value, bool notify) = 0;   // 11
	virtual uint32_t Slot12() = 0;   // 12
	virtual uint32_t Slot13() = 0;   // 13
	virtual void Slot14() = 0;   // 14
	virtual bool Slot15() = 0;   // 15
	virtual bool Slot16() = 0;   // 16
	virtual void SetByte37(bool v) = 0;   // 17
	virtual bool GetByte37() = 0;   // 18
	virtual void Slot19(cRZRect *r) = 0;   // 19
	virtual bool SelectPrev() = 0;   // 20
	virtual bool SelectNext() = 0;   // 21
	virtual bool ScrollToTop() = 0;   // 22
	virtual bool ScrollToBottom() = 0;   // 23
	virtual bool PageUp() = 0;   // 24
	virtual bool PageDown() = 0;   // 25
	virtual bool IsIndexVisible(int32_t index) = 0;   // 26
	virtual void ScrollIntoView(int32_t index) = 0;   // 27
	virtual bool Slot28(char c) = 0;   // 28
	virtual void SetTop(int32_t v) = 0;   // 29
	virtual int32_t GetCount() = 0;   // 30
	virtual bool Slot31() = 0;   // 31
	virtual bool Slot32() = 0;   // 32
	virtual int32_t Slot33() = 0;   // 33
	virtual int32_t Slot34(int32_t x, int32_t y, bool clamp) = 0;   // 34
	virtual bool SetBytes58(uint8_t a, uint8_t b) = 0;   // 35
	virtual bool GetBytes58(uint8_t *a, uint8_t *b) = 0;   // 36
	virtual void SetObj40(cIGZUnknown *obj) = 0;   // 37
	virtual void SetObj10(cIGZUnknown *obj) = 0;   // 38
	virtual bool SetColorIdx(int32_t index, uint32_t color) = 0;   // 39
	virtual bool GetColorIdx(int32_t index, uint32_t *color) = 0;   // 40
	virtual bool ClearColorIdx(int32_t index) = 0;   // 41
	virtual void SetColorC(uint32_t color) = 0;   // 42
	virtual bool GetColorC(uint32_t *color) = 0;   // 43
	virtual void SetByte5A(bool v) = 0;   // 44
	virtual bool GetByte5A() = 0;   // 45
	virtual void SetAlpha(float value) = 0;   // 46
	virtual bool Slot47() = 0;   // 47
	virtual bool Slot48() = 0;   // 48
	virtual bool Slot49(int32_t idx, cIGZString *out) = 0;   // 49
	virtual bool Slot50(int32_t *out, cIGZLBFilter *f) = 0;   // 50
	virtual void SetFlag35(bool v) = 0;   // 51
	virtual bool GetFlag35() = 0;   // 52
	virtual void SetFlag36(bool v) = 0;   // 53
	virtual bool GetFlag36() = 0;   // 54
	virtual void SetColors2(uint32_t a, uint32_t b) = 0;   // 55
	virtual bool GetColors2(uint32_t *a, uint32_t *b) = 0;   // 56
	virtual bool SetBytes54(uint8_t a, uint8_t b) = 0;   // 57
	virtual bool GetBytes54(uint8_t *a, uint8_t *b) = 0;   // 58
	virtual bool SetBytes56(uint8_t a, uint8_t b) = 0;   // 59
	virtual bool GetBytes56(uint8_t *a, uint8_t *b) = 0;   // 60
	virtual bool SetByte30(uint8_t v) = 0;   // 61
	virtual bool Slot62(cIGZSliderImage *img, const cRZRect *rect) = 0;   // 62
	virtual bool Slot63() = 0;   // 63
	virtual bool SetFlag160(bool v) = 0;   // 64
	virtual bool GetFlag160() = 0;   // 65
};

class cGZWinListBox : public cGZWin, public cIGZWinListBox
{
public:
	cGZWinListBox(bool flag);   // 0x009CA883
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual bool GZPaint();
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual ~cGZWinListBox();
	virtual cIGZWin * AsIGZWin();
	virtual bool Slot04(int32_t arg);
	virtual bool Slot05(const cIGZString &s);
	virtual void Slot06();
	virtual bool Slot07(const cIGZString *s, int32_t pos, uint32_t value);
	virtual bool Slot08(const cIGZString *s, int32_t b);
	virtual bool Slot09();
	virtual bool SelectItem(int32_t index, bool notify);
	virtual bool Slot11(int32_t value, bool notify);
	virtual uint32_t Slot12();
	virtual uint32_t Slot13();
	virtual void Slot14();
	virtual bool Slot15();
	virtual bool Slot16();
	virtual void SetByte37(bool v);
	virtual bool GetByte37();
	virtual void Slot19(cRZRect *r);
	virtual bool SelectPrev();
	virtual bool SelectNext();
	virtual bool ScrollToTop();
	virtual bool ScrollToBottom();
	virtual bool PageUp();
	virtual bool PageDown();
	virtual bool IsIndexVisible(int32_t index);
	virtual void ScrollIntoView(int32_t index);
	virtual bool Slot28(char c);
	virtual void SetTop(int32_t v);
	virtual int32_t GetCount();
	virtual bool Slot31();
	virtual bool Slot32();
	virtual int32_t Slot33();
	virtual int32_t Slot34(int32_t x, int32_t y, bool clamp);
	virtual bool SetBytes58(uint8_t a, uint8_t b);
	virtual bool GetBytes58(uint8_t *a, uint8_t *b);
	virtual void SetObj40(cIGZUnknown *obj);
	virtual void SetObj10(cIGZUnknown *obj);
	virtual bool SetColorIdx(int32_t index, uint32_t color);
	virtual bool GetColorIdx(int32_t index, uint32_t *color);
	virtual bool ClearColorIdx(int32_t index);
	virtual void SetColorC(uint32_t color);
	virtual bool GetColorC(uint32_t *color);
	virtual void SetByte5A(bool v);
	virtual bool GetByte5A();
	virtual void SetAlpha(float value);
	virtual bool Slot47();
	virtual bool Slot48();
	virtual bool Slot49(int32_t idx, cIGZString *out);
	virtual bool Slot50(int32_t *out, cIGZLBFilter *f);
	virtual void SetFlag35(bool v);
	virtual bool GetFlag35();
	virtual void SetFlag36(bool v);
	virtual bool GetFlag36();
	virtual void SetColors2(uint32_t a, uint32_t b);
	virtual bool GetColors2(uint32_t *a, uint32_t *b);
	virtual bool SetBytes54(uint8_t a, uint8_t b);
	virtual bool GetBytes54(uint8_t *a, uint8_t *b);
	virtual bool SetBytes56(uint8_t a, uint8_t b);
	virtual bool GetBytes56(uint8_t *a, uint8_t *b);
	virtual bool SetByte30(uint8_t v);
	virtual bool Slot62(cIGZSliderImage *img, const cRZRect *rect);
	virtual bool Slot63();
	virtual bool SetFlag160(bool v);
	virtual bool GetFlag160();
	virtual bool Ext0(const cRZString &key);
	virtual bool Ext1(int32_t arg);
	virtual void Ext2(cIGZUnknown *obj);
	virtual bool Ext3(int32_t idx, cRZString &out);
	virtual bool Ext4(int32_t *out, const cLBItem *key);
	virtual void Ext5();
	virtual bool Ext6(int32_t idx, cLBItem **out);
	virtual bool Ext7(int32_t idx);
	virtual bool Ext8(int32_t idx, cLBItem &item);
	virtual void Ext9();
	virtual bool Ext10();
	virtual bool Ext11(bool a, bool b);
	virtual void Ext12(bool a, bool b);
	virtual bool Ext13();
	virtual bool Ext14();
	virtual bool Ext15(uint32_t x);
	virtual bool Ext16();
	virtual bool Ext17();
	cIGZAsWinObj *Child92AE();   // 0x009C92AE
	cIGZAsWinObj *Child92E1();   // 0x009C92E1
	bool CaptureMouse();      // 0x0099BDFE
	bool IsMouseCaptured();   // 0x0099BE0A
	bool ReleaseMouse();      // 0x0099BE1E
	cIGZWin *Fn99BDF3();      // 0x0099BDF3
	void SetFillColorNativeCall(uint32_t color);   // 0x0099BF1F

protected:
	std::list<cLBItem> items;                  // +0xDC
	float alpha;                               // +0xE0
	uint32_t colorC;                           // +0xE4
	cIGZListFont *font;                        // +0xE8
	uint32_t colors[3];                        // +0xEC
	int32_t unkF8;                             // +0xF8
	int32_t unkFC;                             // +0xFC
	int32_t unk100;                            // +0x100
	int32_t count;                             // +0x104
	int32_t unk108;                            // +0x108
	uint8_t b10C; bool flag10D, flag10E, flag10F;   // +0x10C
	uint8_t b110, b111, pad112[2];             // +0x110
	cIGZWinSurface *frameImage;                // +0x114
	cIGZSliderImage *background;               // +0x118
	uint8_t b11C, pad11D[3];                   // +0x11C
	int32_t unk120;                            // +0x120
	uint32_t color124;                         // +0x124
	uint32_t color128;                         // +0x128
	int8_t b12C, b12D, b12E, b12F;            // +0x12C
	uint8_t b130, b131; bool b132; uint8_t pad133;          // +0x130
	cIGZSliderImage *obj134;                     // +0x134
	cIGZUnknown *obj138;                       // +0x138
	cRZRect rect13C; uint8_t pad14C[0x10];   // +0x13C
	cSpinTimer *timer;                         // +0x15C
	bool b160; uint8_t b161, pad162[2];             // +0x160
	int32_t unk164;                            // +0x164
};

// the scroll bar child
class cIGZListScrollBar : public cIGZAsWinObj
{
public:
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual int32_t GetValue() = 0;   // slot 6
};

// the font at +0xE8
class cIGZListFont : public cIGZUnknown
{
public:
#define SLOT(n) virtual void vfn_##n() = 0;
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40) SLOT(0x44) SLOT(0x48)
	SLOT(0x4c) SLOT(0x50) SLOT(0x54) SLOT(0x58) SLOT(0x5c) SLOT(0x60) SLOT(0x64) SLOT(0x68)
	SLOT(0x6c) SLOT(0x70) SLOT(0x74) SLOT(0x78) SLOT(0x7c) SLOT(0x80) SLOT(0x84) SLOT(0x88)
	virtual int32_t GetHeight() = 0;   // slot 35
	SLOT(0x90) SLOT(0x94) SLOT(0x98) SLOT(0x9c) SLOT(0xa0) SLOT(0xa4)
	virtual uint32_t FitText(const char *text, uint32_t length, int32_t width, uint32_t *fittedWidth) = 0;   // slot 42
	SLOT(0xac) SLOT(0xb0) SLOT(0xb4) SLOT(0xb8) SLOT(0xbc) SLOT(0xc0) SLOT(0xc4) SLOT(0xc8)
	virtual void DrawText(cIGZBuffer *buffer, int32_t x, int32_t y, const char *text, uint32_t length,
		uint32_t color, uint32_t flags, uint32_t a, uint32_t b) = 0;   // slot 51
#undef SLOT
};

extern "C" int __cdecl sscanf(const char *, const char *, ...);
void RZDrawBltEdge(cIGZWinDraw *draw, cIGZWinSurface *bitmap, cRZRect *src, cRZRect *dst, bool flag);   // 0x008D8800
void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, int32_t width);   // 0x008D9360
void RZDrawBevel(cIGZWinDraw *draw, const cRZRect *rect, uint32_t colorA, uint32_t colorB);   // 0x008D9470



#pragma code_seg(".text$009CA19A")
bool cGZWinListBox::GZPaint()
{
	int32_t row = 0;
	std::list<cLBItem>::iterator it = items.begin();
	cRZRect area = rect24;
	cIGZListScrollBar *scrollBar = static_cast<cIGZListScrollBar *>(Child92AE());
	if (scrollBar)
	{
		area.right -= scrollBar->AsIGZWin()->GetW() + b12C;
		unk100 = scrollBar->GetValue();
	}
	if (background)
		member6C->Draw39(background, background->GetRectPtr(), &area, 0, 0);
	else
	{
		member6C->SetColor(GetFillColorPacked());
		member6C->FillRect(&area);
	}
	cRZRect rowArea;
	if (flag10F && frameImage)
	{
		uint32_t tileHeight = frameImage->GetHeight() / 3;
		uint32_t tileWidth = frameImage->GetWidth() / 3;
		rowArea.Set(0, 0, tileWidth, tileHeight);
		RZDrawBltEdge(member6C, frameImage, &rowArea, &area, false);
	}
	if (b132 && alpha != 0.0f && unkF8 > -1 && IsIndexVisible(unkF8))
	{
		int32_t top = area.top + (unkF8 - unk100) * count;
		rowArea.left = area.left + 1;
		rowArea.right = area.right - 1;
		rowArea.top = top + b12F;
		rowArea.bottom = rowArea.top + count;
		if (rowArea.bottom > area.bottom)
			rowArea.bottom = area.bottom;
		if (alpha == 1.0f)
		{
			member6C->SetColor(colorC);
			member6C->FillRect(&rowArea);
		}
	}
	if (font)
	{
		for (; row < unk100 && it != items.end(); ++it)
			++row;
		rowArea.left = area.left + b12E;
		rowArea.right = area.right - b12E;
		rowArea.top = area.top + (count - font->GetHeight()) / 2 + b12F;
		rowArea.bottom = rowArea.top + count;
		int32_t width = rowArea.Width();
		cRZString line;
		uint32_t color = 0;
		for (int32_t i = 0; it != items.end() && i < unkFC; ++it, ++row, ++i)
		{
			bool hasColor;
			line.Assign(*it);
			if (GetFlag(2))
			{
				uint32_t itemColor = row == unkF8 && b132 ? colors[2] : colors[0];
				hasColor = itemColor != 0xdeadbeef;
				if (hasColor)
					color = itemColor;
				if (line.BeginsWith("#", 1))
				{
					if (line.BeginsWith("##", 2))
						line.Assign(line.Mid(1, (uint32_t)-1));
					else if (line.size() >= 7)
					{
						hasColor = true;
						line.push_back(0);
						int32_t red, green, blue;
						sscanf(line.c_str(), "#%02x%02x%02x", &red, &green, &blue);
						color = MakeColor(red, green, blue);
						line.Assign(line.Mid(7, (uint32_t)-1));
					}
					else
						line.erase(0, (uint32_t)-1);
				}
			}
			else
			{
				uint32_t itemColor = colors[1];
				hasColor = itemColor != 0xdeadbeef;
				if (hasColor)
					color = itemColor;
				if (line.BeginsWith("#", 1))
				{
					if (line.BeginsWith("##", 2))
						line.Assign(line.Mid(1, (uint32_t)-1));
					else if (line.size() >= 7)
						line.Assign(line.Mid(7, (uint32_t)-1));
					else
						line.erase(0, (uint32_t)-1);
				}
			}
			if (rowArea.bottom > area.bottom)
				rowArea.bottom = area.bottom;
			if (line.size() != 0)
			{
				cRZRect textArea = rowArea;
				uint32_t fitted = font->FitText(line.c_str(), line.size(), width, 0);
				if (hasColor)
					font->DrawText(member68, textArea.left, rowArea.top, line.c_str(), fitted, color, 0x8000000, 0, 0);
				else
					font->DrawText(member68, textArea.left, rowArea.top, line.c_str(), fitted, 0, 0x8000000, 0, 0);
			}
			rowArea.top += count;
			rowArea.bottom += count;
		}
		if (flag10E)
			RZDrawBevel(member6C, &area, color124, color128);
		else if (flag10D)
			RZDrawRectangleOutline(member6C, &area, color124, 1);
	}
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009CA19A
