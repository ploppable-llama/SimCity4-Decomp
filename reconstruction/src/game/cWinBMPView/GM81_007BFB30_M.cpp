struct G81S_007BFB30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Fn(int a, int b); };
struct G81_007BFB30 {
	char pad_0xad[0xfc]; G81S_007BFB30 s; char pad_0x100[0x101 - 0x100]; bool on;
	bool GZOnMouseDownL(int a, int b, int c);
};
#pragma code_seg(".text$007BFB30")
bool G81_007BFB30::GZOnMouseDownL(int a, int b, int c){
	if (on) s.Fn(a, b);
	return true;
}
#pragma code_seg()
