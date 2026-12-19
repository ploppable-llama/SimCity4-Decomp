// shared
// shared
// shared
// shared
// cSC4WinMapView::DisplayLegend: shows the legend of the chosen map mode (colour swatches and
// their captions, read from the legend's property exemplar), or hides it.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>

#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

// a localised string (group, instance), loaded on construction
class cSC4LocaleString_007A04F0 : public cRZString
{
public:
	cSC4LocaleString_007A04F0(uint32_t group, uint32_t instance, bool load);   // 0x00603580
	void Trim();                                                                // 0x0090E8A6
	uint32_t type, group, instance;
};

struct cRZRect_007A04F0
{
	int x0, y0, x1, y1;
};

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V32
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // +0x8c
	V4 V1
	virtual int GetW();   // +0xa4
	virtual int GetH();   // +0xa8
	V8 V2 V1
	virtual void SetArea(const cRZRect_007A04F0 *area);   // +0xd8
	V8 V4
	virtual bool IsVisible(bool b);   // +0x10c
	virtual void ShowWindow(bool show, bool invalidate);   // +0x110
	V16 V4 V2 V1
	virtual void BringToFront();   // +0x170
};

class cIGZWinText_007A04F0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V1
	virtual void SetCaption(const cIGZString &caption);   // +0x10
	V16 V2 V1
	virtual void GetMargins(char *x, char *y);   // +0x60
};

class cIColorMaker_007A04F0
{
public:
	V64 V32 V8 V4
	virtual uint32_t MakeColor(int r, int g, int b);   // +0x1b0
};

class cIGZWinFlatRect_007A04F0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIColorMaker_007A04F0 *GetColorMaker();   // +0xc
	virtual void SetColor(uint32_t color);   // +0x10
};

class cIGZFont_007A04F0
{
public:
	V32 V8 V4 V2
	virtual void MeasureText(const char *text, uint32_t length, cRZRect_007A04F0 *area, int a, int b);   // +0xb8
};

class cIGZFontManager_007A04F0
{
public:
	V4 V1
	virtual cIGZFont_007A04F0 *GetFont(uint32_t id);   // +0x14
};
class cIGZService22C2EB1F;
cIGZService22C2EB1F *RZGetService22C2EB1F();

template <class T> class cRZAutoRefCount_007A04F0
{
public:
	cRZAutoRefCount_007A04F0() : p(0) {}
	~cRZAutoRefCount_007A04F0() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T *p;
};

class cISCPropertyHolder_007A04F0;

class cISCResExemplar_007A04F0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V4
	virtual cISCPropertyHolder_007A04F0 *AsPropertyHolder();   // +0x1c
};

struct cGZPersistResourceKey_007A04F0
{
	uint32_t type, group, instance;
};

class cIGZPersistResourceManager_007A04F0
{
public:
	V2 V1
	virtual bool GetResource(const cGZPersistResourceKey_007A04F0 *key, uint32_t iid, void **out, int a, int b);   // +0xc
};
extern cIGZPersistResourceManager_007A04F0 *DAT_00b43ca8_007A04F0;

typedef std::vector<uint32_t> Uint32Vector_007A04F0;
bool GetPropertyArray_007A04F0(cISCPropertyHolder_007A04F0 *holder, uint32_t id, Uint32Vector_007A04F0 &out);   // 0x005FF510
bool GetPropertyUint32_007A04F0(cISCPropertyHolder_007A04F0 *holder, uint32_t id, uint32_t &out);              // 0x005FD480

bool __cdecl nsGZWinUtils_SetWindowVisible(cIGZWin *win, uint32_t id, bool visible, bool invalidate);

class cIWinHolder_007A04F0
{
public:
	V8 V2 V1
	virtual cIGZWin *GetMainWindow();   // +0x2c
};

class cSC4WinMapView_007A04F0
{
public:
	void DisplayLegend(uint32_t mode);

	uint32_t pad_0x00[2];
	cIWinHolder_007A04F0 winHolder;   // +0x8
	uint32_t pad_0x0c[0x11];
	cIGZWin *legendWin;   // +0x50
	uint8_t pad_0x54[0x9b6 - 0x54];
	bool legendVisible;   // +0x9b6
};

