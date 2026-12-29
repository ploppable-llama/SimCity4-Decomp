#include <list>
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 004DF0A0
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0_004F2B70(); virtual void vfn_0x4_004F2B70(); virtual void vfn_0x8_004F2B70(); virtual void vfn_0xc_004F2B70();
    virtual void vfn_0x10_004F2B70(); virtual void vfn_0x14_004F2B70(); virtual void vfn_0x18_004F2B70(); virtual void vfn_0x1c_004F2B70();
    virtual void vfn_0x20_004F2B70(); virtual void vfn_0x24_004F2B70(); virtual void vfn_0x28_004F2B70(); virtual void vfn_0x2c_004F2B70();
    virtual void vfn_0x30_004F2B70(); virtual void vfn_0x34_004F2B70(); virtual void vfn_0x38_004F2B70(); virtual void vfn_0x3c_004F2B70();
    virtual void vfn_0x40_004F2B70(); virtual void vfn_0x44_004F2B70(); virtual void vfn_0x48_004F2B70(); virtual void vfn_0x4c_004F2B70();
    virtual void vfn_0x50_004F2B70(); virtual void vfn_0x54_004F2B70(); virtual void vfn_0x58_004F2B70(); virtual void vfn_0x5c_004F2B70();
    virtual void vfn_0x60_004F2B70(); virtual void vfn_0x64_004F2B70(); virtual void vfn_0x68_004F2B70(); virtual void vfn_0x6c_004F2B70();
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
struct cISC4App_004F2B70 {
    virtual void vfn_0x0_004F2B70(); virtual void vfn_0x4_004F2B70(); virtual void vfn_0x8_004F2B70(); virtual void vfn_0xc_004F2B70();
    virtual void vfn_0x10_004F2B70(); virtual void vfn_0x14_004F2B70(); virtual void vfn_0x18_004F2B70(); virtual void vfn_0x1c_004F2B70();
    virtual void vfn_0x20_004F2B70(); virtual void vfn_0x24_004F2B70(); virtual void vfn_0x28_004F2B70(); virtual void vfn_0x2c_004F2B70();
    virtual void vfn_0x30_004F2B70(); virtual void vfn_0x34_004F2B70(); virtual void vfn_0x38_004F2B70(); virtual void vfn_0x3c_004F2B70();
    virtual void vfn_0x40_004F2B70(); virtual void vfn_0x44_004F2B70(); virtual void vfn_0x48_004F2B70(); virtual void vfn_0x4c_004F2B70();
    virtual void vfn_0x50_004F2B70(); virtual void vfn_0x54_004F2B70(); virtual void vfn_0x58_004F2B70(); virtual void vfn_0x5c_004F2B70();
    virtual void vfn_0x60_004F2B70(); virtual void vfn_0x64_004F2B70(); virtual void vfn_0x68_004F2B70(); virtual void vfn_0x6c_004F2B70();
    virtual void vfn_0x70_004F2B70(); virtual void vfn_0x74_004F2B70(); virtual void vfn_0x78_004F2B70(); virtual void vfn_0x7c_004F2B70();
    virtual void vfn_0x80_004F2B70(); virtual void vfn_0x84_004F2B70(); virtual void vfn_0x88_004F2B70(); virtual void vfn_0x8c_004F2B70();
    virtual void vfn_0x90_004F2B70(); virtual void vfn_0x94_004F2B70(); virtual void vfn_0x98_004F2B70(); virtual void vfn_0x9c_004F2B70();
    virtual void vfn_0xa0_004F2B70(); virtual void vfn_0xa4_004F2B70(); virtual void vfn_0xa8_004F2B70(); virtual void vfn_0xac_004F2B70();
    virtual void vfn_0xb0_004F2B70(); virtual void vfn_0xb4_004F2B70(); virtual void vfn_0xb8_004F2B70(); virtual void vfn_0xbc_004F2B70();
    virtual void vfn_0xc0_004F2B70(); virtual void vfn_0xc4_004F2B70(); virtual void vfn_0xc8_004F2B70(); virtual void vfn_0xcc_004F2B70();
    virtual void vfn_0xd0_004F2B70();
    virtual bool GetDataDirectory(cIGZString& out, int which);   // +0xd4
};
extern cISC4App_004F2B70* DAT_00b43c94_004F2B70;
struct tSoundEntry_004F2B70 {
    int enabled;          // +0x00
    unsigned instance;    // +0x04
    char pad_0x8[0xc];
    unsigned group;       // +0x14
    char pad_0x18[4];
    cRZString path;       // +0x1c
};
extern tSoundEntry_004F2B70 DAT_00b21a88_004F2B70;
extern tSoundEntry_004F2B70 DAT_00b21ab8_004F2B70;
extern cRZString DAT_00b21a48_004F2B70;
extern cRZString DAT_00b21a5c_004F2B70;
extern cRZString DAT_00b21a70_004F2B70;
void StaticInit887_004F2B70();
#pragma code_seg(".text$004F2B70")
void StaticInit887_004F2B70()
{
    cRZString dir;
    DAT_00b43c94_004F2B70->GetDataDirectory(dir, -1);
    DAT_00b21ab8_004F2B70.enabled = 1;
    DAT_00b21ab8_004F2B70.group = 0x2a5e5855;
    DAT_00b21ab8_004F2B70.instance = 0x2a5fc8dd;
    DAT_00b21ab8_004F2B70.path = dir + DAT_00b21a48_004F2B70 + DAT_00b21a70_004F2B70;
    DAT_00b21a88_004F2B70.enabled = 0;
    DAT_00b21a88_004F2B70.group = 0x2a5e5854;
    DAT_00b21a88_004F2B70.instance = 0xaa5fc8d5;
    DAT_00b21a88_004F2B70.path = dir + DAT_00b21a48_004F2B70 + DAT_00b21a5c_004F2B70;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
