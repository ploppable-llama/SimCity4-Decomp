// flags: o1
// TrueType instruction FLIPPT: flips the on-curve bit of the points on the stack, loop + 1 of them.
struct Zone {
	int *curX;            // +0
	int *curY;            // +4
	int *orgX;            // +8
	int *orgY;            // +0xc
	short *orusX;         // +0x10
	short *orusY;         // +0x14
	unsigned char *flags; // +0x18
};
struct Exec {
	unsigned char *IP;    // +0
	int opcode;           // +4
	Zone *zp0, *zp1, *zp2; // +8
	unsigned short projX, projY; // +0x14
	unsigned short freeX, freeY; // +0x18
	unsigned short dualX, dualY; // +0x1c
	int *args;            // +0x20
	int pad_0x24[6];
	short roundState;     // +0x3c
	short loop;           // +0x3e, repeat count - 1
};
#pragma code_seg(".text$008ACF89")
extern "C" void Ins_FLIPPT(Exec *exc)
{
	int *args = exc->args;
	unsigned char *flags = exc->zp0->flags;
	for (short n = exc->loop; n >= 0; n--) {
		int point = *--args;
		flags[point] ^= 1;
	}
	exc->loop = 0;
	exc->args = args;
}
// submitted: alfrothull; model Claude Opus 5.6
