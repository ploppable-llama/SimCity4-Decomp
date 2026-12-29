struct G151_S1_006AC550 { virtual void s0(); };
struct G151_S2_006AC550 { virtual void s0(); };
struct G151_A_006AC550 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct G151_B_006AC550 : G151_A_006AC550, G151_S1_006AC550, G151_S2_006AC550 {
    bool QueryInterface(unsigned id, void **out);
    void AddRef();
};
#pragma code_seg(".text$006AC550")
bool G151_B_006AC550::QueryInterface(unsigned id, void **out)
{
    if (id == 0xc9c00435) { *out = (G151_A_006AC550 *)this; AddRef(); return true; }
    if (id == 0x452294aa) { *out = (G151_S1_006AC550 *)this; AddRef(); return true; }
    if (id == 0xe4fda3d4) { *out = (G151_S2_006AC550 *)this; AddRef(); return true; }
    return false;
}
#pragma code_seg()
