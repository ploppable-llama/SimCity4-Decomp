//@@block 00524E20
struct G143O_00524E20 {
    virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void M2C(unsigned v);
};
struct G143S_00524E20 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void M0C(G143O_00524E20 *o); };
struct G143M_00524E20 { G143O_00524E20 *Ctor_009134D6(); };
void *__cdecl G143New_009133DA(unsigned n);
void __cdecl G143Fn_00506850(int a, int b);
extern G143S_00524E20 *DAT_00b43ccc;
struct cSC4CitySituationManager_00524E20 {
    char pad_0xad[0xa98]; bool flag;
    void StartJoyride(int a, bool b, int c);
};
#pragma code_seg(".text$00524E20")
void cSC4CitySituationManager_00524E20::StartJoyride(int a, bool b, int c)
{
    flag = b;
    void *m = G143New_009133DA(0x2c);
    void * c_5 = m;
    G143O_00524E20 *o = c_5 ? ((G143M_00524E20 *)c_5)->Ctor_009134D6() : 0;
    o->AddRef();
    o->M14(0xabbbca64);
    o->M2C(1);
    DAT_00b43ccc->M0C(o);
    G143O_00524E20 * c_30 = o;
    c_30->Release();
    G143Fn_00506850(a, c);
}
#pragma code_seg()






