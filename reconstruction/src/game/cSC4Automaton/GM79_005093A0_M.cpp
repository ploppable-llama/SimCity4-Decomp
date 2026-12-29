struct Lt79_005093A0 { virtual void *Id(); };
struct Lp79_005093A0 { Lt79_005093A0 *o; };
struct Sp79_005093A0 { void *p; bool Set(void *v); };
struct Au79_005093A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual bool Chk(unsigned f);
  char pad_0x4[0x110 - 4]; Lt79_005093A0 **f110, **f114; char pad_0x118[0x12c - 0x118]; Sp79_005093A0 f12c; void InitLighting(); };
#pragma code_seg(".text$005093A0")
void Au79_005093A0::InitLighting()
{
    if (f110 != f114 && !Chk(0x100000)) {
        void *v = (*f110)->Id();
        if (f12c.p != v && f12c.Set(v)) return;
    }
    if (f12c.p) f12c.Set(0);
}
#pragma code_seg()
