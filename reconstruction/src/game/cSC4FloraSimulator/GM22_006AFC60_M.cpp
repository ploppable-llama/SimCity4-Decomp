struct G22Fl { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void V21(int a, int b, int c); };
struct G22Fs { char pad_0xad[0x14]; G22Fl *fl; void DemolishFloraOccupant(int a, int b); };
#pragma code_seg(".text$006AFC60")
void G22Fs::DemolishFloraOccupant(int a, int b)
{
    fl->V21(a, 1, 0);
}
#pragma code_seg()
