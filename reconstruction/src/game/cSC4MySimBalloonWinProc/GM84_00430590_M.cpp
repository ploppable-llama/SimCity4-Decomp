struct cRZMessage2Standard_00430590 { static void *operator new(unsigned size); cRZMessage2Standard_00430590(); virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void SetType(unsigned id); char pad_0x4[0x2c-4]; };
struct G84O_Mgr_00430590 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void Send(cRZMessage2Standard_00430590 *m, void *t); };
extern G84O_Mgr_00430590 *DAT_00b43ccc;
struct G84O_00430590 { char pad_0xad[4]; char sub[4]; void M(cRZMessage2Standard_00430590 *m); };
#pragma code_seg(".text$00430590")
void G84O_00430590::M(cRZMessage2Standard_00430590 *m)
{
	if (m == 0) {
		m = new cRZMessage2Standard_00430590;
		m->SetType(0xcb7cb509);
	}
	DAT_00b43ccc->Send(m, this ? (void *)sub : 0);
}
#pragma code_seg()
