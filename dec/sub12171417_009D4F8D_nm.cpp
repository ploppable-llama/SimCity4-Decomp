// flags: o1
// cGZWinItems::Layout (009D4F8D): place the title and the items around the centre.
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinCore.h"

class cIGZIcon : public cIGZUnknown
{
public:
	virtual cIGZWin *GetWin() = 0;   // slot 3
};


class cIVoiceI : public cIGZUnknown
{
};

// (an auto-reference whose assignment is out of line: 0x005447B0)
class cAutoRefV
{
public:
	cAutoRefV() : p(0) {}
	cAutoRefV &operator=(cIVoiceI *q);
	~cAutoRefV()
	{
		if (p)
			p->Release();
	}
	cIVoiceI *p;
};

// ---- f7: a popup-menu-like window (name inferred: "cGZWinItems"): a cGZWin (+0,
// vtable 0xAE3508) plus an interface at +0xD8 (vtable 0xAE3420, 57 slots), with
// a vector of 0x30-byte items at +0x18C. Offsets are absolute.
class cIGZItemsI : public cIGZUnknown
{
public:
	virtual void S03() = 0;
	virtual void S04() = 0;
	virtual void ClearItems() = 0;
	virtual bool AddItem(const cIGZString &text, cIGZIcon *icon) = 0;
	virtual bool SetSel(int32_t idx, bool notify) = 0;
	virtual void S08() = 0;
	virtual bool Layout() = 0;
	virtual bool Relayout() = 0;
	virtual int32_t GetCount() = 0;
	virtual int32_t HitTest(int32_t x, int32_t z) = 0;
	virtual void SetItemEnabled(int32_t idx, bool value) = 0;
	virtual float GetF160() = 0;
	virtual float GetF164() = 0;
	virtual void S16() = 0;
	virtual void SetI15C(int32_t v) = 0;
	virtual void S18() = 0;
	virtual void S19() = 0;
	virtual void S20() = 0;
	virtual void S21() = 0;
	virtual void S22() = 0;
	virtual void S23() = 0;
	virtual void S24() = 0;
	virtual void S25() = 0;
	virtual void S26() = 0;
	virtual void S27() = 0;
	virtual void S28() = 0;
	virtual void S29() = 0;
	virtual int32_t GetCenterX() = 0;
	virtual int32_t GetCenterY() = 0;
	virtual void S32() = 0;
	virtual void S33() = 0;
	virtual void S34() = 0;
	virtual void S35(void *p) = 0;
	virtual void S36() = 0;
	virtual void SetColE0(uint8_t r, uint8_t g, uint8_t b) = 0;
	virtual void S38() = 0;
	virtual void SetColE4(uint8_t r, uint8_t g, uint8_t b) = 0;
	virtual void S40() = 0;
	virtual void SetColE8(uint8_t r, uint8_t g, uint8_t b) = 0;
	virtual void S42() = 0;
	virtual void SetI158(int32_t v) = 0;
	virtual void SetI168(int32_t v) = 0;
	virtual void SetI16C(int32_t v) = 0;
	virtual void SetArea(int32_t l, int32_t t, int32_t r, int32_t b) = 0;
	virtual int32_t S47(int32_t a, int32_t b, int32_t c, int32_t d) = 0;
	virtual void S48(int32_t a, int32_t b, int32_t c, int32_t d) = 0;
	virtual int32_t S49() = 0;
	virtual void S50() = 0;
	virtual void S51(int32_t a, int32_t b, int32_t c, int32_t d) = 0;
	virtual void S52() = 0;
	virtual void SetSizes(int32_t a, int32_t b) = 0;
	virtual void SendNotify(int32_t arg) = 0;
	virtual void SendNotifyCur() = 0;
	virtual bool SetObj188(cIGZUnknown *o) = 0;
};

// (an auto-reference with out-of-line members, as in the original)
class cAutoRefI
{
public:
	cAutoRefI() : p(0) {}
	cAutoRefI(cIGZIcon *q);   // 0x004F20C0
	cAutoRefI(const cAutoRefI &o);   // 0x004E4BB0
	cAutoRefI &operator=(const cAutoRefI &o);   // 0x00997392
	~cAutoRefI()
	{
		if (p)
			p->Release();
	}
	cIGZIcon *p;
};

struct cItemI
{
	cItemI(const cIGZString &t, cIGZIcon *i);   // 0x009D57DF
	cItemI(const cItemI &o);   // 0x009D582B
	cItemI &operator=(const cItemI &o);   // 0x009D58C5
	~cItemI();   // 0x009D5814
	cRZString text;       // +0
	cAutoRefI icon;       // +0x14
	bool enabled;         // +0x18
	float f1C;
	int32_t f20, f24, f28, f2C;
};

