struct G87_R_004D7790 { virtual void v0(); virtual void v1(); virtual void Release_004D7790(); };
struct G87_C_004D7790 {
	char pad_0xad[4]; char f4; char pad_0xad2[0x23]; G87_R_004D7790 *r;
	void Base_005FAFD0();
	bool Shutdown();
};
#pragma code_seg(".text$004D7790")
bool G87_C_004D7790::Shutdown()
{
	if (f4) {
		G87_R_004D7790 *p = r;
		if (p) {
			r = 0;
			p->Release_004D7790();
		}
		Base_005FAFD0();
	}
	return true;
}
#pragma code_seg()
