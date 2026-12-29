struct P216_006E2CD0 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct B0_216_006E2CD0 { virtual void f0(); };
struct B1_216_006E2CD0 { virtual void f1(); };
struct B2_216_006E2CD0 { virtual void f2(); };
struct D216_006E2CD0 : P216_006E2CD0, B0_216_006E2CD0, B1_216_006E2CD0, B2_216_006E2CD0 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$006E2CD0")
bool D216_006E2CD0::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = (B0_216_006E2CD0 *)this; AddRef(); return true;
    case 0x89c498be:
        *out = (B1_216_006E2CD0 *)this; AddRef(); return true;
    case 0xe4fda3d4:
        *out = (B2_216_006E2CD0 *)this; AddRef(); return true;
    case 1: case 0x877181ec:
        *out = (P216_006E2CD0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
