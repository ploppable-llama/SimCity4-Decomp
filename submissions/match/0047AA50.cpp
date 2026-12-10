struct G321Msg { int id; int a; int *pv; };
struct G321Msg2 { int id; int a; unsigned b; };
struct G321P { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Do(int x); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void Get(int *out); };
struct G321S { virtual void s0(); virtual bool F(unsigned p2, G321Msg *m); bool Base(unsigned p2, G321Msg *m); };
struct G321W : G321P, G321S { virtual bool F(unsigned p2, G321Msg *m); };
#pragma code_seg(".text$0047AA50")
bool G321W::F(unsigned p2, G321Msg *m)
{
    int x[5];
    if (m->id == 0x7abe7204) {
        if (*m->pv == 2) Do(1);
    } else if (m->id == 3) {
        G321Msg2 *n = (G321Msg2 *)m;
        if (n->b == 0xbaa55d58) {
            Get(x);
            if (x[0] == 2) Do(1);
            return true;
        }
        if (n->b == 0xbaa55d59) {
            Do(0);
            return true;
        }
    }
    return Base(p2, m);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
