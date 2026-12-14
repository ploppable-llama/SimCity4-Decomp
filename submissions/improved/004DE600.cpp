struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); };
struct App { char p[0x4ed]; bool f4ed; };
extern App *DAT_00b43cd8; extern V0 *DAT_00b43c94;
struct C { int F(bool b); int G(char b); };
#pragma code_seg(".text$004DE600")
int __stdcall FUN_004de600(char b)
{
    DAT_00b43cd8->f4ed = b != 0;
    return DAT_00b43c94->s17();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft stores the app pointer into an invented global (c_472 = DAT_00b43cd8) that the original never writes; clean version only sets app->flag 0x4ed = (b != 0) and returns the view's slot-17 call; left: register roles (orig pointer in eax, value in cl)
// improves: 004DE600
