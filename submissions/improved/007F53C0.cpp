// cSC4View3DWin::DoMessage (007F53C0)
#include <list>

struct cIGZUnknown {
    virtual bool QueryInterface(unsigned iid, void **object);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount() : object(0) {}
    cRZAutoRefCount(T *source);                         // 0x4F20C0
    ~cRZAutoRefCount() { if (object) object->Release(); }
    void **AsPPVoid();                                  // 0x4F20A0
    T *operator->() const { return object; }
    operator T *() const { return object; }
    T *object;
};
struct cIGZMessage2 : cIGZUnknown {
    virtual void vfn_0x0c();
    virtual unsigned GetType();                         // +0x10
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual int GetData1();                             // +0x24
    virtual void *GetVoid1();                           // +0x28
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual int GetInt1();                              // +0x38
    virtual int GetInt2();                              // +0x3c
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual int GetInt3();                              // +0x4c
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual bool GetInterface(unsigned iid, void **object); // +0x74
    virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual int GetData(int index);                     // +0x80
};
struct cRunnable {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void Run();                                 // +0x50
};
struct cCaptionPanel { void SetCaption(int id, cIGZUnknown *text); }; // 0x777640
struct cWindowManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void GetCursorPosition(int *x, int *y);     // +0x84
};
struct cSpeedControl {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual bool IsPaused();                            // +0x3c
};
struct cStatusSprite : cIGZUnknown {
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void SetState(int state, bool on);          // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
    virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void SetOffset(int offset, int duration);   // +0xb0
};
struct cSpriteOwner {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual bool GetSprite(unsigned clsid, unsigned id, void **object); // +0x90
};
struct cGameOptions { char pad_0x000[0x39c]; bool field_0x39c; };
struct cGameContext { int field_0x0, field_0x4, field_0x8; cGameOptions *options; };
extern cGameContext *g_context_00B43CC4;
bool IsBudgetWindowAllowed();                           // 0x5F9000

