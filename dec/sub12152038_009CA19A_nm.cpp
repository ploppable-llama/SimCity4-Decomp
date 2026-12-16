// flags: o1
// NM 009CA19A cGZWinListBox::GZPaint: orig 1334 B, ours 1322 B, strict 158 loose 96, shape-close (complete: background/selection/row loop/markup parse/frame in order); remaining: slot of colorVal vs line string (0x58/0x44), unk100 address kept in eax, highlight-rect register swap (edx/esi), Draw39 arg/vtbl load order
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
class cIGZLineFont : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void Unused21() = 0; virtual void Unused22() = 0; virtual void Unused23() = 0;
	virtual void Unused24() = 0; virtual void Unused25() = 0; virtual void Unused26() = 0;
	virtual void Unused27() = 0; virtual void Unused28() = 0; virtual void Unused29() = 0;
	virtual void Unused30() = 0; virtual void Unused31() = 0; virtual void Unused32() = 0;
	virtual void Unused33() = 0; virtual void Unused34() = 0; virtual void Unused35() = 0;
	virtual void Unused36() = 0;
	virtual int32_t CharHeight(void *buffer, uint32_t length) = 0;   // slot 37
	virtual void Unused38() = 0; virtual void Unused39() = 0; virtual void Unused40() = 0;
	virtual void Unused41() = 0;
	virtual int32_t Measure(const char *text, uint32_t length, int32_t a, int32_t b) = 0;   // slot 42
	virtual void Unused43() = 0; virtual void Unused44() = 0; virtual void Unused45() = 0;
	virtual void Unused46() = 0; virtual void Unused47() = 0;
	virtual int32_t Width(const char *text, uint32_t length) = 0;   // slot 48
	virtual uint32_t Width49(const char *text, uint32_t len, uint32_t *outLen) = 0;   /* slot 49 */ virtual void Unused50() = 0;
	virtual void DrawText(void *buffer, int32_t x, int32_t y, const char *text, uint32_t length, uint32_t color, uint32_t flags, uint32_t a, uint32_t b) = 0;   // slot 51
};

class cIGZLineInputService : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04();
	virtual cIGZLineFont *GetFont(uint32_t id);   // slot 5
	virtual void U06(); 	virtual void U07(); 
	virtual void U08(); 	virtual void U09(); 	virtual void U10(); 	virtual void U11(); 
	virtual void U12(); 	virtual void U13(); 	virtual void U14(); 	virtual void U15(); 
	virtual void U16(); 	virtual void U17(); 	virtual void U18(); 	virtual void U19(); 
	virtual void U20(); 	virtual void U21(); 	virtual void U22(); 	virtual void U23(); 
	virtual void U24(); 	virtual void U25(); 	virtual void U26(); 	virtual void U27(); 
	virtual void U28(); 	virtual void U29(); 	virtual void U30(); 	virtual void U31(); 

	virtual uint32_t GetColorValue(uint32_t id);   // slot 32
};
cIGZLineInputService *RZGetLineInputService();   // 0x00913C72
int32_t RZGetEncoding();   // 0x00940DA8


struct cLBItem : public cRZString
{
	uint32_t value;   // +0x14
	cLBItem(const cLBItem &o);   // 0x009CA065
	cLBItem(const cIGZString &s) : cRZString(s) {}
	cLBItem &operator=(const cLBItem &o);   // 0x009CA734
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
};

struct cLBItem;
class cIGZLBFilter : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09();
	virtual bool Test(const cLBItem *item, bool flag);   // slot 10
};

struct cLBNode
{
	cLBNode *next;
	cLBNode *prev;
	cLBItem item;
};

class cIGZSliderImage : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09(); virtual void U10();
	virtual void U11();
	virtual const cRZRect *GetRectPtr();   // slot 12
};

class cIGZLBSB : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 3
	virtual void U04();
	virtual bool SetValue(int32_t value);   // 5
	virtual void U06();
	virtual bool SetMinMax(int32_t min, int32_t max);   // 7
	virtual void U08(); virtual void U09(); virtual void U10(); virtual void U11();
	virtual void U12(); virtual void U13(); virtual void U14();
	virtual void SetLineAndPageCount(uint32_t lines, uint32_t pages);   // 15
	virtual void U16();
	virtual bool SetImageX(const cRZRect *area, cIGZSliderImage *image, int32_t unused);   // 17
};

class cIGZWinNotify : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08();
	virtual void Notify(uint32_t code, cIGZWin *win, uint32_t arg);   // slot 9
};

class cIGZAsWinObj : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // slot 3
};

class cIGZLBMeasureA : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09();
	virtual int32_t Measure();   // slot 10
};

