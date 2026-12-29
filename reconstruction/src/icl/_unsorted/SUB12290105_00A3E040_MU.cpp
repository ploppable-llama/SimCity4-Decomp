// flags: icl
// Origin: Gimex, the EA image library that is linked into the game (DCT picture encoder, names inferred).
// Fills the constants and the 8x8 scale table of the fast DCT.
extern "C" double cos(double);
extern float g_dctC4_BAE3A0_00A3E040, g_dctC6_BAE3A4_00A3E040, g_dctC2minusC6_BAE3A8_00A3E040, g_dctC2plusC6_BAE3AC_00A3E040;
extern float g_dctScale_BAE2A0_00A3E040[8][8];
#define PI 3.14159265f
#define SQRT_1_8 0.35355338f	// 1 / sqrt(8), the factor of row and column 0

#pragma code_seg(".text$00A3E040")
void lib_A3E040_00A3E040()
{
	int i, j;
	g_dctC4_BAE3A0_00A3E040 = cos(PI / 4);
	g_dctC2minusC6_BAE3A8_00A3E040 = cos(PI / 8) - cos(3.0 * PI / 8.0);
	g_dctC2plusC6_BAE3AC_00A3E040 = cos(PI / 8) + cos(3.0 * PI / 8.0);
	g_dctC6_BAE3A4_00A3E040 = cos(3.0 * PI / 8.0);
	for (i = 0; i < 8; i++) {
		for (j = 0; j < 8; j++) {
			g_dctScale_BAE2A0_00A3E040[i][j] = 1.0f;
			if (i == 0)
				g_dctScale_BAE2A0_00A3E040[i][j] *= SQRT_1_8;
			else
				g_dctScale_BAE2A0_00A3E040[i][j] /= (float)(cos(i * (double)(PI / 16)) * 4.0);
			if (j == 0)
				g_dctScale_BAE2A0_00A3E040[i][j] *= SQRT_1_8;
			else
				g_dctScale_BAE2A0_00A3E040[i][j] /= (float)(cos(j * (double)(PI / 16)) * 4.0);
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
