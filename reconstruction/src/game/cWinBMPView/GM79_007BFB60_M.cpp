struct Wn79_007BFB60;
struct Pt79_007BFB60 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void Msg(Wn79_007BFB60 *w, unsigned id, int a, int b, int c); };
struct Wn79_007BFB60 { int v0; Pt79_007BFB60 *parent; char pad_0xad[0x128]; int f130, f134; bool Base(); bool GZOnMouseDownR(int x, int y, unsigned fl); };
#pragma code_seg(".text$007BFB60")
bool Wn79_007BFB60::GZOnMouseDownR(int x, int y, unsigned fl)
{
    if (Base()) {
        f130 = x;
        f134 = y;
        parent->Msg(this, 0xfe342d2a, 0, 0, 0);
    }
    return true;
}
#pragma code_seg()
