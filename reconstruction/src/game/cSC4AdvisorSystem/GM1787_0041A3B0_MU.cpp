//@@block 0041A3B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
struct RC41_0041A3B0 { virtual void QI_0041A3B0(); virtual void AddRef(); virtual void Release(); };
struct Lsn41_0041A3B0 { int vt; };
struct Win41_0041A3B0 : RC41_0041A3B0 { V1 virtual void Show(); V16 V8 V1 virtual void F78(); V2 virtual void SetText(const void* s); V8 V4 V1 virtual void SetId(int id); V8 V2 virtual void SetFlag(int f); };
struct Tmr41_0041A3B0 : RC41_0041A3B0 { V4 virtual void Set(void (*cb)(), Win41_0041A3B0* w, int z); };
struct Msg41_0041A3B0 { V4 V2 virtual void Unreg(Lsn41_0041A3B0* l, unsigned id); };
struct Snd41_0041A3B0 { V4 virtual void Play(unsigned id); V2 V1 virtual void Stop(Lsn41_0041A3B0* l, int z); };
struct Obj7d70_0041A3B0 { void F(); };   // 0x4B7D70
struct App41_0041A3B0 { V16 V4 V1 virtual bool Flag(); V16 V8 V2 V1 virtual Obj7d70_0041A3B0* Get(int z); };
extern Msg41_0041A3B0* g_msg_b43ccc_0041A3B0;
extern Snd41_0041A3B0* g_snd_b43cac_0041A3B0;
extern App41_0041A3B0* g_app_b43c94_0041A3B0;
extern const char str_a8299c_0041A3B0[];
void cb_417af0_0041A3B0();
struct C41_0041A3B0 {
    V16 V8 V4 virtual void Close();
    Lsn41_0041A3B0 l4;
    char pad_0x8[0x29 - 8]; bool f29; char pad_0x2a[0x58 - 0x2a];
    Win41_0041A3B0* f58; RC41_0041A3B0* f5c; int f60; Tmr41_0041A3B0* f64;
    void F41a2c0_0041A3B0();   // 0x41A2C0
    bool Shutdown();
};
#pragma code_seg(".text$0041A3B0")
bool C41_0041A3B0::Shutdown()
{
    if (f29)
    {
        f64->Set(cb_417af0_0041A3B0, f58, 0);
        if (f64) { RC41_0041A3B0* t = f64; f64 = 0; t->Release(); }
        Lsn41_0041A3B0* l = &l4;
        g_msg_b43ccc_0041A3B0->Unreg(l, 0x26d31ec1);
        g_msg_b43ccc_0041A3B0->Unreg(l, 0x26d31ec4);
        g_msg_b43ccc_0041A3B0->Unreg(l, 0xca5501f2);
        if (f5c)
        {
            Close();
            if (f5c) { RC41_0041A3B0* t = f5c; f5c = 0; t->Release(); }
        }
        F41a2c0_0041A3B0();
        Snd41_0041A3B0* s = g_snd_b43cac_0041A3B0;
        if (s)
        {
            s->Stop(l, 0);
            s->Play(0xaab7f42a);
            if (g_app_b43c94_0041A3B0->Flag())
                s->Play(0xa919d25e);
        }
        f58->SetText(str_a8299c_0041A3B0);
        f58->F78();
        f58->SetId(0xffffd8ef);
        f58->SetFlag(0);
        f58->Show();
        if (f58) { RC41_0041A3B0* t = f58; f58 = 0; t->Release(); }
        g_app_b43c94_0041A3B0->Get(0)->F();
        f29 = false;
    }
    return true;
}
#pragma code_seg()
