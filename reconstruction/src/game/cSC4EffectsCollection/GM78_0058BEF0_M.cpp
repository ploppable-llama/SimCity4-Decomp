struct G78A_0058BEF0 { int x, y; void M_0058AFF0(int, int); };
struct G78B_0058BEF0 { int x, y; void M_0058AEA0(int, int); };
struct G78_0058BEF0 {
	char pad_0xad[0xd0]; char f;
	char pad_0xad2[0x1f]; G78B_0058BEF0 b; int gap; G78A_0058BEF0 a;
	void BeginCollection();
};
#pragma code_seg(".text$0058BEF0")
void G78_0058BEF0::BeginCollection()
{
	a.M_0058AFF0(a.x, a.y);
	b.M_0058AEA0(b.x, b.y);
	f = 0;
}
#pragma code_seg()
