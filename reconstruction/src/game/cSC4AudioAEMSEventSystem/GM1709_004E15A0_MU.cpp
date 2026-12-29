// 004E15A0: clamp into a temp then assign (self copy kept), literal 127.0f, ?: bool return
extern const float DAT_00a93198, DAT_00a81228, DAT_00a931c0_004E15A0;
void __cdecl Sub864d10_004E15A0();
void __cdecl Sub864d30_004E15A0();
extern int (__cdecl *g_pfnB107f0_004E15A0)(int, int);
#pragma code_seg(".text$004E15A0")
bool __stdcall SetParamThrottle_004E15A0(float x)
{
    float c; if (x < DAT_00a93198) c = 0.0f; else if (x > DAT_00a81228) c = 1.0f; else c = x; x = c;
Sub864d10_004E15A0(); int r = g_pfnB107f0_004E15A0(1, (int)(x * 127.0f)); Sub864d30_004E15A0(); return r < 0 ? false : true;
}
#pragma code_seg()
