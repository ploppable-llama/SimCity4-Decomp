struct G125S_006EB520 { char pad_0xad[0x1c]; int last; };
struct G125Svc_006EB520 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50();  virtual bool Q(int, unsigned, G125S_006EB520 *); };
struct G125Obj_006EB520 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int Id(); };
extern G125Svc_006EB520 *DAT_00b43d64;
struct cSC4PowerSimulator_006EB520 {
    bool GetPowerPlantFundingPercentage(G125Obj_006EB520 *o, int *out);
};
#pragma code_seg(".text$006EB520")
bool cSC4PowerSimulator_006EB520::GetPowerPlantFundingPercentage(G125Obj_006EB520 *o, int *out)
{
    G125S_006EB520 s; s.last = 0; G125Svc_006EB520 *g = DAT_00b43d64; if (g->Q(o->Id(), 0xca58e540, &s)) { *out = s.last; return true; } return false;
}
#pragma code_seg()
