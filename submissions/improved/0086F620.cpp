// flags: vc70
// Reverb mode 0: runs up to three stages of delay lines over the reverb buffers and
// adds the result to every output channel except the low frequency one. Off after 3000 silent buffers.
struct ReverbLine {
	int writeLeft;    // 0x00: samples until the write position wraps
	int readLeft;   // 0x04: samples until the read position wraps
	int size;        // 0x08
	int pad_0x0c[6];
};
extern "C" {
extern int DAT_00b53c20;                  // buffers since the last input
extern int DAT_00b52e20[3];               // lines per stage
extern ReverbLine DAT_00b52e68[];
extern float DAT_00b53020[256];
extern float DAT_00b53420[256];
extern float DAT_00b53820[256];
extern unsigned char DAT_00b52885;
extern void *DAT_00b529c0[];
extern void (__cdecl *DAT_00b52a7c)(int count, float level, float *src, void *dst);
void __cdecl FUN_00872d00(ReverbLine *line, int count, float *in, float *out);
void __cdecl FUN_008688b0(void *dst, int bytes);
}
#pragma code_seg(".text$0086F620")
extern "C" void __cdecl FUN_0086f620(int n)
{
	int i, stage;
	++DAT_00b53c20;
	int lineIndex = 0;
	float *in = DAT_00b53020;
	float *out = DAT_00b53020;
	if (DAT_00b53c20 >= 3000)
		return;
	int samples = n;
	for (stage = 0; stage < 3; stage++) {
		for (n = 0; n < DAT_00b52e20[stage]; n++) {
			if (stage == 1) {
				if (n == 0)
					out = DAT_00b53420;
				else if (n == 1)
					in = DAT_00b53420;
			} else if (stage == 2) {
				if (n == 0) {
					in = DAT_00b53020;
					out = DAT_00b53820;
				} else if (n == 1)
					in = DAT_00b53820;
			}
			ReverbLine *line = &DAT_00b52e68[lineIndex];
			int left = samples;
			while (left > 0) {
				int run = left;
				if (line->writeLeft <= 0)
					line->writeLeft = line->size;
				if (line->readLeft <= 0)
					line->readLeft = line->size;
				if (line->writeLeft < run)
					run = line->writeLeft;
				if (line->readLeft < run)
					run = line->readLeft;
				FUN_00872d00(line, run, in + (samples - left), out + (samples - left));
				left -= run;
				line->writeLeft -= run;
				line->readLeft -= run;
			}
			lineIndex++;
		}
	}
	for (i = 0; i < DAT_00b52885; i++) {
		if (i == 5)   // low frequency channel
			continue;
		if ((i & 1) && DAT_00b52e20[1])
			DAT_00b52a7c(samples, 1.0f, DAT_00b53820, DAT_00b529c0[i]);
		else if (DAT_00b52e20[2])
			DAT_00b52a7c(samples, 1.0f, DAT_00b53420, DAT_00b529c0[i]);
		else
			DAT_00b52a7c(samples, 1.0f, DAT_00b53020, DAT_00b529c0[i]);
	}
	FUN_008688b0(DAT_00b53020, samples * 4);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0086F620
