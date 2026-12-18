struct WinV_ad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void SetArea(int x0, int y0, int x1, int y1);
};
struct Tip_ad0 {
    void *vt;
    WinV_ad0 win;
    char pad_0x8[0xdc];
    int me4, me8, mec, mf0, mf4, mf8, mfc, m100;
    int m104, m108, m10c, m110, m114;
    unsigned m118;
    void Layout(int w, int h, int x, int y, int ymin, int ymax);
};
template <class T> inline const T &max_ad0(const T &a, const T &b) { return a < b ? b : a; }
#pragma code_seg(".text$0079AD00")
void Tip_ad0::Layout(int w, int h, int x, int y, int ymin, int ymax)
{
    int wd = me4 + mf0 - mf8;
    int ht = max_ad0(h, mf4) + me8 * 2;
    int left = x - mfc;
    y = y - m100;
    int fh = mf4;
    int top = fh / 2 - ht / 2 + y;
    if (top < ymin)
        top = ymin;
    if (top > ymax - ht)
        top = ymax - ht;
    if (top > y - me8)
        top = y - me8;
    if (top < fh - ht + me8 + y)
        top = fh - ht + me8 + y;
    win.SetArea(left, top, left + wd, ht + top);
    int l = wd - (w + me4) / 2 - 1;
    m108 = l;
    int t = (ht - h) / 2;
    m10c = t;
    m110 = l + w;
    m114 = t + h;
    m104 = y - top;
    m118 |= 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0079AD00
