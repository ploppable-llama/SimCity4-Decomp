// flags: o1
// Origin: probably the Type Solutions T2K font scaler (names inferred).
// Product of a 16.16 and a 2.14 fixed-point number, rounded to 16.16.
extern "C" {
#pragma code_seg(".text$008A1D20")
int FixMul14_008A1D20(int a, int b)
{
	short factor = (short)b;
	int sign;
	if (a < 0)
	{
		a = -a;
		sign = -1;
		if (factor < 0)
		{
			sign = 1;
			factor = -factor;
		}
	}
	else
	{
		sign = 1;
		if (factor < 0)
		{
			sign = -1;
			factor = -factor;
		}
	}
	unsigned short ah = (unsigned short)(a >> 16);
	unsigned short al = (unsigned short)a;
	unsigned short bl = (unsigned short)factor;
	return sign * (((unsigned)(al * bl + 0x2000) >> 14) + (ah * bl << 2));
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6
