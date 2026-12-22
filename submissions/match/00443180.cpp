#include <map>
typedef unsigned int uint32_t;
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *object)                 // 0x005447B0
	{
		T *old = p;
		if (object != old)
		{
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)   // 0x0054DB10
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()                                     // 0x004F20A0
	{
		T *old = p;
		if (old)
		{
			p = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&p);
	}
private:
	T *p;
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();                              // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int vfn_0x2c();                               // +0x2c
	virtual cIGZWin *vfn_0x30();                          // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int vfn_0x50();                               // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(int, int);                     // +0x110
};
class cIGZWinFader : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(int alpha, int duration);       // +0xb0
};
typedef void (*tHintCallback)(uint32_t, uint32_t, cIGZWin *, cIGZWin *);
class cIGZWinMgr : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(uint32_t id, tHintCallback callback, cIGZWin *window);   // +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool vfn_0x94(int windowId, uint32_t id, void **object);   // +0x94
};
class cISC4App : public cIGZUnknown
{
public:
	virtual cIGZWinMgr *GetWindowManager();               // +0x0c
};
extern cISC4App *DAT_00b43dc4;
extern std::map<unsigned long, uint32_t> DAT_00b2140c;   // window id -> number of hints shown
void FUN_00442ef0(uint32_t, uint32_t, cIGZWin *window, cIGZWin *uiWindow);
class cSC4TutorialUIWinProc
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cIGZWin *GetWindow();                         // +0x24
	void ShowUIHintsForUsers();
	void FUN_00442200(int, int, int, cIGZWin *, cIGZWin *);   // 0x00442200
	char pad_0x04[0x30];
	cRZAutoRefCount<cIGZWin> hintWindow;                  // +0x34
	bool skipNextHint;                                    // +0x38
};
#pragma code_seg(".text$00443180")
void cSC4TutorialUIWinProc::ShowUIHintsForUsers()
{
	cIGZWin *window = GetWindow();
	cISC4App *app = DAT_00b43dc4;
	if (window && app)
	{
		DAT_00b2140c.clear();
		app->GetWindowManager()->vfn_0x80(0x22ba0121, FUN_00442ef0, window);
		if (skipNextHint)
		{
			skipNextHint = false;
			return;
		}
		if (window->vfn_0x50() == 0xb || window->vfn_0x50() == 0xd || window->vfn_0x50() == 0xc)
		{
			if (hintWindow)
			{
				cRZAutoRefCount<cIGZWinFader> fader;
				if (hintWindow->QueryInterface(0x8810, fader.AsPPVoid()))
					fader->vfn_0xb0(0, 200);
				hintWindow = 0;
			}
		}
		else if (window->vfn_0x50() == 0x10)
		{
			int windowId = window->vfn_0x2c();
			cRZAutoRefCount<cIGZWin> target;
			if (app->GetWindowManager()->vfn_0x94(windowId, 0x22ba0121, target.AsPPVoid()))
			{
				window->vfn_0x14();
				FUN_00442200(4, 0, 0, target, target);
				target->vfn_0x110(2, 1);
			}
		}
		else
		{
			cRZAutoRefCount<cIGZWin> target;
			target = window->vfn_0x30();
			if (target)
			{
				FUN_00442200(4, 0, 0, target, target);
				target->vfn_0x110(2, 1);
				if (hintWindow != target)
				{
					cRZAutoRefCount<cIGZWinFader> fader;
					if (hintWindow)
					{
						if (hintWindow->QueryInterface(0x8810, fader.AsPPVoid()))
							fader->vfn_0xb0(0, 200);
						hintWindow = 0;
						fader = 0;
					}
					if (target->QueryInterface(0x8810, fader.AsPPVoid()))
						fader->vfn_0xb0(0x7fffffff, 200);
					hintWindow = target;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
