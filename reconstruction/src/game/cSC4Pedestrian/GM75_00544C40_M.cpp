struct G75_00544C40_O_00544C40 { int a; int type; };
struct G75_00544C40_R_00544C40 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct cSC4Pedestrian_00544C40 {
	virtual void s0();
	virtual void s1(); virtual void s2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29(); virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33(); virtual void t34(); virtual void t35(); virtual void t36(); virtual void t37(); virtual void t38(); virtual void t39(); virtual void t40(); virtual void t41(); virtual void t42(); virtual void t43(); virtual void t44(); virtual void t45(); virtual void t46(); virtual void t47(); virtual void t48(); virtual void t49(); virtual void t50(); virtual void t51(); virtual void t52(); virtual void t53(); virtual void t54(); virtual void t55(); 
	virtual G75_00544C40_O_00544C40* GetOcc();
	char pad_0x4[0x1ec-4]; G75_00544C40_R_00544C40 *ref;
	void Other();
	void HandleNetworkOccupantRemoved();
};
#pragma code_seg(".text$00544C40")
void cSC4Pedestrian_00544C40::HandleNetworkOccupantRemoved(){ if (ref) { G75_00544C40_R_00544C40 *r = ref; ref = 0; r->Release(); } G75_00544C40_O_00544C40 *o = GetOcc(); if (!o || (o->type != 8 && o->type != 9)) Other(); }
#pragma code_seg()
