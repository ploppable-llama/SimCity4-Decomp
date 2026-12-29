// flags: o1
// cGZWinHTML (vtables 0xACD0D8, +0xD8 0xACD050, +0xDC 0xACD040): the constructor and LoadDocument.
#include <algorithm>
#include "models/GZWinCore.h"
#include "models/RZCriticalSection.h"

#define SC4_ASSERT(name, c) typedef char name[(c) ? 1 : -1]

// the text view that parses and lays out one document (0x1c4 bytes)
class cHtmlParserView : public cIGZUnknown
{
public:
	cHtmlParserView();   // 0x00905AC5
	bool Init(cIGZUnknown *window, cIGZUnknown *context, const cRZString &baseURL);   // 0x009007CA
	bool Shutdown();     // 0x00900357

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetFonts(uint32_t *fonts, uint32_t count);   // +0x1c
	virtual bool Parse(const cRZString &text);                // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual bool NeedsTimer();                                // +0x50

	char pad_0x04[0x1c0];
};

// the layout context (0x68 bytes); the integrated copy is in HtmlCtx.cpp
struct cHtmlCtx
{
	cHtmlCtx();   // 0x008FE2C6

	uint32_t field_0x00;
	cHtmlParserView *view;   // +0x04
	uint32_t field_0x08;
	cRZRect window;          // +0x0c
	cRZRect page;            // +0x1c
	char pad_0x2c[0x3c];
};

typedef void (*TimerFunc)(void *context);

class cRZCallbackTimer
{
public:
	cRZCallbackTimer();   // 0x00932C23
	virtual ~cRZCallbackTimer();
	virtual bool SetPeriod(uint32_t period);
	virtual bool GetPeriod(uint32_t *period);
	virtual bool SetInterval(uint32_t interval);
	virtual bool GetInterval(uint32_t *interval);
	virtual bool StartPeriodic(uint32_t interval, cIGZUnknown *userObject);          // +0x14
	virtual bool StartOneShot(uint32_t delay, cIGZUnknown *userObject);
	virtual bool Stop();                                                    // +0x1c
	virtual bool IsRunning();                                               // +0x20
	virtual bool SetCallback(TimerFunc function, void *context);             // +0x24

	char pad_0x04[0x24];
};

struct cURL
{
	cURL();                          // 0x008216E0
	cURL &operator=(const cURL &other);   // 0x00821E20

	char pad_0x00[0xc0];
};

// (only the slots below are known)
class cIGZWinHTML : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
	virtual void SetBaseURL(const cRZString &url) = 0;                                     // +0x4c
	virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0;
	virtual bool SetDocument(const std::string &text, const cRZString &baseURL) = 0;       // +0x58
	virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};

void OnRefreshTimer(void *window);   // 0x008FA31D

class cGZWinHTML : public cGZWin, public cIGZWinHTML, public cIGZMessageTarget2
{
public:
	cGZWinHTML();
	bool LoadDocument(const std::string &text, const cRZString &baseURL);
	void UpdateLayout(bool a, bool b);                                 // 0x008FA6F3

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual void SetFillColorRGB(uint8_t red, uint8_t green, uint8_t blue);
	virtual bool GZPaint();
	virtual bool GZOnCommand(uint32_t command, uint32_t data);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags);
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta);
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void SetBaseURL(const cRZString &url);
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool SetDocument(const std::string &text, const cRZString &baseURL);
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool DoMessage(void *message);

	cHtmlCtx layout;                     // +0xe0
	cHtmlParserView *view;               // +0x148
	cRZCriticalSection viewLock;         // +0x14c
	cRZRect field_0x154;
	uint32_t field_0x164, field_0x168;
	cRZString field_0x16c;
	int field_0x180, field_0x184, field_0x188, field_0x18c, field_0x190, field_0x194, field_0x198;
	int field_0x19c, field_0x1a0, field_0x1a4, field_0x1a8, field_0x1ac, field_0x1b0;
	cRZRect field_0x1b4;
	cRZRect field_0x1c4;
	uint32_t field_0x1d4, field_0x1d8;
	cRZCallbackTimer refreshTimer;       // +0x1dc
	uint32_t fonts[7];                   // +0x204
	cURL field_0x220;
	cURL currentURL;                     // +0x2e0
	cURL baseURL;                        // +0x3a0
	cIGZUnknown *context;                // +0x460
	int documentState;                   // +0x464
};
SC4_ASSERT(assert_layout, offsetof(cGZWinHTML, layout) == 0xe0);
SC4_ASSERT(assert_timer, offsetof(cGZWinHTML, refreshTimer) == 0x1dc);
SC4_ASSERT(assert_state, offsetof(cGZWinHTML, documentState) == 0x464);

#pragma code_seg(".text$008FBC38")
cGZWinHTML::cGZWinHTML()
	: view(0),
	  field_0x154(0, 0, 0, 0),
	  field_0x164(0), field_0x168(0),
	  field_0x180(250), field_0x184(4), field_0x188(4), field_0x18c(22), field_0x190(4), field_0x194(10),
	  field_0x198(1), field_0x19c(0), field_0x1a0(1), field_0x1a4(0), field_0x1a8(0), field_0x1ac(0), field_0x1b0(0),
	  field_0x1b4(0, 0, 0, 0), field_0x1c4(0, 0, 0, 0),
	  field_0x1d4(0), field_0x1d8(0),
	  context(0), documentState(0)
{
	SetFillColorRGB(0xc0, 0xc0, 0xc0);
	std::fill(fonts, fonts + 7, 0);
}

#pragma code_seg(".text$008FBDE4")
bool cGZWinHTML::LoadDocument(const std::string &text, const cRZString &baseURLText)
{
	cHtmlParserView *newView = new cHtmlParserView;
	newView->AddRef();
	newView->Init(static_cast<cIGZWin *>(this), context, baseURLText);
	if (fonts[0])
		newView->SetFonts(fonts, 7);
	// the string is a named object and the negated result has its own byte slot (0x8FBE42-0x8FBE5E)
	bool failed;
	{
		cRZString document(text);
		failed = !newView->Parse(document);
	}
	if (failed)
	{
		newView->Release();
		return false;
	}

	viewLock.Lock();
	if (newView->NeedsTimer())
	{
		if (!refreshTimer.IsRunning())
		{
			refreshTimer.SetCallback(OnRefreshTimer, this);
			refreshTimer.StartPeriodic(500, 0);
		}
	}
	else if (refreshTimer.IsRunning())
		refreshTimer.Stop();

	static_cast<cIGZWinHTML *>(this)->SetBaseURL(baseURLText);
	layout.page = layout.window;
	layout.page.Offset(-layout.window.left, -layout.window.top);
	if (view)
	{
		view->Shutdown();
		view->Release();
		view = 0;
	}
	view = newView;
	layout.view = newView;
	currentURL = baseURL;
	UpdateLayout(true, true);
	viewLock.Unlock();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
