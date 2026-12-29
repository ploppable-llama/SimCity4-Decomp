#include <set>
// cSC4WinRegionScreen_007B0470::LoadGUI (007B0470)
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    cRZAutoRefCount &operator=(T *source)
    {
        if (source != pointer)
        {
            T *old = pointer;
            if (source)
                source->AddRef();
            pointer = source;
            if (old)
                old->Release();
        }
        return *this;
    }
    T *operator->() const { return pointer; }
    operator T *() const { return pointer; }
    void **AsPPVoid()
    {
        if (pointer)
        {
            T *old = pointer;
            pointer = 0;
            old->Release();
        }
        return reinterpret_cast<void **>(&pointer);
    }
    T *pointer;
};
struct cGZPersistResourceKey
{
    unsigned type, group, instance;
    cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct cIGZString;
class cIGZWin;
typedef void (*tWinCallback)(cIGZWin *window, void *context);
class cIGZWin
{
public:
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c_007B0470(); virtual void vfn_0x10_007B0470(); virtual void vfn_0x14_007B0470(); virtual void vfn_0x18_007B0470(); virtual void vfn_0x1c_007B0470();
    virtual void vfn_0x20_007B0470(); virtual void vfn_0x24_007B0470(); virtual void vfn_0x28_007B0470(); virtual void vfn_0x2c_007B0470(); virtual void vfn_0x30_007B0470();
    virtual void vfn_0x34_007B0470(); virtual void vfn_0x38_007B0470(); virtual void vfn_0x3c_007B0470(); virtual void vfn_0x40_007B0470(); virtual void vfn_0x44_007B0470();
    virtual void vfn_0x48_007B0470(); virtual void vfn_0x4c_007B0470(); virtual void vfn_0x50_007B0470(); virtual void vfn_0x54_007B0470(); virtual void vfn_0x58_007B0470();
    virtual void PullToFront();                                     // +0x5C
    virtual void vfn_0x60_007B0470(); virtual void vfn_0x64_007B0470(); virtual void vfn_0x68_007B0470(); virtual void vfn_0x6c_007B0470(); virtual void vfn_0x70_007B0470();
    virtual void vfn_0x74_007B0470(); virtual void vfn_0x78_007B0470(); virtual void vfn_0x7c_007B0470();
    virtual void EnumChildren(unsigned id, tWinCallback callback, void *context); // +0x80
    virtual void vfn_0x84_007B0470();
    virtual cIGZWin *GetChildWindowFromID(unsigned id);            // +0x88
    virtual cIGZWin *GetChildWindowFromIDRecursive(unsigned id);   // +0x8C
    virtual void vfn_0x90_007B0470();
    virtual bool GetChildAsRecursive(unsigned id, unsigned riid, void **ppvObj); // +0x94
    virtual void vfn_0x98_007B0470(); virtual void vfn_0x9c_007B0470(); virtual void vfn_0xa0_007B0470();
    virtual unsigned GetW();                                       // +0xA4
    virtual unsigned GetH();                                       // +0xA8
    virtual void vfn_0xac_007B0470(); virtual void vfn_0xb0_007B0470(); virtual void vfn_0xb4_007B0470(); virtual void vfn_0xb8_007B0470(); virtual void vfn_0xbc_007B0470();
    virtual void vfn_0xc0_007B0470(); virtual void vfn_0xc4_007B0470(); virtual void vfn_0xc8_007B0470(); virtual void vfn_0xcc_007B0470(); virtual void vfn_0xd0_007B0470();
    virtual void vfn_0xd4_007B0470(); virtual void vfn_0xd8_007B0470(); virtual void vfn_0xdc_007B0470();
    virtual void GZWinMoveTo(int x, int y);                        // +0xE0
    virtual void vfn_0xe4_007B0470(); virtual void vfn_0xe8_007B0470(); virtual void vfn_0xec_007B0470(); virtual void vfn_0xf0_007B0470(); virtual void vfn_0xf4_007B0470();
    virtual void vfn_0xf8_007B0470(); virtual void vfn_0xfc_007B0470(); virtual void vfn_0x100_007B0470(); virtual void vfn_0x104_007B0470(); virtual void vfn_0x108_007B0470();
    virtual void vfn_0x10c_007B0470();
    virtual void SetFlag(unsigned flag, bool on);                  // +0x110
    virtual void vfn_0x114_007B0470();
    virtual void HideWindow();                                    // +0x118
    virtual void vfn_0x11c_007B0470(); virtual void vfn_0x120_007B0470(); virtual void vfn_0x124_007B0470();
    virtual void SetCaption(const cIGZString *caption);            // +0x128
};
struct cIGZWinBtn_007B0470                                                  // iid 0x8810
{
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c_007B0470(); virtual void vfn_0x10_007B0470(); virtual void vfn_0x14_007B0470(); virtual void vfn_0x18_007B0470(); virtual void vfn_0x1c_007B0470();
    virtual void vfn_0x20_007B0470();
    virtual void SetChecked(bool on);                              // +0x24
};
struct cISC4Region_007B0470
{
    virtual void vfn_0x00_007B0470(); virtual void vfn_0x04_007B0470(); virtual void vfn_0x08_007B0470();
    virtual const cIGZString *GetName();                           // +0x0C
};
struct cISC4RegionList_007B0470
{
    virtual void vfn_0x00_007B0470(); virtual void vfn_0x04_007B0470(); virtual void vfn_0x08_007B0470(); virtual void vfn_0x0c_007B0470(); virtual void vfn_0x10_007B0470();
    virtual void vfn_0x14_007B0470();
    virtual unsigned GetRegionCount();                             // +0x18
    virtual void vfn_0x1c_007B0470(); virtual void vfn_0x20_007B0470(); virtual void vfn_0x24_007B0470(); virtual void vfn_0x28_007B0470();
    virtual cISC4Region_007B0470 *GetRegion(int index);                     // +0x2C
};
struct sRegionPreferences_007B0470
{
    char pad_0x00[0x48];
    unsigned char showNames;                                       // +0x48
    unsigned char showBorders;                                     // +0x49
    unsigned char viewMode;                                        // +0x4A
};
struct cSC4Preferences_007B0470
{
    char pad_0x000[0xebc];
    sRegionPreferences_007B0470 region;                                     // +0xEBC
};
struct cISC4App_007B0470                                                    // 0xB43C94
{
    virtual void vfn_0x00_007B0470(); virtual void vfn_0x04_007B0470(); virtual void vfn_0x08_007B0470(); virtual void vfn_0x0c_007B0470(); virtual void vfn_0x10_007B0470();
    virtual void vfn_0x14_007B0470(); virtual void vfn_0x18_007B0470(); virtual void vfn_0x1c_007B0470(); virtual void vfn_0x20_007B0470(); virtual void vfn_0x24_007B0470();
    virtual void vfn_0x28_007B0470(); virtual void vfn_0x2c_007B0470(); virtual void vfn_0x30_007B0470(); virtual void vfn_0x34_007B0470(); virtual void vfn_0x38_007B0470();
    virtual void vfn_0x3c_007B0470(); virtual void vfn_0x40_007B0470(); virtual void vfn_0x44_007B0470(); virtual void vfn_0x48_007B0470(); virtual void vfn_0x4c_007B0470();
    virtual void vfn_0x50_007B0470(); virtual void vfn_0x54_007B0470(); virtual void vfn_0x58_007B0470(); virtual void vfn_0x5c_007B0470(); virtual void vfn_0x60_007B0470();
    virtual void vfn_0x64_007B0470(); virtual void vfn_0x68_007B0470(); virtual void vfn_0x6c_007B0470(); virtual void vfn_0x70_007B0470(); virtual void vfn_0x74_007B0470();
    virtual void vfn_0x78_007B0470(); virtual void vfn_0x7c_007B0470(); virtual void vfn_0x80_007B0470(); virtual void vfn_0x84_007B0470();
    virtual cISC4RegionList_007B0470 *GetNation();                      // +0x88
    virtual void vfn_0x8c_007B0470(); virtual void vfn_0x90_007B0470(); virtual void vfn_0x94_007B0470();
    virtual cSC4Preferences_007B0470 *GetPreferences();                     // +0x98
};
extern cISC4App_007B0470 *gApp_007B0470;
extern const unsigned gViewModeButtons_007B0470[3];                         // 0xAB8B70
class cSC4WinRegionView_007B0470
{
public:
    void ShowNames(bool show);                                     // 0x7B30D0
    void SetViewMode(int mode);                                    // 0x7B30F0
};
// codegen-only: own comparator type, because std::set<cIGZWin *> is already the integrated copy at 0x499F10
// and this code uses the tree functions at 0x41D7F0
struct WindowLess_007B0470 { bool operator()(const cIGZWin *a, const cIGZWin *b) const { return a < b; } };
typedef std::set<cIGZWin *, WindowLess_007B0470> WindowSet_007B0470;
int GetWindowChildrenSet_007B0470(cIGZWin *window, WindowSet_007B0470 &children);    // 0x78E990
unsigned GetWindowChildrenNotInSet_007B0470(cIGZWin *window, const WindowSet_007B0470 &known, WindowSet_007B0470 &added); // 0x78F3C0
bool FitWindows_007B0470(WindowSet_007B0470 &windows, cIGZWin *parent);              // 0x78E610
cIGZWin *CreateWindowFromScript_007B0470(const cGZPersistResourceKey &key, cIGZWin *parent, unsigned id); // 0x5F9390
bool FindSiblingAs_007B0470(cIGZWin *window, unsigned id, unsigned riid, void **ppvObj); // 0x9AFCDE
bool SetWindowVisible_007B0470(cIGZWin *parent, unsigned id, bool visible, bool a);      // 0x9AFCFE
void RegionScreenCallback_007B0470(cIGZWin *window, void *context);         // 0x7AAB10
const unsigned kIID_cIGZWin = 0x22ba0121;
class cSC4WinRegionScreen_007B0470 : public cIGZWin
{
public:
    void LoadGUI();
    void UpdateRegionList_007B0470();                                       // 0x7AEC00
    void Restore();                                                // 0x7AC110

