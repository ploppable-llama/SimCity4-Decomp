struct G92B_00682230 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual bool V24(int, void *, int);  };
struct G92A_00682230 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual G92B_00682230 *V18(); bool GZOnCommand(unsigned id, unsigned p); };
#pragma code_seg(".text$00682230")
bool G92A_00682230::GZOnCommand(unsigned id, unsigned p)
{
    bool r = false;
    switch (id) {
    case 0x287259f6:
        switch (p) {
        case 0x24c93018: r = V18()->V24(0xf, this, 0); break;
        case 0x24c93019: r = V18()->V24(0xf, this, 1); break;
        default: r = false;
        }
    }
    return r;
}
#pragma code_seg()
