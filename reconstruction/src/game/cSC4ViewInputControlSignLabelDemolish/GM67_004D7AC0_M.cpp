struct cSC4ViewInputControlSignLabelDemolish_004D7AC0 {
	int Sub_004D7820(int a, int b);
	void Sub_004D7950(int r);
	bool OnMouseMove(int a, int b, int c);
};
#pragma code_seg(".text$004D7AC0")
bool cSC4ViewInputControlSignLabelDemolish_004D7AC0::OnMouseMove(int a, int b, int c)
{
	Sub_004D7950(Sub_004D7820(a, b));
	return true;
}
#pragma code_seg()
