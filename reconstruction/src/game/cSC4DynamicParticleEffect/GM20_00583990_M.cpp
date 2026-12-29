struct G20Rect { int l, t, r, b; int Contains(int x, int y); };
struct G20Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void SetName(const char *s); void F0090eac5(); };
struct G20Amb { char pad_0x0[0x188 - 0]; };
struct G20Par { char pad_0xad[0x188]; G20Obj o; void SetName(const char *s); };
struct G20Part { char pad_0xad[0x7c]; float a, b, c; bool SetFloatParams(int id, float *p, int x); };
struct G20Q { virtual void vfn_0x0(); virtual void AddRef(); bool QI(unsigned id, void **ppv); };
struct G20Tile { unsigned v; void Set(int idx, unsigned char c); };
#pragma code_seg(".text$00583990")
bool G20Part::SetFloatParams(int id, float *p, int x)
{
	if (id != 0xf)
		return false;
	a = p[0];
	b = p[1];
	c = p[2];
	return true;
}
#pragma code_seg()
