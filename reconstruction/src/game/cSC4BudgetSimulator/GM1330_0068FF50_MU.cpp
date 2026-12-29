//@@block 0068FF50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
__int64 __stdcall M1330_009F0D10_0068FF50(__int64 a, __int64 b);
struct O1330_0068FF50_0068FF50 {
	V16 V16 V16
	virtual __int64 Get(int a, int b);
	char pad_0xad[0x7c0]; unsigned c;
	__int64 GetFullCostOfLoan(int a, int b);
};
#pragma code_seg(".text$0068FF50")
__int64 O1330_0068FF50_0068FF50::GetFullCostOfLoan(int a, int b)
{
	__int64 x = Get(a, b);
	return M1330_009F0D10_0068FF50(x, c);
}
#pragma code_seg()




