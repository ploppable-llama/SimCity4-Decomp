struct P121_006E8FD0 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); };
struct S121_006E8FD0 { virtual void s0(); };
struct T121_006E8FD0 { virtual void s0(); };
struct D121_006E8FD0 : P121_006E8FD0, S121_006E8FD0, T121_006E8FD0 {
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$006E8FD0")
bool D121_006E8FD0::QueryInterface(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (T121_006E8FD0 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (S121_006E8FD0 *)this; AddRef(); return true;
    case 1: case 0x4a2c4e69:
        *out = (P121_006E8FD0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
