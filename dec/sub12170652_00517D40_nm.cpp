//@@block 00517D40
#include <string>
#include <list>
#include <algorithm>
struct C_517D40v { float v; C_517D40v(float x) : v(x) {} C_517D40v() {} };
extern float DAT_00b227cc;
class __declspec(novtable) cIGZString_517D40 { public: virtual bool QueryInterface(unsigned riid, void **pp) = 0; };
class cRZString_517D40 : public cIGZString_517D40, public std::string {
public:
    cRZString_517D40() : rc(0) {}
    virtual ~cRZString_517D40() {}
    virtual bool QueryInterface(unsigned riid, void **pp);
    unsigned rc;
};
class __declspec(novtable) I0_517D40 { public: virtual void a0() = 0; };
class I1_517D40 { public: virtual void b0(); };
struct Trip_517D40 {
    C_517D40v a, b, c;
    __forceinline Trip_517D40(const C_517D40v &v) { std::fill_n(&a, 3u, v); }
};
struct H_517D40 {
    char b8; int fc; int f10; Trip_517D40 t; int f20; char b24, b25, b26, b27;
    __forceinline H_517D40() : b8(0), fc(0), f10(0), t(DAT_00b227cc), f20(0), b24(0), b25(0), b26(0), b27(0) {}
};
class C_517D40 : public I0_517D40, public I1_517D40 {
public:
    C_517D40();
    virtual void a0();
    virtual void b0();
    H_517D40 h;
    cRZString_517D40 s;
    int f3c, f40;
    std::list<int> l;
    int f48, f4c, f50, f54, f58;
};
#pragma code_seg(".text$00517D40")
C_517D40::C_517D40() : f3c(0), f40(2), f48(0), f4c(0), f50(0), f54(0), f58(0)
{
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00517D40
