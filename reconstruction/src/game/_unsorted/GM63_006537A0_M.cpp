extern char DAT_00b46820;
extern char DAT_00b0cdc8[];
struct G63I_006537A0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual bool Chk(); };
struct G63O_006537A0 {
	char pad_0xad[4]; G63I_006537A0 sub;
	void Init_00653640();
	void Fail_0065C6B0(int a, unsigned c, const void *b);
	bool Init(int a);
};
#pragma code_seg(".text$006537A0")
bool G63O_006537A0::Init(int a)
{
	if (!DAT_00b46820) Init_00653640();
	if (!sub.Chk()) Fail_0065C6B0(a, 0xca16374f, DAT_00b0cdc8);
	return true;
}
#pragma code_seg()
