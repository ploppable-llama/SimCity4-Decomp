struct P216_007E5630 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct B0_216_007E5630 { virtual void f0(); };
struct B1_216_007E5630 { virtual void f1(); };
struct B2_216_007E5630 { virtual void f2(); };
struct D216_007E5630 : P216_007E5630, B0_216_007E5630, B1_216_007E5630, B2_216_007E5630 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$007E5630")
bool D216_007E5630::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 0x22ba0121:
        *out = (B2_216_007E5630 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (B0_216_007E5630 *)this; AddRef(); return true;
    case 0xc6ae7085:
        *out = (B1_216_007E5630 *)this; AddRef(); return true;
    case 1: case 0xfa47b3f9:
        *out = (P216_007E5630 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
