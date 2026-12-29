struct G139A_00505370 { virtual void p0(); virtual void p1(); virtual void Rel(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void M20(int a); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void M38(int a); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void M9c(int a); };
struct cSC4AutomataManager_00505370 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void M1c(G139A_00505370 *a); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual G139A_00505370 *Mk(int a, int b, int c, int d, int e); G139A_00505370 *CreateAutomaton(int a1, int a2, int a3, int a4, int a5, int a6, int a7); };
#pragma code_seg(".text$00505370")
G139A_00505370 *cSC4AutomataManager_00505370::CreateAutomaton(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    G139A_00505370 *p = Mk(a1, a3, a4, 0, a6);
    if (p) {
        p->M9c(a5);
        p->M20(a2);
        if (a7) p->M38(a7);
        M1c(p);
        p->Rel();
    }
    return p;
}
#pragma code_seg()
