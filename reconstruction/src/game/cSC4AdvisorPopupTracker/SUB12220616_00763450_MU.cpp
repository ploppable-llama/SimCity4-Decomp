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
class cISC4Advice_00763450 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00763450(); virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450();
	virtual int GetMood();                         // +0x18
	virtual int GetPriority();                           // +0x1c
	virtual void vfn_0x20_00763450(); virtual void vfn_0x24_00763450(); virtual void vfn_0x28_00763450(); virtual void vfn_0x2c_00763450(); virtual void vfn_0x30_00763450(); virtual void vfn_0x34_00763450();
	virtual void SetFlags(unsigned int flag, bool on);    // +0x38
	virtual bool CheckFlags(unsigned int flag);             // +0x3c
};
class cIGZMessage2_00763450 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00763450();
	virtual unsigned int GetType();                      // +0x10
	virtual void SetType(unsigned int type);             // +0x14
	virtual void vfn_0x18_00763450(); virtual void vfn_0x1c_00763450(); virtual void vfn_0x20_00763450(); virtual void vfn_0x24_00763450(); virtual void vfn_0x28_00763450(); virtual void vfn_0x2c_00763450(); virtual void vfn_0x30_00763450(); virtual void vfn_0x34_00763450(); virtual void vfn_0x38_00763450(); virtual void vfn_0x3c_00763450(); virtual void vfn_0x40_00763450(); virtual void vfn_0x44_00763450(); virtual void vfn_0x48_00763450(); virtual void vfn_0x4c_00763450(); virtual void vfn_0x50_00763450(); virtual void vfn_0x54_00763450(); virtual void vfn_0x58_00763450(); virtual void vfn_0x5c_00763450(); virtual void vfn_0x60_00763450(); virtual void vfn_0x64_00763450(); virtual void vfn_0x68_00763450(); virtual void vfn_0x6c_00763450(); virtual void vfn_0x70_00763450(); virtual void vfn_0x74_00763450(); virtual void vfn_0x78_00763450(); virtual void vfn_0x7c_00763450();
	virtual cIGZUnknown *GetIGZUnknown();                     // +0x80
};
class cRZMessage2Standard_00763450 : public cIGZMessage2_00763450
{
public:
	cRZMessage2Standard_00763450();                               // 0x9134D6
	static void *operator new(unsigned int size);        // 0x9133DA
	char pad_0x04[0x28];
};
class cIGZMessageTarget2_00763450
{
public:
	virtual void vfn_0x00_00763450(); virtual void vfn_0x04_00763450(); virtual void vfn_0x08_00763450();
	virtual bool DoMessage(cIGZMessage2_00763450 *message);       // +0x0c
};
class cIGZMessageServer2_00763450
{
public:
	virtual void vfn_0x00_00763450(); virtual void vfn_0x04_00763450(); virtual void vfn_0x08_00763450(); virtual void vfn_0x0c_00763450(); virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450(); virtual void vfn_0x18_00763450();
	virtual void GeneralMessagePostToTarget(cIGZMessage2_00763450 *message, cIGZMessageTarget2_00763450 *target);   // +0x1c
};
class cIGZWin;
class cIGZWinProc_00763450
{
public:
	virtual void vfn_0x00_00763450();
};
class cIGZDialog_00763450 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsWindow();                         // +0x0c
	virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450(); virtual void vfn_0x18_00763450();
	virtual void SetWinProc(cIGZWinProc_00763450 *procedure);     // +0x1c
};
class cISC4AdvisorSystem_00763450
{
public:
	virtual void vfn_0x00_00763450(); virtual void vfn_0x04_00763450(); virtual void vfn_0x08_00763450(); virtual void vfn_0x0c_00763450(); virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450(); virtual void vfn_0x18_00763450(); virtual void vfn_0x1c_00763450(); virtual void vfn_0x20_00763450(); virtual void vfn_0x24_00763450(); virtual void vfn_0x28_00763450(); virtual void vfn_0x2c_00763450(); virtual void vfn_0x30_00763450(); virtual void vfn_0x34_00763450(); virtual void vfn_0x38_00763450(); virtual void vfn_0x3c_00763450(); virtual void vfn_0x40_00763450(); virtual void vfn_0x44_00763450(); virtual void vfn_0x48_00763450(); virtual void vfn_0x4c_00763450(); virtual void vfn_0x50_00763450();
	virtual int GetAdvicePopupPriorityThreshold();                     // +0x54
};
class cISC4TutorialSimulator_00763450
{
public:
	virtual void vfn_0x00_00763450(); virtual void vfn_0x04_00763450(); virtual void vfn_0x08_00763450(); virtual void vfn_0x0c_00763450(); virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450(); virtual void vfn_0x18_00763450(); virtual void vfn_0x1c_00763450();
	virtual bool IsActive();                             // +0x20
};
class cISC4DisasterManager_00763450
{
public:
	virtual void vfn_0x00_00763450(); virtual void vfn_0x04_00763450(); virtual void vfn_0x08_00763450(); virtual void vfn_0x0c_00763450(); virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450(); virtual void vfn_0x18_00763450(); virtual void vfn_0x1c_00763450(); virtual void vfn_0x20_00763450(); virtual void vfn_0x24_00763450(); virtual void vfn_0x28_00763450(); virtual void vfn_0x2c_00763450(); virtual void vfn_0x30_00763450();
	virtual bool IsActive();                             // +0x34
};
class cISC4City_00763450
{
public:
	virtual void vfn_0x00_00763450(); virtual void vfn_0x04_00763450(); virtual void vfn_0x08_00763450(); virtual void vfn_0x0c_00763450(); virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450(); virtual void vfn_0x18_00763450(); virtual void vfn_0x1c_00763450(); virtual void vfn_0x20_00763450(); virtual void vfn_0x24_00763450(); virtual void vfn_0x28_00763450(); virtual void vfn_0x2c_00763450(); virtual void vfn_0x30_00763450(); virtual void vfn_0x34_00763450(); virtual void vfn_0x38_00763450(); virtual void vfn_0x3c_00763450(); virtual void vfn_0x40_00763450(); virtual void vfn_0x44_00763450(); virtual void vfn_0x48_00763450(); virtual void vfn_0x4c_00763450(); virtual void vfn_0x50_00763450(); virtual void vfn_0x54_00763450(); virtual void vfn_0x58_00763450(); virtual void vfn_0x5c_00763450(); virtual void vfn_0x60_00763450(); virtual void vfn_0x64_00763450(); virtual void vfn_0x68_00763450(); virtual void vfn_0x6c_00763450(); virtual void vfn_0x70_00763450(); virtual void vfn_0x74_00763450(); virtual void vfn_0x78_00763450(); virtual void vfn_0x7c_00763450(); virtual void vfn_0x80_00763450(); virtual void vfn_0x84_00763450(); virtual void vfn_0x88_00763450(); virtual void vfn_0x8c_00763450(); virtual void vfn_0x90_00763450(); virtual void vfn_0x94(); virtual void vfn_0x98_00763450(); virtual void vfn_0x9c_00763450(); virtual void vfn_0xa0_00763450(); virtual void vfn_0xa4(); virtual void vfn_0xa8_00763450(); virtual void vfn_0xac_00763450(); virtual void vfn_0xb0_00763450(); virtual void vfn_0xb4_00763450(); virtual void vfn_0xb8_00763450(); virtual void vfn_0xbc_00763450(); virtual void vfn_0xc0_00763450(); virtual void vfn_0xc4_00763450(); virtual void vfn_0xc8_00763450(); virtual void vfn_0xcc_00763450(); virtual void vfn_0xd0_00763450(); virtual void vfn_0xd4_00763450(); virtual void vfn_0xd8_00763450(); virtual void vfn_0xdc_00763450(); virtual void vfn_0xe0_00763450(); virtual void vfn_0xe4_00763450(); virtual void vfn_0xe8_00763450(); virtual void vfn_0xec_00763450(); virtual void vfn_0xf0_00763450(); virtual void vfn_0xf4_00763450(); virtual void vfn_0xf8_00763450(); virtual void vfn_0xfc_00763450(); virtual void vfn_0x100_00763450(); virtual void vfn_0x104_00763450(); virtual void vfn_0x108_00763450(); virtual void vfn_0x10c_00763450(); virtual void vfn_0x110_00763450(); virtual void vfn_0x114_00763450(); virtual void vfn_0x118_00763450(); virtual void vfn_0x11c_00763450(); virtual void vfn_0x120_00763450(); virtual void vfn_0x124_00763450(); virtual void vfn_0x128_00763450(); virtual void vfn_0x12c_00763450(); virtual void vfn_0x130_00763450(); virtual void vfn_0x134_00763450(); virtual void vfn_0x138_00763450(); virtual void vfn_0x13c_00763450(); virtual void vfn_0x140_00763450();
	virtual cISC4AdvisorSystem_00763450 *GetAdvisorSystem();      // +0x144
	virtual cISC4TutorialSimulator_00763450 *GetTutorialSystem();   // +0x148
};
class cIGZMainWindow_00763450
{
public:
	virtual void vfn_0x00_00763450(); virtual void vfn_0x04_00763450(); virtual void vfn_0x08_00763450(); virtual void vfn_0x0c_00763450(); virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450();
	virtual void SetFocus(cIGZWin *window);              // +0x18
	virtual void vfn_0x1c_00763450(); virtual void vfn_0x20_00763450(); virtual void vfn_0x24_00763450();
	virtual void AddChild(cIGZWin *window, bool visible);   // +0x28
};
class cIGZWinMgr
{
public:
	virtual void vfn_0x00_00763450(); virtual void vfn_0x04_00763450(); virtual void vfn_0x08_00763450(); virtual void vfn_0x0c_00763450(); virtual void vfn_0x10_00763450(); virtual void vfn_0x14_00763450(); virtual void vfn_0x18_00763450(); virtual void vfn_0x1c_00763450(); virtual void vfn_0x20_00763450(); virtual void vfn_0x24_00763450(); virtual void vfn_0x28_00763450(); virtual void vfn_0x2c_00763450(); virtual void vfn_0x30_00763450(); virtual void vfn_0x34_00763450(); virtual void vfn_0x38_00763450(); virtual void vfn_0x3c_00763450(); virtual void vfn_0x40_00763450(); virtual void vfn_0x44_00763450(); virtual void vfn_0x48_00763450(); virtual void vfn_0x4c_00763450(); virtual void vfn_0x50_00763450(); virtual void vfn_0x54_00763450(); virtual void vfn_0x58_00763450(); virtual void vfn_0x5c_00763450(); virtual void vfn_0x60_00763450(); virtual void vfn_0x64_00763450(); virtual void vfn_0x68_00763450(); virtual void vfn_0x6c_00763450(); virtual void vfn_0x70_00763450(); virtual void vfn_0x74_00763450(); virtual void vfn_0x78_00763450(); virtual void vfn_0x7c_00763450(); virtual void vfn_0x80_00763450(); virtual void vfn_0x84_00763450(); virtual void vfn_0x88_00763450(); virtual void vfn_0x8c_00763450(); virtual void vfn_0x90_00763450();
	virtual void vfn_0x94(void *cursor);                 // +0x94
	virtual void vfn_0x98_00763450(); virtual void vfn_0x9c_00763450(); virtual void vfn_0xa0_00763450();
	virtual void vfn_0xa4(cIGZWin *window);              // +0xa4
};
struct cSC4Preferences_00763450
{
	char pad_0x000[0xf0b];
	bool showAdvicePopups;                               // +0xf0b
};
class cSC4AutoGamePause_00763450
{
public:
	cSC4AutoGamePause_00763450(bool a, bool b, bool c, bool d);   // 0x5F9320
	~cSC4AutoGamePause_00763450();                                // 0x5F9360
	bool state[4];
};
bool IsPopupAllowed_00763450();                                   // 0x5F9000
bool IsCityViewActive_00763450();                                 // 0x5F9090
bool CreateDialog_00763450(const cGZPersistResourceKey &key, cIGZWin *parent, unsigned int iid, unsigned int clsid, void **dialog);   // 0x5F9480
cIGZWinMgr *RZGetWinMgr();                               // 0x913C46
extern cISC4City_00763450 *gCity_00763450;                                 // 0xB43CEC
extern cISC4DisasterManager_00763450 *gDisasterManager_00763450;           // 0xB43D44
extern cSC4Preferences_00763450 *gPreferences_00763450;                    // 0xB43CD8
extern cIGZMainWindow_00763450 *gMainWindow_00763450;                      // 0xB43CE0
inline cIGZMainWindow_00763450 *GetMainWindow() { return gMainWindow_00763450; }
extern void *gDefaultCursor_00763450;                             // 0xB43DC8
extern cIGZMessageServer2_00763450 *gMessageServer_00763450;               // 0xB43CCC
typedef std::list<cRZAutoRefCount<cISC4Advice_00763450> > AdviceQueue_00763450;
class cSC4AdvisorPopupTracker_00763450 : public cIGZMessageTarget2_00763450, public cIGZWinProc_00763450
{
public:
	virtual bool DoMessage(cIGZMessage2_00763450 *message);
	void FillPopup_00763450(cIGZWin *window, cISC4Advice_00763450 *advice_00763450);   // 0x762F20
	char pad_0x08[8];
	AdviceQueue_00763450 pending;                                 // +0x10
};
#pragma code_seg(".text$00763450")
bool cSC4AdvisorPopupTracker_00763450::DoMessage(cIGZMessage2_00763450 *message)
{
	switch (message->GetType())
	{
	case 0x26d31ec2:
		pending.clear();
		break;
	case 0x8a09fa64:
		{
			cIGZUnknown *source = message->GetIGZUnknown();
			if (source)
			{
				cRZAutoRefCount<cISC4Advice_00763450> advice_00763450;
				if (source->QueryInterface(0x8a09f5f5, (void **)&advice_00763450.object) && !advice_00763450->CheckFlags(0x6000))
				{
					pending.push_back(advice_00763450);
					advice_00763450->SetFlags(0x4000, true);
					cRZAutoRefCount<cIGZMessage2_00763450> showMessage_00763450(new cRZMessage2Standard_00763450);
					showMessage_00763450->SetType(0xea83607b);
					gMessageServer_00763450->GeneralMessagePostToTarget(showMessage_00763450, this);
				}
			}
		}
		break;
	case 0xea83607b:
		if (!pending.empty())
		{
			cISC4City_00763450 *city = gCity_00763450;
			if (city)
			{
				cISC4AdvisorSystem_00763450 *advisorSystem = city->GetAdvisorSystem();
				if (advisorSystem)
				{
					if (IsPopupAllowed_00763450())
					{
						cRZAutoRefCount<cISC4Advice_00763450> advice_00763450(pending.front());
						pending.pop_front();
						cISC4TutorialSimulator_00763450 *tutorial = city->GetTutorialSystem();
						cISC4DisasterManager_00763450 *disasters = gDisasterManager_00763450;
						if (IsCityViewActive_00763450() && gPreferences_00763450->showAdvicePopups
							&& advice_00763450->GetPriority() >= advisorSystem->GetAdvicePopupPriorityThreshold()
							&& (!tutorial || !tutorial->IsActive())
							&& (!disasters || !disasters->IsActive()))
						{
							cRZAutoRefCount<cIGZDialog_00763450> dialog;
							cGZPersistResourceKey key(0, 0x96a006b0, 0x4a5a89d4 + (advice_00763450->GetMood() >= 3));
							if (CreateDialog_00763450(key, 0, 0x4a9db60c, 0x5386d516, dialog.AsPPVoid()))
							{
								cSC4AutoGamePause_00763450 pause_00763450(false, false, true, true);
								dialog->SetWinProc(this);
								FillPopup_00763450(dialog->AsWindow(), advice_00763450);
								GetMainWindow()->AddChild(dialog->AsWindow(), true);
								RZGetWinMgr()->vfn_0xa4(dialog->AsWindow());
								GetMainWindow()->SetFocus(dialog->AsWindow());
								RZGetWinMgr()->vfn_0x94(gDefaultCursor_00763450);
								if (advice_00763450->CheckFlags(0x1000))
									advice_00763450->SetFlags(8, true);
							}
						}
						advice_00763450->SetFlags(0x4000, false);
					}
					if (!pending.empty())
						gMessageServer_00763450->GeneralMessagePostToTarget(message, this);
				}
			}
		}
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
