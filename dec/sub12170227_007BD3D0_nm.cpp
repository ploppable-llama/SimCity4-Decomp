#include <list>
#include <vector>
#include <algorithm>
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 007BD3D0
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
    cRZString(const cRZString& s) : std::string(s, 0, std::string::npos), refCount(0) {}
    cRZString(const char* s) : std::string(s), refCount(0) {}
    cRZString(const std::string& s) : std::string(s), refCount(0) {}
    void Sprintf(const char* format, ...);   // 0x0090F574
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    cRZString* Assign(const cRZString& src);   // 0x00424380
    virtual ~cRZString() {}
    unsigned refCount;
};

struct cRZFile {
    static bool DeleteFileByName(const cIGZString& path);
    static bool Copy(const cIGZString& srcName, const cIGZString& destName, bool overwrite);
};
bool RZPathDirectory(const cIGZString& path, cIGZString& out);
bool RZPathStem(const cIGZString& path, cIGZString& out, bool withExt);
void MakeValidFileName(const cIGZString& in, cIGZString& out);            // 0x005F9BF0
void TruncateString(const cIGZString& in, cIGZString& out, unsigned max);  // 0x005F8970
extern const char* DAT_00b0dbf0;   // album directory name format

class cSC4WinSnapshotAlbum {
public:
    char pad_0x0[0x40];
    cRZString mAlbumRoot;
    std::vector<cRZString> mAlbums;
    cRZString mCurrentAlbum;

    bool AddNewGraphicForCurrentCity(cRZString& city, unsigned cityId);   // 0x007B7990
    bool CreateAlbum(cRZString* city, unsigned cityId);                    // 0x007BB320
    bool MakeUniqueFileName(cRZString& dir, cRZString& name);              // 0x007B7F90
    void SetGraphicTitle(cRZString& path, cRZString& title);               // 0x007BA030
    void SetGraphicDescription(cRZString& path, cRZString& desc);          // 0x007BA300
    void UpdateAlbumInfo(cRZString& city, unsigned cityId, bool b);         // 0x007BD200
    bool RefreshGraphicList(bool* changed);                                 // 0x007BBD70
    void SelectGraphic(cRZString& name);                                    // 0x007BA780
    bool AddGraphic(cRZString* srcFile, cRZString* title, cRZString* desc, cIGZString* cityName, unsigned cityId, bool deleteSource);
};

#pragma code_seg(".text$007BD3D0")
bool cSC4WinSnapshotAlbum::AddGraphic(cRZString* srcFile, cRZString* title, cRZString* desc, cIGZString* cityName, unsigned cityId, bool deleteSource)
{
    cRZString city;
    MakeValidFileName(*cityName, city);
    TruncateString(city, city, 0x30);
    if (AddNewGraphicForCurrentCity(city, cityId) || CreateAlbum(&city, cityId)) {
        bool result = false;
        cRZString srcDir;
        cRZString currentDir;
        cRZString albumName;
        cRZString albumDir;
        cRZString destPath;
        cRZString fileName;
        RZPathDirectory(*srcFile, srcDir);
        currentDir = mAlbumRoot + mCurrentAlbum;
        albumName.Sprintf(DAT_00b0dbf0, city.c_str(), cityId);
        albumName += '\\';
        albumDir = mAlbumRoot + albumName;
        if (srcDir == albumDir) {
            RZPathStem(*srcFile, fileName, true);
            destPath = *srcFile;
            result = true;
        } else if (MakeUniqueFileName(albumDir, fileName)) {
            destPath = albumDir;
            destPath += fileName;
            if (cRZFile::Copy(*srcFile, destPath, true)) {
                if (deleteSource)
                    cRZFile::DeleteFileByName(*srcFile);
                result = true;
            }
        }
        if (result) {
            if (title->empty())
                SetGraphicTitle(destPath, fileName);
            else
                SetGraphicTitle(destPath, *title);
            if (!desc->empty())
                SetGraphicDescription(destPath, *desc);
            UpdateAlbumInfo(city, cityId, true);
            RefreshGraphicList(0);
            SelectGraphic(fileName);
        }
        return result;
    }
    if (deleteSource)
        cRZFile::DeleteFileByName(*srcFile);
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007BD3D0
