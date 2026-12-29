// stdcall forwarding wrappers of the DX7 software blitter system service (names inferred)
typedef unsigned int uint32_t;
extern int gTable_00B8BEE8[];   // 0x00B8BEE8
extern int gTable_00B6BEE8[];   // 0x00B6BEE8

void Blit986A50(int a, int b, int c, int d, int e);
void Blit986E80(int a, int b, int c, int d, int e);
void Blit987220(int a, int b, int c, int d, int e);
void Blit987440(int a, int b, int c, int d, int e);
void Blit9875A0(int a, int b, int c, int d);
void Blit9877F0(int a, int b, int c, int d);
void Blit987BC0(int a, int b, int c, int d, int e);
void Blit987E60(int a, int b, int c, int d, int e);
void Blit988270(int a, int b, int c, int d);
void Blit9885D0(int a, int b, int c, int d, int e);
void Blit930BE0(int a, int b, int c, int d);

#pragma code_seg(".text$00988BE0")
void __stdcall GenericBufferClip_00988BE0(int a, int b, int c, int d) { Blit930BE0(a, b, c, d); }
#pragma code_seg(".text$00988CC0")
void __stdcall AlphaBltNoClip_00988CC0(int a, int b, int c, int d, int e) { Blit986A50(a, b, c, d, e); }
#pragma code_seg(".text$00988CF0")
void __stdcall AlphaBltConstAlphaNoClip_00988CF0(int a, int b, int c, int d, int e) { Blit986E80(a, b, c, d, e); }
#pragma code_seg(".text$00988D20")
void __stdcall AlphaBltConstSourceNoClip_00988D20(int a, int b, int c, int d, int e) { Blit987220(a, b, c, d, e); }
#pragma code_seg(".text$00988D50")
void __stdcall ShadeBltConstAlphaNoClip_00988D50(int a, int b, int c, int d, int e) { Blit987440(a, b, c, d, e); }
#pragma code_seg(".text$00988D80")
void __stdcall ShadowBlitConstAlphaNoClip_00988D80(int a, int b, int c, int d) { Blit987440(a, b, c, d, (int)gTable_00B8BEE8); }
#pragma code_seg(".text$00988DB0")
void __stdcall BrightBlitConstAlphaNoClip_00988DB0(int a, int b, int c, int d) { Blit987440(a, b, c, d, (int)gTable_00B6BEE8); }
#pragma code_seg(".text$00988DE0")
void __stdcall ShadeBltNoClip_00988DE0(int a, int b, int c, int d) { Blit9875A0(a, b, c, d); }
#pragma code_seg(".text$00988E00")
void __stdcall ShadeBltStretchNoClip_00988E00(int a, int b, int c, int d) { Blit9877F0(a, b, c, d); }
#pragma code_seg(".text$00988E20")
void __stdcall ShadeBltWithAdditionalAlphaNoClip_00988E20(int a, int b, int c, int d, int e) { Blit987BC0(a, b, c, d, e); }
#pragma code_seg(".text$00988E50")
void __stdcall ShadeBltStretchWithAdditionalAlphaNoClip_00988E50(int a, int b, int c, int d, int e) { Blit987E60(a, b, c, d, e); }
#pragma code_seg(".text$00988E80")
void __stdcall AlphaBltSelfAlphaNoClip_00988E80(int a, int b, int c, int d) { Blit988270(a, b, c, d); }
#pragma code_seg(".text$00988EA0")
void __stdcall AlphaBltHalfAlphaVariableSource1ConstSource2NoClip_00988EA0(int a, int b, int c, int d, int e) { Blit9885D0(a, b, c, d, e); }
#pragma code_seg()
