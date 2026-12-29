struct P121_00610750 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct S121_00610750 { virtual void s0(); };
struct T121_00610750 { virtual void s0(); };
struct D121_00610750 : P121_00610750, S121_00610750, T121_00610750 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00610750")
bool D121_00610750::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (T121_00610750 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (S121_00610750 *)this; AddRef(); return true;
    case 1: case 0xa9764c8c:
        *out = (P121_00610750 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
