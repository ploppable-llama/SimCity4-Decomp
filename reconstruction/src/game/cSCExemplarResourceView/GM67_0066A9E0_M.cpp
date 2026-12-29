struct cSCExemplarResourceView_0066A9E0 {
	bool Sub_0066A940(int a);
	bool GZOnCommand(unsigned id, int a);
};
#pragma code_seg(".text$0066A9E0")
bool cSCExemplarResourceView_0066A9E0::GZOnCommand(unsigned id, int a)
{
	bool r = false;
	if (id == 0x287259f6) r = Sub_0066A940(a);
	return r;
}
#pragma code_seg()
