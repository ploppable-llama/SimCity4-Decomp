struct G50G_007026F0 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual bool Q(); };
extern G50G_007026F0 *G50_B43D44;
struct G50_007026F0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual bool A(); virtual void a16(); virtual bool B(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual int C();
  char pad_0x4[0x108 - 4]; float *p; float GetAnimationTimeDilation(); };
#pragma code_seg(".text$007026F0")
float G50_007026F0::GetAnimationTimeDilation() {
    if (B() || G50_B43D44->Q()) return p[4];
    if (A()) return p[0];
    switch (C()) { case 1: return p[2]; case 2: return p[3]; default: return p[1]; }
}
#pragma code_seg()
