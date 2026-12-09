struct G150Sv_006B0900 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual int Get(int a, int b); };
struct G150M_006B0900 { int Find(int* out, int* key); };
extern char DAT_00b49050[];
extern const float DAT_00a81054;
struct G150T_006B0900 {
    char pad[0x18];
    G150Sv_006B0900* f18;
    int Sub(int a, int b, char c);
    float F(int key, int a, int b);
};
#pragma code_seg(".text$006B0900")
float G150T_006B0900::F(int key, int a, int b)
{
	int it;
	((G150M_006B0900 *)DAT_00b49050)->Find(&it, &key);
	if (it != *(int *)DAT_00b49050) {
		unsigned char *e = *(unsigned char **)(it + 0x14);
		int base = f18->Get(a, b);
		int k = Sub(a, b, e[0xc]);
		return e[(k + 5) * 16 + base] * 0.003921569f;
	}
	return DAT_00a81054;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 006B0900
// cleaner: volatile and generator scaffolding replaced by plain C++ with real types
