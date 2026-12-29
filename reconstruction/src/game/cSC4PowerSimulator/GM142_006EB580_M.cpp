struct G142S_006EB580 { int first; char pad_0xad[0x18]; int last; };
struct G142O_006EB580;
struct G142Sub_006EB580 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void M(int, int, unsigned); };
struct G142Svc_006EB580 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual G142Sub_006EB580* P(int); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual bool Q(int, unsigned, G142S_006EB580 *); };
struct G142O_006EB580 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual int Id(); };
extern G142Svc_006EB580 *DAT_00b43d64;
struct cSC4PowerSimulator_006EB580 { bool SetPowerPlantFundingPercentage(G142O_006EB580 *o, int a); };
#pragma code_seg(".text$006EB580")
bool cSC4PowerSimulator_006EB580::SetPowerPlantFundingPercentage(G142O_006EB580 *o, int a)
{
    G142S_006EB580 s; s.last = 0; G142Svc_006EB580 *g = DAT_00b43d64; int id = o->Id();
    if (g->Q(id, 0xca58e540, &s)) { G142Sub_006EB580 *p = g->P(s.first); if (p) { p->M(id, a, 0xca58e540); return true; } }
    return false;
}
#pragma code_seg()