class cGZWinItems : public cGZWin, public cIGZItemsI
{
public:
	cGZWinItems();
	virtual ~cGZWinItems();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool GZPaint();
	virtual bool GZOnCharacter(uint8_t character);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual void DrawFrame(int32_t l, int32_t t, int32_t r, int32_t b);   // slot 151, 0x009D4720
	virtual void Slot152();   // 0x009D4899
	virtual void S03();
	virtual void S04();
	virtual void ClearItems();
	virtual bool AddItem(const cIGZString &text, cIGZIcon *icon);
	virtual bool SetSel(int32_t idx, bool notify);
	virtual void S08();
	virtual bool Layout();
	virtual bool Relayout();
	virtual int32_t GetCount();
	virtual int32_t HitTest(int32_t x, int32_t z);
	virtual void SetItemEnabled(int32_t idx, bool value);
	virtual float GetF160();
	virtual float GetF164();
	virtual void S16();
	virtual void SetI15C(int32_t v);
	virtual void S18();
	virtual void S19();
	virtual void S20();
	virtual void S21();
	virtual void S22();
	virtual void S23();
	virtual void S24();
	virtual void S25();
	virtual void S26();
	virtual void S27();
	virtual void S28();
	virtual void S29();
	virtual int32_t GetCenterX();
	virtual int32_t GetCenterY();
	virtual void S32();
	virtual void S33();
	virtual void S34();
	virtual void S35(void *p);
	virtual void S36();
	virtual void SetColE0(uint8_t r, uint8_t g, uint8_t b);
	virtual void S38();
	virtual void SetColE4(uint8_t r, uint8_t g, uint8_t b);
	virtual void S40();
	virtual void SetColE8(uint8_t r, uint8_t g, uint8_t b);
	virtual void S42();
	virtual void SetI158(int32_t v);
	virtual void SetI168(int32_t v);
	virtual void SetI16C(int32_t v);
	virtual void SetArea(int32_t l, int32_t t, int32_t r, int32_t b);
	virtual int32_t S47(int32_t a, int32_t b, int32_t c, int32_t d);
	virtual void S48(int32_t a, int32_t b, int32_t c, int32_t d);
	virtual int32_t S49();
	virtual void S50();
	virtual void S51(int32_t a, int32_t b, int32_t c, int32_t d);
	virtual void S52();
	virtual void SetSizes(int32_t a, int32_t b);
	virtual void SendNotify(int32_t arg);
	virtual void SendNotifyCur();
	virtual bool SetObj188(cIGZUnknown *o);
	int32_t sel;   // +0xDC
	int32_t colE0, colE4, colE8;    // +0xE0
	cAutoRefV voiceEC, voiceF0;   // +0xEC
	cRZString textF4;               // +0xF4
	int32_t i108, i10C, i110, i114, i118, i11C, i120, i124, i128;
	int32_t i12C, i130, i134, i138, i13C, i140, i144;
	bool b148, b149, b14A;
	int32_t i14C;
	bool b150, b151;
	int32_t i154, i158, i15C;
	float f160, f164;
	int32_t i168, i16C, i170, i174, i178, i17C, i180;
	bool b184;
	cIGZUnknown *obj188;
	std::vector<cItemI> items;   // +0x18C
};

// ---- interfaces seen by Layout (gaps in the integrated model: slots named by use)
template <int N> struct Idx15 {};
template <class B, int N> struct FillB15 : FillB15<B, N - 1> { virtual void f(Idx15<N>) = 0; };
template <class B> struct FillB15<B, 2> : B {};

// TODO(layout): the font-like object at +0xEC; only slot 47 (measure text) is known,
// so the slots before it are placeholders
struct d15Font : public FillB15<cIVoiceI, 46>
{
	virtual void Measure(const char *text, uint32_t len, cRZRect *rc) = 0;   // slot 47
};

// TODO(layout): the delegate at +0x188 (slot 3 sizes an item, slot 4 sizes the title
// text); its class is not identified
struct d15Deleg : public cIGZUnknown
{
	virtual bool ItemSize(cIGZItemsI *w, uint32_t k, cItemI *it, cRZRect *rc) = 0;   // slot 3
	virtual bool TextSize(cIGZItemsI *w, cIGZString *text, cRZRect *rc) = 0;          // slot 4
};

