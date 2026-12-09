// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern float g_tab[256];
#pragma code_seg(".text$008734F0")
void MssInitTab()
{
	for (int i = -128; i <= 127; i++)
		g_tab[i & 0xff] = i * 256.0f;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
