struct G143R_004897F0 { virtual void r0(); virtual void r1(); virtual void Release(); };
struct G143S_004897F0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void RemoveNotify(void *who, unsigned id);
};
extern G143S_004897F0 *DAT_00b43ccc;
struct G143_004897F0 {
    int a0; int sub; int a8; char init; char pad_0xad[3]; int a10;
    G143R_004897F0 *p14, *p18, *p1c;
    bool Shutdown();
};
#pragma code_seg(".text$004897F0")
bool G143_004897F0::Shutdown()
{
    if (init) {
        if (DAT_00b43ccc) DAT_00b43ccc->RemoveNotify(&sub, 0x26d31ec1);
        if (p14) { p14->Release(); p14 = 0; }
        if (p18) { p18->Release(); p18 = 0; }
        if (p1c) { p1c->Release(); p1c = 0; }
        init = 0;
    }
    return true;
}
#pragma code_seg()
