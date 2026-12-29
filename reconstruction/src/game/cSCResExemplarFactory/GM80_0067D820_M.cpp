struct G80Sec_0067D820 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void Destroy(bool del); };
struct G80Ex_0067D820 {
  virtual bool QI(unsigned id, void **out);
  G80Sec_0067D820 sec;
  char pad_0x8[0x40 - 8];
  G80Ex_0067D820 *Ctor_0067CC50();
};
void *__cdecl G80New_005E55E0(unsigned n);
struct G80F_0067D820 { bool CreateInstance(unsigned cls, unsigned iid, void **out); };
#pragma code_seg(".text$0067D820")
bool G80F_0067D820::CreateInstance(unsigned cls, unsigned iid, void **out)
{
    if (cls == 0x6534284a) {
        G80Ex_0067D820 *m = (G80Ex_0067D820 *)G80New_005E55E0(0x40);
        G80Ex_0067D820 *o = m ? m->Ctor_0067CC50() : 0;
        if (o->QI(iid, out))
            return true;
        o->sec.Destroy(true);
    }
    *out = 0;
    return false;
}
#pragma code_seg()
