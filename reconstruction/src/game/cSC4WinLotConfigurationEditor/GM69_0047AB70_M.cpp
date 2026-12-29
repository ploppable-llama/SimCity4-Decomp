struct G69M_0047AB70 { bool Fn(void *p, int b, int a); };
extern G69M_0047AB70 *DAT_00b43d18;
struct G69_0047AB70 { char pad_u1[0x168]; char sub[0x188 - 0x168]; int a; int pad; int b; bool WriteLotData(); };
#pragma code_seg(".text$0047AB70")
bool G69_0047AB70::WriteLotData()
{
	if (DAT_00b43d18) { int bb = b; int aa = a; return DAT_00b43d18->Fn(sub, bb, aa); }
	return false;
}
#pragma code_seg()
