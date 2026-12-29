struct G87_Cam_007C1980 { virtual void v0(); virtual void AddRef_007C1980(); virtual void Release_007C1980(); void SetF_007FF070(float f); int Cnt_007FF120(); };
struct G87_Dev_007C1980 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void Query_007C1980(void *out); };
extern G87_Dev_007C1980 *DAT_00b4e1ec;
struct G87_R_007C1980 {
	char pad_0xad[0x88]; G87_Cam_007C1980 *cam; int pad2; int last;
	void SetCamera(G87_Cam_007C1980 *c);
};
#pragma code_seg(".text$007C1980")
void G87_R_007C1980::SetCamera(G87_Cam_007C1980 *c)
{
	char buf[0x34];
	if (cam != c) {
		if (c) c->AddRef_007C1980();
		if (cam) cam->Release_007C1980();
		cam = c;
		if (c) {
			DAT_00b4e1ec->Query_007C1980(buf);
			cam->SetF_007FF070(65536.0f);
			last = cam->Cnt_007FF120() - 1;
		}
	}
}
#pragma code_seg()
