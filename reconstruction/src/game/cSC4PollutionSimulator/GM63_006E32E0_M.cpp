struct cSC4PollutionSimulator_006E32E0 {
	char pad_0xad[0x22c]; int v;
	void AddToGarbageSupply(int d);
};
#pragma code_seg(".text$006E32E0")
void cSC4PollutionSimulator_006E32E0::AddToGarbageSupply(int d)
{
	if (d > 0 && v + d < v) d = 0x7fffffff - v;
	else if (d < 0 && v + d < 0) d = -v;
	v += d;
	if (v < 0) v = 0;
}
#pragma code_seg()
