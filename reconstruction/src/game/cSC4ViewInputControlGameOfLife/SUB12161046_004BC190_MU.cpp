struct G160R_004BC190_004BC190 { virtual void v0_004BC190(); virtual void v1_004BC190(); virtual void Release(); };
struct G160V_004BC190_004BC190 { virtual void v0_004BC190(); virtual void v1_004BC190(); virtual void v2_004BC190(); virtual void v3(); virtual void v4(); virtual void v5_004BC190(); virtual void v6_004BC190(); virtual void v7_004BC190(); virtual void v8_004BC190(); virtual void v9_004BC190(); virtual void v10_004BC190(); virtual void v11_004BC190(); virtual void v12_004BC190(); virtual void v13_004BC190(); virtual void v14_004BC190(); virtual void v15_004BC190(); virtual void v16_004BC190(); virtual void v17_004BC190(); virtual void v18_004BC190(); virtual void v19_004BC190(); virtual void v20_004BC190(); virtual void v21_004BC190(); virtual void v22_004BC190(); virtual void v23_004BC190(); virtual void v24_004BC190(); virtual void v25_004BC190(); virtual void v26_004BC190(); virtual void v27_004BC190(); virtual void v28_004BC190(); virtual void v29_004BC190(); virtual void v30_004BC190(); virtual void v31_004BC190(); virtual void v32_004BC190(); virtual void v33_004BC190(); virtual void v34_004BC190(); virtual void v35_004BC190(); virtual void v36_004BC190(); virtual void v37_004BC190(); virtual void v38_004BC190(); virtual void v39_004BC190(); virtual void v40_004BC190(); virtual void Cmd(unsigned id); };
struct G160M_004BC190_004BC190 { virtual void v0_004BC190(); virtual void v1_004BC190(); virtual void v2_004BC190(); virtual void v3(); virtual void v4(); virtual void v5_004BC190(); virtual void v6_004BC190(); virtual void v7_004BC190(); virtual void v8_004BC190(); virtual void v9_004BC190(); virtual void v10_004BC190(); virtual void v11_004BC190(); virtual void v12_004BC190(); virtual void v13_004BC190(); virtual void v14_004BC190(); virtual void v15_004BC190(); virtual void v16_004BC190(); virtual void v17_004BC190(); virtual void v18_004BC190(); virtual void v19_004BC190(); virtual void v20_004BC190(); virtual void v21_004BC190(); virtual void v22_004BC190(); virtual void v23_004BC190(); virtual void v24_004BC190(); virtual void v25_004BC190(); virtual void v26_004BC190(); virtual void v27_004BC190(); virtual void v28_004BC190(); virtual void v29_004BC190(); virtual void v30_004BC190(); virtual void v31_004BC190(); virtual void v32_004BC190(); virtual void Del(void *p); };
struct G160W_004BC190_004BC190 { virtual void v0_004BC190(); virtual void v1_004BC190(); virtual void v2_004BC190(); virtual void v3(); virtual void v4(); virtual void v5_004BC190(); virtual void Set(void *p, unsigned v); };
struct G160X_004BC190_004BC190 { void Fin_007DC2C0(); };
extern G160M_004BC190_004BC190 *DAT_00b43dd0_004BC190;
G160W_004BC190_004BC190 *__cdecl G160_Get_00602600_004BC190();
void __cdecl G160_Free_005E5620_004BC190(void *);
struct G160_004BC190_004BC190 {
	char pad0[4];
	bool f4;
	char pad1[0x1c - 5];
	G160V_004BC190_004BC190 *f1c;
	char pad2[0x28 - 0x20];
	char f28[4];
	struct Ref2c_004BC190 { G160R_004BC190_004BC190 *p; void Reset() { if (p) { p->Release(); p = 0; } } } f2c;
	char pad3[0x50 - 0x30];
	void *f50;
	void *f54;
	struct Trip58_004BC190 { int a, b, c; void Reset() { a = 0; b = 0; c = 0; } } f58;
	G160X_004BC190_004BC190 *f64;
	bool Shutdown();
	void Tail_005FAFD0_004BC190();
};
#pragma code_seg(".text$004BC190")
bool G160_004BC190_004BC190::Shutdown()
{
    if (f4)
    {
        f1c->Cmd(0xa9c87d93);
        if (f64)
        {
            DAT_00b43dd0_004BC190->Del(f64);
            f64->Fin_007DC2C0();
            ((G160R_004BC190_004BC190 *)f64)->Release();
            f64 = 0;
        }
        f58.Reset();
        G160_Free_005E5620_004BC190(f50);
        f50 = 0;
        G160_Free_005E5620_004BC190(f54);
        f54 = 0;
        f2c.Reset();
        G160_Get_00602600_004BC190()->Set(f28, 0xff);
        Tail_005FAFD0_004BC190();
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
