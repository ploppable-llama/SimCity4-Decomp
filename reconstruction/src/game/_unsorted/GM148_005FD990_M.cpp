struct G148_S_005FD990 {  virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void SetMode(int m); virtual void b1(); virtual void WriteU32(unsigned v);  virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual bool Ok(); };
struct G148_I_005FD990 {  virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void Write(G148_S_005FD990* s); };
struct G148_E_005FD990 { unsigned key; G148_I_005FD990* val; };
struct cSCPropertyHolder_005FD990 {
    char pad_0xad[8];
    G148_E_005FD990 *b, *e;
    bool Write(G148_S_005FD990* s);
};
#pragma code_seg(".text$005FD990")
bool cSCPropertyHolder_005FD990::Write(G148_S_005FD990* s)
{
    s->SetMode(2);
    s->WriteU32(e - b);
    G148_E_005FD990* p = b; G148_E_005FD990* q = e;
    for (; p != q; ++p) {
        s->WriteU32(p->key);
        p->val->Write(s);
    }
    return !s->Ok();
}
#pragma code_seg()
