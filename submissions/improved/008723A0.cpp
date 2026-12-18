// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles SNDI_getb: big-endian n-byte read with sign extension for n = 1..3 (names inferred).
#pragma code_seg(".text$008723A0")
int __cdecl SNDI_getb(const unsigned char *p, int n)
{
	const unsigned char *s = p;
	int v = 0;
	for (int i = n; i; --i)
		v = (v << 8) + *s++;
	if (n == 1) { if (v > 0x7f) v -= 0x100; }
	else if (n == 2) { if (v > 0x7fff) v -= 0x10000; }
	else if (n == 3) { if (v > 0x7fffff) v -= 0x1000000; }
	return v;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008723A0
