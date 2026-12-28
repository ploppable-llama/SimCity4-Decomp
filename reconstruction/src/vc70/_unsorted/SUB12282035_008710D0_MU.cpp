// flags: vc70
struct BitRd_00871090_008710D0 { unsigned char *p; unsigned bits; int count; };
void __cdecl mssSkipBits_00871090_008710D0(BitRd_00871090_008710D0 *r, int n);
unsigned __cdecl mssGetBits_00871090_008710D0(BitRd_00871090_008710D0 *r, int n);

struct VoiceDecoder_008710D0
{
	BitRd_00871090_008710D0 bits;
	int voicedLimit;            // 0x0c
	float gainTable[64];        // 0x10
};
struct PulseCode_008710D0
{
	int nextModel;
	int bitCount;
	float value;
};
extern unsigned char DAT_00b113d8_008710D0[];         // [model][next 8 bits] -> pulse code
extern PulseCode_008710D0 DAT_00b115d8_008710D0[];    // by pulse code

#pragma code_seg(".text$008710D0")
// Decodes the excitation of one voice subframe: 54 values, written to every other element of out.
// Voiced subframes hold Huffman-coded pulses and zero runs, the others only -2, 0 and 2.
void __cdecl MssPulses_008710D0(VoiceDecoder_008710D0 *decoder, int voiced, float *out)
{
	BitRd_00871090_008710D0 *reader = &decoder->bits;
	int pos;
	if (voiced)
	{
		int model = 0;
		for (pos = 0; 108 > pos; )
		{
			int code = DAT_00b113d8_008710D0[model * 256 + (reader->bits & 0xff)];
			model = DAT_00b115d8_008710D0[code].nextModel;
			mssSkipBits_00871090_008710D0(reader, DAT_00b115d8_008710D0[code].bitCount);
			if (code > 3)
			{
				out[pos] = DAT_00b115d8_008710D0[code].value;
				pos += 2;
			}
			else if (code > 1)
			{
				int zeros = mssGetBits_00871090_008710D0(reader, 6) + 7;
				if (pos + zeros * 2 > 108)
					zeros = (108 - pos) >> 1;
				for (int i = 0; zeros > i; i++)
				{
					out[pos] = 0;
					pos += 2;
				}
			}
			else
			{
				int magnitude = 7;
				while (mssGetBits_00871090_008710D0(reader, 1) == 1)
					magnitude++;
				if (mssGetBits_00871090_008710D0(reader, 1) == 1)
					out[pos] = (float)magnitude;
				else
					out[pos] = (float)-magnitude;
				pos += 2;
			}
		}
	}
	else
	{
		for (pos = 0; 108 > pos; pos += 2)
		{
			unsigned code = reader->bits & 3;
			if (code == 1)
			{
				out[pos] = -2.0f;
				mssSkipBits_00871090_008710D0(reader, 2);
			}
			else if (code == 3)
			{
				out[pos] = 2.0f;
				mssSkipBits_00871090_008710D0(reader, 2);
			}
			else
			{
				out[pos] = 0;
				mssSkipBits_00871090_008710D0(reader, 1);
			}
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
