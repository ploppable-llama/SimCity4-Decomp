struct G93Msg_006E0830 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void SetType(unsigned t);
  G93Msg_006E0830 *Ctor(); };
struct G93Q_006E0830 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Post(G93Msg_006E0830 *m, int f); };
void *__cdecl G93new_006E0830(unsigned n);
struct G93Pol_006E0830 {
  char pad_0xad[0x70]; G93Q_006E0830 *q; char pad_0x74[0xa4-0x74]; char on; char pad_u1[3]; int cnt;
  bool EndStrike();
};
#pragma code_seg(".text$006E0830")
bool G93Pol_006E0830::EndStrike()
{
  if (on) {
    on = 0;
    cnt = 0;
    void *raw = G93new_006E0830(0x2c);
    G93Msg_006E0830 *m = raw ? ((G93Msg_006E0830 *)raw)->Ctor() : 0;
    if (m) m->AddRef();
    m->SetType(0xa8daf512);
    q->Post(m, 0);
    if (m) m->Release();
    return true;
  }
  return false;
}
#pragma code_seg()
