struct G71_A_0049C760 { char pad_0xad[0x28]; int f28; };
struct cSC4WinNetworkLotEditor_0049C760 {
	char pad_0xad[0x1ec]; G71_A_0049C760 *p;
	bool M_483B20();
	void M_49C3A0();
	bool CreateNewLotConfiguration();
};
#pragma code_seg(".text$0049C760")
bool cSC4WinNetworkLotEditor_0049C760::CreateNewLotConfiguration()
{
	p->f28 = 0x4b00;
	if (M_483B20()) {
		M_49C3A0();
		return true;
	}
	return false;
}
#pragma code_seg()
