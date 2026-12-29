// flags: icl
// Origin: Gimex, the EA image library that is linked into the game.
// Gimex: picks the graphics driver for a file name by its extension. The name starts at the extension (a leading
// '-', '+' or '.' is skipped) and ends at a '?', a blank, a control character or a byte above 0x7f. Every driver's extension list is
// searched; the first extension of a driver counts more than its later ones, and a driver that can export counts more
// than one that cannot. Selects the best driver, stores the matching extension's index and returns the driver's index
// (0 if none fits).
struct GABOUT_00A055B0 {                                         // driver description, allocated by the driver, 0x100 bytes
	unsigned int signature, size, version;              // 0x00
	unsigned int canimport : 1, canexport : 1, importpacked : 2, exportpacked : 2, flags_0x0c : 26; // 0x0c
	char pad_0x10[0x2c];
	char extensions[8][8];                              // 0x3c
	char pad_0x7c[0x84];
};
extern "C" unsigned char __stdcall gen1_Free_90CD4A(void *p);
GABOUT_00A055B0 *__stdcall lib1_A05400_00A055B0(void);                    // describes the current driver
void __stdcall lib1_A05580_00A055B0(int driver);                 // selects a driver
int __stdcall lib1_A05770_00A055B0(void);                        // counts the drivers
int gen1_stricmp_A053A0_00A055B0(const char *a, const char *b);
#pragma code_seg(".text$00A055B0")
int __stdcall lib1_A055B0_00A055B0(const unsigned char *name, int *extindex)
{
	char ext[1024];
	int bestscore = 0;
	int best = 0;
	if (*name == '-' || *name == '+' || *name == '.') name++;
	char *dst = ext;
	*dst++ = '.';
	char c = *name;
	if (c > ' ') {
		while (dst < ext + sizeof(ext)) {
			c = *name;
			if (c <= ' ' || c == '?') break;
			*dst++ = c;
			name++;
		}
		*dst = 0;                                       // one byte past ext when the name fills it, as in the original
		for (int e = 0; e < 8 && bestscore < 4; e++) {
			for (int driver = 1; driver < lib1_A05770_00A055B0() && bestscore < 4; driver++) {
				lib1_A05580_00A055B0(driver);
				GABOUT_00A055B0 *about = lib1_A05400_00A055B0();
				if (about) {
					if (gen1_stricmp_A053A0_00A055B0(ext, about->extensions[e]) == 0) {
						int score = e ? 1 : 2;
						if (about->canexport) score += 2;
						if (score > bestscore) {
							best = driver;
							bestscore = score;
							if (extindex) *extindex = e;
						}
					}
					gen1_Free_90CD4A(about);
				}
			}
		}
	}
	lib1_A05580_00A055B0(best);
	return best;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
