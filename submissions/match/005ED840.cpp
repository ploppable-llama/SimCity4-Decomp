struct T5E { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s(int, float); };
struct C5E { char p[0x6c]; int a6c; char p2[0x88-0x70]; float a88; char p3[0x9c-0x8c]; T5E* t; void M(float x); };
#pragma code_seg(".text$005ED840")
void C5E::M(float x)
{
    a88 = x;
    if (t) t->s(a6c, x);
}
#pragma code_seg()
// submitted: noratheexplora
