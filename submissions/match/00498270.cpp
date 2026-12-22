#include <list>
#include <string>
//@@block 00498270
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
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
    cRZString(const std::string& s) : std::string(s), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};

class cRZDirectory {
public:
    cRZDirectory(const cRZString& path, bool a, bool b, bool c);              // 0x0091BD31
    ~cRZDirectory();                                                           // 0x0091B2F7
    bool GetFilesRecursive(const cRZString& path, std::list<cRZString>& out, bool recurse);   // 0x0091BD88
    char pad_0x0[0x34];
};
bool SplitDirectoryPath(const cRZString& path, cRZString& directory, cRZString& name);   // 0x0091B017
bool DirectoryExists(const cRZString& path);                                        // 0x0091B6CA
bool CreateDirectoryRZ(const cRZString& path);                                      // 0x0091B738
bool CopyFileRZ(const cRZString& from, const cRZString& to, bool overwrite);        // 0x0091A2F9
bool SetFileAttributesRZ(const cRZString& path, int attr, bool set);                // 0x0091A035

#pragma code_seg(".text$00498270")
void __cdecl CopyRegionFiles(cRZString& dst, cRZString& src)
{
    std::list<cRZString> files;
    cRZDirectory dir(src, false, false, false);
    unsigned len = src.size();
    dir.GetFilesRecursive(src, files, true);
    for (std::list<cRZString>::iterator it = files.begin(); it != files.end(); ++it)
    {
        cRZString& file = *it;
        cRZString dest(dst + file.substr(len));
        cRZString dirPart;
        cRZString filePart;
        SplitDirectoryPath(dest, dirPart, filePart);
        // the original tests and creates the last output (the name part), not the directory part
        if (!DirectoryExists(filePart))
            CreateDirectoryRZ(filePart);
        CopyFileRZ(file, dest, true);
        SetFileAttributesRZ(dest, 2, true);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
