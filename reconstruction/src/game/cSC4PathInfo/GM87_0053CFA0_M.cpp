struct G87_A_0053CFA0 { virtual void v0(); virtual void AddRef_0053CFA0(); };
struct G87_B_0053CFA0 { virtual void w0(); };
struct G87_C_0053CFA0 : G87_A_0053CFA0, G87_B_0053CFA0 {
	bool QueryInterface(unsigned id, void **pp);
};
#pragma code_seg(".text$0053CFA0")
bool G87_C_0053CFA0::QueryInterface(unsigned id, void **pp)
{
	*pp = 0;
	if (id != 0x456b8f1d) {
		if (id != 0xa9667793) {
			*pp = 0;
			return false;
		}
		*pp = this;
	} else
		*pp = (G87_B_0053CFA0 *)this;
	if (*pp == 0)
		return false;
	AddRef_0053CFA0();
	return true;
}
#pragma code_seg()
