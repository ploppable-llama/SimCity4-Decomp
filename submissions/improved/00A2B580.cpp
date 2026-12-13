// flags: icl
#pragma code_seg(".text$00A2B580")
__forceinline int Round(double y)
{
	int i = (int)y;
	if (y - (double)i >= 0.5)
		return i + 1;
	return i;
}
unsigned char lib_A2B580(const unsigned char *p)
{
	return (unsigned char)Round(p[2] * 0.299 + p[1] * 0.587 + p[0] * 0.114);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00A2B580
