#include <list>
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 004DF0A0
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0_004D0D30(); virtual void vfn_0x4_004D0D30(); virtual void vfn_0x8_004D0D30(); virtual void vfn_0xc_004D0D30();
    virtual void vfn_0x10_004D0D30(); virtual void vfn_0x14_004D0D30(); virtual void vfn_0x18_004D0D30(); virtual void vfn_0x1c_004D0D30();
    virtual void vfn_0x20_004D0D30(); virtual void vfn_0x24_004D0D30(); virtual void vfn_0x28_004D0D30(); virtual void vfn_0x2c_004D0D30();
    virtual void vfn_0x30_004D0D30(); virtual void vfn_0x34_004D0D30(); virtual void vfn_0x38_004D0D30(); virtual void vfn_0x3c_004D0D30();
    virtual void vfn_0x40_004D0D30(); virtual void vfn_0x44_004D0D30(); virtual void vfn_0x48_004D0D30(); virtual void vfn_0x4c_004D0D30();
    virtual void vfn_0x50_004D0D30(); virtual void vfn_0x54_004D0D30(); virtual void vfn_0x58_004D0D30(); virtual void vfn_0x5c_004D0D30();
    virtual void vfn_0x60_004D0D30(); virtual void vfn_0x64_004D0D30(); virtual void vfn_0x68_004D0D30(); virtual void vfn_0x6c_004D0D30();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const cRZString& s, unsigned pos = 0, unsigned n = std::string::npos) : std::string(s, pos, n), refCount(0) {}
    cRZString(const std::string& s) : std::string(s), refCount(0) {}
    cRZString(const char* s) : std::string(s), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};
