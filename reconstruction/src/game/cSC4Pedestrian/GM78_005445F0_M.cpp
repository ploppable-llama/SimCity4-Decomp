struct G78M_005445F0 { int a; int kind; };
struct G78_005445F0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void V30(int, int);
	void Base_005535D0(G78M_005445F0 *);
	void HandleExitState(G78M_005445F0 *m);
};
#pragma code_seg(".text$005445F0")
void G78_005445F0::HandleExitState(G78M_005445F0 *m)
{
	if (m && m->kind == 8) V30(0x10000, 0);
	Base_005535D0(m);
}
#pragma code_seg()
