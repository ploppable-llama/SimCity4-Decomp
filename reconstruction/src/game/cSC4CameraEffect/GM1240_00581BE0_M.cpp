//@@block 00581BE0
struct G75_00581BE0_C { bool Set_007CD810(void *p); };
struct G75_00581BE0_S { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual G75_00581BE0_C* F40(); };
extern char DAT_00b43dd0[];
void __fastcall G75_Fn_007CD810(void*);
struct cSC4CameraEffect_00581BE0 {
	char pad_0xad[0x14]; char d[13]; char b; char c;
	void ApplyEffect(int);
};
#pragma code_seg(".text$00581BE0")
void cSC4CameraEffect_00581BE0::ApplyEffect(int)
{
    if (c)
    {
        b = 1;
        G75_00581BE0_S *s = *(G75_00581BE0_S**)DAT_00b43dd0;
        s->F40()->Set_007CD810(d);
        b = 0;
    }
}
#pragma code_seg()






