extern unsigned *DAT_00b49044;
extern unsigned *DAT_00b49048;
#pragma code_seg(".text$006B0420")
unsigned __stdcall GetAllFloraTypes_006B0420(unsigned *out, unsigned *cnt)
{
	unsigned n = DAT_00b49048 - DAT_00b49044;
	if (out) {
		if (*cnt > n) *cnt = n;
		for (unsigned i = 0; i < *cnt; i++)
			out[i] = DAT_00b49044[i];
	} else {
		*cnt = n;
	}
	return *cnt;
}
#pragma code_seg()
