// flags: icl
// GIF LZW line decoder (Gimex GIF reader).
typedef struct GifFile {
	int SWidth, SHeight, SColorRes, SBpp, SBg; int ImgLeft, ImgTop, ImgW, ImgH, ImgInterlace, ImgBpp; int Trans, i12, i13, i14;
	void *ColorMap; void *ImgColorMap; int i17; void *Private;
} GifFile;
// TODO(layout): Stack holds 4095 bytes here (Suffix at +0x116f, Prefix at +0x2170 in this function's code)
typedef struct GifDPriv {
	unsigned Flags; int f1; int BitsPerPixel, ClearCode, EOFCode, RunningCode, RunningBits, MaxCode1, LastCode, f9, StackPtr,
		CrntShiftState; unsigned CrntShiftDWord; int PixelCount; void *File; unsigned CodeMasks[13];
	unsigned char Buf[256]; unsigned char Stack[4095]; unsigned char Suffix[4096]; unsigned Prefix[4096];
} GifDPriv;
int gen1_A07AC0(GifDPriv *p, int *code);
int gen1_A07A80(unsigned *prefix, int code, int clear);
#pragma code_seg(".text$00A076B0")
int gen2_A076B0(GifFile *f, unsigned char *Line, int LineLen)
{
	int i = 0;
	int j, CrntPrefix;
	int CrntCode;
	GifDPriv *p = (GifDPriv *)f->Private;
	int StackPtr = p->StackPtr;
	unsigned char *Stack = p->Stack, *Suffix = p->Suffix;
	unsigned *Prefix = p->Prefix;
	int EOFCode = p->EOFCode;
	int ClearCode = p->ClearCode;
	int LastCode = p->LastCode;
	if (StackPtr != 0) {
		while (StackPtr != 0 && i < LineLen) {
			int c = Stack[--StackPtr];
			if (c != f->Trans) Line[i++] = (unsigned char)c;
			else i++;
		}
	}
	while (i < LineLen) {
		if (gen1_A07AC0(p, &CrntCode) == 0) return 0;
		if (CrntCode == EOFCode) {
			if (i != LineLen - 1 || p->PixelCount != 0) i = LineLen - 1;
			i++;
		} else if (CrntCode == ClearCode) {
			for (j = 0; j < 0xfff; j++) Prefix[j] = 0x1002;
			p->RunningCode = p->EOFCode + 1;
			p->RunningBits = p->BitsPerPixel + 1;
			p->MaxCode1 = 1 << p->RunningBits;
			LastCode = p->LastCode = 0x1002;
		} else {
			if (CrntCode < ClearCode) {
				if (CrntCode != f->Trans) Line[i++] = (unsigned char)CrntCode;
				else i++;
			} else {
				if (Prefix[CrntCode] == 0x1002) {
					if (CrntCode != p->RunningCode - 2) return 0;
					CrntPrefix = LastCode;
					Suffix[p->RunningCode - 2] = Stack[StackPtr++] = (unsigned char)gen1_A07A80(Prefix, LastCode, ClearCode);
				} else
					CrntPrefix = CrntCode;
				j = 0;
				while (j++ <= 0xfff && CrntPrefix > ClearCode && CrntPrefix <= 0xfff) {
					Stack[StackPtr++] = Suffix[CrntPrefix];
					CrntPrefix = Prefix[CrntPrefix];
				}
				if (j >= 0xfff || CrntPrefix > 0xfff) return 0;
				Stack[StackPtr++] = (unsigned char)CrntPrefix;
				while (StackPtr != 0 && i < LineLen) {
					int c = Stack[--StackPtr];
					if (c != f->Trans) Line[i++] = (unsigned char)c;
					else i++;
				}
			}
			if (LastCode != 0x1002) {
				Prefix[p->RunningCode - 2] = LastCode;
				if (CrntCode == p->RunningCode - 2)
					Suffix[p->RunningCode - 2] = (unsigned char)gen1_A07A80(Prefix, LastCode, ClearCode);
				else
					Suffix[p->RunningCode - 2] = (unsigned char)gen1_A07A80(Prefix, CrntCode, ClearCode);
			}
			LastCode = CrntCode;
		}
	}
	p->LastCode = LastCode;
	p->StackPtr = StackPtr;
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
