struct G170H_Msg_0079A760 { unsigned id; int v; };
struct G170H_P_0079A760 { void Fn79a710(int v); };
struct G170H_O_0079A760 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void V7(); virtual bool V8(); };
struct G170H_W_0079A760 {
  char pad_0xad[0x10c]; G170H_O_0079A760 o; char pad_0xad2[0x134 - 0x10c - 4]; unsigned cnt;
  bool Base99ccf0(G170H_Msg_0079A760 *m);
  bool DoMessage(G170H_Msg_0079A760 *m);
};
#pragma code_seg(".text$0079A760")
bool G170H_W_0079A760::DoMessage(G170H_Msg_0079A760 *m)
{
  switch (m->id) {
  case 0xaa5187a4:
    if (cnt > 0) { cnt--; return true; }
    if (o.V8()) o.V7();
    return true;
  case 0xca35e4ba:
    ((G170H_P_0079A760 *)((char *)this - 4))->Fn79a710(m->v);
    return true;
  }
  return Base99ccf0(m);
}
#pragma code_seg()
