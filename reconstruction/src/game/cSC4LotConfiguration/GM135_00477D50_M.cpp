struct G135I_00477D50 {
	unsigned *p; int off;
	G135I_00477D50(unsigned *q, int o) : p(q), off(o) {}
	G135I_00477D50 &Adv(int n) {
		int d = off + n;
		p += d / 32;
		off = d % 32;
		if (off < 0) { off += 32; --p; }
		return *this;
	}
};
struct G135C_00477D50 {
	char pad_0xad[0x58];
	unsigned *base; int boff;
	bool IsCompatibleWithWealthType(int n);
};
#pragma code_seg(".text$00477D50")
bool G135C_00477D50::IsCompatibleWithWealthType(int n)
{
	G135I_00477D50 it(base, 0);
	it.Adv(boff + n);
	G135I_00477D50 r = it;
	return (*r.p & (1u << r.off)) != 0;
}
#pragma code_seg()
