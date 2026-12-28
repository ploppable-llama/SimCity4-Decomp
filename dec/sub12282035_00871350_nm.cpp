// flags: vc70
#include <string.h>

struct BitRd_00871090 { unsigned char *p; unsigned bits; int count; };
unsigned __cdecl mssGetBits_00871090(BitRd_00871090 *r, int n);

struct VoiceDecoder_008710D0
{
	BitRd_00871090 bits;
	int voicedLimit;                   // 0x0c  smaller first codes mark a voiced frame
	float gainTable[64];               // 0x10
	float filter[12];                  // 0x110
	float synthesisHistory[12];        // 0x140
	float excitation[324 + 4 * 108];   // 0x170  history, then the new frame
};
extern float DAT_00b112d8[];           // filter values, 6 bit codes
extern float DAT_00b11318[];           // filter values, 5 bit codes

void __cdecl MssPulses_008710D0(VoiceDecoder_008710D0 *decoder, int voiced, float *out);
extern "C" void MssFilter54_008715F0(float *samples);
void __cdecl MssSynthesize_00871630(VoiceDecoder_008710D0 *decoder, int start, int blockCount);

#pragma code_seg(".text$00871350")
// Decodes one frame of the voice codec: 12 filter values, then four subframes of 108 excitation samples,
// each a delayed copy of earlier excitation plus coded pulses. The filter moves to its new values in four steps.
void __cdecl MssDecodeFrame(VoiceDecoder_008710D0 *decoder)
{
	float step[12];
	float buffer[5 + 108 + 5];
	float *pulses = buffer + 5;        // the interpolation filter reads 5 samples on both sides
	int i;
	int code = mssGetBits_00871090(&decoder->bits, 6);
	step[0] = (DAT_00b112d8[code] - decoder->filter[0]) * 0.25f;
	int voiced = code < decoder->voicedLimit;
	for (i = 1; 4 > i; i++)
		step[i] = (DAT_00b112d8[mssGetBits_00871090(&decoder->bits, 6)] - decoder->filter[i]) * 0.25f;
	for (i = 4; 12 > i; i++)
		step[i] = (DAT_00b11318[mssGetBits_00871090(&decoder->bits, 5)] - decoder->filter[i]) * 0.25f;

	for (int subframe = 0; subframe < 4; subframe++)
	{
		int delayed = subframe * 108 + 216 - mssGetBits_00871090(&decoder->bits, 8);
		float delayedGain = (float)mssGetBits_00871090(&decoder->bits, 4) * (1.0f / 15.0f);
		float pulseGain = decoder->gainTable[mssGetBits_00871090(&decoder->bits, 6)];
		int phase = mssGetBits_00871090(&decoder->bits, 1);
		int zeroOthers = mssGetBits_00871090(&decoder->bits, 1);
		MssPulses_008710D0(decoder, voiced, &pulses[phase]);
		if (zeroOthers)
		{
			for (i = 0; i < 54; i++)
				pulses[1 - phase + 2 * i] = 0.0f;
		}
		else
		{
			memset(buffer, 0, 5 * sizeof(float));
			memset(&pulses[108], 0, 5 * sizeof(float));
			MssFilter54_008715F0(&pulses[1 - phase]);
			pulseGain *= 0.5f;
		}
		for (i = 0; 108 > i; i++)
			decoder->excitation[324 + subframe * 108 + i] =
				pulseGain * pulses[i] + delayedGain * decoder->excitation[delayed + i];
	}
	memcpy(decoder->excitation, &decoder->excitation[4 * 108], 324 * sizeof(float));

	for (i = 0; 12 > i; i++)
		decoder->filter[i] += step[i];
	MssSynthesize_00871630(decoder, 0, 1);
	for (i = 0; 12 > i; i++)
		decoder->filter[i] += step[i];
	MssSynthesize_00871630(decoder, 12, 1);
	for (i = 0; 12 > i; i++)
		decoder->filter[i] += step[i];
	MssSynthesize_00871630(decoder, 24, 1);
	for (i = 0; 12 > i; i++)
		decoder->filter[i] += step[i];
	MssSynthesize_00871630(decoder, 36, 33);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00871350
