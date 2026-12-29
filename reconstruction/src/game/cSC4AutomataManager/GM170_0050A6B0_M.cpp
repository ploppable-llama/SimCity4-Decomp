struct G170K_Item_0050A6B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual int Id(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Set(unsigned char on); };
struct G170K_Filt_0050A6B0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual bool Test(int id); };
struct G170K_Svc_0050A6B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void Get(G170K_Filt_0050A6B0 **out); };
struct G170K_Node_0050A6B0 { G170K_Node_0050A6B0 *next; int pad; G170K_Item_0050A6B0 *item; };
extern G170K_Svc_0050A6B0 *DAT_00b43dc4;
struct G170K_A_0050A6B0 {
  char pad[0x44]; G170K_Node_0050A6B0 *head; int p2; unsigned char on;
  unsigned char Activate(unsigned char v);
};
#pragma code_seg(".text$0050A6B0")
unsigned char G170K_A_0050A6B0::Activate(unsigned char v)
{
  on = v;
  G170K_Filt_0050A6B0 *flt = 0;
  DAT_00b43dc4->Get(&flt);
  for (G170K_Node_0050A6B0 *n = head->next; n != head; n = n->next) {
    G170K_Item_0050A6B0 *it = n->item;
    if (it) {
      if (flt && !flt->Test(it->Id())) {
        it->Set(0);
        continue;
      }
      it->Set(on);
    }
  }
  if (flt) flt->Release();
  return on;
}
#pragma code_seg()
