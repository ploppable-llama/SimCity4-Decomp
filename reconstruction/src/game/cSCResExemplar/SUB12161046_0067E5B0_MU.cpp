//@@block 0067E5B0
#define D1_0067E5B0(n) virtual void n();
#define D4_0067E5B0(n) D1_0067E5B0(n##a) D1_0067E5B0(n##b) D1_0067E5B0(n##c) D1_0067E5B0(n##d)
#define D16_0067E5B0(n) D4_0067E5B0(n##a) D4_0067E5B0(n##b) D4_0067E5B0(n##c) D4_0067E5B0(n##d)
struct Strm397b_0067E5B0 { D16_0067E5B0(a) D1_0067E5B0(b) virtual void w(char *, int); };
struct In397b_0067E5B0 {
    char *b, *e, *c;
    void FUN_00407fa0(const char *, const char *, Strm397b_0067E5B0 **);
    void FUN_00408a70(char *, char *, Strm397b_0067E5B0 **);
};
struct Sv397b_0067E5B0 {
    void *vt; char *b, *e, *c; int x;
    void FUN_00408480(const char *);
};
struct Sa397b_0067E5B0 { void *vt; In397b_0067E5B0 in; int x; };
struct C397b_0067E5B0 { D16_0067E5B0(a) D16_0067E5B0(b) D16_0067E5B0(c) D4_0067E5B0(d) D1_0067E5B0(e) D1_0067E5B0(f) D1_0067E5B0(g) virtual void v55(Sa397b_0067E5B0 *); D16_0067E5B0(h) D1_0067E5B0(i) virtual int *v73(); };
struct Bq397b_0067E5B0 { D4_0067E5B0(a) D1_0067E5B0(b) virtual C397b_0067E5B0 *v5(); };
struct Aq397b_0067E5B0 { D4_0067E5B0(a) D4_0067E5B0(b) D1_0067E5B0(c) virtual Bq397b_0067E5B0 *v9(int); };
struct Sub397b_0067E5B0 { void FUN_0093878e(Strm397b_0067E5B0 *); };
void FUN_0090cf63_0067E5B0(void *);
void *FUN_0090cf54_0067E5B0(int);
void FUN_0090f574_0067E5B0(Sv397b_0067E5B0 *, const char *, char *);
struct cSCResExemplar_0067E5B0 {
    D4_0067E5B0(a) D1_0067E5B0(b) D1_0067E5B0(c) D1_0067E5B0(d) virtual Aq397b_0067E5B0 *v7_0067E5B0();
    Sub397b_0067E5B0 sub;
    bool DebugInstanceTag(Strm397b_0067E5B0 *out);
};
#pragma code_seg(".text$0067E5B0")
bool cSCResExemplar_0067E5B0::DebugInstanceTag(Strm397b_0067E5B0 *out)
{
    Sa397b_0067E5B0 a;
    a.in.b = 0; a.in.e = 0; a.in.c = 0;
    a.in.FUN_00407fa0(" Exemplar ", "", &out);
    Strm397b_0067E5B0 *s = out;
    a.vt = (void *)0xa80810;
    a.x = 0;
    sub.FUN_0093878e(s);
    s->w(a.in.b, a.in.e - a.in.b);
    Bq397b_0067E5B0 *bq = v7_0067E5B0()->v9(0x10);
    if (bq)
    {
        int *p = bq->v5()->v73();
        if (*p != 0)
        {
            Sv397b_0067E5B0 t;
            t.FUN_00408480("(Unknown)");
            a.in.FUN_00408a70(t.b, t.e, &out);
            if (t.b)
                FUN_0090cf63_0067E5B0(t.b);
        }
        else
        {
            Sv397b_0067E5B0 t;
            t.FUN_00408480("(Other)");
            char *tb = t.b;
            a.in.FUN_00408a70(tb, t.e, &out);
            if (tb)
                FUN_0090cf63_0067E5B0(tb);
        }
        s->w(a.in.b, a.in.e - a.in.b);
    }
    bq = v7_0067E5B0()->v9(0x20);
    if (bq)
    {
        bq->v5()->v55(&a);
        Sv397b_0067E5B0 z;
        z.b = 0; z.e = 0; z.c = 0;
        char *m = (char *)FUN_0090cf54_0067E5B0(8);
        z.b = m;
        z.e = m;
        z.c = m + 8;
        *m = 0;
        z.vt = (void *)0xa80810;
        z.x = 0;
        FUN_0090f574_0067E5B0(&z, " '%s'", a.in.b);
        s->w(z.b, z.e - z.b);
        z.vt = (void *)0xa80810;
        if (z.b)
            FUN_0090cf63_0067E5B0(z.b);
    }
    a.vt = (void *)0xa80810;
    if (a.in.b)
        FUN_0090cf63_0067E5B0(a.in.b);
    return true;
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
