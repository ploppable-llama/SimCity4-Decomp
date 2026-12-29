struct G76M_0064A140 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual unsigned Type();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int Data();
};
struct G76B_0064A140 { char pad_0xad[4]; };
struct G76W_0064A140 : G76B_0064A140 {
	int x;
	void Do_0064A0F0(int a);
	bool DoMessage(G76M_0064A140 *m);
};
#pragma code_seg(".text$0064A140")
bool G76W_0064A140::DoMessage(G76M_0064A140 *m)
{
	if (m->Type() == 0x99ef1142) ((G76W_0064A140*)((char*)this - 4))->Do_0064A0F0(m->Data());
	return true;
}
#pragma code_seg()
