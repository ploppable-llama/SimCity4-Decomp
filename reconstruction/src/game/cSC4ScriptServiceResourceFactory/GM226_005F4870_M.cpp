struct G226_Obj_005F4870 { virtual void vfn_0x0(); virtual void AddRef(); };
struct G226_Rd_005F4870 {
	int pad; G226_Obj_005F4870* p; int rest[10];
	void Ctor_00602B00(unsigned a, int b, int c);
	void Dtor_00602BE0();
};
G226_Obj_005F4870* __stdcall GZUIScriptLoadBuffer_005F4870(unsigned a);
#pragma code_seg(".text$005F4870")
G226_Obj_005F4870* __stdcall GZUIScriptLoadBuffer_005F4870(unsigned a)
{
	G226_Rd_005F4870 loc;
	loc.Ctor_00602B00(a, 1, 0);
	G226_Obj_005F4870* r = loc.p;
	if (r) r->AddRef();
	loc.Dtor_00602BE0();
	return r;
}
#pragma code_seg()
