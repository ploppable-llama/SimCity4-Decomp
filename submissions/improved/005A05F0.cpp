//@@block 005A05F0
extern "C" void FUN_0067a250(void *, const char *, ...);
extern "C" __declspec(noreturn) void __stdcall FUN_009ef84f(void *, void *);
extern "C" void FUN_0067a660(void *, void *, int);
extern "C" char FUN_0067a7d0(void *, void *, const char *, int);
extern "C" void FUN_0090cf63(void *);
extern "C" int memcmp(const void *, const void *, unsigned);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(memcmp, strlen)
extern char DAT_00b024f4[];
extern int *DAT_00b22d2c;
struct V0 { void *vp; };
struct StrB { char *b, *e, *c; };
struct RZ : V0, StrB {};
struct StrX {
    char *b, *e, *c;
    StrX();
    void Assign(const char *, const char *);
    __forceinline ~StrX() { if (b) FUN_0090cf63(b); }
};
struct Elem {
    int flags; StrX s; int x, y;
    __forceinline Elem() : flags(0), x(0), y(-1) {}
};
struct ElemV { int *b, *e, *c; void Push(Elem *); };
struct Mgr { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual char Has(const char *, int); };
struct Blk { char p0[0x90]; Mgr *m90; char p1[0x430 - 0x94]; RZ m430; char p2[0x458 - 0x440]; ElemV m458; };
struct Arg { int a; const char *s; int p[3]; };
struct Args { Arg *d; };
struct PErr { int a[7]; };
#pragma code_seg(".text$005A05F0")
void __stdcall FUN_005a05f0(Args *args, Blk *bk) {
    StrB *st = &bk->m430;
    char *sb = st->b;
    char *se = st->e;
    if (se - sb == 0 && memcmp(sb, "", 0) == 0) {
        PErr ex;
        FUN_0067a250(&ex, "Not in effects block");
        FUN_009ef84f(&ex, DAT_00b024f4);
    }
    FUN_0067a660(&DAT_00b22d2c, args, 1);
    const char *s = args->d[*DAT_00b22d2c].s;
    Mgr *m = bk->m90;
    if (m && !m->Has(s, 0)) {
        PErr ex;
        FUN_0067a250(&ex, "unknown shake definition: %s", s);
        FUN_009ef84f(&ex, DAT_00b024f4);
    }
    {
        Elem t;
        bk->m458.Push(&t);
    }
    bk->m458.e[-6] |= 1;
    ((StrX *)(bk->m458.e - 5))->Assign(s, s + strlen(s));
    if (!FUN_0067a7d0(&DAT_00b22d2c, args, "noEpicentre", 0) &&
        !FUN_0067a7d0(&DAT_00b22d2c, args, "noEpicenter", 0))
        bk->m458.e[-6] |= 2;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005A05F0
