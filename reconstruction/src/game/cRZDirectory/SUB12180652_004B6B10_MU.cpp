#include <string>
#include <list>
#include <map>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }


//@@block 004B6B10
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0_004B6B10(); virtual void vfn_0x4_004B6B10(); virtual void vfn_0x8_004B6B10(); virtual void vfn_0xc_004B6B10();
    virtual void vfn_0x10_004B6B10(); virtual void vfn_0x14_004B6B10();
    virtual const char* Data() const;
    virtual unsigned Strlen() const;
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString(const cRZString& s) : std::string(s, 0, std::string::npos), refCount(0) {}
    cRZString(const cIGZString& s) : std::string(s.Data(), s.Strlen()), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    void MakeLower();
    unsigned refCount;
};
struct DirEntry_004B6B10 {
    int a, b, c, d;
    bool isDir;
    cRZString name;
};
struct __declspec(novtable) cIGZPathHolder_004B6B10 {
    virtual void vfn_0x0_004B6B10(); virtual void vfn_0x4_004B6B10(); virtual void vfn_0x8_004B6B10(); virtual void vfn_0xc_004B6B10();
    virtual void vfn_0x10_004B6B10();
    virtual cIGZString* GetPath();
};
struct DirLess_004B6B10 { bool operator()(const cRZString& a, const cRZString& b) const; };
typedef std::list<DirEntry_004B6B10> DirEntryList_004B6B10;
class cDirEntryMap_004B6B10 {
public:
    std::map<cRZString, DirEntryList_004B6B10, DirLess_004B6B10> mDirs;
    bool ReadEntries(DirEntryList_004B6B10* out, cIGZPathHolder_004B6B10* dir);
    bool FindDir_004B6B10(cIGZPathHolder_004B6B10* dir, DirEntryList_004B6B10* out);
    void CopyAll(DirEntryList_004B6B10* out);
};
__forceinline void cDirEntryMap_004B6B10::CopyAll(DirEntryList_004B6B10* out)
{
    for (std::map<cRZString, DirEntryList_004B6B10, DirLess_004B6B10>::iterator it = mDirs.begin(); it != mDirs.end(); ) {
        std::map<cRZString, DirEntryList_004B6B10, DirLess_004B6B10>::iterator cur = it++;
        for (DirEntryList_004B6B10::iterator e = cur->second.begin(); e != cur->second.end(); )
            out->push_back(*e++);
    }
}
#pragma code_seg(".text$004B6B10")
bool cDirEntryMap_004B6B10::ReadEntries(DirEntryList_004B6B10* out, cIGZPathHolder_004B6B10* dir)
{
    if (dir) {
        cRZString key(*dir->GetPath());
        key.MakeLower();
        std::map<cRZString, DirEntryList_004B6B10, DirLess_004B6B10>::iterator it = mDirs.find(key);
        if (it != mDirs.end()) {
            *out = it->second;
            return true;
        }
        return false;
    }
    CopyAll(out);
    return true;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
