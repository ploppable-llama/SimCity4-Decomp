extern const float k0, k1, k2_004E1610;
void __cdecl Sub864d10_004E1610();
void __cdecl Sub864d30_004E1610();
extern int (__cdecl *g_pfnB107f0_004E1610)(int, int);
#pragma code_seg(".text$004E1610")
bool __stdcall SetParamWobble_004E1610(float x)
{
    float u;
    if (x < k0)
        u = 0.0f;
    else if (x > k1)
        u = 1.0f;
    else
        u = x;
    Sub864d10_004E1610();
    int r = g_pfnB107f0_004E1610(2, (int)(u * 127.0f));
    Sub864d30_004E1610();
    bool b = r >= 0;
    return b;
}
#pragma code_seg()
