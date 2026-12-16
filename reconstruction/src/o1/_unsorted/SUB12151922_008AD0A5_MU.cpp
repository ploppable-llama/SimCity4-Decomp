// flags: o1
// Font rasteriser: TrueType-style hinting interpreter, INSTCTRL instruction
// handler (names inferred, FreeType 1.x style).

// TODO(layout): only the two fields this handler uses are known.
struct GraphicsState_008AD0A5 {
	char pad_0x00[0x68];
	int instructControl;  // +0x68
	char pad_0x6c[0x5c];
	char inGlyphProgram;  // +0xc8 (INSTCTRL only acts from the CVT program)
};

struct Zone_008AD0A5;
struct Exec_008AD0A5 {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone_008AD0A5 *zp0, *zp1, *zp2; // +8
	unsigned short projX, projY; // +0x14
	unsigned short freeX, freeY; // +0x18
	unsigned short dualX, dualY; // +0x1c
	int *args;            // +0x20
	Zone_008AD0A5 *zones;          // +0x24
	GraphicsState_008AD0A5 *gs;    // +0x28
};

extern "C" {
#pragma code_seg(".text$008AD0A5")
void Ins_INSTCTRL_008AD0A5(Exec_008AD0A5 *exc)
{
	GraphicsState_008AD0A5 *gs = exc->gs;
	exc->args--;
	int selector = *exc->args;
	exc->args--;
	int value = *exc->args;
	if (gs->inGlyphProgram) {
		if (selector == 1)
			gs->instructControl = (gs->instructControl & ~1) | (value & 1);
		else if (selector == 2)
			gs->instructControl = (gs->instructControl & ~2) | (value & 2);
	}
}
#pragma code_seg()
}
// submitted: noratheexplora
