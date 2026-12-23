#include <string.h>
#include <string>
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

// (cRZString.h with the constructors and the destructor out of line: this function calls all three)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();                  // 0x00578390
	cRZString(const char *src);   // 0x00408480
	virtual ~cRZString();         // 0x00414250

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


struct cGZWinMessage
{
	uint32_t type;
	uint32_t subType;
	uint32_t data;
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetData1(uint32_t data);   // +0x2C
private:
	char pad_0x04[0x2C - 4];
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *message);   // +0x0C
};
extern cIGZMessageServer2 *gMessageServer2;   // 0x00B43CCC
class cISC4Service_00B43D5C : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24();   // +0x24
};
extern cISC4Service_00B43D5C *gService_00B43D5C;
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(uint32_t value);   // +0x30
};
extern cISC4App *gSC4App;   // 0x00B43C94

class cISC4HTMLText : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual bool GetLinkText(cRZString *text);   // +0xDC
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual cIGZWin *GetMainWindow();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cIGZWin *GetParentWindow();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(uint32_t message, cIGZWin *window, uint32_t value);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void SetText(cRZString *text);   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void HideWindow();   // +0x118
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void RemoveChild(cIGZWin *window);   // +0x158
	virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19C(); virtual void vfn_0x1A0();
	virtual void vfn_0x1A4(); virtual void vfn_0x1A8(); virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8();
	virtual void vfn_0x1BC(); virtual void vfn_0x1C0();
	virtual bool GetInterface(uint32_t iid, void **object);   // +0x1C4
};

// handles the sc4:// links of the tutorial texts
class cSC4HTMLLinkHandler
{
public:
	cSC4HTMLLinkHandler() : mFlag(false) {}
	bool HandleLink(cIGZString *link, uint32_t flags);   // 0x0078D140
private:
	bool mFlag;
};

class cIGZWinProc { public: virtual bool DoWinProcMessage(cIGZWin *window, cGZWinMessage *message) = 0; };
class cSC4TutorialTask : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();   // +0x40
};
class cSC4TutorialUIWinProcBase : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual cSC4TutorialTask *GetCurrentTask();   // +0x24
};
class cSC4TutorialUIWinProcRoot : public cSC4TutorialUIWinProcBase { protected: uint32_t mRefCount; };
class cSC4TutorialUIWinProc : public cSC4TutorialUIWinProcRoot, public cIGZWinProc
{
public:
	virtual bool DoWinProcMessage(cIGZWin *window, cGZWinMessage *message);
	void MoveToNextTask();              // 0x00443BD0
	void RestartTutorial(bool pause);   // 0x00441E50
	void ShowExitDialog();              // 0x00441EE0
private:
	char pad_0x0C[4];
	cRZAutoRefCount<cIGZWin> mpWindow;      // +0x10
	cRZAutoRefCount<cIGZWin> mpTextWindow;  // +0x14
	char pad_0x18[0x24 - 0x18];
	cRZAutoRefCount<cIGZWin> mpExitDialog;  // +0x24
	char pad_0x28[0x3B - 0x28];
	bool mFlag_0x3B;                    // +0x3B
};

#pragma code_seg(".text$00444160")
bool cSC4TutorialUIWinProc::DoWinProcMessage(cIGZWin *window, cGZWinMessage *message)
{
	if (window == mpWindow->GetMainWindow())
	{
		cIGZString *link;
		switch (message->type)
		{
		case 0xE4A85D91:   // a link was clicked
			link = reinterpret_cast<cIGZString *>(message->data);
			if (link && link->IsEqual(&cRZString("sc4://action/next_tutorial"), false))
			{
				MoveToNextTask();
				return false;
			}
			return !cSC4HTMLLinkHandler().HandleLink(link, 0);
		case 0xA2BF8AD5:
			if (mpWindow)
			{
				cIGZWin *mainWindow = mpWindow->GetMainWindow();
				if (mainWindow)
				{
					mainWindow->AddRef();
					{
						cRZAutoRefCount<cIGZWin> child(mainWindow->GetChildWindowFromID(0x4A383DA6));
						if (child)
							child->RemoveChild(mainWindow);
					}
					mainWindow->Release();
					return false;
				}
			}
			break;
		case 3:   // command
		{
			cSC4TutorialTask *task = GetCurrentTask();
			if (task)
			{
				task->AddRef();
				if (message->subType == 0x287259F6)   // button click
				{
					if (message->data != 0x4A383DA6)
					{
						if (message->data > 0x6AAEEC40 && message->data <= 0x6AAEEC43)
						{
							// a button of the exit dialog
							mpExitDialog->GetParentWindow()->vfn_0x24(15, mpExitDialog, 1);
							mpExitDialog->HideWindow();
							if (message->data == 0x6AAEEC41)
							{
								task->vfn_0x40();
								cRZAutoRefCount<cRZMessage2Standard> notification(new cRZMessage2Standard);
								notification->SetType(0xAA3840E6);
								notification->SetData1(!mFlag_0x3B);
								gMessageServer2->MessageSend(notification);
								gService_00B43D5C->vfn_0x24();
								gSC4App->vfn_0x30(0);
							}
							else if (message->data == 0x6AAEEC42)
								RestartTutorial(mFlag_0x3B);
						}
						else
						{
							cIGZWin *button = mpWindow->GetMainWindow()->GetChildWindowFromID(message->data);
							if (button && mpTextWindow)
							{
								cISC4HTMLText *linkText = 0;
								if (button->GetInterface(0x0A8FE6CB, reinterpret_cast<void **>(&linkText)))
								{
									cRZString text;
									if (linkText->GetLinkText(&text))
										mpTextWindow->SetText(&text);
									linkText->Release();
								}
							}
						}
					}
					else
						ShowExitDialog();
					task->Release();
					return true;
				}
				task->Release();
			}
			break;
		}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00444160
