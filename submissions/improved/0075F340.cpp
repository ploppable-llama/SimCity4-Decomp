//@@block 0075F340
struct G172F_0075F340 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual bool Test(int x, int y); };
struct G172T_0075F340 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void Burn(int x, int y, int a, int b, int c); };
extern G172F_0075F340* DAT_00b43d7c;
struct G172R_0075F340 { bool GetNext(int* x, int* y); void Reset(bool f); };
struct G172H_0075F340 {
    char p[0x13c]; G172T_0075F340* tgt; G172R_0075F340 it; char p2[0x170 - 0x141]; int radius;
    void F();
};
#pragma code_seg(".text$0075F340")
void G172H_0075F340::F()
{
    G172F_0075F340* svc = DAT_00b43d7c;
    int n = radius * radius / 6;
    for (int i = 0; i < n; i++)
    {
        int y, x;
        if (it.GetNext(&x, &y))
        {
            int py = y, px = x;
            if (svc->Test(px, py))
                tgt->Burn(px, py, 0, 1, 0);
        }
        else
            it.Reset(false);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: draft writes radius*radius/6 back into the field at +0x170; original keeps it in a local
// improves: 0075F340
