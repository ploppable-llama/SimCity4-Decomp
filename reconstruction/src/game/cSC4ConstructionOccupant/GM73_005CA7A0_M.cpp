struct G73B_005CA7A0 { bool F005e89c0_005CA7A0(unsigned int id, void **ppv); };
struct G73Q_005CA7A0 {
	virtual void v0_005CA7A0();
	virtual void AddRef_005CA7A0();
	char pad_005CA7A0[4];
	G73B_005CA7A0 b_005CA7A0;
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$005CA7A0")
bool G73Q_005CA7A0::QueryInterface(unsigned int id, void **ppv)
{
	if (id == 0x496e7636) {
		*ppv = this;
		AddRef_005CA7A0();
		return true;
	}
	return b_005CA7A0.F005e89c0_005CA7A0(id, ppv);
}
#pragma code_seg()
