// flags: icl
int lib1_A629A0(int kind, int size, int bitsPerSample, int src, unsigned char *dst, unsigned int flags,
                float *weights, int opt4, int opt8);
#pragma code_seg(".text$00A63EE0")
int __stdcall lib1_A63EE0(unsigned char *out, int src, int rate, unsigned int *pflags)
{
	unsigned int flags = 0;
	int opt4 = 0;
	int opt8 = 0;
	unsigned char big = 0;
	float weights[3];
	int mode;
	int has8;
	int size;
	int bitsPerSample = 16;

	weights[0] = 0.3f;
	weights[1] = 0.4f;
	weights[2] = 0.3f;
	if (rate > 16000000)
		big = 1;
	if (pflags != 0)
		flags = *pflags;
	if (flags & 0x100)
		mode = 1;
	else if (flags & 0x200)
		mode = 0x200;
	else
		mode = 0;
	if (flags & 4) {
		opt4 = 1;
		mode |= 4;
	}
	has8 = flags & 8;
	if (has8) {
		opt8 = 1;
		mode = 0;
	}
	size = rate / bitsPerSample;
	if (flags & 0x100) {
		if (!big) {
			out[0] = 0x1a;
			out[1] = 0xfb;
			goto small;
		}
		out[0] = 0x9a;
		out[1] = 0xfb;
		goto large;
	}
	if (flags & 0x200) {
		if (!big) {
			out[0] = 0x1c;
			out[1] = 0xfb;
			goto small;
		}
		out[0] = 0x9c;
		out[1] = 0xfb;
		goto large;
	}
	if (has8) {
		if (!big) {
			out[0] = 0x28;
			out[1] = 0xfb;
			flags &= ~8u;
			goto small;
		}
		out[0] = 0xa8;
		out[1] = 0xfb;
		flags &= ~8u;
		goto large;
	}
	if (!big) {
		out[0] = 0x18;
		out[1] = 0xfb;
		goto small;
	}
	out[0] = 0x98;
	out[1] = 0xfb;
	goto large;
small:
	out[2] = (unsigned char)((unsigned int)rate >> 16);
	out[3] = (unsigned char)((unsigned int)rate >> 8);
	out[4] = (unsigned char)rate;
	out[5] = (unsigned char)mode;
	goto done;
large:
	out[2] = (unsigned char)((unsigned int)rate >> 24);
	out[3] = (unsigned char)((unsigned int)rate >> 16);
	out[4] = (unsigned char)((unsigned int)rate >> 8);
	out[5] = (unsigned char)rate;
	out[6] = (unsigned char)mode;
done:
	return lib1_A629A0(4, size, bitsPerSample, src, out + 8, flags & ~4u, weights, opt4, opt8) + 8;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A63EE0
