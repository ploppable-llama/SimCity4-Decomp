extern unsigned DAT_00ab3c88[];
#pragma code_seg(".text$007415D0")
bool __stdcall GetBrushExemplarID_007415D0(unsigned idx, unsigned *out) { unsigned v = DAT_00ab3c88[idx]; *out = v; return v != 0; }
#pragma code_seg()
