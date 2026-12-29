// gm6: small game-code members (names inferred / Mac names where tied)
struct cA4F5270 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void Shutdown(int);
	int pad[5];
	int refCount;
	int Release();
};
#pragma code_seg(".text$004F5270")
int cA4F5270::Release() { if (refCount > 1) return --refCount; Shutdown(1); return 0; }

struct cB6A9450 {
	int pad[5];
	int state;
	void StepA();
	void StepB();
	void Run();
};
#pragma code_seg(".text$006A9450")
void cB6A9450::Run() { StepA(); StepB(); if (state == 3) state = 0; }

struct cZoomMgr { int Get(); };
struct cC7E5780 {
	char pad[0xf0];
	cZoomMgr *mgr;
	char pad_0xf4[0x368 - 0xf4];
	int maxLevel;
	bool CanZoomIn();
};
#pragma code_seg(".text$007E5780")
bool cC7E5780::CanZoomIn() { return mgr->Get() < maxLevel; }

struct cIn46FE30 { bool QueryInterface(unsigned, void **); };
struct cD46FE30 {
	virtual void v0();
	virtual void AddRef();
	cIn46FE30 in;
	bool QueryInterface(unsigned riid, void **ppv);
};
#pragma code_seg(".text$0046FE30")
bool cD46FE30::QueryInterface(unsigned riid, void **ppv) {
	if (riid != 0x69d25c60) return in.QueryInterface(riid, ppv);
	*ppv = this; AddRef(); return true;
}
#pragma code_seg()