#pragma code_seg(".text$009D4F8D")
bool cGZWinItems::Layout()
{
    int32_t maxY = 0;
	Init();
	i110 = 0;
	i114 = 0;
	if (voiceF0.p)
	{
		int32_t gw = ((cIGZWinSurface *)voiceF0.p)->GetWidth();
		i110 = gw;
		int32_t gh = ((cIGZWinSurface *)voiceF0.p)->GetHeight();
		i114 = gh;
	}
	i108 = i110 / -2;
	i10C = i114 / -2;
	if (i15C == 0)
	{
		if (voiceF0.p == 0)
			i15C = 8;
		else
			i15C = std::max(1, std::max(i110 + 0, i114 + 0) / 2);
	}
	int32_t minX = i108 - i168;
	int32_t maxX = i108 + i168 + i110;
	int32_t minY = i10C - i168;
	maxY = i10C + i168 + i114;
	cRZRect rc;
	if (!(obj188 && ((d15Deleg *)obj188)->TextSize(this, &textF4, &rc)))
	{
		((d15Font *)voiceEC.p)->Measure(textF4.c_str(), textF4.size(), &rc);
		rc.left -= 3;
		rc.right += 3;
		rc.top -= 3;
		rc.bottom += 3;
	}
	int32_t w = rc.right - rc.left;
	i120 = w;
	int32_t h = rc.bottom - rc.top;
	i124 = h;
	int32_t hx = w / -2;
	i118 = hx;
	int32_t hy = h / -2;
	i11C = hy;
	if (hx < minX)
		minX = hx;
	if (hy < minY)
		minY = hy;
	if (hx + w > maxX)
		maxX = hx + w;
	if (hy + h > maxY)
		maxY = hy + h;
	uint32_t n = items.size();
	if (n != 0)
	{
		uint32_t c;
		if (n > 0)
		{
			c = 2;
			if (n > c)
			{
				c = 4;
				if (n > c)
					c = 8;
			}
		}
		else
			c = 8;
		i154 = c;
	}
	else
		i154 = 1;
	uint32_t k = 0;
	for (; k < items.size(); k++)
	{
		cItemI *it = &items[k];
		if (it->icon.p)
		{
			rc.left = 0;
			rc.top = 0;
			rc.right = it->icon.p->GetWin()->GetW();
			rc.bottom = it->icon.p->GetWin()->GetH();
		}
		else if (!(obj188 && ((d15Deleg *)obj188)->ItemSize(this, k, it, &rc)))
		{
			((d15Font *)voiceEC.p)->Measure(it->text.c_str(), it->text.size(), &rc);
			rc.left -= 3;
			rc.right += 3;
			rc.top -= 3;
			rc.bottom += 3;
		}
		int32_t iw = rc.right - rc.left;
		int32_t ih = rc.bottom - rc.top;
		int32_t x = 0, y = 0, t = 0;
		float ang;
		if (k >= (uint32_t)i154)
		{
			uint32_t d = k - i154;
			uint32_t m;
			if (d & 1)
			{
				if (d == 1)
					m = (i158 - 4) & 7;
				else
					m = k - 2;
				ang = 3.1415927f;
				x = iw / -2;
				y = items[m].f2C + items[m].f24;
			}
			else
			{
				if (d == 0)
					m = i158 & 7;
				else
					m = k - 2;
				ang = 9.424778f;
				x = iw / -2;
				y = items[m].f24 - ih;
			}
		}
		else
		{
			switch (i154)
			{
			case 1:
				t = 0;
				break;
			case 2:
				t = k << 2;
				break;
			case 4:
				t = k + k;
				break;
			case 8:
				t = k;
				break;
			}
			uint32_t idx = (i158 + t) & 7;
			ang = (float)(2 - (int32_t)idx) * 0.7853982f;
			while (ang < 0.0)
				ang += 6.2831855f;
			switch (idx)
			{
			case 0:
				x = iw / -2;
				y = -(i17C + ih);
				break;
			case 1:
				x = i180;
				y = -(i180 + ih);
				break;
			case 2:
				x = i17C;
				y = ih / -2;
				break;
			case 3:
				x = i180;
				y = i180;
				break;
			case 4:
				x = iw / -2;
				y = i17C;
				break;
			case 5:
				x = -(i180 + iw);
				y = i180;
				break;
			case 6:
				x = -(i17C + iw);
				y = ih / -2;
				break;
			case 7:
				x = -(i180 + iw);
				y = -(i180 + ih);
				break;
			}
		}
		it->f1C = ang;
		it->f20 = x;
		it->f24 = y;
		it->f28 = iw;
		it->f2C = ih;
		if (x < minX)
			minX = x;
		if (y < minY)
			minY = y;
		if (x + iw > maxX)
			maxX = x + iw;
		if (y + ih > maxY)
			maxY = y + ih;
	}
	minX -= 4;
	minY -= 4;
	int32_t dw = maxX - minX + 4;
	int32_t dh = maxY - minY + 4;
	int32_t dx = -minX;
	i108 += dx;
	i118 += dx;
	int32_t dy = -minY;
	i10C += dy;
	i11C += dy;
	i130 = dx;
	i134 = dy;
	i140 = dw;
	i144 = dh;
	for (uint32_t j = 0; j < items.size(); j++)
	{
		items[j].f20 += i130;
		items[j].f24 += i134;
	}
	InvalidateSelf();
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 009D4F8D
