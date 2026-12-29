struct G38T { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int v8(); };
struct G38H { char pad_0xad[0x50]; G38T *t; int GetPosition(); int F5e8a20(); };
#pragma code_seg(".text$00470210")
int G38H::GetPosition()
{
    G38T *q = t;
    if (q) return q->v8();
    return F5e8a20();
}
#pragma code_seg()
