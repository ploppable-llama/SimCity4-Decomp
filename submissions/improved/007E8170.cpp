#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct cIGZWinMouseHandler {
    virtual void v0(); virtual unsigned AddRef(); virtual unsigned Release();
    V4(p) V4(q) V4(r) virtual void s0(); virtual void s1(); virtual void s2();
    virtual bool OnMouseUpL(int x, int z, unsigned flags);   // +0x48
};
struct cParentWin {
    V4(a) V4(b) virtual void d0(); virtual void d1(); virtual void d2();
    virtual bool IsMinimized();   // +0x2c
    V4(e) V4(f) V4(g) virtual void h0(); virtual bool IsScrollable();   // +0x64
};
struct cTool {
    V4(a) V4(b) virtual bool IsActive();   // +0x20
    V4(c) virtual void d0(); virtual void d1(); virtual void d2(); virtual bool OnMouseUpL(int* x, int* z, int flag);   // +0x40
};
struct cApp {
    V16(a) V16(b) V16(c) V16(d) V16(e) virtual void f0(); virtual void f1(); virtual cTool* GetCurrentTool();   // +0x148
};
struct HandlerList { cIGZWinMouseHandler** b; cIGZWinMouseHandler** e; cIGZWinMouseHandler** c; unsigned size() const { return e - b; } };
struct cGZWinBase {
    V16(a) V4(b) V4(c) virtual cParentWin* GetParentWin();   // +0x60
    char pad[8];
};
struct cGZMouseBase {
    virtual bool GZOnMouseUpL(int x, int z, unsigned flags);
    bool WinMgrCall28();
    char pad[0x110 - 4];
    unsigned mouseFlags;
    char pad2[0x128 - 0x114];
    HandlerList late;
    HandlerList early;
};
extern cApp* gApp;
template<class T> __forceinline void SafeRelease(T*& p) { if (p) { p->Release(); p = 0; } }
template<class T> __forceinline void SafeRelease2(T* p) { if (p) p->Release(); }
struct cSC4View3DWin : cGZWinBase, cGZMouseBase {
    void RecalcScrollVelocity();
    bool GZOnMouseUpL(int x, int z, unsigned flags);
};
// @place 007E8170 ?GZOnMouseUpL@cSC4View3DWin@@UAE_NHHI@Z
bool cSC4View3DWin::GZOnMouseUpL(int x, int z, unsigned flags)
{
    mouseFlags = flags;
    cParentWin* parent = GetParentWin();
    if (WinMgrCall28() && parent && !parent->IsMinimized() && parent->IsScrollable())
        RecalcScrollVelocity();
    if (gApp) {
        cTool* tool = gApp->GetCurrentTool();
        if (tool && tool->IsActive() && !tool->OnMouseUpL(&x, &z, 1))
            return true;
    }
    for (int i = early.size() - 1; i >= 0 && (unsigned)i < early.size(); i--) {
        cIGZWinMouseHandler* h = early.b[i];
        if (h) h->AddRef();
        if (h->OnMouseUpL(x, z, flags)) {
            if (h) h->Release();
            return true;
        }
        h->Release();
    }
    for (int i = late.size() - 1; i >= 0 && (unsigned)i < late.size(); i--) {
        cIGZWinMouseHandler* h = late.b[i];
        if (h) h->AddRef();
        if (h->OnMouseUpL(x, z, flags)) {
            if (h) h->Release();
            return true;
        }
        h->Release();
    }
    return true;
}
// submitted: noratheexplora; model claude-opus-5-5
// improves: 007E8170
