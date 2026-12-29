struct G60_N_00741180 { void F_00752AF0(unsigned y, unsigned x); };
struct G60_00741180 {
	char pad_0xad0[0x28]; unsigned w; unsigned h; char pad_0xad1[8]; unsigned stride; char pad_0xad2[0x30]; unsigned short *cells_; 
	char pad_0xad3[0x78]; G60_N_00741180 *nt; unsigned char nf;
	void FlipInternalTriangulation(unsigned x, unsigned y, bool set);
};
#pragma code_seg(".text$00741180")
void G60_00741180::FlipInternalTriangulation(unsigned x, unsigned y, bool set)
{
	if (x < w && y < h) {
		unsigned short *p = (unsigned short *)((char *)cells_ + ((y * stride + x) * 9) * 4 + 0x22);
		unsigned short v = *p;
		unsigned short n = set ? (v | 0x1000) : (v & 0xefff);
		if (n != v) {
			*p = n;
			if (nf) nt->F_00752AF0(y, x);
		}
	}
}
#pragma code_seg()
