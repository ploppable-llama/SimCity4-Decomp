// flags: o1
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
struct h6MapB78 { h6MapB78(); int x[4]; };
struct S20 { uint16_t a; uint32_t b; S20() : a(10), b(0) {} };
struct h6Ctx {
	uint32_t f0, f4, f8, fc, f10, f14, f18, f1c;
	S20 s;
	h6MapB78 m28;
	h6Ctx();
};
#pragma code_seg(".text$00897FED")
h6Ctx::h6Ctx() : f0(0), f4(0), f8(0), fc(0), f10(0), f14(0), f18(0), f1c(0) {}
#pragma code_seg()
// submitted: noratheexplora
