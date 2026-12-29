struct G135R_00690330 { virtual void d0(); virtual void AddRef(); virtual unsigned long Release(); };
struct G135A_00690330 : G135R_00690330 { G135A_00690330 *Ctor_007638E0(); };
struct G135B_00690330 : G135R_00690330 { G135B_00690330 *Ctor_00764030(); };
void *__cdecl G135G_005E55E0(unsigned n);
struct cSC4BudgetSimulator_00690330 {
	char pad_0xad[0x850];
	bool flag;
	unsigned long ShowBudgetWindow();
};
#pragma code_seg(".text$00690330")
unsigned long cSC4BudgetSimulator_00690330::ShowBudgetWindow()
{
	if (flag) {
		void *t = G135G_005E55E0(0x28);
		G135R_00690330 *o = t ? ((G135A_00690330 *)t)->Ctor_007638E0() : 0;
		if (o) {
			o->AddRef();
			return o->Release();
		}
	} else {
		void *t = G135G_005E55E0(0x60);
		G135R_00690330 *o = t ? ((G135B_00690330 *)t)->Ctor_00764030() : 0;
		if (o) {
			o->AddRef();
			return o->Release();
		}
	}
}
#pragma code_seg()
