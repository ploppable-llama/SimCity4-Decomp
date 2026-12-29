struct G89Z_W_0043F080 { void F004b5d80(int a, int b); };
struct G89Z_G_0043F080 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual G89Z_W_0043F080 *Get(); };
struct G89Z_V_0043F080 { virtual void s0(); virtual void AddRef(); virtual void Release(); void F00443e60(); };
struct G89Z_Raw_0043F080 { G89Z_V_0043F080 *Ctor442920(); };
G89Z_Raw_0043F080 *__cdecl F005e55e0_89Z(int n);
extern G89Z_G_0043F080 *DAT_00b43c94;
struct cSC4TutorialSystem_0043F080 {
    char pad_0xad[0x1f]; char f1f;
    char pad_0x20[0x24 - 0x20]; int i24;
    char pad_0x28[0x2c - 0x28]; char f2c;
    char pad_0x2d[0x40 - 0x2d];
    G89Z_V_0043F080 *v;
    void startTutorial();
};
#pragma code_seg(".text$0043F080")
void cSC4TutorialSystem_0043F080::startTutorial()
{
    if (v == 0) {
        G89Z_Raw_0043F080 *r = F005e55e0_89Z(100);
        G89Z_V_0043F080 *n = r ? r->Ctor442920() : 0;
        G89Z_V_0043F080 *old = v;
        if (n != old) {
            if (n)
                n->AddRef();
            v = n;
            if (old)
                old->Release();
        }
        v->AddRef();
        v->F00443e60();
    }
    if (f1f == 0)
        f1f = 1;
    f2c = 0;
    G89Z_W_0043F080 *w = DAT_00b43c94->Get();
    w->F004b5d80(i24, 1);
}
#pragma code_seg()
