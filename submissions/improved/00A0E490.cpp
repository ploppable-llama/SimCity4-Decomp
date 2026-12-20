// flags: icl
int __stdcall gen1_Rd_90CD65(void *h, void *buf, int n);
int __stdcall gen1_Seek_90CDB3(void *h, int lo, int hi);
int png_check_sig(unsigned char *sig, int num);
#pragma code_seg(".text$00A0E490")
int __stdcall gen1_A0E490(void *g)
{
	unsigned char sig[8];
	int r;
	gen1_Seek_90CDB3(g, 0, 0);
	gen1_Rd_90CD65(g, sig, 8);
	if (png_check_sig(sig, 8))
		return 100;
	r = png_check_sig(sig, 4);
	if (r)
		return 50;
	return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A0E490
