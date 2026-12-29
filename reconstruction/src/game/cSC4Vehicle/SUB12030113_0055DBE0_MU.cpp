#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
#define VS64 VS16 VS16 VS16 VS16
struct IU5b_0055DBE0 { virtual void QI_0055DBE0(); virtual void AddRef(); virtual void Release(); };
struct MI_0055DBE0 : virtual IU5b_0055DBE0 { virtual void m0_0055DBE0(); };
struct Rnd_0055DBE0 { double FUN_00913a46(double, double); };
extern Rnd_0055DBE0 DAT_00b21d78_0055DBE0;
struct Veh_0055DBE0 {
    VS64 VS16 VS16 VS1 VS1 VS1
    virtual void Attach_0055DBE0(int, MI_0055DBE0**);
    char p[0x250];
    float m254;
    MI_0055DBE0* m258;
    MI_0055DBE0* m25c;
    bool FUN_0050b400_0055DBE0(MI_0055DBE0*);
    void ShowHeadlights(bool, bool);
};
__forceinline void Rel_0055DBE0(IU5b_0055DBE0 *u) { u->Release(); }
__forceinline void Clr_0055DBE0(MI_0055DBE0*& p) { MI_0055DBE0* t = p; if (t) { p = 0; t->Release(); } }
__forceinline void Clr2_0055DBE0(MI_0055DBE0*& p) { if (p) { MI_0055DBE0 *t = p; p = 0; Rel_0055DBE0(t); } }
#pragma code_seg(".text$0055DBE0")
void Veh_0055DBE0::ShowHeadlights(bool on, bool fade)
{
    bool has = m258 != 0;
    if (has == on)
        return;
    if (fade) {
        float r = (float)DAT_00b21d78_0055DBE0.FUN_00913a46(0.2f, 15.0);
        m254 = r;
        if (!on)
            m254 = -r;
        return;
    }
    if (on) {
        Clr_0055DBE0(m258);
        Attach_0055DBE0(1, &m258);
        Clr_0055DBE0(m25c);
        Attach_0055DBE0(1, &m25c);
        return;
    }
    FUN_0050b400_0055DBE0(m258);
    FUN_0050b400_0055DBE0(m25c);
    Clr2_0055DBE0(m258);
    Clr_0055DBE0(m25c);
}
// submitted: wave11-a; model claude-opus-5-5
