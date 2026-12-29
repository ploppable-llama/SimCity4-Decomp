#include <vector>
#define D(n) virtual void d##n();
struct B2_007EBD70 {
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40) D(41) D(42) D(43) D(44) D(45) D(46) D(47) D(48) D(49) D(50) D(51) D(52) D(53) D(54) D(55) D(56) D(57) D(58) D(59)
    D(60) D(61) D(62) D(63) D(64) D(65) D(66) D(67) D(68) D(69) D(70) D(71) D(72) D(73) D(74) D(75) D(76) D(77) D(78) D(79)
    D(80) D(81) D(82) D(83) D(84)
    virtual void M154(int v, int f);   // +0x154
};
struct Y7_007EBD70 {
    D(0) virtual void AddRef(); virtual void Release();
    D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19) D(20) D(21)
    virtual void M58();                // +0x58
    D(23)
    virtual void M60();                // +0x60
};
struct X7_007EBD70 {
    D(0) virtual void AddRef(); virtual void Release();
    virtual bool M0C();                // +0x0c
    D(4) D(5) D(6)
    virtual int M1C();                 // +0x1c
    D(8) D(9)
    virtual void M28(B2_007EBD70 *v);           // +0x28
    D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19) D(20) D(21) D(22)
    virtual void M5C();                // +0x5c
};
struct P0_007EBD70 {
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23)
    virtual Y7_007EBD70 *GetCurrentViewInputControl_007EBD70();                // +0x60
    D(25)
    virtual void M68_007EBD70(int);             // +0x68
    virtual void M6C_007EBD70(int);             // +0x6c
    int f4, f8;
};
struct YAR_007EBD70 {
    Y7_007EBD70 *p;
    YAR_007EBD70(Y7_007EBD70 *q) : p(q) { if (p) p->AddRef(); }
    ~YAR_007EBD70() { if (p) p->Release(); }
    YAR_007EBD70 &operator=(Y7_007EBD70 *q) {
        if (q != p) {
            Y7_007EBD70 *old = p;
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
};
struct cSC4View3DWin_007EBD70 : P0_007EBD70, B2_007EBD70 {
    char pad_0x10[0x134 - 0x10];
    std::vector<X7_007EBD70 *> items;
    void F7E8090_007EBD70(Y7_007EBD70 *y, X7_007EBD70 *x);        // 0x7E8090
    bool SetCurrentViewInputControl(X7_007EBD70 *x, int mode);
};
#pragma code_seg(".text$007EBD70")
bool cSC4View3DWin_007EBD70::SetCurrentViewInputControl(X7_007EBD70 *x, int mode)
{
    if (x)
        x->M28(this);
    YAR_007EBD70 y(GetCurrentViewInputControl_007EBD70());
    F7E8090_007EBD70(y.p, x);
    if (mode == 1)
        M68_007EBD70(0);
    else if (mode == 2)
        M6C_007EBD70(0);
    y = GetCurrentViewInputControl_007EBD70();
    if (y.p) {
        y.p->M58();
        y.p->M60();
    }
    if (x && x->M0C()) {
        x->AddRef();
        items.push_back(x);
        x->M5C();
        int r = x->M1C();
        if (r)
            static_cast<B2_007EBD70 *>(this)->M154(r, 1);
    }
    return true;
}
#pragma code_seg()
