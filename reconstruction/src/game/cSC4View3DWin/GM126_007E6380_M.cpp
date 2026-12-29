struct G126O_007E6380 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual bool Ma4_007E6380(int a, int b); };
struct G126N_007E6380 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void M28_007E6380(); };
struct G126Sub_007E6380 { void F_0089058f(); };
struct cSC4View3DWin_007E6380 {
  char pad_u1[0xf4];
  G126O_007E6380 *o;
  char pad_0xf8[0x154 - 0xf8];
  G126N_007E6380 *n;
  char pad_u2[8];
  G126Sub_007E6380 sub;
  char pad_0x161[0x178 - 0x161];
  bool flag;
  char pad_0x179[0x364 - 0x179];
  int lo;
  int hi;
  bool SetZoomAndRotation(int a, int b);
};
#pragma code_seg(".text$007E6380")
bool cSC4View3DWin_007E6380::SetZoomAndRotation(int a, int b)
{
    if (a < lo) a = lo;
    else if (a > hi) a = hi;
    bool r = o->Ma4_007E6380(a, b);
    if (r) {
        if (!flag && n) {
            flag = true;
            n->M28_007E6380();
        }
        sub.F_0089058f();
    }
    return r;
}
#pragma code_seg()