    char pad_0x004[0xe0 - 4];
    cSC4WinRegionView_007B0470 *regionView;                                 // +0xE0
    char pad_0x0e4[8];
    cRZAutoRefCount<cIGZWin> tabButtons[3];                        // +0xEC
    cRZAutoRefCount<cIGZWin> tabPanels[3];                         // +0xF8
    char pad_0x104[0x1a4 - 0x104];
    int regionIndex;                                               // +0x1A4
    int showBorders;                                               // +0x1A8
    char pad_0x1ac[0x1fd - 0x1ac];
    bool legendHidden;                                             // +0x1FD
};
#pragma code_seg(".text$007B0470")
void cSC4WinRegionScreen_007B0470::LoadGUI()
{
    WindowSet_007B0470 windows;
    GetWindowChildrenSet_007B0470(this, windows);
    cIGZWin *window = CreateWindowFromScript_007B0470(cGZPersistResourceKey(0, 0x96a006b0, 0xaa920991), this, 0x09ebe9ee);
    if (window)
    {
        unsigned width = GetW();
        unsigned height = GetH();
        window->GetW();
        unsigned windowHeight = window->GetH();
        unsigned left = width > height * 3 ? width / 3 : 0;
        window->GZWinMoveTo(left + 5, height - windowHeight + 2);
        window->PullToFront();
        window->EnumChildren(kIID_cIGZWin, RegionScreenCallback_007B0470, this);
        window->SetFlag(0x800, false);
        window->Release();
    }
    GetWindowChildrenNotInSet_007B0470(this, windows, windows);
    FitWindows_007B0470(windows, this);
    window = GetChildWindowFromIDRecursive(0x6a91dc16);
    if (window)
        window->EnumChildren(kIID_cIGZWin, RegionScreenCallback_007B0470, this);
    window = GetChildWindowFromIDRecursive(0x6a91dc15);
    if (window)
        window->EnumChildren(kIID_cIGZWin, RegionScreenCallback_007B0470, this);
    for (int tab = 0; tab < 3; ++tab)
    {
        unsigned id;
        switch (tab)
        {
        case 0:
            id = 0x09ebee45;
            break;
        case 1:
            id = 0xea54df28;
            break;
        case 2:
            id = 0x09ebee60;
            break;
        }
        window = GetChildWindowFromID(id);
        if (window)
        {
            tabButtons[tab] = window;
            window->HideWindow();
            window->EnumChildren(kIID_cIGZWin, RegionScreenCallback_007B0470, this);
            window = GetChildWindowFromID(id + 1);
            if (window)
            {
                tabPanels[tab] = window;
                window->HideWindow();
            }
        }
    }
    window = GetChildWindowFromID(0x09ebe9ee);
    window->SetFlag(0x800, true);
    window->PullToFront();
    window->SetFlag(0x800, false);
    cISC4RegionList_007B0470 *regions = gApp_007B0470->GetNation();
    if (regions->GetRegionCount() <= 1)
        GetChildWindowFromIDRecursive(0x2a5b0002)->SetFlag(2, false);
    {
        window = CreateWindowFromScript_007B0470(cGZPersistResourceKey(0, 0x96a006b0, 0xabc0ed33), this, 0x0bb0f5e7);
        if (window)
        {
            window->GZWinMoveTo(GetW() - window->GetW() - 5, GetH() - window->GetH() - 5);
            window->PullToFront();
            window->EnumChildren(kIID_cIGZWin, RegionScreenCallback_007B0470, this);
            window->SetFlag(0x800, false);
            window->HideWindow();
            window->Release();
        }
        cRZAutoRefCount<cIGZWin> legend;
        if (FindSiblingAs_007B0470(window, 0x6bb92bca, kIID_cIGZWin, reinterpret_cast<void **>(&legend.pointer)))
        {
            legend->GZWinMoveTo(GetW() - legend->GetW() - 10, GetH() - legend->GetH() - 10);
            legend->PullToFront();
            legend->EnumChildren(kIID_cIGZWin, RegionScreenCallback_007B0470, this);
            legend->SetFlag(0x800, false);
            legend->HideWindow();
        }
    }
    UpdateRegionList_007B0470();
    cISC4Region_007B0470 *region = regions->GetRegion(regionIndex);
    GetChildWindowFromIDRecursive(0xea5bd179)->SetCaption(region->GetName());
    sRegionPreferences_007B0470 &preferences = gApp_007B0470->GetPreferences()->region;
    bool namesShown = preferences.showNames != 0;
    bool bordersShown = preferences.showBorders != 0;
    showBorders = bordersShown ? 1 : 0;
    {
        cRZAutoRefCount<cIGZWinBtn_007B0470> button;
        regionView->ShowNames(namesShown);
        if (GetChildAsRecursive(0xea5a96e6, 0x8810, button.AsPPVoid()))
            button->SetChecked(namesShown);
        if (GetChildAsRecursive(0xca5cfee2, 0x8810, button.AsPPVoid()))
            button->SetChecked(bordersShown);
        unsigned mode = 0;
        if (preferences.viewMode < 3)
            mode = preferences.viewMode;
        for (unsigned i = 0; i < 3; ++i)
        {
            if (GetChildAsRecursive(gViewModeButtons_007B0470[i], 0x8810, button.AsPPVoid()))
                button->SetChecked(mode == i);
        }
        regionView->SetViewMode(mode);
        SetWindowVisible_007B0470(this, 0x0bb0f5e7, !legendHidden && mode != 0, true);
        SetWindowVisible_007B0470(this, 0x6bb92bca, legendHidden && mode != 0, true);
    }
    Restore();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
