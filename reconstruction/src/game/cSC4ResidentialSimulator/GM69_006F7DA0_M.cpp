struct G69_006F7DA0H_006F7DA0 { };
struct G69_006F7DA0O_006F7DA0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual G69_006F7DA0H_006F7DA0 *Holder(); };
void SetProp_006F7DA0(G69_006F7DA0H_006F7DA0 *h, unsigned id, unsigned v);
struct G69_006F7DA0 { void SetAutoBudget(G69_006F7DA0O_006F7DA0 *o, unsigned v); };
#pragma code_seg(".text$006F7DA0")
void G69_006F7DA0::SetAutoBudget(G69_006F7DA0O_006F7DA0 *o, unsigned v)
{
	SetProp_006F7DA0(o->Holder(), 0x6c05fc4d, v);
}
#pragma code_seg()
