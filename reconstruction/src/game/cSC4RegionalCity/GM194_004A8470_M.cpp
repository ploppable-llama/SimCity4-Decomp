struct G194S_004A8470 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void S18(void *a, unsigned id);
};
extern G194S_004A8470 *DAT_00b43ccc;
struct G194A_004A8470 { void F_00411d70(); };
struct G194B_004A8470 { void Clear_00421660(); };
struct cSC4RegionalCity_004A8470 {
    char pad_0xad[4]; char f4[8]; char b0c;
    char pad_0xd[0x90 - 0xd];
    G194A_004A8470 a90; char pad_0x91[0x18c - 0x91];
    G194B_004A8470 b18c; char pad_0xad4[3]; G194B_004A8470 b190;
    bool Shutdown();
};
#pragma code_seg(".text$004A8470")
bool cSC4RegionalCity_004A8470::Shutdown()
{
    if (b0c) {
        b0c = 0;
        G194S_004A8470 *s = DAT_00b43ccc;
        s->S18(f4, 0x26c63342);
        s->S18(f4, 0x26c63343);
        s->S18(f4, 0x26d31ec1);
        s->S18(f4, 0x26d31ec3);
        s->S18(f4, 0xca63d517);
        a90.F_00411d70();
        b18c.Clear_00421660();
        b190.Clear_00421660();
    }
    return 1;
}
#pragma code_seg()
