struct G88N_0046AE70 { G88N_0046AE70 *next; int pad[2]; int v; int pad2[8]; void *key; };
struct G88L_0046AE70 { G88N_0046AE70 *head; };
struct G88K_0046AE70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
  virtual int Id(G88K_0046AE70 *self); };
struct cSC4DispatchManager_0046AE70 {
  virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6();
  virtual bool Revoke(int v);
  virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14();
  virtual int Get(int id);
  char pad[0x1c]; G88L_0046AE70 *list;
  void Fn_0046AA20(int v);
  bool RevokeDispatchByPylon(G88K_0046AE70 *k); };
#pragma code_seg(".text$0046AE70")
bool cSC4DispatchManager_0046AE70::RevokeDispatchByPylon(G88K_0046AE70 *k)
{
    bool r = false;
    G88N_0046AE70 *n = list->head;
    G88N_0046AE70 *e = (G88N_0046AE70 *)list;
    for (; n != e; n = n->next) {
        if (n->key == k) {
            r = Revoke(n->v);
            break;
        }
    }
    Fn_0046AA20(Get(k->Id(k)));
    return r;
}
#pragma code_seg()
