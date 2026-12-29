//@@block 0057DC20
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceRiot_00a9e7f0_VT {        // vtable 00a9e7f0, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceRiot_00a9e800_VT {        // vtable 00a9e800, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DisasterInstanceRiot_00a9e838_VT {        // vtable 00a9e838, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
};
struct cIGZMessageTarget2_VT {        // interface of cSC4DisasterInstanceRiot, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT {        // interface of cSC4DisasterInstanceRiot, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540_();   // +0xc
    virtual int GetManager__();   // +0x10
    virtual int GetID_____0x621CDA33();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body_(int, int);   // +0x18
    virtual int GetPhase_____0xC0_();   // +0x1c
};
// ---- end generated types ----
#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D8(a) D4(a##P) D4(a##Q)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str_0057DC20 { void *vt; char *b, *e, *c; int z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
extern char DAT_00a9e858[];
int __cdecl FUN_0090f574(Str_0057DC20 *s, const char *fmt, ...);
struct O_0057DC20 { D32(a) D8(b) D1(c0) virtual void V41(Str_0057DC20 *, Str_0057DC20 *); virtual void V42(); virtual void V43(Str_0057DC20 *); };
struct cSC4DisasterInstanceRiot_0057DC20 {
    char pad_0xad[0x4c];
    unsigned cnt;
    void UpdateRiotEffects(O_0057DC20 *o, int idx);
};
#pragma code_seg(".text$0057DC20")
void cSC4DisasterInstanceRiot_0057DC20::UpdateRiotEffects(O_0057DC20 *o, int idx)
{
    Str_0057DC20 s; SINIT(s);
    for (unsigned i = 0; i < cnt; i++) {
        FUN_0090f574(&s, DAT_00a9e858, i + 1);
        o->V43(&s);
    }
    if (idx >= 0 && (unsigned)idx < cnt) {
        FUN_0090f574(&s, DAT_00a9e858, idx + 1);
        o->V41(&s, &s);
    }
    SFREE(s);
}
#pragma code_seg()





