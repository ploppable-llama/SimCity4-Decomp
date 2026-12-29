// flags: o1
// Origin: probably the Type Solutions T2K font scaler (names inferred).
// Product of a 16.16 and a 26.6 fixed-point number, truncated to 16.16.
extern "C" {
#pragma code_seg(".text$008A1CB8")
int FixMul6_008A1CB8(int a, int b)
{
	int sign;
	if (a < 0)
	{
		a = -a;
		sign = -1;
		if (b < 0)
		{
			sign = 1;
			b = -b;
		}
	}
	else
	{
		sign = 1;
		if (b < 0)
		{
			sign = -1;
			b = -b;
		}
	}
	unsigned short ah = (unsigned short)(a >> 16);
	unsigned short al = (unsigned short)a;
	unsigned short bh = (unsigned short)(b >> 16);
	unsigned short bl = (unsigned short)b;
	unsigned long result = (ah * bh << 16) + ah * bl + al * bh;
	result <<= 10;
	result += (unsigned)(al * bl) >> 6;
	return sign * result;
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6
