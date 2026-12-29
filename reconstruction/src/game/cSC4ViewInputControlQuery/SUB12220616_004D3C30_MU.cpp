#include "gzcom.h"
#define SLOT_004D3C30(n) virtual void vfn_##n();
#define SLOT4_004D3C30(n) SLOT_004D3C30(n##0) SLOT_004D3C30(n##4) SLOT_004D3C30(n##8) SLOT_004D3C30(n##c)
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cISCPropertyHolder_004D3C30;
class cISC4Occupant_004D3C30 : public cIGZUnknown
{
public:
	SLOT_004D3C30(0x0c) SLOT_004D3C30(0x10) SLOT_004D3C30(0x14)
	virtual cISCPropertyHolder_004D3C30 *AsPropertyHolder();   // +0x18
};
class cIGZWinGen_004D3C30 : public cIGZUnknown                // interface 0x5386d516
{
public:
	SLOT_004D3C30(0x0c) SLOT_004D3C30(0x10) SLOT_004D3C30(0x14) SLOT_004D3C30(0x18)
	virtual void SetWinProc(void *winProc);           // +0x1c, the name is a guess
};
typedef bool (*tWinProcCallback)(uint32_t message, uint32_t data, void *window, void *owner);
class cIGZWin : public cIGZUnknown
{
public:
	SLOT_004D3C30(0x0c) SLOT4_004D3C30(0x1) SLOT4_004D3C30(0x2) SLOT4_004D3C30(0x3) SLOT4_004D3C30(0x4) SLOT_004D3C30(0x50) SLOT_004D3C30(0x54) SLOT_004D3C30(0x58)
	virtual void PullToFront();                        // +0x5c
	SLOT4_004D3C30(0x6) SLOT4_004D3C30(0x7)
	virtual void EnumChildren(uint32_t id, tWinProcCallback callback, void *owner);   // +0x80, the name is a guess
};
class cCoverageRadiusHelper_004D3C30                          // cSC4CoverageRadiusEffectHelper
{
public:
	uint32_t GetCategories(cISC4Occupant_004D3C30 *occupant);  // 0x007D1AB0, the name is a guess
	void SetCategories(uint32_t categories);          // 0x007D1D10, the name is a guess
	void Finished();                                  // 0x007D20E0
	char pad_0x00[0x14];
	uint32_t categories;                              // +0x14
};
class cSC4View_004D3C30                                       // 0xB43DC4
{
public:
	SLOT_004D3C30(0x00) SLOT_004D3C30(0x04) SLOT_004D3C30(0x08)
	virtual int vfn_0x0c();
	SLOT4_004D3C30(0x1) SLOT4_004D3C30(0x2) SLOT4_004D3C30(0x3) SLOT4_004D3C30(0x4) SLOT4_004D3C30(0x5) SLOT4_004D3C30(0x6) SLOT4_004D3C30(0x7) SLOT4_004D3C30(0x8) SLOT4_004D3C30(0x9) SLOT4_004D3C30(0xa) SLOT4_004D3C30(0xb) SLOT_004D3C30(0xc0)
	virtual cCoverageRadiusHelper_004D3C30 *GetCoverageRadiusHelper();   // +0xc4
};
extern cSC4View_004D3C30 *g_b43dc4_004D3C30;
class cIGZWinMgr
{
public:
	SLOT4_004D3C30(0x0) SLOT4_004D3C30(0x1) SLOT4_004D3C30(0x2) SLOT4_004D3C30(0x3) SLOT4_004D3C30(0x4) SLOT_004D3C30(0x50) SLOT_004D3C30(0x54) SLOT_004D3C30(0x58)
	virtual void vfn_0x5c(cIGZWin *window);
	SLOT4_004D3C30(0x6) SLOT4_004D3C30(0x7) SLOT4_004D3C30(0x8) SLOT_004D3C30(0x90)
	virtual void vfn_0x94(int value);
	SLOT_004D3C30(0x98) SLOT_004D3C30(0x9c) SLOT_004D3C30(0xa0)
	virtual int DoModalWin(cIGZWin *window);             // +0xa4, the name is a guess
};
cIGZWinMgr *RZGetWindowManager_004D3C30();                     // 0x00913C46
class cISC4WindowStack_004D3C30                               // 0xB43CE0, the names are guesses
{
public:
	SLOT4_004D3C30(0x0) SLOT_004D3C30(0x10) SLOT_004D3C30(0x14)
	virtual void Remove(cIGZWin *window);             // +0x18
	SLOT_004D3C30(0x1c) SLOT_004D3C30(0x20) SLOT_004D3C30(0x24)
	virtual void Add(cIGZWin *window, int mode);      // +0x28
};
extern cISC4WindowStack_004D3C30 *g_b43ce0_004D3C30;
void *AllocateObject_004D3C30(size_t size);                    // 0x005E55E0
class cQueryWinProcBase0_004D3C30 { public: SLOT_004D3C30(0x00) virtual uint32_t AddRef(); virtual uint32_t Release(); SLOT_004D3C30(0x0c) SLOT_004D3C30(0x10) SLOT_004D3C30(0x14) virtual void SetOccupant(cISC4Occupant_004D3C30 *occupant); int field_0x04; };
class cQueryWinProcBase8_004D3C30 { public: SLOT_004D3C30(0x00) };
class cQueryDialogWinProc_004D3C30 : public cQueryWinProcBase0_004D3C30, public cQueryWinProcBase8_004D3C30
{
public:
	void *operator new(size_t size) { return AllocateObject_004D3C30(size); }
	cQueryDialogWinProc_004D3C30(cIGZWinGen_004D3C30 *window);          // 0x004C5620
	int field_0x0c;
	cIGZWinGen_004D3C30 *window;                               // +0x10
	int field_0x14;
};
class cQueryListener_004D3C30 : public cIGZUnknown            // vtable 0x00A90B38
{
public:
	void *operator new(size_t size) { return AllocateObject_004D3C30(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT_004D3C30(0x0c)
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
class cRZCallbackTimer_004D3C30
{
public:
	cRZCallbackTimer_004D3C30();                               // 0x00932C23
	~cRZCallbackTimer_004D3C30();                              // 0x00932AFE
	bool SetCallback(void (*callback)(void *), void *data);   // 0x00932A4A
	bool Start(uint32_t interval, cIGZUnknown *owner);        // 0x00932CB8
	bool Stop();                                      // 0x00932A12
	char pad_0x00[0x28];
};
struct sQueryDialogState_004D3C30                             // 0x00B21840
{
	cISC4Occupant_004D3C30 *occupant;
	int field_0x04;
	tWinProcCallback callback;
	cIGZWin *window;
};
extern sQueryDialogState_004D3C30 gQueryDialog_004D3C30;
bool GetPropertyValue_004D3C30(cISCPropertyHolder_004D3C30 *holder, uint32_t id, uint32_t &value);   // 0x005FD480
cIGZWin *CreateWindowFromResource_004D3C30(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t iid);   // 0x005F9390
void QueryTimerCallback_004D3C30(void *data);                  // 0x004C4EE0
bool AttachQueryListener_004D3C30(uint32_t message, uint32_t data, void *window, void *owner);    // 0x004C4340
bool DetachQueryListener_004D3C30(uint32_t message, uint32_t data, void *window, void *owner);    // 0x004C4370
bool QueryDialogCallback_004D3C30(uint32_t message, uint32_t data, void *window, void *owner);    // 0x004D3B40
bool QueryKeyCallback_004D3C30(uint32_t message, uint32_t data, void *window, void *owner);       // 0x004D3AE0
bool QueryAcceptCallback_004D3C30(uint32_t message, uint32_t data, void *window, void *owner);    // 0x004D3BD0
#pragma code_seg(".text$004D3C30")
bool DoQueryDialog_004D3C30(cISC4Occupant_004D3C30 *occupant)
{
	bool result = false;
	uint32_t dialogID;
	if (!GetPropertyValue_004D3C30(occupant->AsPropertyHolder(), 0x2a499f85, dialogID))
		return false;
	cGZPersistResourceKey key(0, 0x96a006b0, dialogID);
	cIGZWin *window = CreateWindowFromResource_004D3C30(key, 0, 0x10000005);
	if (window)
	{
		cSC4View_004D3C30 *view = g_b43dc4_004D3C30;
		uint32_t previousCategories = view->GetCoverageRadiusHelper()->categories;
		uint32_t categories = view->GetCoverageRadiusHelper()->GetCategories(occupant);
		cRZCallbackTimer_004D3C30 timer;
		if (categories)
		{
			view->GetCoverageRadiusHelper()->SetCategories(categories);
			view->GetCoverageRadiusHelper()->Finished();
			timer.SetCallback(QueryTimerCallback_004D3C30, 0);
			timer.Start(330, 0);
		}
		window->PullToFront();
		cRZAutoRefCount<cQueryDialogWinProc_004D3C30> winProc;
		cIGZWinGen_004D3C30 *winGen;
		if (window->QueryInterface(0x5386d516, (void **)&winGen))
		{
			winProc = new cQueryDialogWinProc_004D3C30(winGen);
			winProc->SetOccupant(occupant);
			winGen->SetWinProc(static_cast<cQueryWinProcBase8_004D3C30 *>(winProc.object));
			winGen->Release();
		}
		cRZAutoRefCount<cQueryListener_004D3C30> listener_004D3C30(new cQueryListener_004D3C30);
		window->EnumChildren(0x22ba0121, AttachQueryListener_004D3C30, listener_004D3C30.object);
		gQueryDialog_004D3C30.callback = QueryDialogCallback_004D3C30;
		occupant->AddRef();
		gQueryDialog_004D3C30.occupant = occupant;
		gQueryDialog_004D3C30.field_0x04 = 0;
		gQueryDialog_004D3C30.window = window;
		window->AddRef();
		window->EnumChildren(0x22ba0121, QueryKeyCallback_004D3C30, occupant);
		cIGZWinMgr *windowManager = RZGetWindowManager_004D3C30();
		g_b43ce0_004D3C30->Add(window, 1);
		int modalResult = windowManager->DoModalWin(window);
		g_b43ce0_004D3C30->Remove(window);
		gQueryDialog_004D3C30.callback = 0;
		result = modalResult == 0;
		occupant->Release();
		gQueryDialog_004D3C30.occupant = 0;
		gQueryDialog_004D3C30.field_0x04 = 0;
		window->Release();
		gQueryDialog_004D3C30.window = 0;
		if (result)
			window->EnumChildren(0x22ba0121, QueryAcceptCallback_004D3C30, occupant);
		window->EnumChildren(0x22ba0121, DetachQueryListener_004D3C30, listener_004D3C30.object);
		winProc->SetOccupant(0);
		windowManager->vfn_0x5c(window);
		window->Release();
		windowManager->vfn_0x94(g_b43dc4_004D3C30->vfn_0x0c());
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
