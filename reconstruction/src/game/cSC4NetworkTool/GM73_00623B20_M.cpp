struct G73O_00623B20 { virtual void v0(); virtual void AddRef(); G73O_00623B20 *Ctor_00645D50(); void Init_00645240(void *a, int b); };
void *__cdecl G73Al_005E55E0(unsigned n);
struct cSC4NetworkTool_00623B20 { char pad_0xad[0x35c]; int f; bool GetUITool(G73O_00623B20 **out); };
#pragma code_seg(".text$00623B20")
bool cSC4NetworkTool_00623B20::GetUITool(G73O_00623B20 **out)
{
	void *m = G73Al_005E55E0(0x134);
	G73O_00623B20 *o = m ? ((G73O_00623B20 *)m)->Ctor_00645D50() : 0;
	o->AddRef();
	o->Init_00645240(this, f);
	*out = o;
	return true;
}
#pragma code_seg()
