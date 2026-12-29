struct G91T_00580370 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void Fire(int x, int y); };
struct G91_00580370 {
    char pad_0xad[0x2c]; float fx; char pad_0xad2[4]; float fy; char pad_0x38[0xa4 - 0x38]; bool on; char pad_0xad4[7]; G91T_00580370 *t;
    bool Base(int a, int b, unsigned c);
    bool OnMouseUpL(int a, int b, unsigned c);
};
#pragma code_seg(".text$00580370")
bool G91_00580370::OnMouseUpL(int a, int b, unsigned c)
{
    if (Base(a, b, c)) {
        G91T_00580370 *p = t;
        if (p && on)
            p->Fire((int)fx, (int)fy);
        return true;
    }
    return false;
}
#pragma code_seg()
