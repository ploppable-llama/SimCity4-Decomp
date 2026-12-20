void __cdecl Free_90cf63(void *);
struct __declspec(novtable) cIGZString_53A { virtual void s0(); };
struct cRZString_53A : cIGZString_53A {
    char *start; char *finish; char *eos; int extra;
    cRZString_53A(const char *);
    virtual ~cRZString_53A() { if (start) Free_90cf63(start); }
};
struct Rep_53A;
struct Mgr_53A { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();  virtual void AddRepulsor(Rep_53A *, cRZString_53A &, int); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();  virtual void AddDefault(Rep_53A *); };
struct Sim_53A { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46();  virtual Mgr_53A *GetMgr(); };
extern Sim_53A *g_53A_b43cec;
struct Heli_53A {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();  virtual Rep_53A *Make(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56();  virtual int Has(int); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80(); virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96(); virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101();  virtual void Notify(int, int);
    char pad[0x274 - 4]; int state;
    void SetDispatchState(int st);
};
#pragma code_seg(".text$0053A360")
void Heli_53A::SetDispatchState(int st)
{
    if (state != st)
    {
        if (Has(0x36))
        {
            Mgr_53A *m = g_53A_b43cec->GetMgr();
            if (m)
            {
                if (st == 5)
                {
                    cRZString_53A name("riot_police_repulsor");
                    m->AddRepulsor(Make(), name, 0);
                }
                else
                {
                    m->AddDefault(Make());
                }
            }
        }
        state = st;
        Notify(7, st);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
