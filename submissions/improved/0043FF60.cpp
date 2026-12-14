#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
struct cIGZWin {
    V1 virtual void AddRef(); virtual void Release(); V8
    virtual cIGZWin* GetParentWin(); V16 V4 V2                    // +0x2c
    virtual cIGZWin* GetChildWindowFromIDRecursive(unsigned id);  // +0x88
    virtual cIGZWin* GetChildWindowFromID(unsigned id);           // +0x8c
    V16 V8 V2 V1
    virtual unsigned GetID();                                     // +0xfc
    V4 virtual void SetFlag(int a, int b); V2                     // +0x110
    virtual bool IsVisible();                                     // +0x11c
};
template <class T> struct cRZAutoRefCount {
    T* p;
    __forceinline cRZAutoRefCount() : p(0) {}
    __forceinline cRZAutoRefCount(T* x) : p(x) { if (p) p->AddRef(); }
    __forceinline ~cRZAutoRefCount() { if (p) p->Release(); }
    __forceinline cRZAutoRefCount& operator=(T* x) {
        if (p != x) { T* old = p; if (x) x->AddRef(); p = x; if (old) old->Release(); }
        return *this;
    }
    __forceinline operator T*() const { return p; }
    __forceinline T* operator->() const { return p; }
};
struct cIGZWM { V2 V1 virtual cIGZWin* GetMainWindow(); };
struct cISC4App { V16 V4 V2 virtual bool IsTutorial(); };
extern cIGZWM* g_wm_b43dc4;
extern cISC4App* g_app_b43cec;
struct cSC4TutorialUIWinProc {
    char pad[0xe0]; unsigned* ids_begin; unsigned* ids_end;
    unsigned size() const { return ids_end - ids_begin; }
    cIGZWin* FindWindow();
};
#pragma code_seg(".text$0043FF60")
cIGZWin* cSC4TutorialUIWinProc::FindWindow()
{
    cRZAutoRefCount<cIGZWin> result;
    bool topLevel = !g_app_b43cec->IsTutorial();
    for (unsigned i = 0; i < size(); i++) {
        unsigned id = ids_begin[i];
        if (!id) continue;
        cIGZWin* w = g_wm_b43dc4->GetMainWindow()->GetChildWindowFromID(id);
        if (!w) continue;
        cRZAutoRefCount<cIGZWin> win(w);
        win->SetFlag(2, 1);
        if (!result) {
            cRZAutoRefCount<cIGZWin> cur(w);
            bool visible = cur->IsVisible();
            while (cur != g_wm_b43dc4->GetMainWindow()) {
                if (!visible) break;
                visible = cur->IsVisible();
                if (topLevel && cur->GetParentWin()->GetID() == 0x0a78827a) {
                    cur = g_wm_b43dc4->GetMainWindow()->GetChildWindowFromID(0xc991eda8);
                    if (win->GetID() == 0xa9ed5617)
                        win = cur->GetChildWindowFromIDRecursive(0xa9ed5617);
                    else if (win->GetID() == 0x69b9324a)
                        win = cur->GetChildWindowFromIDRecursive(0x69b9324a);
                    else if (win->GetID() == 0x4a551a6b)
                        win = cur->GetChildWindowFromIDRecursive(0x4a551a6b);
                } else {
                    cur = cur->GetParentWin();
                }
            }
            if (visible && win) result = win;
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft increments the index before the first read (skips ids[0], reads past the end), mangles the ref-count swaps and uses volatile; rewritten with cRZAutoRefCount and the real parent walk
// improves: 0043FF60
