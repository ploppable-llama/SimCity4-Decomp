#include <string>
#include <vector>

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct __declspec(novtable) cIGZString_00775CC0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString_00775CC0 : public cIGZString_00775CC0, public std::string {
public:
    cRZString_00775CC0() : refCount(0) {}
    cRZString_00775CC0(const cRZString_00775CC0 &s) : std::string(s, 0, npos), refCount(0) {}
    virtual ~cRZString_00775CC0() {}
    unsigned refCount;
};
class cSLString_00775CC0 : public cRZString_00775CC0 {
public:
    int key[3];
    cSLString_00775CC0(unsigned long group, unsigned long inst, int load);
};

struct cGZPersistResourceKey_00775CC0 { unsigned long a, b, c; };

struct WinProc_00775CC0 { virtual void vfn_0x00(); };

struct GZWin_00775CC0 {
    virtual void vfn_0x00();
    virtual void AddRef();                                   // 0x04
    virtual void Release();                                  // 0x08
    virtual GZWin_00775CC0 *GetHost();                       // 0x0c
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetWinProc(WinProc_00775CC0 *proc);         // 0x1c
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual GZWin_00775CC0 *GetWindow();                     // 0x2c
    V16 V4 V1 V1 V1                                          // 0x30..0x88
    virtual GZWin_00775CC0 *GetChildWindow(unsigned long id); // 0x8c
    virtual void vfn_0x90();
    virtual bool GetChildAs(unsigned long id, unsigned long iid, void **pp); // 0x94
    V16 V4 V4 V4 V1 V1                                       // 0x98..0x10c
    virtual void SetFlag(int f, int v);                      // 0x110
    V16 V1                                                   // 0x114..0x154
    virtual void SetOwnerWin(GZWin_00775CC0 *w);             // 0x158
};

struct Combo_00775CC0 {
    virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
    V16 V4 V1 V1 V1                                          // 0x0c..0x64
    virtual void Clear();                                    // 0x68
    virtual void AddItem(const cIGZString_00775CC0 &s, int pos); // 0x6c
    V4 V1                                                    // 0x70..0x80
    virtual void SetStyle(int s);                            // 0x84
};

struct WinMgr_00775CC0 {
    V16 V4 V4                                                // 0x00..0x5c
    virtual bool IsModal(GZWin_00775CC0 *w);                 // 0x60
    V4 V4 V1 V1 V1                                           // 0x64..0x8c
    virtual GZWin_00775CC0 *GetMainWindow();                 // 0x90
    virtual void EndModal(GZWin_00775CC0 *w);                // 0x94
    V1 V1 V1                                                 // 0x98..0xa0
    virtual void DoModal(GZWin_00775CC0 *w);                 // 0xa4
};

struct WinSvc_00775CC0 {
    V4 V1 V1                                                 // 0x00..0x14
    virtual void Pop(GZWin_00775CC0 *w);                     // 0x18
    V1 V1 V1                                                 // 0x1c..0x24
    virtual void Push(GZWin_00775CC0 *w, int f);             // 0x28
};
extern WinSvc_00775CC0 *DAT_00b43ce0;

struct MySimPool_00775CC0 {
    V4 V1 V1                                                 // 0x00..0x14
    virtual void GetSims(void *out);                         // 0x18
    virtual void vfn_0x1c();
    virtual int GetCount();                                  // 0x20
    char pad_0x4[0x2c - 4];
    MySimPool_00775CC0();
};

struct cSC4AutoGamePause_00775CC0 {
    bool flags[4];
    cSC4AutoGamePause_00775CC0(bool a, bool b, bool c, bool d);
    ~cSC4AutoGamePause_00775CC0();
};

template <class T> struct AutoRef_00775CC0 {
    T *p;
    AutoRef_00775CC0() : p(0) {}
    AutoRef_00775CC0(T *x) : p(x) { if (p) p->AddRef(); }
    ~AutoRef_00775CC0() { if (p) p->Release(); }
    void **AsPPVoid() { if (p) { T *q = p; p = 0; q->Release(); } return (void **)&p; }
    T *operator->() const { return p; }
    operator T *() const { return p; }
};

