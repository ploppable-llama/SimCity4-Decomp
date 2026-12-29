//@@block 0068BB30
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AuraSimulator_VT_0068BB30 {        // vtable 00ab07c8, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAuraValue_0068BB30();   // +0x14
    virtual int AddTransientEffect_float_float_TransientAuraEffect__0068BB30(int, int, int);   // +0x18
    virtual int AddTransientEffect_float_float_float_float__0068BB30(int, int, int, int);   // +0x1c
    virtual int GetMayorRating_0068BB30();   // +0x20
    virtual int GetMaxMayorRating_0068BB30(int);   // +0x24
    virtual int GetMinMayorRating_0068BB30(int);   // +0x28
    virtual int BustStrike_0068BB30(int);   // +0x2c
    virtual int GetSimTime_0068BB30();   // +0x30
    virtual int GetTransientAuraGrid_0068BB30();   // +0x34
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0068BB30();   // +0x38
    virtual int GetLandmarkMap_0068BB30();   // +0x3c
    virtual int slot16_0068BB30(int);   // +0x40
};
struct cIGZMessageTarget2_Aura__VT_0068BB30 {        // interface of cSC4AuraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0068BB30(int, int);   // +0x0
    virtual int slot1_0068BB30();   // +0x4
    virtual int slot2_0068BB30();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Aura__VT_0068BB30 {        // interface of cSC4AuraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0068BB30(int, int);   // +0x0
    virtual int slot1_0068BB30();   // +0x4
    virtual int slot2_0068BB30();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4AuraSimulator_VT_0068BB30 {        // interface of cSC4AuraSimulator, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAuraValue_0068BB30();   // +0x14
    virtual int AddTransientEffect_float_float_TransientAuraEffect__0068BB30(int, int, int);   // +0x18
    virtual int AddTransientEffect_float_float_float_float__0068BB30(int, int, int, int);   // +0x1c
    virtual int GetMayorRating_0068BB30();   // +0x20
    virtual int GetMaxMayorRating_0068BB30(int);   // +0x24
    virtual int GetMinMayorRating_0068BB30(int);   // +0x28
    virtual int BustStrike_0068BB30(int);   // +0x2c
    virtual int GetSimTime_0068BB30();   // +0x30
    virtual int GetTransientAuraGrid_0068BB30();   // +0x34
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0068BB30();   // +0x38
    virtual int GetLandmarkMap_0068BB30();   // +0x3c
    virtual int slot16_0068BB30(int);   // +0x40
};
// ---- end generated types ----
#define V4_0068BB30(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16(p) V4_0068BB30(p##a) V4_0068BB30(p##b) V4_0068BB30(p##c) V4_0068BB30(p##d)
void __cdecl AddRadiusEffect_005e4130_0068BB30(int, int, int, float, float, float, float, int);
struct G370A_0068BB30_0068BB30 {
    V4_0068BB30(a) V4_0068BB30(b) V4_0068BB30(c)
    virtual int v12();
    virtual int v13();
    virtual float v14();
    virtual void v15_0068BB30(); virtual void v16_0068BB30(); virtual void v17_0068BB30(); virtual void v18_0068BB30();
    virtual void v19(float x, float y, float *l1, float *l0);
    V4_0068BB30(d)
    virtual int v24();
};
struct cSC4AuraSimulator_0068BB30 {
    char pad_0xad[0x4c]; G370A_0068BB30_0068BB30 *a;
    void AddTransientEffect(float x, float y, float z, float w);
};
#pragma code_seg(".text$0068BB30")
void cSC4AuraSimulator_0068BB30::AddTransientEffect(float x, float y, float z, float w)
{
    float q = z / a->v14();
    float l0, l1;
    a->v19(x, y, &l1, &l0);
    AddRadiusEffect_005e4130_0068BB30(a->v24(), a->v12(), a->v13(), l1, l0, q, w, 0);
}
#pragma code_seg()




