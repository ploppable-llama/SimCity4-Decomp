//@@block 00646A80
struct G82M_00646A80_00646A80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
  virtual unsigned Type(); };
struct G82P_00646A80_00646A80 { int a; int b; int c(); bool Get646710(); void Do645980(bool v); };
struct G82_00646A80_00646A80 {
    char pad_0xad[0x1f]; char flag;
    bool DoMessage(G82M_00646A80_00646A80 *m);
};
#pragma code_seg(".text$00646A80")
bool G82_00646A80_00646A80::DoMessage(G82M_00646A80_00646A80 *m)
{
    if (m->Type() == 0x86ad10ee) {
        if (flag) {
            flag = 0;
            G82P_00646A80_00646A80 *p = (G82P_00646A80_00646A80 *)((char *)this - 8);
            p->Do645980(p->Get646710());
        }
        return true;
    }
    return false;
}
#pragma code_seg()




