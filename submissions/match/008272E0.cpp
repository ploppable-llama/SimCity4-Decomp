extern void *PTR_PTR_00ac13d8;
extern void *PTR_FUN_00ac1400;
extern void *PTR_FUN_00ac13ec;
struct I_008272E0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct R_008272E0 { I_008272E0 *p; };
struct A_008272E0 { void *vt0; };
struct B_008272E0 { void *vt4; B_008272E0() { vt4 = &PTR_PTR_00ac13d8; } };
struct cGZBuffer_008272E0 : A_008272E0, B_008272E0 {
    bool m8; int mC; int m10; int m14, m18, m1C, m20, m24, m28, m2C, m30; int m34;
    short m38; char m3A; int m3C, m40, m44; R_008272E0 m48;
    cGZBuffer_008272E0();
};
#pragma code_seg(".text$008272E0")
cGZBuffer_008272E0::cGZBuffer_008272E0()
{
    vt0 = &PTR_FUN_00ac1400;
    vt4 = &PTR_FUN_00ac13ec;
    m8 = false; mC = 3; m10 = 0x10;
    m14 = 0; m18 = 0; m1C = 0; m20 = 0; m28 = 0; m24 = 0; m2C = 0; m30 = 0;
    m34 = -1; m38 = 0; m3A = 0; m3C = 0; m40 = 0; m44 = 0; m48.p = 0;
}
#pragma code_seg()
// submitted: noratheexplora
