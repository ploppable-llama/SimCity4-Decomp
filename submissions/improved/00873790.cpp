#include <string.h>
typedef void (*Fn)();
void F873580(); void F874510(); void F874410(); void F874340(); void F8740a0(); void F873ea0(); void F873db0();
struct R { Fn f0; int f4; char p8[0x20 - 8]; int f20; Fn f24; short f28; short f2a; int st[4]; };
#pragma code_seg(".text$00873790")
void MssRateInit(R *r, unsigned char flags, int hq)
{
	r->f4 = 0;
	r->f20 = 0;
	r->f28 = 0;
	r->f2a = 0;
	r->f0 = F873580;
	if (hq == 0) {
		if (flags & 2)
			r->f24 = F874510;
		else if (flags & 4)
			r->f24 = F874410;
		else
			r->f24 = F874340;
	} else {
		r->f2a = 1;
		if (flags & 2)
			r->f24 = F8740a0;
		else if (flags & 4)
			r->f24 = F873ea0;
		else
			r->f24 = F873db0;
	}
	memset(r->st, 0, sizeof(r->st));
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00873790
