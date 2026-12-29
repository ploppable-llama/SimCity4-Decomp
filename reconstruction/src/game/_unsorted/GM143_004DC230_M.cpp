struct G143R_004DC230 { virtual void r0(); virtual void r1(); virtual void Release(); };
struct G143X_004DC230 {
    virtual void x0(); virtual void x1(); virtual void Rel(); virtual void x3();
    virtual void Stop();

};
struct G143Y_004DC230 {
    virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual void y5();
    virtual void Remove(void *who, unsigned id);
};
struct G143_004DC230 {
    int a0; int sub; int a8; char init; char pad_0xad[3]; int a10, a14;
    G143Y_004DC230 *p18; G143R_004DC230 *p1c, *p20, *p24, *p28, *p2c;
    char pad_0x30[0x48 - 0x30]; G143X_004DC230 *p48;
    bool Shutdown();
};
#pragma code_seg(".text$004DC230")
bool G143_004DC230::Shutdown()
{
    if (init) {
        init = 0;
        if (p18) {
            p18->Remove(&sub, 0x99ef1142);
            p18->y2();
            p18 = 0;
        }
        if (p2c) { p2c->Release(); p2c = 0; }
        if (p28) { p28->Release(); p28 = 0; }
        if (p24) { p24->Release(); p24 = 0; }
        if (p1c) { p1c->Release(); p1c = 0; }
        if (p20) { p20->Release(); p20 = 0; }
        if (p48) {
            p48->Stop();
            p48->Rel();
            p48 = 0;
        }
    }
    return true;
}
#pragma code_seg()
