struct G78B_0052A7A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void V23(int); };
struct G78A_0052A7A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual G78B_0052A7A0 *V5(); };
struct G78_0052A7A0 {
	void Sub_005291C0(G78A_0052A7A0 *);
	void TreatAutomatonAsGroup(G78A_0052A7A0 *p, int v);
};
#pragma code_seg(".text$0052A7A0")
void G78_0052A7A0::TreatAutomatonAsGroup(G78A_0052A7A0 *p, int v)
{
	if (p) {
		p->V5()->V23(v);
		Sub_005291C0(p);
	}
}
#pragma code_seg()
