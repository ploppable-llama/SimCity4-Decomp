struct P173_00418640 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct A173_00418640 { virtual void s0(); };
struct B173_00418640 { virtual void s0(); };
struct C173_00418640 { virtual void s0(); };
struct D173_00418640 { virtual void s0(); };
struct E173_00418640 { virtual bool QueryInterface(unsigned id, void **out); };
struct X173_00418640 : P173_00418640, A173_00418640, B173_00418640, C173_00418640, D173_00418640, E173_00418640 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00418640")
bool X173_00418640::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (D173_00418640 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (A173_00418640 *)this; AddRef(); return true;
    case 0xe98b2f57:
        *out = (B173_00418640 *)this; AddRef(); return true;
    case 0x4a0dd617:
        *out = (P173_00418640 *)this; AddRef(); return true;
    }
    return E173_00418640::QueryInterface(id, out);
}
#pragma code_seg()
