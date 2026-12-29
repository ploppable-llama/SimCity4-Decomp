struct G201S_00464050 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80(); virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual float CX(); virtual float CY(); virtual int W(); virtual int H(); };
extern G201S_00464050 *DAT_00b43cec;
struct G201El_00464050 { int *b, *e, *c; void Resize_00464130(unsigned n, const int *v); };
struct G201Vec_00464050 { G201El_00464050 *b, *e, *c; void Resize_00464300(unsigned n); };
struct G201T_00464050 {
    int pad[6]; int f18, f1c, f20, f24; float f28, f2c, f30, f34; G201Vec_00464050 f38;
    void SetTractSize(int sz);
};
#pragma code_seg(".text$00464050")
void G201T_00464050::SetTractSize(int sz)
{
    if (sz == f18) return;
    f18 = sz;
    f1c = 0;
    if (sz > 1) {
        int c = 0;
        do { sz /= 2; c++; } while (sz > 1);
        f1c = c;
    }
    G201S_00464050 *s = DAT_00b43cec;
    f20 = s->W() >> f1c;
    f24 = s->H() >> f1c;
    f28 = s->CX() * f18;
    f2c = s->CY() * f18;
    f30 = 1.0f / f28;
    f34 = 1.0f / f2c;
    f38.Resize_00464300(f20);
    for (int i = 0; i < f20; i++) {
        int z = 0;
        f38.b[i].Resize_00464130(f24, &z);
    }
}
#pragma code_seg()
