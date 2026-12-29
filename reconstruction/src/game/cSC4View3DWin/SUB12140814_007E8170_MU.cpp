// @place 007E8170 ?GZOnMouseUpL@cSC4View3DWin_007E8170@@UAE_NHHI@Z
#define V4_007E8170(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16_007E8170(n) V4_007E8170(n##a) V4_007E8170(n##b) V4_007E8170(n##c) V4_007E8170(n##d)
struct cIGZWinMouseHandler_007E8170 {
    virtual void v0_007E8170(); virtual unsigned AddRef(); virtual unsigned Release();
    V4_007E8170(p) V4_007E8170(q) V4_007E8170(r) virtual void s0_007E8170(); virtual void s1(); virtual void s2();
    virtual bool OnMouseUpL(int x, int z, unsigned flags);   // +0x48
};
struct cParentWin_007E8170 {
    V4_007E8170(a) V4_007E8170(b) virtual void d0_007E8170(); virtual void d1_007E8170(); virtual void d2_007E8170();
    virtual bool IsMinimized();   // +0x2c
    V4_007E8170(e) V4_007E8170(f) V4_007E8170(g) virtual void h0_007E8170(); virtual bool IsScrollable();   // +0x64
};
struct cTool_007E8170 {
    V4_007E8170(a) V4_007E8170(b) virtual bool IsActive();   // +0x20
    V4_007E8170(c) virtual void d0_007E8170(); virtual void d1_007E8170(); virtual void d2_007E8170(); virtual bool OnMouseUpL(int* x, int* z, int flag);   // +0x40
};
struct cApp_007E8170 {
    V16_007E8170(a) V16_007E8170(b) V16_007E8170(c) V16_007E8170(d) V16_007E8170(e) virtual void f0_007E8170(); virtual void f1(); virtual cTool_007E8170* GetCurrentTool();   // +0x148
};
struct HandlerList_007E8170 { cIGZWinMouseHandler_007E8170** b; cIGZWinMouseHandler_007E8170** e; cIGZWinMouseHandler_007E8170** c; unsigned size() const { return e - b; } };
struct cGZWinBase_007E8170 {
    V16_007E8170(a) V4_007E8170(b) V4_007E8170(c) virtual cParentWin_007E8170* GetCurrentViewInputControl();   // +0x60
    char pad_0xad[8];
};
struct cGZMouseBase_007E8170 {
    virtual bool GZOnMouseUpL(int x, int z, unsigned flags);
    bool WinMgrCall28();
    char pad_0x4[0x110 - 4];
    unsigned mouseFlags;
    char pad_0x114[0x128 - 0x114];
    HandlerList_007E8170 late;
    HandlerList_007E8170 early;
};
extern cApp_007E8170* gApp_007E8170;
template<class T> __forceinline void SafeRelease_007E8170(T*& p) { if (p) { p->Release(); p = 0; } }
template<class T> __forceinline void SafeRelease2_007E8170(T* p) { if (p) p->Release(); }
struct cSC4View3DWin_007E8170 : cGZWinBase_007E8170, cGZMouseBase_007E8170 {
    void RecalcScrollVelocity_007E8170();
    bool GZOnMouseUpL(int x, int z, unsigned flags);
};
struct HRef_007E8170 { cIGZWinMouseHandler_007E8170* p; HRef_007E8170(cIGZWinMouseHandler_007E8170* q) : p(q) { if (p) p->AddRef(); } ~HRef_007E8170() { if (p) p->Release(); } cIGZWinMouseHandler_007E8170* operator->() const { return p; } };
#define HEAD bool cSC4View3DWin_007E8170::GZOnMouseUpL(int x, int z, unsigned flags) \
{ \
    mouseFlags = flags; \
    cParentWin_007E8170* parent = GetCurrentViewInputControl(); \
    if (WinMgrCall28() && parent && !parent->IsMinimized() && parent->IsScrollable()) \
        RecalcScrollVelocity_007E8170(); \
    if (gApp_007E8170) { \
        cTool_007E8170* tool = gApp_007E8170->GetCurrentTool(); \
        if (tool && tool->IsActive() && !tool->OnMouseUpL(&x, &z, 1)) \
            return true; \
    }

HEAD
    for (int i = early.size() - 1; i >= 0 && (unsigned)i < early.size(); i--) {
        HRef_007E8170 h(early.b[i]);
        if (h->OnMouseUpL(x, z, flags)) return true;
    }
    for (int i = late.size() - 1; i >= 0 && (unsigned)i < late.size(); i--) {
        HRef_007E8170 h(late.b[i]);
        if (h->OnMouseUpL(x, z, flags)) return true;
    }
    return true;
}
// submitted: noratheexplora
