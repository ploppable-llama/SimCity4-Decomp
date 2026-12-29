struct R_0080D4E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int V18(); };
struct O_0080D4E0 {
#define S(n) virtual void s##n();
S(0)S(1)S(2)S(3)S(4)S(5)S(6)S(7)S(8)S(9)S(10)S(11)S(12)S(13)S(14)S(15)S(16)S(17)S(18)S(19)S(20)
    virtual R_0080D4E0 *V54(int a);
    int GetOrdinanceIDByName(int a);
};
#pragma code_seg(".text$0080D4E0")
int O_0080D4E0::GetOrdinanceIDByName(int a)
{
    R_0080D4E0 *r = V54(a);
    if (r) return r->V18();
    return 0;
}
#pragma code_seg()
