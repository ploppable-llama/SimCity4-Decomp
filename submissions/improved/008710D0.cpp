// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System: decode one band of 0x6c interleaved values from the bit reader
// (names inferred).
struct BitRd_00871090 { unsigned char *p; unsigned bits; int count; };
void __cdecl mssSkipBits_00871090(BitRd_00871090 *r, int n);       // 0x00871090
unsigned __cdecl mssGetBits_00871090(BitRd_00871090 *r, int n);   // 0x00871240

// Huffman decode tables (layout inferred from the use here)
struct sBandCode { int next; int bits; float value; };
extern unsigned char gMssB113D8[];   // 0xB113D8: [state][low 8 bits] -> code
extern sBandCode gMssB115D8[];       // 0xB115D8

#pragma code_seg(".text$008710D0")
void __cdecl MssDecodeBand(BitRd_00871090 *rd, int mode, float *out)
{
	int n;
	if (mode)
	{
		int state = 0;
		n = 0;
		do
		{
			int code = gMssB113D8[state * 0x100 + (rd->bits & 0xff)];
			state = gMssB115D8[code].next;
			mssSkipBits_00871090(rd, gMssB115D8[code].bits);
			if (code > 3)
			{
				out[n] = gMssB115D8[code].value;
			}
			else if (code > 1)
			{
				int zeros = mssGetBits_00871090(rd, 6) + 7;
				if (n + zeros * 2 > 0x6c)
					zeros = (0x6c - n) >> 1;
				while (zeros > 0)
				{
					n += 2;
					zeros--;
					out[n - 2] = 0;
				}
				continue;
			}
			else
			{
				int v = 7;
				while (mssGetBits_00871090(rd, 1) == 1)
					v++;
				if (mssGetBits_00871090(rd, 1) == 1)
					out[n] = (float)v;
				else
					out[n] = (float)-v;
			}
			n += 2;
		}
		while (n < 0x6c);
	}
	else
	{
		n = 0;
		do
		{
			unsigned t = rd->bits & 3;
			if (t == 1)
			{
				out[n] = -2.0f;
				mssSkipBits_00871090(rd, 2);
				n += 2;
			}
			else if (t == 3)
			{
				out[n] = 2.0f;
				mssSkipBits_00871090(rd, 2);
				n += 2;
			}
			else
			{
				out[n] = 0;
				mssSkipBits_00871090(rd, 1);
				n += 2;
			}
		}
		while (n < 0x6c);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: escape values are always +-7: the draft counts the 1-bits into mode and then overwrites it with 7, the original starts at 7 and adds one per 1-bit
// improves: 008710D0
