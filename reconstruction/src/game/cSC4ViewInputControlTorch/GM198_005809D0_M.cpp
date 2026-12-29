struct G198X_005809D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void s6(void *p, int a); };
struct G198Sub_005809D0 { unsigned GetT_00890198(); };
G198X_005809D0 *FUN_00602600();
struct cSC4ViewInputControlTorch_005809D0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void m20(int a);
	char pad_0x4[0x10 - 4];
	int m10;
	char pad_0x14[0x28 - 0x14];
	int m28;
	char pad_0x2c[0x68 - 0x2c];
	G198Sub_005809D0 sub;
	void FUN_00580550(unsigned id, int a, int b, int c);
	void FUN_005806d0(int a);
	bool OnMouseUpL(int a, int b, int c);
};
#pragma code_seg(".text$005809D0")
bool cSC4ViewInputControlTorch_005809D0::OnMouseUpL(int a, int b, int c)
{
	FUN_00580550(0x0a106122, a, b, sub.GetT_00890198());
	G198X_005809D0 *x = FUN_00602600();
	if (x)
		x->s6(this ? &m28 : 0, 0xc0);
	FUN_005806d0(0);
	m20(m10);
	return true;
}
#pragma code_seg()
