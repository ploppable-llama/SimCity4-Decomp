struct G87_Occ_006EB3D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual bool B_006EB3D0(); virtual bool A_006EB3D0(); };
struct G87_Mgr_006EB3D0 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual G87_Occ_006EB3D0 *Get_006EB3D0(int x); };
extern G87_Mgr_006EB3D0 *DAT_00b43d08;
struct G87_C_006EB3D0 { int IsOccupantPowered(int x); };
#pragma code_seg(".text$006EB3D0")
int G87_C_006EB3D0::IsOccupantPowered(int x)
{
	G87_Occ_006EB3D0 *o = DAT_00b43d08->Get_006EB3D0(x);
	if (o && (o->A_006EB3D0() || !o->B_006EB3D0()))
		return 1;
	return 0;
}
#pragma code_seg()
