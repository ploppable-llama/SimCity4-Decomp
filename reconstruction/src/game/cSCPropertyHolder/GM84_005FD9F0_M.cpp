void *__cdecl G84S_New_005E55E0(unsigned n);
struct G84S_L_005FD9F0 { G84S_L_005FD9F0 *Ctor_0090DC0F(); virtual void s0(); virtual void AddRef(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void Add(int v); };
struct G84S_E_005FD9F0 { int a; int b; };
struct cSCPropertyHolder_005FD9F0 { char pad_0xad[8]; G84S_E_005FD9F0 *begin; G84S_E_005FD9F0 *end; bool GetPropertyList(G84S_L_005FD9F0 **out); };
#pragma code_seg(".text$005FD9F0")
bool cSCPropertyHolder_005FD9F0::GetPropertyList(G84S_L_005FD9F0 **out)
{
	if (out != 0) {
		void *p = G84S_New_005E55E0(0xc);
		G84S_L_005FD9F0 *l;
		if (p) l = ((G84S_L_005FD9F0 *)p)->Ctor_0090DC0F();
		else l = 0;
		l->AddRef();
		for (G84S_E_005FD9F0 *e = begin; e != end; e++)
			l->Add(e->b);
		*out = l;
		return true;
	}
	return false;
}
#pragma code_seg()
