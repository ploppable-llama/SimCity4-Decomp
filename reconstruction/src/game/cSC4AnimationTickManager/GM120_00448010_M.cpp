#define D8(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f(); virtual void n##g(); virtual void n##h();
struct cSC4AnimationTickManager_00448010;
struct G120Q_00448010 {
    virtual void q0(); virtual void AddRef(); virtual void q2(); virtual void q3(); virtual void q4();
    virtual void Set(unsigned id);
    virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11();
    virtual void X(cSC4AnimationTickManager_00448010 *t);
    D8(a) D8(b) virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
    virtual void Y(cSC4AnimationTickManager_00448010 *t);
    G120Q_00448010 *Ctor_009134D6();
};
struct G120S_00448010 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void A(void *p); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void B(void *p); };
struct G120T_00448010 { void Init_0089058F(); };
void *__cdecl G120_New_009133DA(unsigned);
G120S_00448010 *__cdecl G120_GetSrv_008793EC();
struct cSC4AnimationTickManager_00448010 {
    char pad_0xad[0xc];
    char f0c[0x2c - 0xc];
    bool f2c;
    char pad_0xad2[3];
    G120Q_00448010 *f30;
    char pad_0xad3[4];
    G120T_00448010 f38;
    char pad_0x39[0x84 - 0x39];
    int f84;
    char pad_0x88[0x8c - 0x88];
    char f8c;
    bool Init();
};
#pragma code_seg(".text$00448010")
bool cSC4AnimationTickManager_00448010::Init()
{
    if (!f2c) {
        f2c = true;
        f84 = 0;
        f8c = 0;
        f38.Init_0089058F();
        G120S_00448010 *s = G120_GetSrv_008793EC();
        s->A(f0c);
        s->B(f0c);
        if (!f30) {
            void *m = G120_New_009133DA(0x2c);
            f30 = m ? ((G120Q_00448010 *)m)->Ctor_009134D6() : 0;
            f30->AddRef();
            f30->Set(0x86ad10ee);
            f30->X(this);
            f30->Y(this);
        }
    }
    return true;
}
#pragma code_seg()
