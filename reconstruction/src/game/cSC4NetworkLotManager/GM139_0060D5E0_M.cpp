struct G139A_0060D5E0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void F84(int a, int b); };
struct G139B_0060D5E0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void F50(int *r, int z); };
extern G139A_0060D5E0 *DAT_00b43d10;
extern G139B_0060D5E0 *DAT_00b43d80;
struct cSC4NetworkLotManager_0060D5E0 { void F60d410(int c); void RedevelopLot(int a, int b, int c); };
#pragma code_seg(".text$0060D5E0")
void cSC4NetworkLotManager_0060D5E0::RedevelopLot(int a, int b, int c)
{
    DAT_00b43d10->F84(a & 0xff, b & 0xff);
    int r[4];
    r[0] = a; r[1] = b; r[2] = a; r[3] = b;
    DAT_00b43d80->F50(r, 0);
    F60d410(c);
}
#pragma code_seg()
