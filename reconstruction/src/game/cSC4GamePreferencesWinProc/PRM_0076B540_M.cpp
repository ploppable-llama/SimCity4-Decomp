struct G139W_0076B540 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58(); virtual void p59(); virtual void p60(); virtual void p61(); virtual void p62(); virtual void p63(); virtual void p64(); virtual void p65(); virtual void p66(); virtual void p67(); virtual void p68(); virtual void p69(); virtual void p70(); virtual bool Is(); };
struct G139P_0076B540 { virtual void p0(); virtual void p1(); virtual void p2(); virtual G139W_0076B540 *Win(); };
struct G139M_0076B540 { int kind; unsigned a; unsigned b; };
struct cSC4GamePreferencesWinProc { char p0[4]; G139P_0076B540 *f4; void F76b110(unsigned id, G139W_0076B540 *w); bool DoWinProcMessage(G139W_0076B540 *w, G139M_0076B540 *m); };
#pragma code_seg(".text$0076B540")
bool cSC4GamePreferencesWinProc::DoWinProcMessage(G139W_0076B540 *w, G139M_0076B540 *m)
{
    G139W_0076B540 * c_15;
    c_15 = w;
    if (c_15 != f4->Win() || !(c_15->Is()))
    {
        return false;
    }
    bool r_287 = false;
    if (m->kind == 3)
    {
        if (m->a == 0x287259f6)
        {
            switch (m->b)
            {
                case 0xea57da59:
                case 0xa57da65:
                case 0x6a57da48:
                case 0xea57db7e:
                case 0xea57db7f:
                case 0xea5e99d9:
                F76b110(m->b, c_15);
            }
        }
        r_287 = true;
    }
    return r_287;
}
#pragma code_seg()
