//@@block 00795020
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl Alloc4(unsigned n);
void __cdecl Free4(void* p);
struct S4 {
    void* vt; char* b; char* e; char* c; int z;
    __forceinline S4() { b = 0; e = 0; c = 0; b = (char*)Alloc4(8); e = b; c = b + 8; *b = 0; vt = (void*)0xa80810; z = 0; }
    S4(const char* s);
    __forceinline ~S4() { vt = (void*)0xa80810; if (b) Free4(b); }
    void __cdecl Sprintf(const char* fmt, ...);
};
struct D4 { V4 virtual void Set(S4*); };
struct Tmr4 { bool IsRunning(); };
struct cSC4WinAnimationRecorder_00795020 { char pad_u1[0xdc]; D4* d; char pad_0xe0[0x1c4 - 0xe0]; int cnt; char pad_0x1c8[0x1f0 - 0x1c8]; Tmr4 t; void UpdateStatusText(); };
#pragma code_seg(".text$00795020")
void cSC4WinAnimationRecorder_00795020::UpdateStatusText()
{
    if (t.IsRunning())
    {
        S4 s;
        s.Sprintf("Status: Recording.\nFrame count: %d", cnt);
        d->Set(&s);
    }
    else
    {
        d->Set(&S4("Status: Stopped.\nFrame count: 0"));
    }
}
#pragma code_seg()





