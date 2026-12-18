#include <list>
#include <vector>
#include <algorithm>
#include <string>
//@@block 007BAEA0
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
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};

struct cRZDirectory {
    cRZDirectory(const cRZString& path, bool a, bool b, bool c);
    ~cRZDirectory();
    bool ChangeDirectory(const cRZString& path, bool create);
    void GetSubdirectories(std::list<cRZString>& out, int flags);
    char pad_0x0[0x34];
};
struct AlbumNameLess {
    AlbumNameLess() {}
    bool operator()(const cRZString& a, const cRZString& b) const;
};
struct cIAlbumList {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void Clear();
    virtual void AddItem(cRZString* text, int index, int data);
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void SetSelection(int index, int notify);
    virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void EnsureVisible(int index);
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual void FindItem(int* index, cRZString* text);
};
struct cIGZWin;
struct cIGZWin {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual cIGZWin* GetChildWindowFromID(unsigned id);
    virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void SetCaption(cRZString* text, int flags);
    virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void SetFlag(int flag, bool on);
};
struct cIGZWinBmp {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void SetImage(cRZString* path);
};
struct cImageWin { char pad_0x0[0xfc]; cIGZWinBmp bmp; };
struct cRZAutoCursor {
    cRZAutoCursor(int id);
    ~cRZAutoCursor();
    int saved;
};
extern "C" bool __cdecl RZFileExists(const cRZString* path);
class cSC4WinSnapshotAlbum {
public:
    char pad_0x0[0xc];
    cIGZWin* mpWin;
    char pad_0x10[0x20 - 0x10];
    cImageWin* mpImage;
    cIAlbumList* mpList;
    cIGZWin* mpCaption;
    char pad_0x2c[0x30 - 0x2c];
    cIGZWin* mpName;
    char pad_0x34[0x3c - 0x34];
    bool mMultiple;
    char pad_0x3d[3];
    cRZString mAlbumRoot;
    std::vector<cRZString> mAlbums;
    cRZString mCurrentAlbum;
    std::list<cRZString> mImages;
    cRZString mCaptionPath;
    cRZString mGraphicPath;
    cRZString mGraphicName;

    bool convert_album_directory_name_to_album_name(const cRZString* dir, cRZString* name);
    bool HasEntries(cRZString* dir, bool flag);
    void FUN_007b72d0(int);
    void FUN_007b7230(int, int);
    void FUN_007ba580();
    bool RefreshGraphicList(bool* changed);
    bool FUN_007b93c0(cRZString* path, cRZString* out);
    bool FUN_007ba180(cRZString* path, cRZString* out);
    bool ShowGraphic(const cRZString* name, bool refresh);
    int update_list_of_album_directories(bool* changed, bool flag);
};
#pragma code_seg(".text$007BA9D0")
bool cSC4WinSnapshotAlbum::ShowGraphic(const cRZString* name, bool refresh)
{
    cRZString file(*name);
    cRZString path(mAlbumRoot);
    path += mCurrentAlbum;
    path += file;
    if (!file.empty() && !RZFileExists(&path))
        return false;
    cRZAutoCursor cursor(0xf);
    FUN_007ba580();
    if (refresh)
        RefreshGraphicList(0);
    if (file.empty()) {
        if (mImages.empty())
            return false;
        file = mImages.front();
        path += file;
    }
    mCaptionPath = file;
    mpImage->bmp.SetImage(&path);
    mGraphicPath = path;
    if (mpCaption) {
        cRZString caption;
        FUN_007b93c0(&path, &caption);
        mpCaption->SetCaption(&caption, 0);
    }
    if (mpName) {
        FUN_007ba180(&path, &mGraphicName);
        mpName->SetCaption(&mGraphicName, 0);
    }
    refresh = !mImages.empty();
    cIGZWin* w = mpWin->GetChildWindowFromID(0xaa8cd139);
    if (w)
        w->SetFlag(2, refresh);
    if (mImages.size() > 1) {
        if (!mMultiple) {
            mMultiple = true;
            w = mpWin->GetChildWindowFromID(0x6a8cd21f);
            if (w)
                w->SetFlag(2, true);
            w = mpWin->GetChildWindowFromID(0xaa8cd25d);
            if (w)
                w->SetFlag(2, true);
        }
    } else if (mMultiple) {
        mMultiple = false;
        w = mpWin->GetChildWindowFromID(0x6a8cd21f);
        if (w)
            w->SetFlag(2, false);
        w = mpWin->GetChildWindowFromID(0xaa8cd25d);
        if (w)
            w->SetFlag(2, false);
    }
    return true;
}
#pragma code_seg()
#pragma code_seg(".text$007BAEA0")
int cSC4WinSnapshotAlbum::update_list_of_album_directories(bool* changed, bool flag)
{
    cRZDirectory dir(cRZString(), false, false, false);
    std::list<cRZString> dirs;
    std::vector<cRZString>& albums = mAlbums;
    std::vector<cRZString> oldAlbums(albums);
    cRZString selected;
    int index;
    *changed = false;
    albums.clear();
    if (mpList)
        mpList->Clear();
    dir.ChangeDirectory(mAlbumRoot, false);
    dir.GetSubdirectories(dirs, 4);
    if (!dirs.empty()) {
        dirs.sort(AlbumNameLess());
        for (std::list<cRZString>::iterator it = dirs.begin(); it != dirs.end(); ++it) {
            cRZString& d = *it;
            cRZString name;
            if (d.size() != 0) {
                char c = d[d.size() - 1];
                if (c != '\\' && c != '/')
                    d.push_back('\\');
                if (convert_album_directory_name_to_album_name(&d, &name) && HasEntries(&d, flag)) {
                    albums.push_back(d);
                    if (std::find(oldAlbums.begin(), oldAlbums.end(), d) == oldAlbums.end())
                        *changed = true;
                    if (d == mCurrentAlbum)
                        selected = name;
                    if (mpList)
                        mpList->AddItem(&name, -2, 0);
                }
            }
        }
    }
    if (albums.size() != oldAlbums.size())
        *changed = true;
    if (mpList && selected.size() != 0) {
        mpList->FindItem(&index, &selected);
        mpList->SetSelection(index, 0);
        mpList->EnsureVisible(index);
    } else {
        mCurrentAlbum.clear();
        if (mAlbums.empty()) {
            FUN_007b72d0(1);
        } else {
            mCurrentAlbum = mAlbums.front();
            FUN_007b7230(0, mImages.size());
            {
                cRZString none;
                ShowGraphic(&none, true);
            }
        }
        if (mpList) {
            mpList->SetSelection(0, 0);
            mpList->EnsureVisible(0);
        }
    }
    return albums.size();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007BAEA0 007BA9D0
