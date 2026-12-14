//@@block 004B5D80
struct G144O_004B5D80 {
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
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void Notify();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual void s37();
  virtual char *GetBase();
};
struct G144E_004B5D80 { char p[0x10]; char flag; };
extern G144O_004B5D80 *DAT_00b43c94;
G144E_004B5D80 * __stdcall G144_find_004B5D80(int id);
#pragma code_seg(".text$004B5D80")
bool __stdcall G144_004B5D80(int id, char on)
{
    G144E_004B5D80 *e = G144_find_004B5D80(id);
    if (e != 0 && e->flag != on)
    {
        e->flag = on;
        int *p = (int *)(DAT_00b43c94->GetBase() + 0xf34);
        for (int i = 0; i < 0x100; i++, p++)
        {
            if (on)
            {
                if (*p == id)
                {
                    *p = 0;
                    DAT_00b43c94->Notify();
                    return true;
                }
            }
            else if (*p == 0)
            {
                *p = id;
                DAT_00b43c94->Notify();
                return true;
            }
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004B5D80