#pragma code_seg(".text$007A04F0")
void cSC4WinMapView_007A04F0::DisplayLegend(uint32_t mode)
{
	uint32_t id = 0x8a909e00;
	for (int j = 0; j < 9; j++, id++)
	{
		nsGZWinUtils_SetWindowVisible(legendWin, id + 0x10, false, false);
		nsGZWinUtils_SetWindowVisible(legendWin, id, false, false);
	}
	winHolder.GetMainWindow()->GetChildWindowFromID(0x8a909e00)->BringToFront();

	if (mode == 0)
	{
		cRZAutoRefCount_007A04F0<cIGZWinText_007A04F0> title;
		cIGZWin *win = winHolder.GetMainWindow()->GetChildWindowFromID(0x8a909d6a);
		if (win->QueryInterface(0x212cdc1f, title.AsPPVoid()))
		{
			cSC4LocaleString_007A04F0 caption(0x6a231eaa, 0x2a5e854f, true);
			title->SetCaption(caption);
		}
		nsGZWinUtils_SetWindowVisible(winHolder.GetMainWindow(), 0x8a2871c4, false, false);
	}
	else
	{
		mode += 0x4a0b6800;
		cRZAutoRefCount_007A04F0<cISCResExemplar_007A04F0> exemplar;
		cGZPersistResourceKey_007A04F0 key;
		key.type = 0x6534284a;
		key.group = 0x690f693f;
		key.instance = mode;
		if (DAT_00b43ca8_007A04F0->GetResource(&key, 0xa52160f5, (void **)&exemplar.p, 0, 0))
		{
			cISCPropertyHolder_007A04F0 *props = exemplar->AsPropertyHolder();
			Uint32Vector_007A04F0 colors;
			Uint32Vector_007A04F0 captions;
			uint32_t titleId = 0x2a5e854f;
			GetPropertyArray_007A04F0(props, 0x4a0b47f2, colors);
			GetPropertyArray_007A04F0(props, 0x4a0b47f3, captions);
			GetPropertyUint32_007A04F0(props, 0x4a0b47f4, titleId);

			cRZAutoRefCount_007A04F0<cIGZWinText_007A04F0> title;
			cIGZWin *win = winHolder.GetMainWindow()->GetChildWindowFromID(0x8a909d6a);
			if (win->QueryInterface(0x212cdc1f, title.AsPPVoid()))
			{
				cSC4LocaleString_007A04F0 caption(0x6a231eaa, titleId, true);
				title->SetCaption(caption);
			}

			uint32_t top = 0;
			cIGZFont_007A04F0 *font = ((cIGZFontManager_007A04F0 *)RZGetService22C2EB1F())->GetFont(0xe9c86b5f);
			if (colors.size() != 0)
			{
				cRZAutoRefCount_007A04F0<cIGZWinFlatRect_007A04F0> swatch;
				cRZAutoRefCount_007A04F0<cIGZWinText_007A04F0> label;
				for (uint32_t i = 0; i < colors.size(); i++)
				{
					if (colors[i] != 0)
					{
						cIGZWin *swatchWin = winHolder.GetMainWindow()->GetChildWindowFromID(0x8a909e10 + i);
						if (swatchWin->QueryInterface(0xc2afa76f, swatch.AsPPVoid()))
						{
							cRZRect_007A04F0 area;
							area.x0 = 0x173;
							area.y0 = top + 0x3d;
							area.x1 = swatchWin->GetW() + 0x173;
							area.y1 = swatchWin->GetH() + top + 0x3d;
							swatchWin->ShowWindow(true, true);
							swatchWin->SetArea(&area);
							uint32_t b = colors[i] & 0xff;
							uint32_t g = (colors[i] >> 8) & 0xff;
							uint32_t r = (colors[i] >> 16) & 0xff;
							swatch->SetColor(swatch->GetColorMaker()->MakeColor(r, g, b));
						}
					}
					if (i <= captions.size())
					{
						cIGZWin *labelWin = winHolder.GetMainWindow()->GetChildWindowFromID(0x8a909e00 + i);
						if (labelWin->QueryInterface(0x212cdc1f, label.AsPPVoid()))
						{
							char marginX, marginY;
							label->GetMargins(&marginX, &marginY);
							cRZRect_007A04F0 area;
							area.x0 = 0x116;
							area.y0 = top + 0x18;
							area.x1 = labelWin->GetW() + 0x116;
							area.y1 = labelWin->GetH() + top + 0x18;
							cSC4LocaleString_007A04F0 caption(0x6a231eaa, captions[i], true);
							labelWin->ShowWindow(true, true);
							labelWin->SetArea(&area);
							label->SetCaption(caption);
							area.x1 -= marginX * 2;
							area.y1 -= marginY * 2;
							caption.Trim();
							font->MeasureText(caption.ToChar(), caption.size(), &area, 1, 1);
							top += (uint32_t)(area.y1 - area.y0 + 17) / 18 * 18;
						}
					}
				}
			}
		}
		if (mode == 0x4a0b6803)
		{
			legendVisible = true;
			if (winHolder.GetMainWindow()->GetChildWindowFromID(0xaa32bcd4)->IsVisible(true))
				nsGZWinUtils_SetWindowVisible(winHolder.GetMainWindow(), 0x8a2871c4, true, false);
		}
		else
		{
			legendVisible = false;
			nsGZWinUtils_SetWindowVisible(winHolder.GetMainWindow(), 0x8a2871c4, false, false);
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old best draft was VC-macro scaffold with uninitialised reads; this is a full rewrite with real cRZString/locale-string/vector/AutoRef types
// improves: 007A04F0
