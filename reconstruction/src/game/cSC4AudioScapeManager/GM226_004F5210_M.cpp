struct P226_004F5210 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct B0_226_004F5210 { virtual void f0(); };
struct D226_004F5210 : P226_004F5210, B0_226_004F5210 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$004F5210")
bool D226_004F5210::QueryInterface(unsigned id, void **out)
{
    if (id == 1) {
        *out = (P226_004F5210 *)this; AddRef(); return true;
    }
    if (id == 0x29e39db4) {
        *out = (P226_004F5210 *)this; AddRef(); return true;
    }
    if (id == 0x287fb697) {
        *out = (B0_226_004F5210 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
