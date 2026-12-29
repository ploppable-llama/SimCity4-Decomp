struct G170S_Item_00517240 { virtual void i0(); virtual void i1(); virtual void Release(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8(); virtual void i9(); virtual void i10(); virtual void i11(); virtual void i12(); virtual void Act(int v); };
struct G170S_Node_00517240 { G170S_Node_00517240 *next; int pad; G170S_Item_00517240 *item; };
struct G170S_List_00517240 { G170S_Node_00517240 *head; void Clear50a2a0(); };
struct G170S_Sub_00517240 { char pad[0x18]; unsigned id; };
struct G170S_T_00517240 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual bool Chk(int f);
  char pad_u1[4]; char on; char pad_u2[7]; G170S_Sub_00517240 *sub; char pad_0x14[0x44 - 0x14]; G170S_List_00517240 list; int cnt;
  void Base516aa0(int x);
  void Activate(int x);
};
#pragma code_seg(".text$00517240")
void G170S_T_00517240::Activate(int x)
{
  if (on && !(char)x && sub && sub->id == 0x4a1628c5) {
    if (Chk(0x100)) {
      for (G170S_Node_00517240 *n = list.head->next; n != list.head; n = n->next) {
        G170S_Item_00517240 *it = n->item;
        it->Act(0);
        it->Release();
      }
      list.Clear50a2a0();
    }
    int c = 0;
    G170S_Node_00517240 *h = list.head;
    for (G170S_Node_00517240 *n = h->next; n != h; n = n->next) c++;
    cnt = c;
  }
  Base516aa0(x);
}
#pragma code_seg()
