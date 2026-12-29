struct G146S_005744A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Rem(void *p, unsigned id); };
extern G146S_005744A0 *DAT_00b43ccc;
extern int DAT_00b22a78;
struct G146A_005744A0 { void F(); };
struct G146B_005744A0 { void F(); };
struct G146C_005744A0 { int b, e; void F(int, int); };
struct G146W_005744A0 {
    char pad_0xad0[0xc]; char buf[0x28]; unsigned char on;
    char pad_0x35[0xa8c - 0x35]; G146A_005744A0 a;
    char pad_0xad2[0xaa0 - 0xa8c - 1]; G146B_005744A0 b2;
    char pad_0xad3[0xab4 - 0xaa0 - 1]; G146B_005744A0 b1;
    char pad_0xad4[0xac8 - 0xab4 - 1]; G146C_005744A0 c;
    void Done();
    bool Shutdown();
};
#pragma code_seg(".text$005744A0")
bool G146W_005744A0::Shutdown()
{
    if (on) {
        if (DAT_00b43ccc) DAT_00b43ccc->Rem(buf, 0x2c06ba82);
        a.F();
        b1.F();
        b2.F();
        c.F(c.b, c.e);
        Done();
        DAT_00b22a78 = 0;
    }
    return true;
}
#pragma code_seg()
