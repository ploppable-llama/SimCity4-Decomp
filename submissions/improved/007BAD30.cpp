struct cIGZUnknown { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cIRes : cIGZUnknown { };
struct cIMgr : cIGZUnknown { virtual void v0c(); virtual void v10(); virtual void v14(); virtual bool Set(cIRes *); };
struct cISrc : cIGZUnknown {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual cIRes *Get(unsigned);
};
extern cIMgr *g_mgr;
struct LU7B { void d(); };
struct VS7B { int a, b; void clr(int, int); };
template <class T> struct AutoRef {
    T *p;
    __forceinline AutoRef(T *q) : p(q) { if (p) p->AddRef(); }
    __forceinline AutoRef &operator=(T *q)
    {
        if (q != p) {
            if (q) q->AddRef();
            if (p) p->Release();
            p = q;
        }
        return *this;
    }
    __forceinline operator T*() const { return p; }
    __forceinline void Rel() { if (p) p->Release(); }
};
#define REL(m) if (m) { m->Release(); m = 0; }
struct C7B {
    void *vt; int m4; char on; char pad[3];
    cISrc *src; cIGZUnknown *u10, *u14, *u18, *u1c, *u20, *u24, *u28, *u2c, *u30, *u34, *u38;
    char p3c[0x54 - 0x3c];
    VS7B vs; char p5c[0x74 - 0x5c]; LU7B lu;
    bool Shutdown(int);
};
#pragma code_seg(".text$007BAD30")
bool C7B::Shutdown(int)
{
    if (on) {
        on = 0;
        lu.d();
        vs.clr(vs.a, vs.b);
        AutoRef<cIRes> r(src->Get(0xa8cd3ff));
        g_mgr->Set(r);
        r = src->Get(0xa8cd3ef);
        g_mgr->Set(r);
        REL(src) REL(u10) REL(u14) REL(u18) REL(u1c) REL(u20) REL(u24) REL(u28) REL(u2c) REL(u30) REL(u34) REL(u38)
        r.Rel();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 007BAD30
