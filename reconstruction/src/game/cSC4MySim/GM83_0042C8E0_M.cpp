struct Rf83_0042C8E0 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct Loc83_0042C8E0 {
    Rf83_0042C8E0 *p; char pad_0xad[0x24];
    void Init_00431320();
    void Set_004311E0();
    ~Loc83_0042C8E0() { if (p) p->Release(); }
};
struct Tgt83_0042C8E0 { void F_004350D0(Loc83_0042C8E0 *l, int v); };
struct Sec83_0042C8E0 {virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void V18(unsigned, int); };
struct Pri83_0042C8E0 { virtual void P0(); virtual void P1(); int pi; };
struct cSC4MySim_0042C8E0 : Pri83_0042C8E0, Sec83_0042C8E0 {
    char pad_0xc[0x20c - 0xc]; Tgt83_0042C8E0 *t;
    void F_0042C050();
    void FailCommute();
};
#pragma code_seg(".text$0042C8E0")
void cSC4MySim_0042C8E0::FailCommute()
{
    F_0042C050();
    V18(0xca4553b7, 0);
    Loc83_0042C8E0 l;
    l.Init_00431320();
    l.Set_004311E0();
    t->F_004350D0(&l, 1);
}
#pragma code_seg()
