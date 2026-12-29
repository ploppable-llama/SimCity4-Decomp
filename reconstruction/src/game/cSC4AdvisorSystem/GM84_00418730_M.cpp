struct cRZMessage2Standard_00418730 { static void *operator new(unsigned size); cRZMessage2Standard_00418730(); virtual void s0(); virtual void AddRef(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void SetType(unsigned id); char pad_0x4[0x2c-4]; };
typedef cRZMessage2Standard_00418730 G84N_Obj;
struct G84N_Mgr_00418730 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Reg(G84N_Obj *o, int f); };
extern G84N_Mgr_00418730 *DAT_00b43ccc;
#pragma code_seg(".text$00418730")
void __cdecl G84N_00418730()
{
	G84N_Obj *p = new G84N_Obj;
	if (p) p->AddRef();
	p->SetType(0xca5501f2);
	DAT_00b43ccc->Reg(p, 0);
	p->Release();
}
#pragma code_seg()
