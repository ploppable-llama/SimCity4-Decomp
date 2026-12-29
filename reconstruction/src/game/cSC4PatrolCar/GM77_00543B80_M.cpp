struct G77_00543B80 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18();
	virtual void S(int);
	bool Base(void*);
	bool HandleExitState(int *m);
};
#pragma code_seg(".text$00543B80")
bool G77_00543B80::HandleExitState(int *m){
	if (!Base(m)) {
		if (m == 0) return false;
		if (m[1] == 0x68) S(0);
	}
	return true;
}
#pragma code_seg()
