struct cSC4PathInfo_0053CFF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void f3(unsigned v, int b);
  void GetPath(unsigned a1, unsigned char a2, unsigned char a3, unsigned char a4, int a5); };
#pragma code_seg(".text$0053CFF0")
void cSC4PathInfo_0053CFF0::GetPath(unsigned a1, unsigned char a2, unsigned char a3, unsigned char a4, int a5)
{
	f3((((a1 << 8) | a4) << 8 | a2) << 8 | a3, a5);
}
#pragma code_seg()
