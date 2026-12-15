struct B1_8B8 { virtual void a0(); int m4; B1_8B8(); };
struct B2_8B8 { virtual void b0(); int c; int d; B2_8B8() : d(0) {} };
#pragma code_seg(".text$008B8DD0")
struct EF { int e, f; EF() : e(0), f(0) {} };
struct L8B8 : B1_8B8, B2_8B8 { EF ef; L8B8(); virtual void a0(); virtual void b0(); };
L8B8::L8B8() { c = -1; }
#pragma code_seg()
// submitted: noratheexplora
// improves: 008B8DD0