class cIGZLBMeasureB : public cIGZUnknown
{
public:
	virtual void U03(); virtual void U04(); virtual void U05(); virtual void U06();
	virtual void U07(); virtual void U08(); virtual void U09(); virtual void U10();
	virtual void U11(); virtual void U12(); virtual void U13(); virtual void U14();
	virtual void U15(); virtual void U16(); virtual void U17(); virtual void U18();
	virtual void U19(); virtual void U20(); virtual void U21(); virtual void U22();
	virtual void U23(); virtual void U24(); virtual void U25(); virtual void U26();
	virtual void U27(); virtual void U28(); virtual void U29(); virtual void U30();
	virtual void U31(); virtual void U32(); virtual void U33(); virtual void U34();
	virtual int32_t Measure();   // slot 35
};

#define LB_MAX(a, b) ((a) > (b) ? (a) : (b))

struct cSpinTimer
{
	uint8_t data[0x18];
	cSpinTimer(int32_t n);   // 0x0088FEDF
	~cSpinTimer();           // 0x00A6D837
};

struct cLBMember
{
	cLBMember(bool *arg);    // 0x009C9DDB
	~cLBMember();            // 0x009D7712
	uint32_t data;
};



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
	cLBNode *list;                            // +0xDC (sentinel)
	float alpha;                               // +0xE0
	uint32_t colorC;                           // +0xE4
	cIGZUnknown *obj10;                        // +0xE8
	uint32_t colors[3];                        // +0xEC
	int32_t unkF8;                             // +0xF8
	int32_t unkFC;                             // +0xFC
	int32_t unk100;                            // +0x100
	int32_t count;                             // +0x104
	int32_t unk108;                            // +0x108
	uint8_t b10C; bool flag10D, flag10E, flag10F;   // +0x10C
	uint8_t b110, b111, pad112[2];             // +0x110
	cIGZUnknown *obj114;                       // +0x114
	cIGZUnknown *obj118;                       // +0x118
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

// ---- interfaces seen by GZPaint (slots named by use)
template <int N> struct Idx15 {};
template <class B, int N> struct FillB15 : FillB15<B, N - 1> { virtual void f(Idx15<N>) = 0; };
template <class B> struct FillB15<B, 2> : B {};

// the scroll bar child (slot 3 AsIGZWin, slot 6 GetValue)
struct d15Sb : public FillB15<cIGZUnknown, 2>
{
	virtual cIGZWin *AsIGZWin() = 0;   // 3
	virtual void S4() = 0;
	virtual void S5() = 0;
	virtual int32_t GetValue() = 0;    // 6
};

// the background image object at +0x118 (slot 12 gives the source rect)
struct d15Bg : public FillB15<cIGZUnknown, 11>
{
	virtual const cRZRect *GetRect() = 0;   // 12
};

// the drawing context's slot 39 (the model's two-argument Draw39 is a gap: it takes five)
struct d15Draw5 : public FillB15<cIGZUnknown, 38>
{
	virtual void Draw5(cIGZUnknown *img, const cRZRect *src, const cRZRect *dst, int32_t a, int32_t b) = 0;   // 39
};

// the font object at +0xE8 (35 height, 42 measure, 51 draw text)
struct d15Font : public FillB15<cIGZUnknown, 34>
{
	virtual int32_t GetHeight() = 0;   // 35
	virtual void P36() = 0; virtual void P37() = 0; virtual void P38() = 0; virtual void P39() = 0;
	virtual void P40() = 0; virtual void P41() = 0;
	virtual uint32_t Measure(const char *text, uint32_t length, int32_t width, int32_t b) = 0;   // 42
	virtual void P43() = 0; virtual void P44() = 0; virtual void P45() = 0; virtual void P46() = 0;
	virtual void P47() = 0; virtual void P48() = 0; virtual void P49() = 0; virtual void P50() = 0;
	virtual void DrawText(void *buffer, int32_t x, int32_t y, const char *text, uint32_t length, uint32_t color, uint32_t flags, uint32_t a, uint32_t b) = 0;   // 51
};

// out-of-line cRZString/std::string members the original calls
struct d15StrOps
{
	void Assign(const cRZString &src);                      // 0x00424380
	cRZString Mid(uint32_t pos, uint32_t count) const;      // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	void PushBack(char c);                                  // 0x00417A70
	void Erase(uint32_t pos, uint32_t count);               // 0x004425C0
};

extern "C" int __cdecl sscanf(const char *, const char *, ...);
void RZDrawBltEdge(cIGZWinDraw *draw, cIGZUnknown *bitmap, cRZRect *src, cRZRect *dst, bool flag);   // 0x008D8800
void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, int32_t width);   // 0x008D9360
void RZDrawBevel(cIGZWinDraw *draw, const cRZRect *rect, uint32_t colorA, uint32_t colorB);   // 0x008D9470

