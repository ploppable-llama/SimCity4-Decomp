struct cSTETerrain_00741C60 {
	char pad_0xad[0x28]; unsigned w, h; char pad_0x30[0x38 - 0x30]; int stride; char pad_0x3c[0x6c - 0x3c]; char *cells;
	bool IsWholeCellHidden(unsigned x, unsigned z); };
#pragma code_seg(".text$00741C60")
bool cSTETerrain_00741C60::IsWholeCellHidden(unsigned x, unsigned z){ if(x>=w) return false; if(z>=h) return false; unsigned short f=*(unsigned short*)(cells+(stride*z+x)*36+0x22); return (f&0x40)&&(f&0x20); }
#pragma code_seg()
