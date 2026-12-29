struct G67S_006AC970 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void V7(unsigned short *a);
	virtual void v8(); virtual void V9(void *a);
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual bool V18();
};
void __cdecl G67Sub_005DB3C0(G67S_006AC970 *s, void *p);
struct G67_006AC970 {
	char pad_0xad[0x14]; char f14[8]; int f1c;
	bool Read(G67S_006AC970 *s);
};
#pragma code_seg(".text$006AC970")
bool G67_006AC970::Read(G67S_006AC970 *s)
{
	unsigned short v;
	s->V7(&v);
	if (v != 1) return false;
	G67Sub_005DB3C0(s, f14);
	s->V9(&f1c);
	return !s->V18();
}
#pragma code_seg()
