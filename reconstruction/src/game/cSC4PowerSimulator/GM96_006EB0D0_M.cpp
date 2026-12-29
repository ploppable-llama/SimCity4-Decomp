struct G96C_006EB0D0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual void c48(); virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53(); virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58(); virtual void c59(); virtual void c60(); virtual void c61(); virtual void c62(); virtual void c63(); virtual void c64(); virtual void c65(); virtual void c66(); virtual void c67(); virtual void c68(); virtual void c69(); virtual void c70(); virtual void c71(); virtual int Get(); };
struct G96B_006EB0D0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual G96C_006EB0D0 *C(); };
struct G96A_006EB0D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual G96B_006EB0D0 *Q(unsigned id); };
struct G96O_006EB0D0 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual G96A_006EB0D0 *A(); };
#pragma code_seg(".text$006EB0D0")
bool __stdcall GetOccupantPowerConsumed_006EB0D0(G96O_006EB0D0 *o, int *out)
{
    G96B_006EB0D0 *b = o->A()->Q(0x27812854);
    if (b) {
        *out = b->C()->Get();
        return true;
    }
    return false;
}
#pragma code_seg()
