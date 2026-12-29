//@@block 00562C10
struct G336S_00562C10 { float a, b, c; G336S_00562C10() : a(0.0f), b(0.0f), c(0.0f) {} G336S_00562C10(const G336S_00562C10 &o) : a(o.a), b(o.b), c(o.c) {} };
struct G336Pool_00562C10 { char pad_0xad[8]; void **head; int cnt; };
struct G336Own_00562C10 { void *v; G336Pool_00562C10 *p; void **Refill(); };
extern G336Own_00562C10 DAT_00b0a0f8_00562C10;
struct G336O_00562C10_00562C10;
struct G336T_00562C10_00562C10 {
	char pad_0xad[0x3c]; unsigned lim; char pad_0xad2[8]; unsigned cur;
	bool AddAutomaton(G336O_00562C10_00562C10 *o); bool Fin_00562C10(G336O_00562C10_00562C10 *o);
};
struct G336O_00562C10_00562C10 { G336O_00562C10_00562C10 *Ctor(G336T_00562C10_00562C10 *t, G336S_00562C10 s); };
#pragma code_seg(".text$00562C10")
bool G336T_00562C10_00562C10::AddAutomaton(G336O_00562C10_00562C10 *o)
{
	if (!o) {
		if (cur < lim) {
			void **n = DAT_00b0a0f8_00562C10.p->head;
			if (!n)
				n = DAT_00b0a0f8_00562C10.Refill();
			DAT_00b0a0f8_00562C10.p->head = (void **)*n;
			DAT_00b0a0f8_00562C10.p->cnt++;
			o = ((G336O_00562C10_00562C10 *)n)->Ctor(this, G336S_00562C10());
		} else
			return false;
	}
	return Fin_00562C10(o);
}
#pragma code_seg()






