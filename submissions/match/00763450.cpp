#include <list>
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	cRZAutoRefCount(T *other) : object(other) { if (object) object->AddRef(); }                               // 0x4F20C0
	cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }    // 0x4E4BB0
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }
	operator T *() const { return object; }
	void **AsPPVoid();                                   // 0x4F20A0
	T *object;
};
struct cGZPersistResourceKey
{
	unsigned int type, group, instance;
	cGZPersistResourceKey(unsigned int t, unsigned int g, unsigned int i) : type(t), group(g), instance(i) {}
};
class cISC4Advice : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetAdviceType();                         // +0x18
	virtual int GetPriority();                           // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetFlag(unsigned int flag, bool on);    // +0x38
	virtual bool GetFlag(unsigned int flag);             // +0x3c
};
class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual unsigned int GetType();                      // +0x10
	virtual void SetType(unsigned int type);             // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cIGZUnknown *GetVoid2();                     // +0x80
};
class cRZMessage2Standard : public cIGZMessage2
{
public:
	cRZMessage2Standard();                               // 0x9134D6
	static void *operator new(unsigned int size);        // 0x9133DA
	char pad_0x04[0x28];
};
class cIGZMessageTarget2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool DoMessage(cIGZMessage2 *message);       // +0x0c
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void MessagePost(cIGZMessage2 *message, cIGZMessageTarget2 *target);   // +0x1c
};
class cIGZWin;
class cIGZWinProc
{
public:
	virtual void vfn_0x00();
};
class cIGZDialog : public cIGZUnknown
{
public:
	virtual cIGZWin *AsWindow();                         // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetWinProc(cIGZWinProc *procedure);     // +0x1c
};
class cISC4AdvisorSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual int GetPopupThreshold();                     // +0x54
};
class cISC4TutorialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool IsActive();                             // +0x20
};
class cISC4DisasterManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual bool IsActive();                             // +0x34
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual cISC4AdvisorSystem *GetAdvisorSystem();      // +0x144
	virtual cISC4TutorialSimulator *GetTutorialSimulator();   // +0x148
};
class cIGZMainWindow
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetFocus(cIGZWin *window);              // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void AddChild(cIGZWin *window, bool visible);   // +0x28
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94(void *cursor);                 // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void vfn_0xa4(cIGZWin *window);              // +0xa4
};
struct cSC4Preferences
{
	char pad_0x000[0xf0b];
	bool showAdvicePopups;                               // +0xf0b
};
class cSC4AutoGamePause
{
public:
	cSC4AutoGamePause(bool a, bool b, bool c, bool d);   // 0x5F9320
	~cSC4AutoGamePause();                                // 0x5F9360
	bool state[4];
};
bool IsPopupAllowed();                                   // 0x5F9000
bool IsCityViewActive();                                 // 0x5F9090
bool CreateDialog(const cGZPersistResourceKey &key, cIGZWin *parent, unsigned int iid, unsigned int clsid, void **dialog);   // 0x5F9480
cIGZWinMgr *RZGetWinMgr();                               // 0x913C46
extern cISC4City *gCity;                                 // 0xB43CEC
extern cISC4DisasterManager *gDisasterManager;           // 0xB43D44
extern cSC4Preferences *gPreferences;                    // 0xB43CD8
extern cIGZMainWindow *gMainWindow;                      // 0xB43CE0
inline cIGZMainWindow *GetMainWindow() { return gMainWindow; }
extern void *gDefaultCursor;                             // 0xB43DC8
extern cIGZMessageServer2 *gMessageServer;               // 0xB43CCC
typedef std::list<cRZAutoRefCount<cISC4Advice> > AdviceQueue;
class cSC4AdvisorPopupTracker : public cIGZMessageTarget2, public cIGZWinProc
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);
	void FillPopup(cIGZWin *window, cISC4Advice *advice);   // 0x762F20
	char pad_0x08[8];
	AdviceQueue pending;                                 // +0x10
};
#pragma code_seg(".text$00763450")
bool cSC4AdvisorPopupTracker::DoMessage(cIGZMessage2 *message)
{
	switch (message->GetType())
	{
	case 0x26d31ec2:
		pending.clear();
		break;
	case 0x8a09fa64:
		{
			cIGZUnknown *source = message->GetVoid2();
			if (source)
			{
				cRZAutoRefCount<cISC4Advice> advice;
				if (source->QueryInterface(0x8a09f5f5, (void **)&advice.object) && !advice->GetFlag(0x6000))
				{
					pending.push_back(advice);
					advice->SetFlag(0x4000, true);
					cRZAutoRefCount<cIGZMessage2> showMessage(new cRZMessage2Standard);
					showMessage->SetType(0xea83607b);
					gMessageServer->MessagePost(showMessage, this);
				}
			}
		}
		break;
	case 0xea83607b:
		if (!pending.empty())
		{
			cISC4City *city = gCity;
			if (city)
			{
				cISC4AdvisorSystem *advisorSystem = city->GetAdvisorSystem();
				if (advisorSystem)
				{
					if (IsPopupAllowed())
					{
						cRZAutoRefCount<cISC4Advice> advice(pending.front());
						pending.pop_front();
						cISC4TutorialSimulator *tutorial = city->GetTutorialSimulator();
						cISC4DisasterManager *disasters = gDisasterManager;
						if (IsCityViewActive() && gPreferences->showAdvicePopups
							&& advice->GetPriority() >= advisorSystem->GetPopupThreshold()
							&& (!tutorial || !tutorial->IsActive())
							&& (!disasters || !disasters->IsActive()))
						{
							cRZAutoRefCount<cIGZDialog> dialog;
							cGZPersistResourceKey key(0, 0x96a006b0, 0x4a5a89d4 + (advice->GetAdviceType() >= 3));
							if (CreateDialog(key, 0, 0x4a9db60c, 0x5386d516, dialog.AsPPVoid()))
							{
								cSC4AutoGamePause pause(false, false, true, true);
								dialog->SetWinProc(this);
								FillPopup(dialog->AsWindow(), advice);
								GetMainWindow()->AddChild(dialog->AsWindow(), true);
								RZGetWinMgr()->vfn_0xa4(dialog->AsWindow());
								GetMainWindow()->SetFocus(dialog->AsWindow());
								RZGetWinMgr()->vfn_0x94(gDefaultCursor);
								if (advice->GetFlag(0x1000))
									advice->SetFlag(8, true);
							}
						}
						advice->SetFlag(0x4000, false);
					}
					if (!pending.empty())
						gMessageServer->MessagePost(message, this);
				}
			}
		}
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
