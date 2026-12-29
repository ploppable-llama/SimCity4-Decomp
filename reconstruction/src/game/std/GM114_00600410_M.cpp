struct G114R_S_00600410 { int a, b; };
struct G114R_Sub_00600410 {
	bool F004fb6c0(G114R_S_00600410 *t, G114R_S_00600410 *s);
	bool F00600370(G114R_S_00600410 *s);
};
struct G114R_00600410 {
	char pad_0xad[0x20]; G114R_Sub_00600410 sub;
	bool AddUnknownTokenReplacementMethod(int a, int b, char c);
};
#pragma code_seg(".text$00600410")
bool G114R_00600410::AddUnknownTokenReplacementMethod(int a, int b, char c)
{
	G114R_S_00600410 s, t;
	s.a = a;
	s.b = b;
	if (c)
		return sub.F004fb6c0(&t, &s);
	return sub.F00600370(&s);
}
#pragma code_seg()
