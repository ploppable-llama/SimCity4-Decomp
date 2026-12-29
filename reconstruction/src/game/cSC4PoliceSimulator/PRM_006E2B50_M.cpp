struct G232V_006E2B50 {
    int *b, *e, *c;
    G232V_006E2B50() { b = 0; e = 0; c = 0; }
    void Fill_00423320(int *pos, unsigned n, const int *x);
};
bool __cdecl G232G_005FF510(void *o, unsigned id, G232V_006E2B50 *v);
void __cdecl G232S_005FE6B0(void *o, unsigned id, G232V_006E2B50 *v);
void __cdecl G232F_0090CF63(void *p);
struct G232O_006E2B50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void *Get();
};
struct G232N_006E2B50 { G232N_006E2B50 *next; int pad; G232O_006E2B50 *obj; };
struct G232Sv_006E2B50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Set(unsigned id, int v);
};
extern G232Sv_006E2B50 *DAT_00b43dc0;
struct cSC4PoliceSimulator_006E2B50 {
    char pad_0xad0[0x88];
    G232N_006E2B50 *head;
    char pad_0x8c[0xe0 - 0x8c];
    int e0, e4, e8, ec, f0;
    void Update_006E1240();
    void ProcessMonthlyCrimeStats();
};
#pragma code_seg(".text$006E2B50")
void cSC4PoliceSimulator_006E2B50::ProcessMonthlyCrimeStats()
{
    if (ec > 0)
    {
        e0 += ec;
        if (e0 < 0)
        {
            e0 = 0;
        }
        Update_006E1240();
    }
    e4 = ec;
    ec = 0;
    e8 = f0;
    f0 = 0;
    for (G232N_006E2B50 *n = head->next; n != head; n = n->next)
    {
        G232O_006E2B50 *o = n->obj;
        {
            o->Get();
            G232V_006E2B50 v;
            if (!G232G_005FF510(o->Get(), 0x8a70a0b9, &v))
            {
                int zero = 0;
                int * c_14;
                c_14 = v.b;
                unsigned sz = v.e - c_14;
                if (4 < sz)
                {
                    v.e = v.b + 4;
                }
                else
                {
                    v.Fill_00423320(v.e, 4 - sz, &zero);
                }
                for (int i = 0; i < 4; i++)
                {
                    v.b[i] = 0;
                }
            }
            v.b[1] = v.b[3];
            v.b[0] = v.b[2];
            v.b[3] = 0;
            v.b[2] = 0;
            G232S_005FE6B0(o->Get(), 0x8a70a0b9, &v);
            if (v.b)
            {
                G232F_0090CF63(v.b);
            }
        }
    }
    G232Sv_006E2B50 *sv = DAT_00b43dc0;
    sv->Set(0xa5cc155, e8);
    sv->Set(0xa5cc156, e4);
}
#pragma code_seg()
