// flags: icl
#pragma code_seg(".text$00A0B1D0")
int gen1_A0B1D0(char *p, int n)
{
	int i = 0;
	if (n > 0xff) n = 0xff;
	while (i < n && p[i] == p[0]) i++;
	return i;
}
#pragma code_seg()
// submitted: noratheexplora
