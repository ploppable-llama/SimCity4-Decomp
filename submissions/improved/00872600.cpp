// flags: vc6 /O2 /MT /Zl
// Miles Sound System (AIL) pipeline stage: one-pole smoothing filter.  Names inferred.
typedef struct STAGE STAGE;
typedef int (*STAGEPROC)(STAGE *s, int n, void *a, void *b, int flag);
typedef void (*STAGEREL)(STAGE *s);
struct STAGE {
	STAGEPROC proc;          // +0x00
	STAGEREL rel;            // +0x04
	STAGE *up;               // +0x08
	int f0c, f10, f14;       // +0x0c..
	char c18, c19;
	unsigned char c1a;       // +0x1a
	char c1b;                // +0x1b
};
// TODO(layout): fields after the STAGE header
typedef struct SMOOTHST {
	STAGE b;
	float *hist;             // +0x1c
	int f20;                 // +0x20
	int pos;                 // +0x24
	int len;                 // +0x28
	float fb;                // +0x2c
	float gain;              // +0x30
} SMOOTHST;
#pragma code_seg(".text$00872600")
int MssProc_872600(SMOOTHST *s, int n, float *src, float *dst, int flag)
{
	int rem;
	int chunk;
	if (s->b.up != 0) {
		chunk = s->b.up->proc(s->b.up, n, dst, src, s->b.c1a);
		if (chunk <= 0)
			return chunk;
	}
	for (rem = n; rem > 0; rem -= chunk) {
		float *end;
		if (s->pos >= s->len)
			s->pos = 0;
		chunk = s->len - s->pos;
		if (chunk > rem)
			chunk = rem;
		end = dst + chunk;
		if (dst < end) {
			float *h = s->hist + s->pos;
			float *in = src;
			float *out = dst;
			do {
				float f0 = s->fb * h[0] + in[0] + 1e-20f;
				float f1 = h[1] * s->fb + in[1] + 1e-20f;
				float f2 = s->fb * h[2] + in[2] + 1e-20f;
				float f3 = s->fb * h[3] + in[3] + 1e-20f;
				out[0] = f0 * s->gain + h[0];
				out[1] = f1 * s->gain + h[1];
				out[2] = f2 * s->gain + h[2];
				out[3] = f3 * s->gain + h[3];
				h[0] = f0;
				h[2] = f2;
				h[1] = f1;
				h[3] = f3;
				h += 4;
				in += 4;
				out += 4;
			} while (out < end);
		}
		src += chunk;
		s->pos += chunk;
		dst = end;
	}
	return n;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00872600
