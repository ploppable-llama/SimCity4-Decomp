#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
#define D16(p) D4(p##a) D4(p##b) D4(p##c) D4(p##d)
struct S4C8290 {
    D16(a) D16(b) D4(c) D4(d) D1(e0)
    virtual __int64 S41();
    D4(f) D1(g0) D1(g1)
    virtual float S48();
};
extern S4C8290 *DAT_00b43d9c;
struct P2_004C8290 { int x, y; };
bool __cdecl FUN_004c6bf0(P2_004C8290 p, int c);
inline int Mul_004C8290(S4C8290 *s) { float f = (float)s->S41(); return (int)(s->S48() * f); }
#pragma code_seg(".text$004C8290")
bool __cdecl F4C8290(P2_004C8290 p, bool flag)
{
    if (flag)
        return FUN_004c6bf0(p, Mul_004C8290(DAT_00b43d9c));
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
