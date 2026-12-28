// flags: vc70
struct MssFirFilter {
	char pad_0x00[0x34];
	float low;               // +0x34 cutoffs as a fraction of the Nyquist frequency
	float high;              // +0x38
};
struct MssBandPass {
	char pad_0x00[0x1c];
	MssFirFilter fir;        // +0x1c
};
struct MssBandParams { int low, high, rate; };       // Hz in 24.8 fixed point

enum { BAND_PASS = 4 };
void __cdecl MssDesignFir(MssFirFilter *fir, int mode);   // 0x00873910

// Sets the cutoff frequencies of a band-pass filter and computes its taps.
#pragma code_seg(".text$00872B20")
void __cdecl MssSetBandPass(MssBandPass *filter, MssBandParams *params)
{
	int low = params->low >> 7;
	float high = (float)(params->high >> 7);
	int rate = params->rate >> 8;
	filter->fir.low = (float)low / rate;
	filter->fir.high = high / rate;
	MssDesignFir(&filter->fir, BAND_PASS);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00872B20
