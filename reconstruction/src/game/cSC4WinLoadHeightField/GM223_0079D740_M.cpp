struct G223Msg_0079D740 { unsigned id, a, b; };
struct G223M_0079D740 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool Send(int k, void *w, int f); };
struct G223O_0079D740 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void Get(int *out); };
struct cSC4WinLoadHeightField_0079D740 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5();
    virtual G223M_0079D740 *Mgr();
    char pad_0x4[0xd8 - 4]; G223O_0079D740 *o;
    bool Base99ccf0(G223Msg_0079D740 *m);
    bool DoMessage(G223Msg_0079D740 *m);
};
#pragma code_seg(".text$0079D740")
bool cSC4WinLoadHeightField_0079D740::DoMessage(G223Msg_0079D740 *m)
{
    int xa[5];
#define x xa[0]
    switch (m->id) {
    case 0x7abe7204:
        if (o) {
            o->Get(xa);
            if (x == 2) goto on;
        }
        return true;
    case 3:
        if (m->a == 0x287259f6) {
            if (m->b == 0xbaa55d58 && o) {
                o->Get(xa);
                if (x == 2) {
on:
                    return Mgr()->Send(0xf, this, 1);
                }
            }
            if (m->b == 0xbaa55d59 && o) return Mgr()->Send(0xf, this, 0);
        }
        break;
    }
    return Base99ccf0(m);
}
#pragma code_seg()
