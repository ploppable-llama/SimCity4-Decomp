struct Q49 { int a, b, c, d; };
struct P49 { int a, b; P49() : a(0), b(0) {} };
struct Sb49
{
    int w[10];
    unsigned Fn_0049eb90(int n);
    unsigned Fn_0049ec50(const P49 &p);
};
struct C49
{
    int v[0x16];
    C49 *Ctor();
};

#pragma code_seg(".text$0049FA80")
C49 *C49::Ctor()
{
    v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0;
    v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0;
    v[8] = 0; v[9] = 0; v[10] = 0; v[11] = 0;
    Sb49 *e = (Sb49 *)&v[8];
    e->w[4] = 0;
    e->w[5] = 0;
    e->w[6] = 0;
    e->w[7] = 0;
    e->w[8] = 0;
    e->w[9] = 0;
    e->Fn_0049eb90(0x12);
    e->Fn_0049ec50(P49());
    *(Q49 *)&v[18] = *(Q49 *)&v[12];
    return this;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: Sb49 methods called in the wrong order with an uninitialised pair; most of the 16-byte copy sat after the return
// improves: 0049FA80
