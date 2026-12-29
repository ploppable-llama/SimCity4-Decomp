//@@block 004FA9E0
void *__cdecl New_004FA9E0_5e55e0_004FA9E0_004FA9E0(unsigned n);
struct B1_004FA9E0_004FA9E0_004FA9E0 { virtual void a0_004FA9E0_004FA9E0(); virtual void AddRef(); };
struct B2_004FA9E0_004FA9E0_004FA9E0 { virtual void b0_004FA9E0_004FA9E0(); };
struct B_004FA9E0_004FA9E0_004FA9E0 : B1_004FA9E0_004FA9E0_004FA9E0, B2_004FA9E0_004FA9E0_004FA9E0 { int x; B_004FA9E0_004FA9E0_004FA9E0(); };
struct D_004FA9E0_004FA9E0_004FA9E0 : B_004FA9E0_004FA9E0_004FA9E0 {
    D_004FA9E0_004FA9E0_004FA9E0() {}
    virtual void a0_004FA9E0_004FA9E0();
    virtual void b0_004FA9E0_004FA9E0();
    static void *operator new(unsigned n) { return New_004FA9E0_5e55e0_004FA9E0_004FA9E0(n); }
};
extern void *DAT_00b21af4_004FA9E0_004FA9E0;
struct cSC4AircraftManager {
    virtual void v0_004FA9E0_004FA9E0(); virtual void v1_004FA9E0_004FA9E0(); virtual void v2_004FA9E0_004FA9E0(); virtual void v3(); virtual void v4(); virtual void v5_004FA9E0_004FA9E0();
    virtual void v6_004FA9E0_004FA9E0(); virtual void v7_004FA9E0_004FA9E0(); virtual void v8_004FA9E0_004FA9E0(); virtual void v9_004FA9E0_004FA9E0(); virtual void v10_004FA9E0_004FA9E0(); virtual void v11_004FA9E0_004FA9E0();
    virtual void v12_004FA9E0_004FA9E0(); virtual void v13_004FA9E0_004FA9E0(); virtual void v14_004FA9E0_004FA9E0(); virtual void v15_004FA9E0_004FA9E0(); virtual void v16_004FA9E0_004FA9E0(); virtual void v17_004FA9E0_004FA9E0();
    virtual void v18_004FA9E0_004FA9E0(); virtual void v19_004FA9E0_004FA9E0(); virtual void v20_004FA9E0_004FA9E0(); virtual void v21_004FA9E0_004FA9E0(); virtual void v22_004FA9E0_004FA9E0(); virtual void v23_004FA9E0_004FA9E0();
    virtual void Slot24();
    char pad_0x4[0x34 - 4];
    bool inited;
    char pad_0x35[0x50 - 0x35];
    char f50[0xa98 - 0x50];
    D_004FA9E0_004FA9E0_004FA9E0 *filter;
    void Init_005066B0_004FA9E0_004FA9E0();
    bool Init();
};
#pragma code_seg(".text$004FA9E0")
bool cSC4AircraftManager::Init()
{
    if (!inited) {
        Init_005066B0_004FA9E0_004FA9E0();
        D_004FA9E0_004FA9E0_004FA9E0 *p = new D_004FA9E0_004FA9E0_004FA9E0;
        filter = p;
        p->AddRef();
        DAT_00b21af4_004FA9E0_004FA9E0 = f50;
        Slot24();
        inited = true;
        return true;
    }
    return true;
}
#pragma code_seg()





