// flags: vc70
// Crossfades `count` samples of `in` between two alignments `offset` samples apart. A positive offset
// fades from in[i + offset] to in[i], a negative one from in[i] to in[i - offset].
// Samples past the end of `in` are taken from `next`.
#pragma code_seg(".text$008701A0")
void MssCrossfade_008701A0(float *in, float *next, float *out, int count, int offset)
{
	float gain, step;
	int i;
	if (offset > 0) {
		gain = 1.0f;
		step = -1.0f / count;
	} else {
		gain = 0.0f;
		step = 1.0f / count;
		offset = -offset;
	}
	i = offset;
	if (i < count) {
		do {
			out[i - offset] = (1.0f - gain) * in[i - offset] + gain * in[i];
			gain += step;
			i++;
		} while (i < count);
	}
	i = 0;
	if (i < offset) {
		do {
			out[count - offset + i] = (1.0f - gain) * in[count - offset + i] + gain * next[i];
			gain += step;
			i++;
		} while (i < offset);
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
