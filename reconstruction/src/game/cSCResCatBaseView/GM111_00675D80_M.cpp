struct W111_00675D80 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual bool Test(int f); virtual void Begin(int f); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void Draw(int a, void *r, int b); };
struct P111_00675D80 {
    char pad_0xad[0x24]; int rect[4]; char pad_0x34[0x68 - 0x34]; W111_00675D80 *w;
    void Base();
    void GZPaint();
};
#pragma code_seg(".text$00675D80")
void P111_00675D80::GZPaint()
{
    if (w->Test(0x8001)) {
        w->Draw(0, rect, 0);
        w->Begin(0x8001);
    }
    Base();
}
#pragma code_seg()
