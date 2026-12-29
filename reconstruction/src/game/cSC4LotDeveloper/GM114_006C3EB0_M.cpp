typedef unsigned int u32;
struct G114W_I_006C3EB0 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct G114W_F_006C3EB0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual G114W_I_006C3EB0 *Get(); };
struct G114W_C_006C3EB0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void Put(G114W_I_006C3EB0 *p, int a, int b); };
struct G114W_P_006C3EB0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual u32 Get(); virtual void Set(u32 v); };
struct G114W_M_006C3EB0 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual G114W_P_006C3EB0 *Find(int a, int x, int y); };
struct G114W_006C3EB0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual G114W_F_006C3EB0 *Find(int k, int x, int y);
	char pad_0x4[0x24-4]; G114W_M_006C3EB0 *m; G114W_C_006C3EB0 *c;
	bool RemoveLotFoundation(int x, int y);
};
#pragma code_seg(".text$006C3EB0")
bool G114W_006C3EB0::RemoveLotFoundation(int x, int y)
{
	bool ok = false;
	G114W_F_006C3EB0 *f = Find(2, x, y);
	if (f) {
		G114W_I_006C3EB0 *i = f->Get();
		i->AddRef();
		c->Put(i, 1, 0);
		i->Release();
		ok = true;
	}
	G114W_P_006C3EB0 *p = m->Find(x, y, 0);
	if (p) { u32 v = p->Get(); v &= ~3u; p->Set(v); }
	return ok;
}
#pragma code_seg()
