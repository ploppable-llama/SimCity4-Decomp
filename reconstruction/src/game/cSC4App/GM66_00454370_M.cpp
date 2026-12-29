struct G66N_P_00454370 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual bool Fn();
};
struct G66N_0_00454370 {
 virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();

    virtual void Fn(int a);
    char pad_0x4[0x4c - 4];
    int f4c;
    void* f50;
    bool RequestNewCity(int a);
};
#pragma code_seg(".text$00454370")
bool G66N_0_00454370::RequestNewCity(int a) {
    if (f50) {
        Fn(1);
    }
    if (!f50) {
        f4c = a;
        return ((G66N_P_00454370*)((char*)this - 0xc))->Fn();
    }
    return false;
}
#pragma code_seg()
