// flags: vc70
// One stage of a sample processing pipeline. process fills dst and returns the number of samples.
struct Stage_00872600 {
	int (*process)(Stage_00872600 *stage, int count, void *src, void *dst, int channel);
	void (*release)(Stage_00872600 *stage);
	Stage_00872600 *upstream;                // 0x08
	char pad_0x0c[0x0e];
	unsigned char upstreamChannel;           // 0x1a
	char pad_0x1b;
};
struct DelayStage_00872600 {
	Stage_00872600 base;
	float *history;                          // 0x1c
	int pad_0x20;
	int position;                            // 0x24
	int length;                              // 0x28
	float feedback;                          // 0x2c
	float gain;                              // 0x30
};
#pragma code_seg(".text$00872600")
// All-pass delay (reverb) stage: runs count samples of src through a circular history buffer, four at a time.
int MssProc_872600_00872600(Stage_00872600 *stage, int count, void *src, void *dst, int channel)
{
	DelayStage_00872600 *delay = (DelayStage_00872600 *)stage;
	float *input = (float *)src;
	float *output = (float *)dst;
	float delayed[4];
	if (delay->base.upstream != 0) {
		int got = delay->base.upstream->process(delay->base.upstream, count, output, input,
		                                        delay->base.upstreamChannel);
		if (got <= 0)
			return got;
	}
	int remaining = count;
	float *chunkIn = input;
	float *chunkOut = output;
	while (remaining > 0) {
		if (delay->position >= delay->length)
			delay->position = 0;
		int chunk = delay->length - delay->position;
		if (chunk > remaining)
			chunk = remaining;
		float *end = chunkOut + chunk;
		float *in = chunkIn;
		float *out = chunkOut;
		float *history = delay->history + delay->position;
		while (out < end) {
			// 1e-20 keeps the values out of the slow denormal range
			delayed[0] = delay->feedback * history[0] + in[0] + 1e-20f;
			delayed[1] = delay->feedback * history[1] + in[1] + 1e-20f;
			delayed[2] = delay->feedback * history[2] + in[2] + 1e-20f;
			delayed[3] = delay->feedback * history[3] + in[3] + 1e-20f;
			out[0] = delayed[0] * delay->gain + history[0];
			out[1] = delayed[1] * delay->gain + history[1];
			out[2] = delayed[2] * delay->gain + history[2];
			out[3] = delayed[3] * delay->gain + history[3];
			history[0] = delayed[0];
			history[1] = delayed[1];
			history[2] = delayed[2];
			history[3] = delayed[3];
			in += 4;
			out += 4;
			history += 4;
		}
		remaining -= chunk;
		delay->position += chunk;
		chunkIn += chunk;
		chunkOut = end;
	}
	return count;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
