struct G224N_G_007B6FF0 {
    virtual void s0();
    virtual void AddRef();
    virtual void Release();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void Post(int a, unsigned id, int b, int c, int d);
};
extern G224N_G_007B6FF0 *DAT_00b43cb8;
struct G224N_El_007B6FF0 { int a, b; };
struct G224N_S_007B6FF0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void V118();
    virtual bool V11c();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92();
    virtual void s93();
    virtual void s94();
    virtual void s95();
    virtual void s96();
    virtual void s97();
    virtual void s98();
    virtual void s99();
    virtual void s100();
    virtual void s101();
    virtual void s102();
    virtual void s103();
    virtual void s104();
    virtual void s105();
    virtual void s106();
    virtual void s107();
    virtual void s108();
    virtual void s109();
    virtual void s110();
    virtual void s111();
    virtual void s112();
    virtual void s113();
    virtual void s114();
    virtual void s115();
    virtual void s116();
    virtual void s117();
    virtual void s118();
    virtual void s119();
    virtual void s120();
    virtual void s121();
    virtual void s122();
    virtual void s123();
    virtual void s124();
    virtual void s125();
    virtual void s126();
    virtual void s127();
    virtual void s128();
    virtual void s129();
    virtual void s130();
    virtual void s131();
    virtual void s132();
    virtual void s133();
    virtual void s134();
    virtual void s135();
    virtual void s136();
    virtual void s137();
    virtual void s138();
    virtual void s139();
    virtual void s140();
    virtual void s141();
    virtual void s142();
    virtual void s143();
    virtual void s144();
    virtual void s145();
    virtual void Notify(void *w, unsigned id, int f, int a, int b);
    char pad_0x4[0xe0-4]; unsigned idx; char pad_0xe4[0xe8-0xe4]; unsigned val; G224N_El_007B6FF0 *b; G224N_El_007B6FF0 *e;
    void F_7b6d90(unsigned);
    void F_7b65d0();
    bool GZOnKeyDown(unsigned key, unsigned mods);
};
#pragma code_seg(".text$007B6FF0")
bool G224N_S_007B6FF0::GZOnKeyDown(unsigned key, unsigned mods)
{
    if (key == 0x20) {
        unsigned n = idx + 1;
        if (n >= (unsigned)(e - b)) n = 0;
        F_7b6d90(n);
        return true;
    }
    if (key == 0x1b) {
        F_7b65d0();
        return true;
    }
    if (key == 0xd) {
        if (V11c()) {
            V118();
            bool x1 = ((mods >> 1) & 1) != 0; bool x2 = ((mods >> 2) & 1) != 0; bool x0 = (mods & 1) != 0;
            if (!x1 && !x2 && !x0)
                Notify(this, 0x1a5d056d, 1, 0, 0);
            else
                Notify(this, 0x1a5d056d, 0, 0, 0);
            G224N_G_007B6FF0 *g = DAT_00b43cb8;
            if (g) {
                g->AddRef();
                g->Post(1, 0xaa8b82a9, 0, 0, 0);
                g->Release();
            }
        }
        return true;
    }
    if (key >= 0x30 && key <= 0x39) {
        val = (key - 0x2f) * 10;
        if (val < 10) val = 10;
        if (val > 100) val = 100;
    }
    return true;
}
#pragma code_seg()
