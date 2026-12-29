struct I70_007E6220 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void V10(); };
struct J70_007E6220 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual bool V39(); };
struct S70_007E6220 { void F_0089058F(); };
struct cSC4View3DWin_007E6220 { char pad_u1[0xf4]; J70_007E6220 *f4; char pad_0xf8[0x154-0xf8]; I70_007E6220 *f154; char pad_0x158[0x160-0x158]; S70_007E6220 sub; char pad_0x161[0x178-0x161]; bool done; bool RotateLeft(); };
#pragma code_seg(".text$007E6220")
bool cSC4View3DWin_007E6220::RotateLeft()
{
    bool r = f4->V39();
    if (r) {
        if (!done && f154) {
            done = true;
            f154->V10();
        }
        sub.F_0089058F();
    }
    return r;
}
#pragma code_seg()
