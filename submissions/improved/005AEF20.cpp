// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ModelBasedParticlesEffect_VT {        // vtable 00aa0c10, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int Stop(int, int);   // +0x20
    virtual int IsInDelayedStop();   // +0x24
    virtual int FinalRelease();   // +0x28
    virtual int AddParticle(int);   // +0x2c
    virtual int RemoveParticle(int);   // +0x30
    virtual int GetName();   // +0x34
    virtual int GetContext();   // +0x38
    virtual int CreateParticle();   // +0x3c
    virtual int DestroyParticle(int);   // +0x40
};
// ---- end generated types ----
//@@block 005AEF20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void FUN_0090cf63(void*);
struct Sr818 { char* s; char* f; char* e; __forceinline ~Sr818() { if (s) FUN_0090cf63(s); } };
Sr818 FUN_0041e270(const Sr818&, const char*);
struct Eff818 { V1  V1 virtual void Release(); virtual void Set3(int); V4 V4 V1 virtual void Set13(int, void*, int); };
struct Mgr818 { V4 V1 V1 V1 virtual char Get(char*, Eff818**); };
struct Part818 { char b0; char pad[0x44 - 1]; Eff818* p44; int f48, f4c; float f50; Part818* FUN_005adcb0(); };
struct Desc818 { char pad[0xd5]; unsigned char t; char pad2[0x160 - 0xd6]; Sr818 name; };
struct Base818 { long FUN_005b7580(Part818*); };
struct Pool818 { char pad[0x19]; void** fl; void FUN_005a61b0(); };
extern Pool818 DAT_00b0a5c0;
extern Mgr818* DAT_00b43d1c;
__forceinline Mgr818* GetMgr() { return DAT_00b43d1c; }
extern float DAT_00b0a5a4;
extern "C" double __fastcall atan2(double, double);
#pragma intrinsic(atan2)
__forceinline Eff818** Addr818(Eff818** p)
{
    Eff818* o = *p;
    if (o)
    {
        *p = 0;
        o->Release();
    }
    return p;
}
struct PE818 {
    char pad[0x20];
    Desc818* d;
    char pad1[0x8c - 0x24];
    float f8c;
    char pad2[0xa4 - 0x90];
    float fa4;
    char pad3[0x184 - 0xa8];
    int f184;
    char pad4[0x26b - 0x188];
    char f26b;
    char f26c[3];
    Part818* Create();
};
#pragma code_seg(".text$005AEF20")
Part818* PE818::Create()
{
    if (DAT_00b0a5c0.fl == 0)
        DAT_00b0a5c0.FUN_005a61b0();
    void** node = DAT_00b0a5c0.fl;
    DAT_00b0a5c0.fl = (void**)*node;
    Part818* p = ((Part818*)node)->FUN_005adcb0();
    ((Base818*)((char*)this - 4))->FUN_005b7580(p);
    if (p->b0)
    {
        p->f48 = 0;
        p->f4c = 0;
        if (d->t >= 2 && d->t <= 4)
            p->f50 = -999.0f;
        else
            p->f50 = (float)atan2(-fa4, f8c) * 0.15915494f;
        if (d->name.s != d->name.f && GetMgr()->Get(FUN_0041e270(d->name, "_slave").s, Addr818(&p->p44)))
        {
            if (f26b)
                p->p44->Set13(0xd, f26c, 1);
            p->p44->Set3(f184);
        }
    }
    return p;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft re-reads the pool free-list head after popping it (volatile), so Init runs on the next free node instead of the popped one; clean version uses the popped node and an inline GetMgr() for the manager load order
// improves: 005AEF20
