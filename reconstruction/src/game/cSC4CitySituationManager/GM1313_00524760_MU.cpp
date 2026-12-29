//@@block 00524760
struct G134Y_00524760_00524760 { virtual void v0_00524760(); virtual void v1_00524760(); virtual void v2_00524760(); virtual void v3(); virtual void v4(); virtual void *S14(void *v); };
struct G134O_00524760_00524760 { virtual void v0_00524760(); virtual void v1_00524760(); virtual void v2_00524760(); virtual void v3(); virtual void v4(); virtual void v5_00524760(); virtual void *S18(int z); };
struct G134S_00524760_00524760 { virtual void v0_00524760(); virtual void v1_00524760(); virtual void v2_00524760(); virtual void v3(); virtual void v4(); virtual void v5_00524760(); virtual void v6_00524760(); virtual void S1C(int a, void *p); virtual int S20(int a); virtual void v9_00524760(); virtual void v10_00524760(); virtual void v11_00524760(); virtual void v12_00524760(); virtual void v13_00524760(); virtual void v14_00524760(); virtual void v15_00524760(); virtual void v16_00524760(); virtual void v17_00524760(); virtual G134Y_00524760_00524760 *S48(int x); };
struct G134Str_00524760_00524760 { char d[0x14]; G134Str_00524760_00524760 *Init_00915D44(void *p); void Done_00915EB5(); };
void *__cdecl G134_Cv_0051D120_00524760(void *p);
struct cSC4CitySituationManager_00524760 {
    static bool sGetSuccessCount(int a, G134O_00524760_00524760 *o, G134S_00524760_00524760 *t, G134S_00524760_00524760 *s);
};
#pragma code_seg(".text$00524760")
bool cSC4CitySituationManager_00524760::sGetSuccessCount(int a, G134O_00524760_00524760 *o, G134S_00524760_00524760 *t, G134S_00524760_00524760 *s)
{
    G134Y_00524760_00524760 *y = s->S48(s->S20(a));
    void *r = 0;
    void *p = o->S18(0);
    if (p)
    {
        void *v = G134_Cv_0051D120_00524760(p);
        if (y && v)
        {
            r = y->S14(v);
        }
    }
    G134Str_00524760_00524760 str;
    t->S1C(1, str.Init_00915D44(r));
    str.Done_00915EB5();
    return true;
}
#pragma code_seg()






