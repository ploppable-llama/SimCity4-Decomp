struct G148_W_00661EE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void Nop(); };
struct G148_E_00661EE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void Set(int); virtual bool Is(); };
struct G148_D_00661EE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual int Get(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual bool Down(int,int,int); };
struct G148_G_00661EE0 { void Show_005FB2D0(int); };
struct cSC4ViewInputControlNetworkTool_00661EE0 {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void Use(int);
    char pad_0x4[0x1c-4];
    G148_W_00661EE0* f1c;
    char pad_0x20[0x40-0x20];
    G148_E_00661EE0* f40;
    G148_G_00661EE0 f44;
    char pad_0x45[0x4c-0x45];
    G148_D_00661EE0* f4c;
    char pad_0x50[0x54-0x50];
    bool f54;
    void Cap_005FB130();
    bool OnMouseDownL(int a, int b, int c);
};
#pragma code_seg(".text$00661EE0")
bool cSC4ViewInputControlNetworkTool_00661EE0::OnMouseDownL(int a, int b, int c)
{
    f1c->Nop();
    Cap_005FB130();
    f54 = true;
    if (f40 && f40->Is()) f40->Set(0);
    f44.Show_005FB2D0(0);
    bool r = f4c->Down(a, b, c);
    Use(f4c->Get());
    return r;
}
#pragma code_seg()
