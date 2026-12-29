struct G69_006AD170H_006AD170 { };
struct G69_006AD170O_006AD170 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual G69_006AD170H_006AD170 *Holder(); };
void SetProp_006AD170(G69_006AD170H_006AD170 *h, unsigned id, unsigned v);
struct G69_006AD170 { void ProtectionSetStationBaseCallNumber(G69_006AD170O_006AD170 *o, unsigned v); };
#pragma code_seg(".text$006AD170")
void G69_006AD170::ProtectionSetStationBaseCallNumber(G69_006AD170O_006AD170 *o, unsigned v)
{
	SetProp_006AD170(o->Holder(), 0x69b425dd, v);
}
#pragma code_seg()
