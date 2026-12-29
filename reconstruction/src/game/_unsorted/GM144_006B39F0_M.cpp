struct G144S_006B39F0 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void GetVer(unsigned short *v);
  virtual void R1(void *p);
  virtual void R2(void *p);
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual bool Err();
};
void G144_rd_006B39F0(G144S_006B39F0 *s, unsigned id, void *p, int d);
struct G144_006B39F0 {
    char pad_u1[0xfc]; int f0, f1, f2, f3, f4, f5, f6;
    char Read(G144S_006B39F0 *s);
};
#pragma code_seg(".text$006B39F0")
char G144_006B39F0::Read(G144S_006B39F0 *s)
{
    unsigned short v;
    s->GetVer(&v);
    if (v != 1) return 0;
    s->R1(&f0);
    s->R2(&f1);
    G144_rd_006B39F0(s, 0xc9bd939a, &f2, 0);
    G144_rd_006B39F0(s, 0xc9bd939a, &f4, 0);
    G144_rd_006B39F0(s, 0xc9bd939a, &f5, 0);
    G144_rd_006B39F0(s, 0xc9bd939a, &f6, 0);
    G144_rd_006B39F0(s, 0xc9bd939a, &f6 + 1, 0);
    return !s->Err();
}
#pragma code_seg()
