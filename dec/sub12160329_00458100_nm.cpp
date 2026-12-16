#include <list>
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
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
struct cIGZFramework {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void** out);   // +0x14
};
cIGZFramework* RZGetFramework();
struct cISC4DBSegmentRegistry {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual void Register(cRZString* value);   // +0xc
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool Lookup(int lang, cRZString* tag, cRZString* value, cRZString* out);   // +0x18
};
struct cRZAutoRefCount_Reg {
    cISC4DBSegmentRegistry* p;
    cRZAutoRefCount_Reg() : p(0) {}
    ~cRZAutoRefCount_Reg();
    cISC4DBSegmentRegistry* operator->() { return p; }
};
extern unsigned DAT_00b21448;
extern const char* DAT_00b07f08[4];
extern bool DAT_00b07efc;
extern bool DAT_00b07efd;
extern int DAT_00b07f00;
void RegisterDBSegmentCallback(cRZString* tag, cRZString* value);
inline bool StrEq(const cRZString* a, const cRZString& b) { return *static_cast<const std::string*>(a) == b; }
inline bool StrEqC(const cRZString* a, const char* b) { return *static_cast<const std::string*>(a) == b; }
inline const std::string* AsStd(const cRZString* a) { return a; }
inline bool Skip8(unsigned char m) { return (m & 8) && DAT_00b07efd; }
#pragma code_seg(".text$00458100")
void RegisterDBSegmentCallback(cRZString* tag, cRZString* value)
{
    cRZAutoRefCount_Reg reg;
    cIGZFramework* fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x25076b9e, 0xa237613c, (void**)&reg);
    cRZString result;
    static std::list<cRZString> groups;
    static cRZString beginGroup("BEGIN_GROUP");
    static cRZString endGroup("END_GROUP");
    int i;
    if (StrEq(tag, beginGroup)) {
        groups.push_back(*value);
        for (i = 0; i < 4; i++) {
            if (*static_cast<std::string*>(value) == DAT_00b07f08[i]) {
                break;
            }
        }
        if (i < 4)
            DAT_00b21448 |= 1 << i;
        return;
    }
    if (StrEq(tag, endGroup)) {
        cRZString last(groups.back());
        for (i = 0; i < 4; i++) {
            if (*static_cast<std::string*>(value) == DAT_00b07f08[i]) {
                DAT_00b21448 &= ~(1 << i);
                break;
            }
        }
        groups.pop_back();
        return;
    }
    unsigned char m = (unsigned char)DAT_00b21448;
    if ((m & 1) && !DAT_00b07efc) return;
    if ((m & 2) && DAT_00b07efc) return;
    if ((m & 4) && !DAT_00b07efd) return;
    if (!Skip8(m)) {
        if (reg->Lookup(DAT_00b07f00, tag, value, &result))
            reg->Register(&result);
        else
            return;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00458100
