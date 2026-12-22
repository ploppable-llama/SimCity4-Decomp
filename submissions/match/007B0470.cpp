#include <set>
// cSC4WinRegionScreen::LoadGUI (007B0470)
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
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void ShowWindow();                                     // +0x5C
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
    virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void SetCallback(unsigned id, tWinCallback callback, void *context); // +0x80
    virtual void vfn_0x84();
    virtual cIGZWin *GetChildWindowFromID(unsigned id);            // +0x88
    virtual cIGZWin *GetChildWindowFromIDRecursive(unsigned id);   // +0x8C
    virtual void vfn_0x90();
    virtual bool GetChildAsRecursive(unsigned id, unsigned riid, void **ppvObj); // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
    virtual unsigned GetW();                                       // +0xA4
    virtual unsigned GetH();                                       // +0xA8
    virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
    virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void GZWinMoveTo(int x, int y);                        // +0xE0
    virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
    virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void SetFlag(unsigned flag, bool on);                  // +0x110
    virtual void vfn_0x114();
    virtual void PullToFront();                                    // +0x118
    virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
    virtual void SetCaption(const cIGZString *caption);            // +0x128
};
struct cIGZWinBtn                                                  // iid 0x8810
{
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void SetToggled(bool on);                              // +0x24
};
struct cISC4Region
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual const cIGZString *GetName();                           // +0x0C
};
struct cISC4RegionList
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual unsigned GetRegionCount();                             // +0x18
    virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual cISC4Region *GetRegion(int index);                     // +0x2C
};
struct sRegionPreferences
{
    char pad_0x00[0x48];
    unsigned char showNames;                                       // +0x48
    unsigned char showBorders;                                     // +0x49
    unsigned char viewMode;                                        // +0x4A
};
struct cSC4Preferences
{
    char pad_0x000[0xebc];
    sRegionPreferences region;                                     // +0xEBC
};
struct cISC4App                                                    // 0xB43C94
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual cISC4RegionList *GetRegionList();                      // +0x88
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual cSC4Preferences *GetPreferences();                     // +0x98
};
extern cISC4App *gApp;
extern const unsigned gViewModeButtons[3];                         // 0xAB8B70
class cSC4WinRegionView
{
public:
    void ShowNames(bool show);                                     // 0x7B30D0
    void SetViewMode(int mode);                                    // 0x7B30F0
};
// codegen-only: own comparator type, because std::set<cIGZWin *> is already the integrated copy at 0x499F10
// and this code uses the tree functions at 0x41D7F0
struct WindowLess { bool operator()(const cIGZWin *a, const cIGZWin *b) const { return a < b; } };
typedef std::set<cIGZWin *, WindowLess> WindowSet;
int GetWindowChildrenSet(cIGZWin *window, WindowSet &children);    // 0x78E990
unsigned GetWindowChildrenNotInSet(cIGZWin *window, const WindowSet &known, WindowSet &added); // 0x78F3C0
bool FitWindows(WindowSet &windows, cIGZWin *parent);              // 0x78E610
cIGZWin *CreateWindowFromScript(const cGZPersistResourceKey &key, cIGZWin *parent, unsigned id); // 0x5F9390
bool FindSiblingAs(cIGZWin *window, unsigned id, unsigned riid, void **ppvObj); // 0x9AFCDE
bool SetWindowVisible(cIGZWin *parent, unsigned id, bool visible, bool a);      // 0x9AFCFE
void RegionScreenCallback(cIGZWin *window, void *context);         // 0x7AAB10
const unsigned kIID_cIGZWin = 0x22ba0121;
class cSC4WinRegionScreen : public cIGZWin
{
public:
    void LoadGUI();
    void UpdateRegionList();                                       // 0x7AEC00
    void Restore();                                                // 0x7AC110

