// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// MssDecodeFrame: Miles voice-codec frame decoder (names inferred). Reads 12
// quantised LSP deltas, then four 0x6C-sample subframes: long-term predictor
// lag/gain from the excitation history plus a pulse or noise innovation; at the
// end it shifts the history and runs the synthesis filter four times while the
// LSPs are interpolated towards their new values.
#include <string.h>

struct BitRd_00871090 { unsigned char *p; unsigned bits; int count; };
unsigned __cdecl mssGetBits_00871090(BitRd_00871090 *r, int n);   // 0x00871240

struct MssDecoder_00871350
{
	BitRd_00871090 bits;        // +0x00
	int voicedLimit;            // +0x0C
	float gainTable[64];        // +0x10
	float lsp[12];              // +0x110
	unsigned char pad_0x140[0x30];   // TODO(layout)
	float excitation[0x144 + 0x1B0];   // +0x170: history, then the new frame
};

extern float gMssLspTable0[64];   // 0x00B112D8
extern float gMssLspTable1[32];   // 0x00B11318

void __cdecl MssPulses_008710D0(MssDecoder_00871350 *dec, int voiced, float *out);   // 0x008710D0
extern "C" void MssFilter54_008715F0(float *buf);                                    // 0x008715F0
void __cdecl MssSynthesize_00871630(MssDecoder_00871350 *dec, int start, int count); // 0x00871630


#pragma code_seg(".text$00871350")
void __cdecl MssDecodeFrame(MssDecoder_00871350 *dec)
{
	float delta[12];
	float buf[5 + 0x6C + 5];
	float *innov = buf + 5;
	int i;
	int code = mssGetBits_00871090(&dec->bits, 6);
	delta[0] = (gMssLspTable0[code] - dec->lsp[0]) * 0.25f;
	int voiced = code < dec->voicedLimit;
	float *lsp = &dec->lsp[1];
	for (i = 1; i < 4; i++)
		delta[i] = (gMssLspTable0[mssGetBits_00871090(&dec->bits, 6)] - *lsp++) * 0.25f;
	for (; i < 12; i++)
		delta[i] = (gMssLspTable1[mssGetBits_00871090(&dec->bits, 5)] - *lsp++) * 0.25f;

	float *out = &dec->excitation[0x144];
	for (int pos = 0xD8; pos < 0x288; pos += 0x6C)
	{
		int start = pos - mssGetBits_00871090(&dec->bits, 8);
		float gain = (float)mssGetBits_00871090(&dec->bits, 4) * (1.0f / 15.0f);
		float scale = dec->gainTable[mssGetBits_00871090(&dec->bits, 6)];
		int phase = mssGetBits_00871090(&dec->bits, 1);
		int noise = mssGetBits_00871090(&dec->bits, 1);
		MssPulses_008710D0(dec, voiced, &innov[phase]);
		if (noise)
		{
			float *q = &innov[1 - phase];
			for (i = 0x36; i != 0; i--)
			{
				*q = 0.0f;
				q += 2;
			}
		}
		else
		{
			innov[0x6C] = buf[0] = 0.0f;
			innov[0x6D] = buf[1] = 0.0f;
			innov[0x6E] = buf[2] = 0.0f;
			innov[0x6F] = buf[3] = 0.0f;
			innov[0x70] = buf[4] = 0.0f;
			MssFilter54_008715F0(&innov[1 - phase]);
			scale *= 0.5f;
		}
		float *hist = &dec->excitation[start];
		for (i = 0; i < 0x6C; i++)
			*out++ = scale * innov[i] + gain * *hist++;
	}
	memcpy(dec->excitation, &dec->excitation[0x1B0], 0x144 * sizeof(float));
	lsp = dec->lsp;
	for (i = 0; i < 12; i++)
		*lsp++ += delta[i];
	MssSynthesize_00871630(dec, 0, 1);
	lsp = dec->lsp;
	for (i = 0; i < 12; i++)
		*lsp++ += delta[i];
	MssSynthesize_00871630(dec, 12, 1);
	lsp = dec->lsp;
	for (i = 0; i < 12; i++)
		*lsp++ += delta[i];
	MssSynthesize_00871630(dec, 24, 1);
	lsp = dec->lsp;
	for (i = 0; i < 12; i++)
		*lsp++ += delta[i];
	MssSynthesize_00871630(dec, 36, 33);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00871350
