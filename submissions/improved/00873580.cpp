// flags: vc70
// Sample-rate converting stream reader. Pulls samples from a source
// stage, keeps the last four input samples as resampler history, then resamples.
struct MssSource {
	int (__cdecl *read)(MssSource *self, int count, float *scratch, float *dst, int flag);
};
typedef void (__cdecl *MssResampleFn)(int count, float *src, float *dst, int *pos, unsigned *frac,
	int step, unsigned rate);
struct MssRateReader {
	char pad_0x00[8];
	MssSource *source;                 // 0x08
	char pad_0x0c[0xe];
	unsigned char sourceFlag;          // 0x1a
	char pad_0x1b;
	union {                            // 0x1c: 16.16 rate
		int rate;
		struct { unsigned short rateFrac; unsigned short rateInt; };
	};
	union {                            // 0x20: 16.16 position
		int pos;
		struct { unsigned short posFrac; unsigned short posInt; };
	};
	MssResampleFn resample;            // 0x24
	short started;                     // 0x28
	short lead;                        // 0x2a
	float history[4];                    // 0x2c
};

#pragma code_seg(".text$00873580")
int __cdecl MssRateRead_00873580(MssRateReader *rd, int n, float *buf, float *out, int flag)
{
	float *src = buf;
	float *dst = out;
	int result = n;
	if (rd->rate == 0x10000) {
		int count = n;
		if (rd->started == 0) {
			count = n - rd->lead + 4;
		} else {
			int lead;
			for (int i = 0; lead = rd->lead, i < 4 - lead; i++)
				*dst++ = rd->history[lead + i];
		}
		if (rd->source)
			result = rd->source->read(rd->source, count, src, dst, rd->sourceFlag);
		if (result <= 0) {
			if (rd->started == 0)
				rd->started = 1;
			rd->history[0] = 0;
			rd->history[1] = 0;
			rd->history[2] = 0;
			rd->history[3] = 0;
			return result;
		}
		float *last;
		if (rd->started == 0) {
			rd->started = 1;
			last = dst + (n - rd->lead);
		} else {
			last = dst + n - 4;
		}
		rd->history[0] = last[0];
		rd->history[1] = last[1];
		rd->history[2] = last[2];
		rd->history[3] = last[3];
		return n;
	}

	int count = (unsigned)(rd->rate * n + rd->pos) >> 16;
	if (rd->started == 0) {
		count += 4 - rd->lead;
		for (int i = 0; i < rd->lead; i++)
			*src++ = 0;
	} else {
		src[0] = rd->history[0];
		src[1] = rd->history[1];
		src[2] = rd->history[2];
		src[3] = rd->history[3];
		src += 4;
	}
	if (count > 0 && rd->source) {
		int got = rd->source->read(rd->source, count, dst, src, rd->sourceFlag);
		if (got <= 0) {
			if (rd->started == 0)
				rd->started = 1;
			rd->history[0] = 0;
			rd->history[1] = 0;
			rd->history[2] = 0;
			rd->history[3] = 0;
			return got;
		}
	}
	if (rd->started != 0)
		src += rd->lead - 4;
	else
		rd->started = 1;
	unsigned frac = (unsigned)rd->pos << 16;
	int whole = 0;
	rd->resample(n, src, dst, &whole, &frac, rd->rateInt, (unsigned)rd->rate << 16);
	rd->pos = (whole << 16) | (frac >> 16);
	float *last = src + (rd->posInt - rd->lead);
	rd->history[0] = last[0];
	rd->history[1] = last[1];
	rd->history[2] = last[2];
	rd->history[3] = last[3];
	rd->posInt = 0;
	return n;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00873580
