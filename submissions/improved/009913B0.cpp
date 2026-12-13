template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
void __cdecl RZFree913(void *p);
struct cIColorSink : Fill<36> { virtual void m90(unsigned n, unsigned *p) = 0; };
struct cIColorSrc { virtual void v0(); virtual void v1(); virtual void Release(); virtual cIColorSink *GetSink(); };
struct cColorTable { virtual bool QI(unsigned iid, void **out); };
cColorTable *GetColorTable913C1A();
struct VecU {
	unsigned *b, *e, *c;
	VecU(const VecU &o);
	void Clear();

};
struct T913B0 {
	char pad[0x14];
	VecU v;
	void f9913B0();
};
#pragma code_seg(".text$009913B0")
void T913B0::f9913B0() {
	VecU *pv = &v;
	if (pv->b != pv->e)
	{
		cColorTable *t = GetColorTable913C1A();
		cIColorSrc *r = 0;
		if (t->QI(0xc47b747c, (void **)&r))
		{
			cIColorSink *s = r->GetSink();
			if (s)
			{
				VecU tmp(*pv);
				pv->Clear();
				unsigned *p = tmp.b;
				s->m90(tmp.e - p, p);
				if (p)
					RZFree913(p);
			}
		}
		if (r)
			r->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009913B0
