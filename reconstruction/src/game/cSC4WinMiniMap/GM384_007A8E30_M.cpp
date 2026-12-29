struct cSC4WinMiniMap_007A8E30 {
    char p[0xe4]; int f;
    char q[0x114 - 0xe8]; int g;
    void A_0099c837(int, int, int, int);
    void B_007a8b40();
    void SetArea(int a, int b, int c, int d);
};
#pragma code_seg(".text$007A8E30")
void cSC4WinMiniMap_007A8E30::SetArea(int a, int b, int c, int d)
{
    A_0099c837(a, b, c, d);
    int w = c - a;
    int h = d - b;
    int *p = (h < w) ? &h : &w;
    int x = *p;
    int t = x & (x - 1);
    while (t) { x = t; t = t & (t - 1); }
    f = x;
    if (g) B_007a8b40();
}
#pragma code_seg()

