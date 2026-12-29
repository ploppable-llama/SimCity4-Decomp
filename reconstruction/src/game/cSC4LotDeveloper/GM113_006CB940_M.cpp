struct G113Q_006CB940 { int v; };
struct G113P_006CB940 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void Set(int a); virtual void r27(); virtual void r28(); virtual void r29(); virtual void r30(); virtual void r31(); virtual void r32(); virtual void r33(); virtual void r34(); virtual void r35(); virtual void r36(); virtual void r37(); virtual void r38(); virtual void r39(); virtual void r40(); virtual void r41(); virtual void r42(); virtual void r43(); virtual void r44(); virtual void r45(); virtual void r46(); virtual void r47(); virtual void r48(); virtual void r49(); virtual void r50(); virtual void r51(); virtual void r52(); virtual void r53(); virtual void r54(); virtual void r55(); virtual void r56(); virtual void r57(); virtual void r58(); virtual void r59(); virtual void r60(); virtual void r61(); virtual void r62(); virtual void r63(); virtual void r64(); virtual void r65(); virtual void r66(); virtual void r67(); virtual void r68(); virtual void r69(); virtual void r70(); virtual void r71(); virtual void r72(); virtual G113Q_006CB940 *Get(); };
struct G113I_006CB940 { virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual G113P_006CB940 *Sub(); };
struct G113H_006CB940 { virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8(); virtual G113I_006CB940 *QI(unsigned id); };
struct G113O_006CB940 { virtual void o0(); virtual void o1(); virtual void o2(); virtual G113H_006CB940 *Host(); };
struct G113S_006CB940 { void Rem(G113O_006CB940 *o, int p); void RemoveBuildingZotProp(G113O_006CB940 *o); };
#pragma code_seg(".text$006CB940")
void G113S_006CB940::RemoveBuildingZotProp(G113O_006CB940 *o)
{
    G113I_006CB940 *x = o->Host()->QI(0xc999c45e);
    if (x) {
        G113P_006CB940 *y = x->Sub();
        G113Q_006CB940 *q = y->Get();
        if (q->v != 0)
            Rem(o, q->v);
        y->Set(0);
    }
}
#pragma code_seg()
