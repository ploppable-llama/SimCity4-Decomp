struct G96X_0043BBD0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void Reg(void (*cb)(), void *ctx); virtual void d8(); };
struct G96X2_0043BBD0 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G96S_0043BBD0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual int Q(G96X_0043BBD0 **out, unsigned id); };
struct G96A_0043BBD0 { void M(void *p); };
extern G96S_0043BBD0 *DAT_00b43ca8;
void G96Cb_0043BBD0();
struct G96T_0043BBD0 { char pad_u1[8]; bool inited; char pad_u2[3]; char data[8]; void Init(); void GetMySimTemplates(G96A_0043BBD0 *a); };
#pragma code_seg(".text$0043BBD0")
void G96T_0043BBD0::GetMySimTemplates(G96A_0043BBD0 *a)
{
    if (!inited) {
        G96X_0043BBD0 *x = 0;
        if (DAT_00b43ca8 && DAT_00b43ca8->Q(&x, 0x6534284a)) {
            x->Reg(G96Cb_0043BBD0, this);
            ((G96X2_0043BBD0 *)x)->Release();
        }
        Init();
        inited = true;
    }
    a->M(data);
}
#pragma code_seg()
