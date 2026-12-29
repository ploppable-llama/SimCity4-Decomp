struct G144S_005F0930 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual bool Chk();
  void Init();
};
struct G144D_005F0930 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void Reg(void *s, unsigned id);
};
struct G144E_005F0930 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void Ev();
};
extern G144D_005F0930 *DAT_00b43ccc;
extern G144E_005F0930 *DAT_00b43dd0;
extern char DAT_00b23b78;
G144D_005F0930 *G144_get_005F0930();
struct G144T_005F0930 { void Set(int,int,int,int,int,int,int,int,int,int,int,int,int,int); };
struct cSC4PylonOccupant_005F0930 {
    char pad_u1[4]; char s4; char pad_u2[3]; G144S_005F0930 sub8; char pad_u3[0x134-0x8-4]; G144T_005F0930 t134; char pp[7]; G144T_005F0930 t13c;
    bool Init();
};
#pragma code_seg(".text$005F0930")
bool cSC4PylonOccupant_005F0930::Init()
{
    if (!sub8.Chk()) {
        sub8.Init();
        if (!DAT_00b23b78) DAT_00b23b78 = 1;
        DAT_00b43ccc->Reg(&s4, 0xa6b79602);
        DAT_00b43ccc->Reg(&s4, 0x6cdb65b);
        DAT_00b43ccc->Reg(&s4, 0x26d31ec1);
        G144_get_005F0930()->Reg(&s4, 0x80);
        if (DAT_00b43dd0) {
            DAT_00b43dd0->Ev();
            t134.Set(1,1,1,1,1,1,1,3,4,5,4,0,1,-1);
            t13c.Set(1,0,0,1,1,1,1,-1,4,5,4,0,1,-1);
        }
    }
    return true;
}
#pragma code_seg()
