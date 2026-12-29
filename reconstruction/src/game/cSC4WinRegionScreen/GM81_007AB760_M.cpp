struct G81S_007AB760 { void Fn7b5dd0(int a, int b); };
struct G81_007AB760 {
	char pad_0xad[0xe0]; G81S_007AB760 *s; char pad_0xad2[0xbc]; bool flag;
	bool GZOnMouseMove(int a, int b, int c);
};
#pragma code_seg(".text$007AB760")
bool G81_007AB760::GZOnMouseMove(int a, int b, int c){
	if (!flag) s->Fn7b5dd0(a, b);
	return true;
}
#pragma code_seg()
