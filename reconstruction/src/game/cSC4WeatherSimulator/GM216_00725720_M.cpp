struct P216_00725720 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct B0_216_00725720 { virtual void f0(); };
struct B1_216_00725720 { virtual void f1(); };
struct B2_216_00725720 { virtual void f2(); };
struct D216_00725720 : P216_00725720, B0_216_00725720, B1_216_00725720, B2_216_00725720 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00725720")
bool D216_00725720::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = (B1_216_00725720 *)this; AddRef(); return true;
    case 0xe98b2f57:
        *out = (B0_216_00725720 *)this; AddRef(); return true;
    case 0xe4fda3d4:
        *out = (B2_216_00725720 *)this; AddRef(); return true;
    case 1: case 0xc6c66245:
        *out = (P216_00725720 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
