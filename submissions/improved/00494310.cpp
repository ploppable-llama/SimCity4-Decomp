struct G174_O_00494310 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G174_Ck_00494310 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual bool Test(int a); };
struct G174_Ev_00494310 { G174_O_00494310* p; char k; };
struct G174_Q_00494310 { void Push(const G174_Ev_00494310* e); };
struct G174_MM_00494310 {
    char pad0[0x5c];
    G174_Ck_00494310* ck;
    char pad1[0xe4 - 0x60];
    G174_Q_00494310 q;
    char pad2[0xf0 - 0xe5];
    int cnt;
    void Shown(G174_O_00494310* o, int z, int w);
    void F(G174_O_00494310* o, int b, int c);
};
#pragma code_seg(".text$00494310")
void G174_MM_00494310::F(G174_O_00494310* o, int b, int c)
{
    if (ck->Test(c))
    {
        if (cnt != 0)
        {
            G174_O_00494310* t = 0;
            G174_Ev_00494310 e;
            e.p = t;
            if (o) { o->AddRef(); t = o; e.p = t; }
            e.k = 8;
            q.Push(&e);
            if (t) t->Release();
        }
        else
            Shown(o, 0, c);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft pushes the address of an uninitialised second event local (e_s1) to the vector push_back instead of the event e it just filled (ref + kind 8)
// improves: 00494310
