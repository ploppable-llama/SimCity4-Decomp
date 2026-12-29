struct G129_W_006E3030 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual unsigned vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68(unsigned x, unsigned y, short f);
};
struct cSC4PollutionSimulator_006E3030 {
    char pad_0xad[0x4c];
    G129_W_006E3030* w;
    char pad_0x50[0x208 - 0x50];
    char dirty;
    void SetIsRadioactive(unsigned x, unsigned y, unsigned char f);
};
#pragma code_seg(".text$006E3030")
void cSC4PollutionSimulator_006E3030::SetIsRadioactive(unsigned x, unsigned y, unsigned char f)
{
    unsigned s = w->vfn_0x2c();
    w->vfn_0x68(x >> s, y >> s, f);
    dirty = 1;
}
#pragma code_seg()