#pragma code_seg(".text$009CA19A")
bool cGZWinListBox::GZPaint()
{
	int32_t idx = 0;
	cLBNode *it = list->next;
	cRZRect rcA = rect24;
	d15Sb *sb = (d15Sb *)Child92AE();
	if (sb)
	{
		cIGZWin *w = sb->AsIGZWin();
		rcA.right -= w->GetW() + b12C;
		unk100 = sb->GetValue();
	}
	if (obj118)
		((d15Draw5 *)member6C)->Draw5(obj118, ((d15Bg *)obj118)->GetRect(), &rcA, 0, 0);
	else
	{
		member6C->SetColor(GetFillColorPacked());
		member6C->FillRect(&rcA);
	}
	cRZRect rcB;
	if (flag10F && obj114)
	{
		uint32_t h3 = ((cIGZWinSurface *)obj114)->GetHeight() / 3;
		uint32_t w3 = ((cIGZWinSurface *)obj114)->GetWidth() / 3;
		rcB.left = 0;
		rcB.top = 0;
		rcB.bottom = h3;
		rcB.right = w3;
		RZDrawBltEdge(member6C, obj114, &rcB, &rcA, false);
	}
	if (b132 && alpha != 0.0f && unkF8 > -1 && IsIndexVisible(unkF8))
	{
		int32_t top = (unkF8 - unk100) * count + rcA.top;
		rcB.left = rcA.left + 1;
		rcB.right = rcA.right - 1;
		rcB.top = b12F + top;
		rcB.bottom = rcB.top + count;
		if (rcB.bottom > rcA.bottom)
			rcB.bottom = rcA.bottom;
		if (alpha == 1.0f)
		{
			member6C->SetColor(colorC);
			member6C->FillRect(&rcB);
		}
	}
	if (obj10)
	{
		if (unk100 > 0)
		{
			do
			{
				if (it == list)
					break;
				it = it->next;
				idx++;
			} while (idx < unk100);
		}
		rcB.left = rcA.left + b12E;
		rcB.right = rcA.right - b12E;
		int32_t fh = ((d15Font *)obj10)->GetHeight();
		rcB.top = b12F + ((count - fh) / 2 + rcA.top);
		rcB.bottom = count + rcB.top;
		cRZString line;
		int32_t width = rcB.right - rcB.left;
		uint32_t colorVal = 0;
		int32_t j = 0;
		bool has;
		while (it != list)
		{
			if (j >= unkFC)
				break;
			((d15StrOps *)&line)->Assign(it->item);
			if (GetFlag(2))
			{
				uint32_t c;
				if (idx == unkF8 && b132)
					c = colors[2];
				else
					c = colors[0];
				has = (c != 0xdeadbeef);
				if (has)
					colorVal = c;
				if (((d15StrOps *)&line)->BeginsWith("#", 1))
				{
					if (((d15StrOps *)&line)->BeginsWith("##", 2))
						((d15StrOps *)&line)->Assign(((d15StrOps *)&line)->Mid(1, (uint32_t)-1));
					else if (line.size() >= 7)
					{
						has = true;
						((d15StrOps *)&line)->PushBack(0);
						int32_t r, g, b;
						sscanf(line.c_str(), "#%02x%02x%02x", &r, &g, &b);
						colorVal = MakeColor(r, g, b);
						((d15StrOps *)&line)->Assign(((d15StrOps *)&line)->Mid(7, (uint32_t)-1));
					}
					else
						((d15StrOps *)&line)->Erase(0, (uint32_t)-1);
				}
			}
			else
			{
				uint32_t c = colors[1];
				has = (c != 0xdeadbeef);
				if (has)
					colorVal = c;
				if (((d15StrOps *)&line)->BeginsWith("#", 1))
				{
					if (((d15StrOps *)&line)->BeginsWith("##", 2))
						((d15StrOps *)&line)->Assign(((d15StrOps *)&line)->Mid(1, (uint32_t)-1));
					else if (line.size() >= 7)
						((d15StrOps *)&line)->Assign(((d15StrOps *)&line)->Mid(7, (uint32_t)-1));
					else
						((d15StrOps *)&line)->Erase(0, (uint32_t)-1);
				}
			}
			if (rcB.bottom > rcA.bottom)
				rcB.bottom = rcA.bottom;
			uint32_t len = line.size();
			if (len != 0)
			{
				cRZRect tmp = rcB;
				uint32_t fit = ((d15Font *)obj10)->Measure(line.c_str(), len, width, 0);
				((d15Font *)obj10)->DrawText(member68, tmp.left, rcB.top, line.c_str(), fit, has ? colorVal : 0, 0x8000000, 0, 0);
			}
			rcB.top += count;
			rcB.bottom += count;
			it = it->next;
			idx++;
			j++;
		}
		if (flag10E)
			RZDrawBevel(member6C, &rcA, color124, color128);
		else if (flag10D)
			RZDrawRectangleOutline(member6C, &rcA, color124, 1);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009CA19A
