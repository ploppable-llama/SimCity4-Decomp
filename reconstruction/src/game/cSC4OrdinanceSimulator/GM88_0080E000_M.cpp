struct G88O_0080E000 {  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual int Id(); };
struct G88B_0080E000 { int v; void A_0080D950(); void B_0080D840(); };
struct G88S_0080E000 { bool DoMessage(G88O_0080E000 *m); };
#pragma code_seg(".text$0080E000")
bool G88S_0080E000::DoMessage(G88O_0080E000 *m)
{
    switch (m->Id()) {
    case 0x66956810: ((G88B_0080E000 *)((char *)this - 4))->B_0080D840(); break;
    case 0x66956816: ((G88B_0080E000 *)((char *)this - 4))->A_0080D950(); break;
    }
    return true;
}
#pragma code_seg()
