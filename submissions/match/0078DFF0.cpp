// nSC4UI::GenericNotificationDialog, version with a title, a message and optional texts of the yes and no buttons (0x0078DFF0);
// true when yes was pressed. Same source form as 0x0078DD80 and 0x0078E2F0.
#include "gzcom.h"
#include "cIGZString.h"


// As cRZAutoRefCount.h, with the old pointer read inside the test: the inlined winProc = 0 at 0078E26C tests the pointer,
// copies it and tests the copy again. The matched body at 0x005447B0 fits both forms.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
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


struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_)
		: type(type_), group(group_), instance(instance_) {}

	uint32_t type, group, instance;
};
class cIGZWin;
class cGZWinMessage;
// Interface and slot names follow the integrated 0x00775CC0 and 0x0078E2F0; SetCaption is a guess.
class cIGZWinProc : public cIGZUnknown
{
public:
	virtual bool DoWinProcMessage(cIGZWin *window, const cGZWinMessage &message);   // 0x0c
	virtual bool DoWinMsg(cIGZWin *window, uint32_t message, uint32_t data1, uint32_t data2, uint32_t data3);   // 0x10
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void PullToFront();   // 0x5c
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **ppv);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int GetW();   // 0xa4
	virtual int GetH();   // 0xa8
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
};
class cIGZWinGen : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetWinProc(cIGZWinProc *winProc);   // 0x1c
};
class cIGZWinText : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void SetCaption(const cIGZString &text);   // 0x10
};
class cIGZWinMgrOwner : public cIGZUnknown
{
public:
	virtual cIGZWin *GetMainWindow();   // 0x0c
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void DestroyWindow(cIGZWin *window);   // 0x5c
	virtual bool IsWindowValid(cIGZWin *window);   // 0x60
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual cIGZWin *GZGetFocus();   // 0x90
	virtual void GZSetFocus(cIGZWin *window);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int DoModalWin(cIGZWin *window);   // 0xa4
};
class cModalWindowHost
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void Pop(cIGZWin *window);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void Push(cIGZWin *window, int flag);   // 0x28
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t service, uint32_t iid, void **ppv);   // 0x14
};
class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	
	virtual void SetCaption(const cIGZString &text);   // 0xc4
};
extern cModalWindowHost *DAT_00b43ce0;
cIGZWinMgr *RZGetWindowManager();   // 0x00913C46
cIGZFramework *RZGetFramework();    // 0x008793EC
bool SC4IsAppReady();               // 0x005F9090, the name is a guess
cIGZWin *SC4CreateDialog(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id);   // 0x005F9390

class cIGZWinMgrPtr
{
public:
	cIGZWinMgrPtr() : p(0)
	{
		if (cIGZFramework *framework = RZGetFramework())
			framework->GetSystemService(0xa417445e, 0x5a4, (void **)&p);
	}
	~cIGZWinMgrPtr();   // 0x004177F0
	cIGZWinMgrOwner *operator->() const { return p; }

private:
	cIGZWinMgrOwner *p;
};

class cSC4AutoGamePause
{
public:
	cSC4AutoGamePause(bool pause, bool hideUI, bool lockInput, bool restore);   // 0x005F9320
	~cSC4AutoGamePause();                                                       // 0x005F9360

	bool state[4];
};

// Ends the modal state when a button of the dialog is pressed (0x0078DCE0); vtable 0x00AB55C0.
class cNotificationWinProc : public cIGZWinProc
{
public:
	cNotificationWinProc() : refCount(0) {}
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(cIGZWin *window, const cGZWinMessage &message);
	virtual bool DoWinMsg(cIGZWin *window, uint32_t message, uint32_t data1, uint32_t data2, uint32_t data3);
	virtual ~cNotificationWinProc() {}

private:
	uint32_t refCount;
};

#pragma code_seg(".text$0078DFF0")
bool GenericNotificationDialog_0078DFF0(const cIGZString &title, const cIGZString &message,
                                          const cIGZString *yesText, const cIGZString *noText)
{
	const uint32_t kDialogKey = 0xea8cc3c6;
	const uint32_t kDialogID = 0x8a8dfcf5;
	const uint32_t kTitleID = 0x8a91e4fd;
	const uint32_t kMessageID = 0x6a8cc495;
	const uint32_t kYesID = 0x8a8dfd4e;
	const uint32_t kNoID = 0x8a8dfd4a;

	if (SC4IsAppReady())
	{
		cIGZWinMgr *windowManager = RZGetWindowManager();
		cIGZWin *parent = cIGZWinMgrPtr()->GetMainWindow();
		cIGZWin *previousModal = windowManager->GZGetFocus();
		cGZPersistResourceKey key(0, 0x96a006b0, kDialogKey);
		cIGZWin *dialog = SC4CreateDialog(key, parent, kDialogID);
		cRZAutoRefCount<cIGZWinGen> dialogControl;
		cRZAutoRefCount<cIGZWinProc> winProc;
		if (dialog)
		{
			cSC4AutoGamePause pause(false, false, true, true);
			dialog->PullToFront();
			dialog->GZWinMoveTo((parent->GetW() - dialog->GetW()) / 2, (parent->GetH() - dialog->GetH()) / 3);
			if (dialog->QueryInterface(0x5386d516, dialogControl.AsPPVoid()))
			{
				winProc = new cNotificationWinProc;
				dialogControl->SetWinProc(winProc);
			}
			cIGZWinText *text;
			if (dialog->GetChildAsRecursive(kTitleID, 0x212cdc1f, (void **)&text))
			{
				text->SetCaption(title);
				text->Release();
			}
			if (dialog->GetChildAsRecursive(kMessageID, 0x212cdc1f, (void **)&text))
			{
				text->SetCaption(message);
				text->Release();
			}
			cIGZWinBtn *button;
			if (yesText && dialog->GetChildAsRecursive(kYesID, 0x8810, (void **)&button))
			{
				button->SetCaption(*yesText);
				button->Release();
			}
			if (noText && dialog->GetChildAsRecursive(kNoID, 0x8810, (void **)&button))
			{
				button->SetCaption(*noText);
				button->Release();
			}
			DAT_00b43ce0->Push(dialog, 1);
			int result = windowManager->DoModalWin(dialog);
			DAT_00b43ce0->Pop(dialog);
			dialogControl->SetWinProc(0);
			winProc = 0;
			windowManager->DestroyWindow(dialog);
			if (windowManager->IsWindowValid(previousModal))
				windowManager->GZSetFocus(previousModal);
			dialog->Release();
			return result == kYesID;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// replaces: src/game/nSC4UI/PRM_0078DFF0_MU.cpp
// replaces-volatile: clean match of a source that uses volatile/__asm/_emit (src/game/nSC4UI/PRM_0078DFF0_MU.cpp)
