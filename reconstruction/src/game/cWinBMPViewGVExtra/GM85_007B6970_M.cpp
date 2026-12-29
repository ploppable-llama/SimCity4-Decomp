struct G85S_007B6970 { bool A_0088FEFB(); unsigned Count_00890198(); void B_0088FF0A(); void C_0089058F(); };
struct cWinBMPViewGVExtra_007B6970 {
	char pad_0xad[0x141]; char f141; char pad_0xad2[0x26]; G85S_007B6970 s;
	void T_007B63D0(bool b);
	bool Base_007BFB30(int a, int b, int c);
	bool GZOnMouseDownL(int a, int b, int c);
};
#pragma code_seg(".text$007B6970")
bool cWinBMPViewGVExtra_007B6970::GZOnMouseDownL(int a, int b, int c)
{
	if (s.A_0088FEFB() && s.Count_00890198() < 500) {
		s.B_0088FF0A();
		T_007B63D0(f141 == 0);
		return 1;
	}
	s.C_0089058F();
	return Base_007BFB30(a, b, c);
}
#pragma code_seg()
