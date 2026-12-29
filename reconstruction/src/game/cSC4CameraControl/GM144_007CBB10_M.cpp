struct G144S_007CBB10 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void A(int v);
  virtual void W(int v);
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual bool Ok();
};
void G144_wr_007CBB10(G144S_007CBB10 *s, void *p);
struct cSC4CameraControl_007CBB10 {
    char pad_u1[0x44]; char blk[0x100-0x44]; int f100, f104, f108, f10c, f110, f114;
    bool Write(G144S_007CBB10 *s);
};
#pragma code_seg(".text$007CBB10")
bool cSC4CameraControl_007CBB10::Write(G144S_007CBB10 *s)
{
    s->A(1);
    G144_wr_007CBB10(s, blk);
    s->W(f100); s->W(f104); s->W(f108); s->W(f10c); s->W(f110); s->W(f114);
    return !s->Ok();
}
#pragma code_seg()
