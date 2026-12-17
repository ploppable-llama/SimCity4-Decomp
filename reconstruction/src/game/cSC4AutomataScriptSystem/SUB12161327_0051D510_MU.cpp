//@@block 0051D510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl RZNew_90cf54_0051D510(unsigned n);
void __cdecl RZFree_90cf63_0051D510(void*);
struct StrBase_0051D510 {
    char* b; char* e; char* c;
    __forceinline StrBase_0051D510() { b = 0; e = 0; c = 0; char* p = (char*)RZNew_90cf54_0051D510(8); c = p + 8; b = p; e = p; *p = 0; }
    __forceinline ~StrBase_0051D510() { if (b) RZFree_90cf63_0051D510(b); }
};
struct cRZString : StrBase_0051D510 {
    int x;
    __forceinline cRZString() : x(0) {}
    virtual ~cRZString() {}
};
struct cRZVariant { char d[0x10]; cRZVariant(unsigned long v); /* 0x0091673D, the uint32 overload */ ~cRZVariant(); };
struct IUnkS_0051D510 { V1 virtual void AddRef(); virtual void Release(); };
struct AutoRefS_0051D510 {
    IUnkS_0051D510* p;
    __forceinline AutoRefS_0051D510() : p(0) {}
    __forceinline ~AutoRefS_0051D510() { if (p) p->Release(); }
    __forceinline IUnkS_0051D510** AsPP() { if (p) { IUnkS_0051D510* o = p; p = 0; o->Release(); } return &p; }
};
struct IArgObj_0051D510 { V16 V16 V16 V4 V1 V1 V1 virtual void GetString(cRZString* s); };
struct IArgObj2_0051D510 { V16 V16 V16 V4 V4 V4 virtual void GetCtl(unsigned iid, IUnkS_0051D510** out); };
struct IArgs_0051D510 { V4 V1 virtual void* GetArg(int i); };
struct IResult_0051D510 { V4 V1 V1 V1 virtual void Set(int i, const cRZVariant& v); };
struct IScriptCtx_0051D510 { V4 V4 virtual unsigned f20(unsigned a); V4 V4 V1 virtual void* f48(unsigned a); };
struct IAutomataMgr_0051D510 { V4 V1 virtual unsigned Attach(IUnkS_0051D510* ctl, cRZString* s, int x); };
struct ISC4AutomataSys_0051D510 { V16 V16 V4 V4 V4 V1 V1 V1 virtual IAutomataMgr_0051D510* fbc(); };
extern ISC4AutomataSys_0051D510* g_auto_b43cec_0051D510;
#pragma code_seg(".text$0051D510")
bool __cdecl sAttachController_0051D510(unsigned a1, IArgs_0051D510* args, IResult_0051D510* res, IScriptCtx_0051D510* ctx)
{
    void* o = ctx->f48(ctx->f20(a1));
    IAutomataMgr_0051D510* mgr = g_auto_b43cec_0051D510->fbc();
    unsigned id = 0;
    if (o && mgr)
    {
        cRZString s;
        AutoRefS_0051D510 ctl;
        ((IArgObj_0051D510*)args->GetArg(0))->GetString(&s);
        ((IArgObj2_0051D510*)args->GetArg(1))->GetCtl(0x26bb767e, ctl.AsPP());
        if (ctl.p)
        {
            id = mgr->Attach(ctl.p, &s, 0);
        }
    }
    res->Set(1, cRZVariant(id));
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
