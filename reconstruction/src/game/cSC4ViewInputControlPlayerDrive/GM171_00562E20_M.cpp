struct G171_S_00562E20 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void Send(unsigned id, int a, int b); };
extern G171_S_00562E20 *DAT_00b43cb0;
struct G171_M_00562E20 { int kind; unsigned grp; unsigned id; };
struct G171_W_00562E20 { bool DoWinProcMessage(int unused, G171_M_00562E20 *m); };
#pragma code_seg(".text$00562E20")
bool G171_W_00562E20::DoWinProcMessage(int unused, G171_M_00562E20 *m)
{
  if (m->kind == 3 && m->grp == 0x287259f6) {
    switch (m->id) {
    case 0x4c1a5cc9: DAT_00b43cb0->Send(0xcc1f0457, 0, 0); return true;
    case 0x2c16c9cb: DAT_00b43cb0->Send(0xac1f0449, 0, 0); return true;
    case 0x4992046a: DAT_00b43cb0->Send(0x6a935cb7, 0, 0); return true;
    case 0xe9920494: DAT_00b43cb0->Send(0x6a935cba, 0, 0); return true;
    }
  }
  return false;
}
#pragma code_seg()
