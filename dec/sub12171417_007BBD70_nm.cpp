#include <list>
#include <vector>
#include <algorithm>
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 007BBD70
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
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    cRZString* Assign(const cRZString& src);   // 0x00424380
    virtual ~cRZString() {}
    unsigned refCount;
};
// out-of-line default-constructed string holder (0x00578390)
struct cRZStringHolder {
    cRZString s;
    cRZStringHolder();
};

struct cRZDirectory {
    cRZDirectory(const cRZString& path, bool a, bool b, bool c);
    ~cRZDirectory();
    bool ChangeDirectory(const cRZString& path, bool create);
    void GetFiles(std::list<cRZString>& out);
    char pad_0x0[0x34];
};
struct GraphicFileLess { GraphicFileLess() {} };
void SortGraphicFiles(std::list<cRZString>& files, GraphicFileLess comp);
bool ListsEqual(const std::list<cRZString>& a, const std::list<cRZString>& b);
bool RZGetFileExtension(const cIGZString& path, cIGZString& extension);
extern "C" int __cdecl strncasecmp_a044f0(const char*, const char*, unsigned int);

struct cIGZWin7BB {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
    virtual bool IsVisible();   // +0x11c
};
struct cIGZWinListBox7BB {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual int GetSelection();   // +0x30
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual int GetItemCount();   // +0x78
};

class cSC4WinSnapshotAlbum {
public:
    char pad_0x0[0xc];
    cIGZWin7BB* mpWin;
    char pad_0x10[0x14];
    cIGZWinListBox7BB* mpAlbumList;
    char pad_0x28[0x18];
    cRZString mAlbumRoot;
    std::vector<cRZString> mAlbums;
    cRZString mCurrentAlbum;
    std::list<cRZString> mGraphicFiles;
    char pad_0x78[0x44];
    std::vector<cRZString> mExtensions;

    void set_to_no_image_file(bool b);   // 0x007B72D0
    bool DeleteAlbum(unsigned index);    // 0x007BB5C0
    void UpdateSelection();              // 0x007B78B0
    bool RefreshGraphicList(bool* changed);
};

#pragma code_seg(".text$007BBD70")
bool cSC4WinSnapshotAlbum::RefreshGraphicList(bool* changed)
{
    cIGZWin7BB* win = mpWin;
    if (!mAlbumRoot.empty() && (!win || win->IsVisible())) {
        cRZDirectory dir(cRZString(), false, false, false);
        std::list<cRZString> oldFiles;

        if (mCurrentAlbum.empty()) {
            if (mpAlbumList) {
                if (mpAlbumList->GetItemCount()) {
                    mCurrentAlbum.Assign(mAlbums[mpAlbumList->GetSelection()]);
                } else {
                    set_to_no_image_file(true);
                    return false;
                }
            } else
                return false;
        }
        if (changed) {
            *changed = false;
            oldFiles = mGraphicFiles;
        }
        mGraphicFiles.clear();

        cRZString path(mAlbumRoot);
        path += mCurrentAlbum;
        dir.ChangeDirectory(path, false);
        dir.GetFiles(mGraphicFiles);
        SortGraphicFiles(mGraphicFiles, GraphicFileLess());

        if (mGraphicFiles.empty()) {
            if (mpAlbumList)
                DeleteAlbum(mpAlbumList->GetSelection());
            set_to_no_image_file(true);
        } else {
            cRZStringHolder ext;
            std::list<cRZString>::iterator it = mGraphicFiles.begin();
            while (it != mGraphicFiles.end()) {
                RZGetFileExtension(*it, ext.s);
                int count = mExtensions.size();
                int i;
                for (i = 0; i < count; i++) {
                    if (strncasecmp_a044f0(mExtensions[i].c_str(), ext.s.c_str(),
                            std::min(mExtensions[i].size(), ext.s.size())) == 0)
                        break;
                }
                if (i >= count)
                    it = mGraphicFiles.erase(it);
                else
                    ++it;
            }
            UpdateSelection();
        }

        if (changed) {
            if (oldFiles.size() != mGraphicFiles.size())
                *changed = true;
            else
                *changed = (oldFiles == mGraphicFiles);
        }
        return true;
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007BBD70
