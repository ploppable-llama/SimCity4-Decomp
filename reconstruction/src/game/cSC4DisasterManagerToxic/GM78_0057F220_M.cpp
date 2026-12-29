struct G78O_0057F220 {
	virtual void v0(); virtual void AddRef(); virtual void Release();
	void Do_0057F090(int, int, int);
};
struct G78P_0057F220 { G78O_0057F220 *Get_0057EFD0(); };
struct G78_0057F220 {
	char pad_0xad[8];
	int AttemptDisasterStart(int a, int b);
};
#pragma code_seg(".text$0057F220")
int G78_0057F220::AttemptDisasterStart(int a, int b)
{
	G78O_0057F220 *o = ((G78P_0057F220 *)((char *)this - 8))->Get_0057EFD0();
	if (o) o->AddRef();
	o->Do_0057F090(a, b, 0x78);
	if (o) o->Release();
	return 0;
}
#pragma code_seg()
