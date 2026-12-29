struct G76R_006BF660 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G76S_006BF660 {
	G76R_006BF660 *p;
	void Assign(G76R_006BF660 *n)
	{
		G76R_006BF660 *old = p;
		if (n == old) return;
		if (n) n->AddRef();
		p = n;
		if (old) old->Release();
	}
};
struct G76L_006BF660 {
	char pad_0xad[0x50];
	G76S_006BF660 sp;
	void SetTravelDesignate(G76R_006BF660 *n);
};
#pragma code_seg(".text$006BF660")
void G76L_006BF660::SetTravelDesignate(G76R_006BF660 *n)
{
	if (sp.p != n) sp.Assign(n);
}
#pragma code_seg()