template <class T> struct Held_00775CC0 {
    T *p;
    Held_00775CC0(T *x) : p(x) { if (p) p->AddRef(); }
    ~Held_00775CC0() { p->Release(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
};

WinMgr_00775CC0 *RZGetWinMgr_00775CC0();
bool G92M_005F9480(int key, int parent, int group, int inst, int out);

struct WinProcBase_00775CC0 { virtual void vfn_0x00(); int refCount; };

struct PickSimEntry_00775CC0 { char d[0x30]; };

struct cSC4PickSimWinProc : public WinProcBase_00775CC0, public WinProc_00775CC0 {
    char pad_0xc[4];
    AutoRef_00775CC0<GZWin_00775CC0> mpOwner; // 0x10
    int *mpOrder;                       // 0x14
    char pad_0x18[0x24 - 0x18];
    bool mbActive;                      // 0x24
    char pad_0x25[0x3c - 0x25];
    int mFirst;                         // 0x3c
    unsigned mCount;                    // 0x40
    char pad_0x44[0x4c - 0x44];
    MySimPool_00775CC0 *mpPool;         // 0x4c
    std::vector<PickSimEntry_00775CC0> mSims; // 0x50

    void Init();
    void SetupPickSims(int first);
    void PickHead(int n);
    void SetScrollButtons();
    void TickSelf();
};

#define AddZodiac(c, id) (c)->AddItem(cRZString_00775CC0(cSLString_00775CC0(0x6a231eaa, id, 1)), -2)

#pragma code_seg(".text$00775CC0")
void cSC4PickSimWinProc::Init()
{
    WinMgr_00775CC0 *wm = RZGetWinMgr_00775CC0();
    AutoRef_00775CC0<GZWin_00775CC0> mainWin(wm->GetMainWindow());
    cGZPersistResourceKey_00775CC0 key;
    key.a = 0;
    key.b = 0x96a006b0;
    key.c = 0x0a243d80;
    if (G92M_005F9480((int)&key, 0, 0x6a243d9e, 0x5386d516, (int)mpOwner.AsPPVoid()))
        mpOwner->SetWinProc(this);
    Held_00775CC0<GZWin_00775CC0> host(mpOwner->GetHost());
    Held_00775CC0<GZWin_00775CC0> win(host->GetWindow());
    AutoRef_00775CC0<Combo_00775CC0> ctl;
    mpOwner->GetHost()->GetWindow()->GetChildWindow(0x6a243d9f)->SetFlag(1, 0);
    if (win->GetChildAs(0x8a243f1f, 0x231a1c57, ctl.AsPPVoid()))
        ctl->SetStyle(0x80);
    if (win->GetChildAs(0x8a243f6e, 0x231a1c57, ctl.AsPPVoid()))
        ctl->SetStyle(0x800);
    win->GetChildWindow(0xea57da77)->SetOwnerWin(host);
    AutoRef_00775CC0<Combo_00775CC0> combo;
    if (win->GetChildAs(0xaa243f5e, 0x412ce496, combo.AsPPVoid())) {
        combo->Clear();
        AddZodiac(combo, 0xea822e90);
        AddZodiac(combo, 0xca822e93);
        AddZodiac(combo, 0xca822e97);
        AddZodiac(combo, 0xaa822e9b);
        AddZodiac(combo, 0xca822ea4);
        AddZodiac(combo, 0xaa822ea8);
        AddZodiac(combo, 0xca822eac);
        AddZodiac(combo, 0xca822eaf);
        AddZodiac(combo, 0xca822eb3);
        AddZodiac(combo, 0x6a822eb6);
        AddZodiac(combo, 0x6a822eb9);
        AddZodiac(combo, 0xea822ebd);
    }
    mpPool = new MySimPool_00775CC0;
    mpPool->GetSims(&mSims);
    mCount = mSims.size();
    mpOrder = new int[mCount];
    for (unsigned i = 0; i < mCount; i++)
        mpOrder[i] = i;
    GZWin_00775CC0 *list = host->GetChildWindow(0x2a243df9);
    if (list)
        list->SetFlag(2, mpPool->GetCount());
    SetupPickSims(mFirst);
    PickHead(0);
    SetScrollButtons();
    TickSelf();
    mbActive = true;
    {
        cSC4AutoGamePause_00775CC0 pause(false, true, true, true);
        DAT_00b43ce0->Push(host, 1);
        wm->DoModal(host);
        DAT_00b43ce0->Pop(host);
    }
    if (wm->IsModal(mainWin))
        wm->EndModal(mainWin);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00775CC0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00775CC0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00775CC0
