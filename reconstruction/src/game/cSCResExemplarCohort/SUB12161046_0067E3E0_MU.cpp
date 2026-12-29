//@@block 0067E3E0
#define D1_0067E3E0(n) virtual void n();
#define D4_0067E3E0(n) D1_0067E3E0(n##a) D1_0067E3E0(n##b) D1_0067E3E0(n##c) D1_0067E3E0(n##d)
#define D16_0067E3E0(n) D4_0067E3E0(n##a) D4_0067E3E0(n##b) D4_0067E3E0(n##c) D4_0067E3E0(n##d)
struct Strm397a_0067E3E0 { D16_0067E3E0(a) D1_0067E3E0(b) virtual void w(char *, int); };
struct Sv397a_0067E3E0 {
    void *vt; char *b, *e, *c; int x;
    void FUN_00407fa0(const char *, const char *, Strm397a_0067E3E0 **);
    int FUN_00408480(const char *);
    void FUN_00408a70(char *, int, void *);
};
struct C397a_0067E3E0 { D16_0067E3E0(a) D16_0067E3E0(b) D16_0067E3E0(c) D4_0067E3E0(d) D1_0067E3E0(e) D1_0067E3E0(f) D1_0067E3E0(g) virtual void v55(void *); D16_0067E3E0(h) D1_0067E3E0(i) virtual int *v73(); };
struct Bq397a_0067E3E0 { D4_0067E3E0(a) D1_0067E3E0(b) virtual C397a_0067E3E0 *v5(); };
struct Aq397a_0067E3E0 { D4_0067E3E0(a) D4_0067E3E0(b) D1_0067E3E0(c) virtual Bq397a_0067E3E0 *v9(int); };
struct Sub397a_0067E3E0 { void FUN_0093878e(Strm397a_0067E3E0 *); };
void FUN_0090cf63_0067E3E0(void *);
void *FUN_0090cf54_0067E3E0(int);
void FUN_0090f574_0067E3E0(Sv397a_0067E3E0 *, const char *, int);
struct cSCResExemplarCohort_0067E3E0 {
    D4_0067E3E0(a) D4_0067E3E0(b) D1_0067E3E0(c) virtual Aq397a_0067E3E0 *v9();
    Sub397a_0067E3E0 sub;
    bool DebugInstanceTag(Strm397a_0067E3E0 *out);
};
#pragma code_seg(".text$0067E3E0")
struct Str397_0067E3E0 { char *b, *e, *c; void FUN_00407fa0(const char *, const char *, Strm397a_0067E3E0 **); void FUN_00408a70(char *, char *, void *); };
bool cSCResExemplarCohort_0067E3E0::DebugInstanceTag(Strm397a_0067E3E0 *out)
{
    Sv397a_0067E3E0 a;
    a.b = 0;
    a.e = 0;
    a.c = 0;
    ((Str397_0067E3E0 *)&a.b)->FUN_00407fa0(" Exemplar Cohort ", "", &out);
    Strm397a_0067E3E0 *s = out;
    a.vt = (void *)0xa80810;
    a.x = 0;
    sub.FUN_0093878e(s);
    s->w(a.b, a.e - a.b);
    Bq397a_0067E3E0 *bq = v9()->v9(0x10);
    if (bq != 0)
    {
        int *p = bq->v5()->v73();
        if (*p != 0)
        {
            Sv397a_0067E3E0 t;
            t.FUN_00408480("(Unknown)");
            ((Str397_0067E3E0 *)&a.b)->FUN_00408a70(t.b, t.e, &out);
            if (t.b != 0)
            {
                FUN_0090cf63_0067E3E0(t.b);
            }
        }
        else
        {
            Sv397a_0067E3E0 t;
            t.FUN_00408480("(Other)");
            char *tb = t.b;
            ((Str397_0067E3E0 *)&a.b)->FUN_00408a70(tb, t.e, &out);
            if (tb != 0)
            {
                FUN_0090cf63_0067E3E0(tb);
            }
        }
        s->w(a.b, a.e - a.b);
    }
    bq = v9()->v9(0x20);
    if (bq != 0)
    {
        bq->v5()->v55(&a);
        Sv397a_0067E3E0 z;
        z.b = 0;
        z.e = 0;
        z.c = 0;
        char *m = (char *)FUN_0090cf54_0067E3E0(8);
        z.b = m;
        z.e = m;
        z.c = m + 8;
        *m = 0;
        z.vt = (void *)0xa80810;
        z.x = 0;
        FUN_0090f574_0067E3E0(&z, " '%s'", (int)a.b);
        s->w(z.b, z.e - z.b);
        z.vt = (void *)0xa80810;
        if (z.b)
        {
            FUN_0090cf63_0067E3E0(z.b);
        }
    }
    a.vt = (void *)0xa80810;
    if (a.b != 0)
    {
        FUN_0090cf63_0067E3E0(a.b);
    }
    return true;
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