// first base of the window class (vtable at +0x00)
struct cIView3DWin {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void OnCommand(unsigned type, void *data1, int data2); // +0x1c
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void SetScroll(int value);                  // +0x6c
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
    virtual void Quit();                                // +0xec
};
struct cIGZMessageTarget2 {
    virtual bool tgt_QueryInterface(unsigned iid, void **object);
    virtual unsigned tgt_AddRef();
    virtual unsigned tgt_Release();
    virtual bool DoMessage(cIGZMessage2 *message);      // +0x0c
    int field_0x04;
};
struct cChildWindow {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void SetFlag(int flag, bool on);            // +0x110
};
// third base (vtable at +0x0c)
struct cGZWinBase {
    virtual void win_0x00(); virtual void win_0x04(); virtual void win_0x08(); virtual void win_0x0c();
    virtual void win_0x10(); virtual void win_0x14(); virtual void win_0x18(); virtual void win_0x1c();
    virtual void win_0x20(); virtual void win_0x24(); virtual void win_0x28(); virtual void win_0x2c();
    virtual void win_0x30(); virtual void win_0x34(); virtual void win_0x38(); virtual void win_0x3c();
    virtual void win_0x40(); virtual void win_0x44(); virtual void win_0x48(); virtual void win_0x4c();
    virtual void win_0x50(); virtual void win_0x54(); virtual void win_0x58(); virtual void win_0x5c();
    virtual void win_0x60(); virtual void win_0x64(); virtual void win_0x68(); virtual void win_0x6c();
    virtual void win_0x70(); virtual void win_0x74(); virtual void win_0x78(); virtual void win_0x7c();
    virtual void win_0x80(); virtual void win_0x84(); virtual void win_0x88();
    virtual cChildWindow *GetChildWindow(unsigned id);  // +0x8c
    virtual void win_0x90(); virtual void win_0x94(); virtual void win_0x98(); virtual void win_0x9c();
    virtual void win_0xa0(); virtual void win_0xa4(); virtual void win_0xa8(); virtual void win_0xac();
    virtual void win_0xb0(); virtual void win_0xb4(); virtual void win_0xb8(); virtual void win_0xbc();
    virtual void win_0xc0(); virtual void win_0xc4(); virtual void win_0xc8(); virtual void win_0xcc();
    virtual void win_0xd0(); virtual void win_0xd4(); virtual void win_0xd8(); virtual void win_0xdc();
    virtual void win_0xe0(); virtual void win_0xe4(); virtual void win_0xe8(); virtual void win_0xec();
    virtual void win_0xf0(); virtual void win_0xf4(); virtual void win_0xf8(); virtual void win_0xfc();
    virtual void win_0x100(); virtual void win_0x104(); virtual void win_0x108(); virtual void win_0x10c();
    virtual void win_0x110(); virtual void win_0x114(); virtual void win_0x118(); virtual void win_0x11c();
    virtual void win_0x120(); virtual void win_0x124(); virtual void win_0x128(); virtual void win_0x12c();
    virtual void win_0x130(); virtual void win_0x134(); virtual void win_0x138(); virtual void win_0x13c();
    virtual void win_0x140(); virtual void win_0x144(); virtual void win_0x148(); virtual void win_0x14c();
    virtual void win_0x150(); virtual void win_0x154(); virtual void win_0x158(); virtual void win_0x15c();
    virtual void win_0x160(); virtual void win_0x164(); virtual void win_0x168(); virtual void win_0x16c();
    virtual void win_0x170(); virtual void win_0x174(); virtual void win_0x178(); virtual void win_0x17c();
    virtual void win_0x180(); virtual void win_0x184(); virtual void win_0x188(); virtual void win_0x18c();
    virtual void win_0x190(); virtual void win_0x194(); virtual void win_0x198(); virtual void win_0x19c();
    virtual void win_0x1a0(); virtual void win_0x1a4(); virtual void win_0x1a8(); virtual void win_0x1ac();
    virtual void win_0x1b0(); virtual void win_0x1b4(); virtual void win_0x1b8(); virtual void win_0x1bc();
    virtual void win_0x1c0(); virtual void win_0x1c4(); virtual void win_0x1c8(); virtual void win_0x1cc();
    virtual void win_0x1d0(); virtual void win_0x1d4(); virtual void win_0x1d8(); virtual void win_0x1dc();
    virtual void win_0x1e0(); virtual void win_0x1e4(); virtual void win_0x1e8(); virtual void win_0x1ec();
    virtual void win_0x1f0(); virtual void win_0x1f4(); virtual void win_0x1f8(); virtual void win_0x1fc();
    virtual void win_0x200(); virtual void win_0x204(); virtual void win_0x208(); virtual void win_0x20c();
    virtual void win_0x210(); virtual void win_0x214(); virtual void win_0x218(); virtual void win_0x21c();
    virtual void win_0x220(); virtual void win_0x224();
    virtual void OnMouseMove(int x, int y, unsigned modifiers); // +0x228
    cWindowManager *windowManager;                      // +0x04
};
typedef std::list<cRZAutoRefCount<cIGZMessage2> > tMessageList;
// 0x7E9360: first queued message with the given type
tMessageList::iterator FindMessageOfType(tMessageList::iterator first, tMessageList::iterator last, unsigned type);

struct cSC4View3DWin : cIView3DWin, cIGZMessageTarget2, cGZWinBase {
    // TODO(layout): only the members used here
    char pad_0x014[0xf4 - 0x14];
    cRunnable *runnable_0xf4;
    char pad_0x0f8[0x118 - 0xf8];
    bool mouseInside;                                   // +0x118
    char pad_0x119[3];
    unsigned mouseModifiers;                            // +0x11c
    char pad_0x120[0x14c - 0x120];
    tMessageList pendingMessages;                       // +0x14c
    char pad_0x150[0x154 - 0x150];
    cSpeedControl *simulator;                           // +0x154
    char pad_0x158[0x18c - 0x158];
    cSpriteOwner *spriteOwner;                          // +0x18c
    char pad_0x190[0x200 - 0x190];
    unsigned activeToolID;                              // +0x200
    char pad_0x204[0x404 - 0x204];
    cCaptionPanel *captionPanel;                        // +0x404

    virtual bool DoMessage(cIGZMessage2 *message);

    void DoBudgetChanged();       // 0x7EA970
    void DoCityNameChanged();     // 0x7EAB60
    void DoSave(void *segment);   // 0x7EA5B0
    void DoLoad(void *segment);   // 0x7EBFA0
    void DoPreCityInit();         // 0x7F41B0
    void DoCityEstablished();     // 0x7EBF30
    void DoPreCityShutdown();     // 0x7E9780
    void DoPostCityInit();        // 0x7ED0F0
    void DoCityObliterated();     // 0x7E97A0
    void UpdateAmbient();         // 0x7E6E40
    void Update24HourClock(unsigned time, int data); // 0x7EC0B0
    void DoSimulationDay();       // 0x7EA6E0
    void UpdatePopulation();      // 0x7EAAA0
    void UpdateSpeed();           // 0x7E59B0
    void UpdateMayorRating();     // 0x7E8510
    void UpdateZoom();            // 0x7E5B00
    void UpdateBackground();      // 0x7F1640
    void StopTimer();             // 0x7E5B40
    void UpdateAlert();           // 0x7E8A90
    void ShowBudgetWindow();      // 0x7E6E00
    void SetMission(int id);      // 0x7EBB20
};