    char pad_0x004[0xe0 - 4];
    cSC4WinRegionView *regionView;                                 // +0xE0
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
void cSC4WinRegionScreen::LoadGUI()
{
    WindowSet windows;
    GetWindowChildrenSet(this, windows);
    cIGZWin *window = CreateWindowFromScript(cGZPersistResourceKey(0, 0x96a006b0, 0xaa920991), this, 0x09ebe9ee);
    if (window)
    {
        unsigned width = GetW();
        unsigned height = GetH();
        window->GetW();
        unsigned windowHeight = window->GetH();
        unsigned left = width > height * 3 ? width / 3 : 0;
        window->GZWinMoveTo(left + 5, height - windowHeight + 2);
        window->ShowWindow();
        window->SetCallback(kIID_cIGZWin, RegionScreenCallback, this);
        window->SetFlag(0x800, false);
        window->Release();
    }
    GetWindowChildrenNotInSet(this, windows, windows);
    FitWindows(windows, this);
    window = GetChildWindowFromIDRecursive(0x6a91dc16);
    if (window)
        window->SetCallback(kIID_cIGZWin, RegionScreenCallback, this);
    window = GetChildWindowFromIDRecursive(0x6a91dc15);
    if (window)
        window->SetCallback(kIID_cIGZWin, RegionScreenCallback, this);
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
            window->PullToFront();
            window->SetCallback(kIID_cIGZWin, RegionScreenCallback, this);
            window = GetChildWindowFromID(id + 1);
            if (window)
            {
                tabPanels[tab] = window;
                window->PullToFront();
            }
        }
    }
    window = GetChildWindowFromID(0x09ebe9ee);
    window->SetFlag(0x800, true);
    window->ShowWindow();
    window->SetFlag(0x800, false);
    cISC4RegionList *regions = gApp->GetRegionList();
    if (regions->GetRegionCount() <= 1)
        GetChildWindowFromIDRecursive(0x2a5b0002)->SetFlag(2, false);
    {
        window = CreateWindowFromScript(cGZPersistResourceKey(0, 0x96a006b0, 0xabc0ed33), this, 0x0bb0f5e7);
        if (window)
        {
            window->GZWinMoveTo(GetW() - window->GetW() - 5, GetH() - window->GetH() - 5);
            window->ShowWindow();
            window->SetCallback(kIID_cIGZWin, RegionScreenCallback, this);
            window->SetFlag(0x800, false);
            window->PullToFront();
            window->Release();
        }
        cRZAutoRefCount<cIGZWin> legend;
        if (FindSiblingAs(window, 0x6bb92bca, kIID_cIGZWin, reinterpret_cast<void **>(&legend.pointer)))
        {
            legend->GZWinMoveTo(GetW() - legend->GetW() - 10, GetH() - legend->GetH() - 10);
            legend->ShowWindow();
            legend->SetCallback(kIID_cIGZWin, RegionScreenCallback, this);
            legend->SetFlag(0x800, false);
            legend->PullToFront();
        }
    }
    UpdateRegionList();
    cISC4Region *region = regions->GetRegion(regionIndex);
    GetChildWindowFromIDRecursive(0xea5bd179)->SetCaption(region->GetName());
    sRegionPreferences &preferences = gApp->GetPreferences()->region;
    bool namesShown = preferences.showNames != 0;
    bool bordersShown = preferences.showBorders != 0;
    showBorders = bordersShown ? 1 : 0;
    {
        cRZAutoRefCount<cIGZWinBtn> button;
        regionView->ShowNames(namesShown);
        if (GetChildAsRecursive(0xea5a96e6, 0x8810, button.AsPPVoid()))
            button->SetToggled(namesShown);
        if (GetChildAsRecursive(0xca5cfee2, 0x8810, button.AsPPVoid()))
            button->SetToggled(bordersShown);
        unsigned mode = 0;
        if (preferences.viewMode < 3)
            mode = preferences.viewMode;
        for (unsigned i = 0; i < 3; ++i)
        {
            if (GetChildAsRecursive(gViewModeButtons[i], 0x8810, button.AsPPVoid()))
                button->SetToggled(mode == i);
        }
        regionView->SetViewMode(mode);
        SetWindowVisible(this, 0x0bb0f5e7, !legendHidden && mode != 0, true);
        SetWindowVisible(this, 0x6bb92bca, legendHidden && mode != 0, true);
    }
    Restore();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
