struct G78O_0079D670 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void V16(int *); };
struct G78_0079D670 {
	char pad_0xad[0xd8]; G78O_0079D670 *m; int f;
	bool Shutdown();
};
#pragma code_seg(".text$0079D670")
bool G78_0079D670::Shutdown()
{
	if (m) {
		m->V16(&f);
		m->v2();
		m = 0;
	}
	return true;
}
#pragma code_seg()