#pragma code_seg(".text$007F53C0")
bool cSC4View3DWin::DoMessage(cIGZMessage2 *message)
{
    unsigned type = message->GetType();
    cRZAutoRefCount<cIGZUnknown> command;
    if (message->QueryInterface(0x4b99446a, (void **)&command.object))
    {
        void *data1 = message->GetVoid1();
        int data2 = message->GetInt2();
        OnCommand(type, data1, data2);
    }
    else
    {
        switch (type)
        {
        case 0x06cdb65b:
            if (runnable_0xf4)
                runnable_0xf4->Run();
            break;
        case 0x0772fad4:
        case 0x08dac3e7:
        case 0x08dac3e8:
            DoBudgetChanged();
            break;
        case 0x0ab99380:
            DoCityNameChanged();
            break;
        case 0x26c63344:
            DoSave(message->GetVoid1());
            break;
        case 0x26c63343:
            SetScroll(0);
            break;
        case 0x26c63341:
            DoLoad(message->GetVoid1());
            break;
        case 0x26d31ec0:
            DoPreCityInit();
            break;
        case 0x26d31ec4:
            DoCityEstablished();
            break;
        case 0x26d31ec2:
            DoPreCityShutdown();
            break;
        case 0x26d31ec1:
            DoPostCityInit();
            break;
        case 0x26d31ec5:
            DoCityObliterated();
            break;
        case 0x44778233:
            UpdateAmbient();
            break;
        case 0x44778231:
        {
            int time = message->GetInt1();
            Update24HourClock(time, message->GetInt3());
            break;
        }
        case 0x4a44667f:
        {
            cRZAutoRefCount<cIGZUnknown> text;
            if (message->GetInterface(0x089b7dc8, (void **)&text.object))
            {
                cIGZUnknown *caption = text;
                int id = message->GetData1();
                if (captionPanel)
                    captionPanel->SetCaption(id, caption);
            }
            break;
        }
        case 0x66956814:
            DoSimulationDay();
            UpdatePopulation();
            break;
        case 0x4a7fb7e9:
            UpdateSpeed();
            break;
        case 0x66956816:
            UpdateMayorRating();
            break;
        case 0xa6b79602:
        case 0xa6b79612:
            if (!g_context_00B43CC4->options->field_0x39c)
            {
                if (type == 0xa6b79602)
                {
                    UpdateZoom();
                    UpdateBackground();
                }
                StopTimer();
                if (mouseInside)
                {
                    int x, y;
                    windowManager->GetCursorPosition(&x, &y);
                    OnMouseMove(x, y, mouseModifiers);
                }
            }
            break;
        case 0xa6b79621:
            StopTimer();
            break;
        case 0x4a7fb7e2:
        case 0xaa7fb7e0:
        case 0xabbbca64:
            if (simulator)
            {
                cRZAutoRefCount<cStatusSprite> sprite;
                if (spriteOwner->GetSprite(0xc998bb81, 0x8810, sprite.AsPPVoid()))
                {
                    sprite->SetState(1, simulator->IsPaused());
                    sprite->SetOffset(simulator->IsPaused() ? -16 : 0, 1000);
                }
            }
            UpdateSpeed();
            UpdateAlert();
            if (type == 0xabbbca64)
            {
                int index = message->GetData1();
                SetMission(message->GetData(index));
            }
            break;
        case 0xaa5cf1e3:
            if (!IsBudgetWindowAllowed())
            {
                if (pendingMessages.end() == FindMessageOfType(pendingMessages.begin(), pendingMessages.end(), message->GetType()))
                {
                    cRZAutoRefCount<cIGZMessage2> queued(message);
                    pendingMessages.push_back(queued);
                }
            }
            else
                ShowBudgetWindow();
            break;
        case 0xca1b1e64:
            if (activeToolID == 0x49923239)
                Quit();
            // falls through
        case 0xaa1b2002:
            GetChildWindow(0x8991ee08)->SetFlag(2, type == 0xaa1b2002);
            UpdateAlert();
            break;
        case 0xac083d7d:
            SetMission(message->GetData(1));
            break;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007F53C0
