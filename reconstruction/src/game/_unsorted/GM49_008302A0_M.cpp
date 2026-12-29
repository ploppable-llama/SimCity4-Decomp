struct G49O_008302A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void F(int v); };
struct cGZDrawContextRenderToBuffer_008302A0 { char pad_0xad[8]; G49O_008302A0 *o; char pad_0xc[0x75-12]; bool f; void Suspend(); };
#pragma code_seg(".text$008302A0")
void cGZDrawContextRenderToBuffer_008302A0::Suspend()
{
    if (f) { o->F(0x8040); f = false; }
}
#pragma code_seg()
