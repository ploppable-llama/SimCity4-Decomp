// hash_map<unsigned, G336V>::operator[] (STLport shape, inlined find): find the key in its
// bucket, else insert (key, G336V()) through Ins (0x00750BC0). TODO(layout): G336V fields unnamed;
// col is built from the bytes of c, as the original reads them back from the stack.
extern int DAT_00b4bd90;
struct G336C4 { unsigned char r, g, b, a; G336C4(int v) { *(int *)this = v; } };
struct G336C { unsigned char r, g, b; G336C(const G336C4 &s) : r(s.r), g(s.g), b(s.b) {} };
struct G336V {
	int a, b;
	G336C4 c;
	G336C col;
	int d0, d1, d2, d3, e;
	G336V() : a(0), b(0), c(0), col(c), d0(DAT_00b4bd90), d1(DAT_00b4bd90), d2(DAT_00b4bd90), d3(DAT_00b4bd90), e(d3) {}
};
struct G336P { unsigned key; G336V v; G336P(unsigned k) : key(k) {} };
struct G336N { G336N *next; G336P val; };
struct G336M {
	int pad;
	G336N **b0, **e0;
	G336P *Ins(G336P *p);
	G336V *Idx(const unsigned *k);
};
#pragma code_seg(".text$00751540")
G336V *G336M::Idx(const unsigned *k)
{
	unsigned key = *k;
	G336N *n = b0[key % (unsigned)(e0 - b0)];
	for (; n != 0 && n->val.key != key; n = n->next)
		;
	if (n != 0)
		return &n->val.v;
	G336P p(key);
	return &Ins(&p)->v;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft relies on volatile and stores an uninitialised local h into d1/d3 (original stores the global value into all four)
// improves: 00751540
