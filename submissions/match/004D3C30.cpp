#include "gzcom.h"
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cISCPropertyHolder;
class cISC4Occupant : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14)
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
};
class cIGZWinGen : public cIGZUnknown                // interface 0x5386d516
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual void SetWinProc(void *winProc);           // +0x1c, the name is a guess
};
typedef bool (*tWinProcCallback)(uint32_t message, uint32_t data, void *window, void *owner);
class cIGZWin : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54) SLOT(0x58)
	virtual void ShowWindow();                        // +0x5c
	SLOT4(0x6) SLOT4(0x7)
	virtual void SetCallback(uint32_t id, tWinProcCallback callback, void *owner);   // +0x80, the name is a guess
};
class cCoverageRadiusHelper                          // cSC4CoverageRadiusEffectHelper
{
public:
	uint32_t GetCategories(cISC4Occupant *occupant);  // 0x007D1AB0, the name is a guess
	void SetCategories(uint32_t categories);          // 0x007D1D10, the name is a guess
	void Finished();                                  // 0x007D20E0
	char pad_0x00[0x14];
	uint32_t categories;                              // +0x14
};
class cSC4View                                       // 0xB43DC4
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08)
	virtual int vfn_0x0c();
	SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT(0xc0)
	virtual cCoverageRadiusHelper *GetCoverageRadiusHelper();   // +0xc4
};
extern cSC4View *g_b43dc4;
class cIGZWinMgr
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54) SLOT(0x58)
	virtual void vfn_0x5c(cIGZWin *window);
	SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90)
	virtual void vfn_0x94(int value);
	SLOT(0x98) SLOT(0x9c) SLOT(0xa0)
	virtual int DoModal(cIGZWin *window);             // +0xa4, the name is a guess
};
cIGZWinMgr *RZGetWindowManager();                     // 0x00913C46
class cISC4WindowStack                               // 0xB43CE0, the names are guesses
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual void Remove(cIGZWin *window);             // +0x18
	SLOT(0x1c) SLOT(0x20) SLOT(0x24)
	virtual void Add(cIGZWin *window, int mode);      // +0x28
};
extern cISC4WindowStack *g_b43ce0;
void *AllocateObject(size_t size);                    // 0x005E55E0
class cQueryWinProcBase0 { public: SLOT(0x00) virtual uint32_t AddRef(); virtual uint32_t Release(); SLOT(0x0c) SLOT(0x10) SLOT(0x14) virtual void SetOccupant(cISC4Occupant *occupant); int field_0x04; };
class cQueryWinProcBase8 { public: SLOT(0x00) };
class cQueryDialogWinProc : public cQueryWinProcBase0, public cQueryWinProcBase8
{
public:
	void *operator new(size_t size) { return AllocateObject(size); }
	cQueryDialogWinProc(cIGZWinGen *window);          // 0x004C5620
	int field_0x0c;
	cIGZWinGen *window;                               // +0x10
	int field_0x14;
};
class cQueryListener : public cIGZUnknown            // vtable 0x00A90B38
{
public:
	void *operator new(size_t size) { return AllocateObject(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0x0c)
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	cRZAutoRefCount(T *other) : object(other) { if (object) object->AddRef(); }
	~cRZAutoRefCount() { if (object) object->Release(); }
	// out-of-line copy at 0x005447B0
	cRZAutoRefCount &operator=(T *other)
	{
		T *old = object;
		if (other != old)
		{
			if (other)
				other->AddRef();
			object = other;
			if (old)
				old->Release();
		}
		return *this;
	}
	operator T *() const { return object; }
	T *operator->() const { return object; }
	T *object;
};
class cRZCallbackTimer
{
public:
	cRZCallbackTimer();                               // 0x00932C23
	~cRZCallbackTimer();                              // 0x00932AFE
	bool SetCallback(void (*callback)(void *), void *data);   // 0x00932A4A
	bool Start(uint32_t interval, cIGZUnknown *owner);        // 0x00932CB8
	bool Stop();                                      // 0x00932A12
	char pad_0x00[0x28];
};
struct sQueryDialogState                             // 0x00B21840
{
	cISC4Occupant *occupant;
	int field_0x04;
	tWinProcCallback callback;
	cIGZWin *window;
};
extern sQueryDialogState gQueryDialog;
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, uint32_t &value);   // 0x005FD480
cIGZWin *CreateWindowFromResource(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t iid);   // 0x005F9390
void QueryTimerCallback(void *data);                  // 0x004C4EE0
bool AttachQueryListener(uint32_t message, uint32_t data, void *window, void *owner);    // 0x004C4340
bool DetachQueryListener(uint32_t message, uint32_t data, void *window, void *owner);    // 0x004C4370
bool QueryDialogCallback(uint32_t message, uint32_t data, void *window, void *owner);    // 0x004D3B40
bool QueryKeyCallback(uint32_t message, uint32_t data, void *window, void *owner);       // 0x004D3AE0
bool QueryAcceptCallback(uint32_t message, uint32_t data, void *window, void *owner);    // 0x004D3BD0
#pragma code_seg(".text$004D3C30")
bool DoQueryDialog(cISC4Occupant *occupant)
{
	bool result = false;
	uint32_t dialogID;
	if (!GetPropertyValue(occupant->AsPropertyHolder(), 0x2a499f85, dialogID))
		return false;
	cGZPersistResourceKey key(0, 0x96a006b0, dialogID);
	cIGZWin *window = CreateWindowFromResource(key, 0, 0x10000005);
	if (window)
	{
		cSC4View *view = g_b43dc4;
		uint32_t previousCategories = view->GetCoverageRadiusHelper()->categories;
		uint32_t categories = view->GetCoverageRadiusHelper()->GetCategories(occupant);
		cRZCallbackTimer timer;
		if (categories)
		{
			view->GetCoverageRadiusHelper()->SetCategories(categories);
			view->GetCoverageRadiusHelper()->Finished();
			timer.SetCallback(QueryTimerCallback, 0);
			timer.Start(330, 0);
		}
		window->ShowWindow();
		cRZAutoRefCount<cQueryDialogWinProc> winProc;
		cIGZWinGen *winGen;
		if (window->QueryInterface(0x5386d516, (void **)&winGen))
		{
			winProc = new cQueryDialogWinProc(winGen);
			winProc->SetOccupant(occupant);
			winGen->SetWinProc(static_cast<cQueryWinProcBase8 *>(winProc.object));
			winGen->Release();
		}
		cRZAutoRefCount<cQueryListener> listener(new cQueryListener);
		window->SetCallback(0x22ba0121, AttachQueryListener, listener.object);
		gQueryDialog.callback = QueryDialogCallback;
		occupant->AddRef();
		gQueryDialog.occupant = occupant;
		gQueryDialog.field_0x04 = 0;
		gQueryDialog.window = window;
		window->AddRef();
		window->SetCallback(0x22ba0121, QueryKeyCallback, occupant);
		cIGZWinMgr *windowManager = RZGetWindowManager();
		g_b43ce0->Add(window, 1);
		int modalResult = windowManager->DoModal(window);
		g_b43ce0->Remove(window);
		gQueryDialog.callback = 0;
		result = modalResult == 0;
		occupant->Release();
		gQueryDialog.occupant = 0;
		gQueryDialog.field_0x04 = 0;
		window->Release();
		gQueryDialog.window = 0;
		if (result)
			window->SetCallback(0x22ba0121, QueryAcceptCallback, occupant);
		window->SetCallback(0x22ba0121, DetachQueryListener, listener.object);
		winProc->SetOccupant(0);
		windowManager->vfn_0x5c(window);
		window->Release();
		windowManager->vfn_0x94(g_b43dc4->vfn_0x0c());
		if (categories)
		{
			view->GetCoverageRadiusHelper()->SetCategories(previousCategories);
			view->GetCoverageRadiusHelper()->Finished();
			timer.Stop();
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
