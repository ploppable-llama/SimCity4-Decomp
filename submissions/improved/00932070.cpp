// Vector of 12-byte zero-initialised records constructed with n elements (an STL-style
// vector(n) ctor: base sets up the storage, the body fills it with value-initialised T()).
// TODO(layout): the element's three fields are unnamed.
void *__cdecl RZSTLAlloc(unsigned n);
struct cRec12 { int a, b, c; };   // POD: cRec12() zero-fills a fresh temporary
// uninitialized_fill_n for 12-byte records (folded with the sLuaReg instance at 0x00623FE0)
cRec12 *__cdecl F146FillN12(cRec12 *p, unsigned n, const cRec12 &r);
struct cVecBase {
	cRec12 *start, *finish, *end;
	cVecBase(unsigned n) : start(0), finish(0), end(0) {
		start = n != 0 ? (cRec12 *)RZSTLAlloc(n * sizeof(cRec12)) : 0;
		finish = start;
		end = start + n;
	}
};
struct cVecRec12 : cVecBase {
	cVecRec12(unsigned n);
};
#pragma code_seg(".text$00932070")
cVecRec12::cVecRec12(unsigned n) : cVecBase(n) {
	finish = F146FillN12(start, n, cRec12());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00932070
