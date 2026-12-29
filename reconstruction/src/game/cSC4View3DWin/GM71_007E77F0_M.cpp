struct G71_P_007E77F0 { virtual void d0(); virtual void d1(); virtual void Rel(); };
struct G71_S_007E77F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void Rem(G71_P_007E77F0 *p); };
struct G71_007E77F0 {
	char pad_0xad[0xc]; G71_S_007E77F0 s; char pad_0x10[0x40c-0x10]; G71_P_007E77F0 *p;
	void HideMissionStatusPanel();
};
#pragma code_seg(".text$007E77F0")
void G71_007E77F0::HideMissionStatusPanel()
{
	if (p) {
		s.Rem(p);
		if (p) {
			G71_P_007E77F0 *q = p;
			p = 0;
			q->Rel();
		}
	}
}
#pragma code_seg()
