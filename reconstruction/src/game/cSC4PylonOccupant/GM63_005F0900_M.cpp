struct G63I_005F0900 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
	virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual void d10(); virtual void d11(); virtual void d12();
	virtual void M(int x);
};
struct G63O_005F0900 {
	char pad_0xad[0x68]; char flag; char pad_0x69[0x1a8-0x69]; int a; G63I_005F0900 sub;
	void SetBitmapInfo(int x, int y);
};
#pragma code_seg(".text$005F0900")
void G63O_005F0900::SetBitmapInfo(int x, int y)
{
	a = x;
	sub.M(y);
	flag = 1;
}
#pragma code_seg()
