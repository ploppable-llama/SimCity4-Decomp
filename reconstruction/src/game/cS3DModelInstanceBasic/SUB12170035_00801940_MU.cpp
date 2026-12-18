struct IUnk_00801940 { virtual bool QueryInterface(unsigned id, void **out); virtual unsigned AddRef(); virtual unsigned Release(); };
struct IX_00801940 : IUnk_00801940 { virtual void x0(); };
struct A : virtual IX_00801940 { virtual void a0_00801940(); int pad[10]; };
struct B { virtual bool Q(unsigned id, void **out); int pb; };
struct Full_00801940 : A, B { bool Q(unsigned id, void **out); };
#pragma code_seg(".text$00801940")
bool Full_00801940::Q(unsigned id, void **out)
{
    switch (id) {
    case 1: *out = static_cast<IUnk_00801940 *>(this); AddRef(); return true;
    case 0x26a68449: *out = static_cast<IX_00801940 *>(this); AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