struct cIGZWin {
    virtual void vfn_0x0_004D0D30(); virtual void vfn_0x4_004D0D30(); virtual void Release(); virtual void vfn_0xc_004D0D30();
    virtual void SetCaption(const cIGZString& text);   // +0x10
    virtual void vfn_0x14_004D0D30(); virtual void vfn_0x18_004D0D30(); virtual void vfn_0x1c_004D0D30();
    virtual void vfn_0x20_004D0D30(); virtual void vfn_0x24_004D0D30(); virtual void vfn_0x28_004D0D30(); virtual void vfn_0x2c_004D0D30();
    virtual void vfn_0x30_004D0D30(); virtual void vfn_0x34_004D0D30(); virtual void vfn_0x38_004D0D30(); virtual void vfn_0x3c_004D0D30();
    virtual void vfn_0x40_004D0D30(); virtual void vfn_0x44_004D0D30(); virtual void vfn_0x48_004D0D30(); virtual void vfn_0x4c_004D0D30();
    virtual void vfn_0x50_004D0D30(); virtual void vfn_0x54_004D0D30(); virtual void vfn_0x58_004D0D30(); virtual void vfn_0x5c_004D0D30();
    virtual void vfn_0x60_004D0D30(); virtual void vfn_0x64_004D0D30(); virtual void vfn_0x68_004D0D30(); virtual void vfn_0x6c_004D0D30();
    virtual void vfn_0x70_004D0D30(); virtual void vfn_0x74_004D0D30(); virtual void vfn_0x78_004D0D30(); virtual void vfn_0x7c_004D0D30();
    virtual void vfn_0x80_004D0D30(); virtual void vfn_0x84_004D0D30(); virtual void vfn_0x88_004D0D30(); virtual void vfn_0x8c_004D0D30();
    virtual void vfn_0x90_004D0D30();
    virtual bool GetChildAsRecursive(unsigned id, unsigned iid, void** out);   // +0x94
};
struct cIGZLocale_004D0D30 {
    virtual void vfn_0x0_004D0D30(); virtual void vfn_0x4_004D0D30(); virtual void vfn_0x8_004D0D30(); virtual void vfn_0xc_004D0D30();
    virtual void vfn_0x10_004D0D30(); virtual void vfn_0x14_004D0D30(); virtual void vfn_0x18_004D0D30(); virtual void vfn_0x1c_004D0D30();
    virtual void vfn_0x20_004D0D30(); virtual void vfn_0x24_004D0D30(); virtual void vfn_0x28_004D0D30(); virtual void vfn_0x2c_004D0D30();
    virtual void vfn_0x30_004D0D30(); virtual void vfn_0x34_004D0D30(); virtual void vfn_0x38_004D0D30(); virtual void vfn_0x3c_004D0D30();
    virtual void vfn_0x40_004D0D30(); virtual void vfn_0x44_004D0D30(); virtual void vfn_0x48_004D0D30();
    virtual bool FormatCurrency(double value, cIGZString& out, const cIGZString& format);   // +0x4c
};
struct cIGZFramework {
    virtual void vfn_0x0_004D0D30(); virtual void vfn_0x4_004D0D30(); virtual void vfn_0x8_004D0D30(); virtual void vfn_0xc_004D0D30();
    virtual void vfn_0x10_004D0D30(); virtual void vfn_0x14_004D0D30(); virtual void vfn_0x18_004D0D30(); virtual void vfn_0x1c_004D0D30();
    virtual void vfn_0x20_004D0D30(); virtual void vfn_0x24_004D0D30(); virtual void vfn_0x28_004D0D30(); virtual void vfn_0x2c_004D0D30();
    virtual void vfn_0x30_004D0D30(); virtual void vfn_0x34_004D0D30(); virtual void vfn_0x38_004D0D30(); virtual void vfn_0x3c_004D0D30();
    virtual void vfn_0x40_004D0D30(); virtual void vfn_0x44_004D0D30(); virtual void vfn_0x48_004D0D30(); virtual void vfn_0x4c_004D0D30();
    virtual void vfn_0x50_004D0D30(); virtual void vfn_0x54_004D0D30(); virtual void vfn_0x58_004D0D30(); virtual void vfn_0x5c_004D0D30();
    virtual void vfn_0x60_004D0D30(); virtual void vfn_0x64_004D0D30(); virtual void vfn_0x68_004D0D30(); virtual void vfn_0x6c_004D0D30();
    virtual void vfn_0x70_004D0D30(); virtual void vfn_0x74_004D0D30(); virtual void vfn_0x78_004D0D30(); virtual void vfn_0x7c_004D0D30();
    virtual void vfn_0x80_004D0D30(); virtual void vfn_0x84_004D0D30(); virtual void vfn_0x88_004D0D30(); virtual void vfn_0x8c_004D0D30();
    virtual void vfn_0x90_004D0D30(); virtual void vfn_0x94_004D0D30();
    virtual cIGZLocale_004D0D30* GetLocale(int which);   // +0x98
};
cIGZFramework* RZGetLocaleService_00913D7A_004D0D30();   // 0x00913D7A
bool SetStaticControlSimoleonsFloat_004D0D30(cIGZWin* win, unsigned id, double value);
// sPrefix is a function-local static in the original; its atexit destructor
// (0x00A7B170) is already integrated on its own, so the guard, the object and
// the destructor are named here instead of letting cl emit another _$E2 copy.
extern cRZString DAT_00b21904_004D0D30;      // static cRZString sPrefix("\xc2\xa7")
extern unsigned DAT_00b21918_004D0D30;       // its construction guard
void __cdecl Dtor_00A7B170_004D0D30();       // its atexit destructor
extern "C" int __cdecl atexit(void (__cdecl*)());
#pragma code_seg(".text$004D0D30")
bool SetStaticControlSimoleonsFloat_004D0D30(cIGZWin* win, unsigned id, double value)
{
    cRZString text;
    cIGZLocale_004D0D30* locale = RZGetLocaleService_00913D7A_004D0D30()->GetLocale(0);
    locale->FormatCurrency(value, text, cRZString("%.2f"));
    if (!(DAT_00b21918_004D0D30 & 1)) {
        DAT_00b21918_004D0D30 |= 1;
        new (&DAT_00b21904_004D0D30) cRZString("\xc2\xa7");
        atexit(Dtor_00A7B170_004D0D30);
    }
    text = DAT_00b21904_004D0D30 + text;
    bool ok = false;
    if (win && win->GetChildAsRecursive(id, 0x212cdc1f, (void**)&win)) {
        win->SetCaption(text);
        win->Release();
        ok = true;
    }
    return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
