// flags: icl
// Fills the constants and the 8x8 scale table of the fast DCT.
extern "C" double cos(double);
extern float g_c1, g_c2, g_c3, g_c4;
extern float g_tab[8][8];
#define PI 3.14159265f
#define SQRT_1_8 0.35355338f	// 1 / sqrt(8), the factor of row and column 0

#pragma code_seg(".text$00A3E040")
void lib_A3E040()
{
	int i, j;
	g_c1 = cos(PI / 4);
	g_c3 = cos(PI / 8) - cos(3.0 * PI / 8.0);
	g_c4 = cos(PI / 8) + cos(3.0 * PI / 8.0);
	g_c2 = cos(3.0 * PI / 8.0);
	for (i = 0; i < 8; i++) {
		for (j = 0; j < 8; j++) {
			g_tab[i][j] = 1.0f;
			if (i == 0)
				g_tab[i][j] *= SQRT_1_8;
			else
				g_tab[i][j] /= (float)(cos(i * (double)(PI / 16)) * 4.0);
			if (j == 0)
				g_tab[i][j] *= SQRT_1_8;
			else
				g_tab[i][j] /= (float)(cos(j * (double)(PI / 16)) * 4.0);
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
