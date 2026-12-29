void __cdecl FUN_0090cf63(void *);
struct G194A_0047CB70 { char c; };
struct __declspec(novtable) G194X_0047CB70 { virtual void f0(); };
struct G194Y_0047CB70 {
    char *a, *b, *c;
    void Range_00407FA0(const char *f, const char *l, const G194A_0047CB70 &al);
    G194Y_0047CB70(const char *s, const char *e) { a = 0; b = 0; c = 0; G194A_0047CB70 al; Range_00407FA0(s, e, al); }
    ~G194Y_0047CB70() { if (a) FUN_0090cf63(a); }
};
struct cRZString_0047CB70 : G194X_0047CB70, G194Y_0047CB70 {
    int rc;
    cRZString_0047CB70(const char *s, const char *e) : G194Y_0047CB70(s, e), rc(0) {}
    virtual ~cRZString_0047CB70() {}
};
#define LIT(x) x, x + sizeof(x) - 1
struct G194I_0047CB70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void S44(cRZString_0047CB70 *a, cRZString_0047CB70 *b, int c, int d, int e);
};
struct cSC4WinLotConfigurationEditor_0047CB70 {
    int pad;
    G194I_0047CB70 *w;
    bool DoShowHelpUI(int unused);
};
#pragma code_seg(".text$0047CB70")
bool cSC4WinLotConfigurationEditor_0047CB70::DoShowHelpUI(int unused)
{
    cRZString_0047CB70 t(LIT("Help System"));
    cRZString_0047CB70 m(LIT("The answer to all your questions is:\nAsk Paul Pedriana"));
    w->S44(&m, &t, 0, 1, 0);
    return 1;
}
#pragma code_seg()
