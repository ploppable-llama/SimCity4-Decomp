// One-time setup of the 16-bit blend lookup tables (names inferred).
struct sPixFmt { int format; int bits; };

extern unsigned char gLevelTable[32][32];       // 0x00B636E8
extern unsigned char gScaleTable[32][32];       // 0x00B63AE8
extern unsigned char gBlendTable[32][32][32];   // 0x00B63EE8
extern unsigned short gDoubleTable[0x10000];    // 0x00B6BEE8 saturating doubled colour
extern unsigned short gHalfTable[0x10000];      // 0x00B8BEE8 halved colour
extern bool gBlendTablesReady;                  // 0x00BABEE8

template <class T> __forceinline const T &Min(const T &a, const T &b) { return b < a ? b : a; }

// Doubles a colour component, saturating at the channel maximum.
__forceinline unsigned int Double(unsigned char c, const unsigned int &max) { return Min((unsigned int)(c << 1), max); }

__forceinline void Set555(unsigned int v, const unsigned int &maxR, const unsigned int &maxG, const unsigned int &maxB)
{
	gHalfTable[v] = (unsigned short)((v >> 1) & 0xbdef);
	unsigned int r = Double((unsigned char)((v >> 10) & 0x1f), maxR);
	unsigned int g = Double((unsigned char)((v >> 5) & 0x1f), maxG);
	gDoubleTable[v] = (unsigned short)((((r << 5) | g) << 5) | Min((v & 0x1f) << 1, maxB));
}

__forceinline void Set565(unsigned int v, const unsigned int &maxR, const unsigned int &maxG, const unsigned int &maxB)
{
	gHalfTable[v] = (unsigned short)((v >> 1) & 0x7bef);
	unsigned int r = Double((unsigned char)((v >> 11) & 0x1f), maxR);
	unsigned int g = Double((unsigned char)((v >> 5) & 0x3f), maxG);
	gDoubleTable[v] = (unsigned short)((((r << 6) | g) << 5) | Min((v & 0x1f) << 1, maxB));
}

__forceinline void BuildScaleTable(const float *scale)
{
	for (int i = 0; i < 32; ++i)
	{
		for (unsigned int j = 0; j < 32; ++j)
		{
			gScaleTable[i][j] = (unsigned char)((float)i * scale[j]);
			if (gScaleTable[i][j] > 31)
				gScaleTable[i][j] = 31;
		}
	}
}

#pragma code_seg(".text$00985D40")
bool BuildBlendTables(const sPixFmt *pf)
{
	if (!gBlendTablesReady)
	{
		gBlendTablesReady = true;

		float scale[32];
		scale[0] = 0.25f;  scale[1] = 0.282f;  scale[2] = 0.313f;  scale[3] = 0.344f;
		scale[4] = 0.375f; scale[5] = 0.406f;  scale[6] = 0.438f;  scale[7] = 0.469f;
		scale[8] = 0.5f;   scale[9] = 0.563f;  scale[10] = 0.625f; scale[11] = 0.688f;
		scale[12] = 0.75f; scale[13] = 0.875f; scale[14] = 0.9375f; scale[15] = 1.0f;
		scale[16] = 1.0f;  scale[17] = 1.125f; scale[18] = 1.25f;  scale[19] = 1.375f;
		scale[20] = 1.5f;  scale[21] = 1.625f; scale[22] = 1.75f;  scale[23] = 1.87f;
		scale[24] = 2.0f;  scale[25] = 2.25f;  scale[26] = 2.5f;   scale[27] = 2.75f;
		scale[28] = 3.0f;  scale[29] = 3.33f;  scale[30] = 3.67f;  scale[31] = 4.0f;

		for (unsigned int i = 0; i < 32; ++i)
		{
			for (unsigned int j = 0; j < 32; ++j)
			{
				gLevelTable[i][j] = (unsigned char)((int)(j * (i - 15)) / 31 + 15);
				if (gLevelTable[i][j] > 31)
					gLevelTable[i][j] = 31;
			}
		}

		for (int k = 0; k < 32; ++k)
		{
			int step = k;
			for (int a = 0; a < 32; ++a, --step)
			{
				unsigned int acc = a * 32;
				for (unsigned int j = 0; j < 32; ++j, acc += step)
					gBlendTable[k][a][j] = (unsigned char)Min(31u, acc >> 5);
			}
		}

		if (pf->format == 7)
		{
			unsigned int maxR = 31, maxG = 31, maxB = 31;
			for (unsigned int v = 0; v <= 0x7fff; ++v)
				Set555(v, maxR, maxG, maxB);
			BuildScaleTable(scale);
		}
		else if (pf->format == 4 || pf->format == 6)
		{
			unsigned int maxR = 31, maxG = 31, maxB = 31;
			for (unsigned int v = 0; v <= 0x7fff; ++v)
				Set555(v, maxR, maxG, maxB);
			BuildScaleTable(scale);
		}
		else if (pf->format == 5)
		{
			unsigned int maxR = 31, maxG = 63, maxB = 31;
			for (unsigned int v = 0; v <= 0xffff; ++v)
				Set565(v, maxR, maxG, maxB);
			BuildScaleTable(scale);
		}
		else
			return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00985D40
