// stdcall forwarding wrappers (clipped variants) of the DX7 software blitter service (names inferred)
extern int gTable_00B8BEE8[];   // 0x00B8BEE8
extern int gTable_00B6BEE8[];   // 0x00B6BEE8

bool F988F60(int a0, int a1, int a2, int a3, int a4, int a5);
bool F989000(int a0, int a1, int a2, int a3, int a4, int a5);
bool F9890A0(int a0, int a1, int a2, int a3, int a4, int a5);
bool F989140(int a0, int a1, int a2, int a3, int a4, int a5);
bool F9891E0(int a0, int a1, int a2, int a3, int a4);
bool F989270(int a0, int a1, int a2, int a3, int a4);
bool F989320(int a0, int a1, int a2, int a3, int a4, int a5);
bool F9893C0(int a0, int a1, int a2, int a3, int a4, int a5);
bool F989470(int a0, int a1, int a2, int a3, int a4);
bool F989500(int a0, int a1, int a2, int a3, int a4, int a5);

#pragma code_seg(".text$009895F0")
bool __stdcall AlphaBlt_009895F0(int a0, int a1, int a2, int a3, int a4, int a5) { return F988F60(a0, a1, a2, a3, a4, a5); }
#pragma code_seg(".text$00989620")
bool __stdcall AlphaBltConstAlpha_00989620(int a0, int a1, int a2, int a3, int a4, int a5) { return F989000(a0, a1, a2, a3, a4, a5); }
#pragma code_seg(".text$00989650")
bool __stdcall AlphaBltConstSource_00989650(int a0, int a1, int a2, int a3, int a4, int a5) { return F9890A0(a0, a1, a2, a3, a4, a5); }
#pragma code_seg(".text$00989680")
bool __stdcall W989680(int a0, int a1, int a2, int a3, int a4, int a5) { return F989140(a0, a1, a2, a3, a4, a5); }
#pragma code_seg(".text$009896B0")
bool __stdcall ShadowBlitConstAlpha_009896B0(int a0, int a1, int a2, int a3, int a4) { return F989140(a0, a1, a2, a3, (int)gTable_00B8BEE8, a4); }
#pragma code_seg(".text$009896E0")
bool __stdcall BrightBlitConstAlpha_009896E0(int a0, int a1, int a2, int a3, int a4) { return F989140(a0, a1, a2, a3, (int)gTable_00B6BEE8, a4); }
#pragma code_seg(".text$00989710")
bool __stdcall ShadeBlt_00989710(int a0, int a1, int a2, int a3, int a4) { return F9891E0(a0, a1, a2, a3, a4); }
#pragma code_seg(".text$00989740")
bool __stdcall ShadeBltStretch_00989740(int a0, int a1, int a2, int a3, int a4) { return F989270(a0, a1, a2, a3, a4); }
#pragma code_seg(".text$00989770")
bool __stdcall ShadeBltWithAdditionalAlpha_00989770(int a0, int a1, int a2, int a3, int a4, int a5) { return F989320(a0, a1, a2, a3, a4, a5); }
#pragma code_seg(".text$009897A0")
bool __stdcall ShadeBltStretchWithAdditionalAlpha_009897A0(int a0, int a1, int a2, int a3, int a4, int a5) { return F9893C0(a0, a1, a2, a3, a4, a5); }
#pragma code_seg(".text$009897D0")
bool __stdcall AlphaBltSelfAlpha_009897D0(int a0, int a1, int a2, int a3, int a4) { return F989470(a0, a1, a2, a3, a4); }
#pragma code_seg(".text$00989800")
bool __stdcall AlphaBltHalfAlphaVariableSource1ConstSource2_00989800(int a0, int a1, int a2, int a3, int a4, int a5) { return F989500(a0, a1, a2, a3, a4, a5); }
#pragma code_seg()
