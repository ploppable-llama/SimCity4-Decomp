struct G135R_007EC6E0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
G135R_007EC6E0 *__cdecl G135G_0078F100(unsigned id, int a, int b, unsigned c);
struct cSC4View3DWin_007EC6E0 {
	void G(unsigned a, int b, int c, G135R_007EC6E0 *d, unsigned e, int f);
	void DoZoneCatalogView(int a1, int a2, unsigned a3, int a4, int a5);
};
#pragma code_seg(".text$007EC6E0")
void cSC4View3DWin_007EC6E0::DoZoneCatalogView(int a1, int a2, unsigned a3, int a4, int a5)
{
	G135R_007EC6E0 *o = G135G_0078F100(0x2a3858e4, a4, 0, a3);
	if (o) o->AddRef();
	G(a3 + 0x8a3f003f, a1, a2, o, 0x14215ed1, a5);
	if (o) o->Release();
}
#pragma code_seg()
