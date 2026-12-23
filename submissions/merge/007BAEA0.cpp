#include <list>
#include <vector>
#include <algorithm>
#include <string>
//@@block 007BAEA0
struct __declspec(novtable) cIGZString {
    virtual void vfn_0x0_007BA9D0(); virtual void vfn_0x4_007BA9D0(); virtual void vfn_0x8_007BA9D0(); virtual void vfn_0xc_007BA9D0();
    virtual void vfn_0x10_007BA9D0(); virtual void vfn_0x14_007BA9D0(); virtual void vfn_0x18_007BA9D0(); virtual void vfn_0x1c_007BA9D0();
    virtual void vfn_0x20_007BA9D0(); virtual void vfn_0x24_007BA9D0(); virtual void vfn_0x28_007BA9D0(); virtual void vfn_0x2c_007BA9D0();
    virtual void vfn_0x30_007BA9D0(); virtual void vfn_0x34_007BA9D0(); virtual void vfn_0x38_007BA9D0(); virtual void vfn_0x3c_007BA9D0();
    virtual void vfn_0x40_007BA9D0(); virtual void vfn_0x44_007BA9D0(); virtual void vfn_0x48_007BA9D0(); virtual void vfn_0x4c_007BA9D0();
    virtual void vfn_0x50_007BA9D0(); virtual void vfn_0x54_007BA9D0(); virtual void vfn_0x58_007BA9D0(); virtual void vfn_0x5c_007BA9D0();
    virtual void vfn_0x60_007BA9D0(); virtual void vfn_0x64_007BA9D0(); virtual void vfn_0x68_007BA9D0(); virtual void vfn_0x6c_007BA9D0();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const cRZString& s) : std::string(s, 0, std::string::npos), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};

struct cRZDirectory_007BA9D0 {
    cRZDirectory_007BA9D0(const cRZString& path, bool a, bool b, bool c);
    ~cRZDirectory_007BA9D0();
    bool ChangeDirectory_007BA9D0(const cRZString& path, bool create);
    void GetSubdirectories_007BA9D0(std::list<cRZString>& out, int flags);
    char pad_0x0[0x34];
};
struct AlbumNameLess_007BA9D0 {
    AlbumNameLess_007BA9D0() {}
    bool operator()(const cRZString& a, const cRZString& b) const;
};
struct cIAlbumList_007BA9D0 {
    virtual void vfn_0x0_007BA9D0(); virtual void vfn_0x4_007BA9D0(); virtual void vfn_0x8_007BA9D0(); virtual void vfn_0xc_007BA9D0();
    virtual void vfn_0x10_007BA9D0(); virtual void vfn_0x14_007BA9D0();
    virtual void Clear();
    virtual void AddItem(cRZString* text, int index, int data);
    virtual void vfn_0x20_007BA9D0(); virtual void vfn_0x24_007BA9D0();
    virtual void SetSelection_007BA9D0(int index, int notify);
    virtual void vfn_0x2c_007BA9D0();
    virtual void vfn_0x30_007BA9D0(); virtual void vfn_0x34_007BA9D0(); virtual void vfn_0x38_007BA9D0(); virtual void vfn_0x3c_007BA9D0();
    virtual void vfn_0x40_007BA9D0(); virtual void vfn_0x44_007BA9D0(); virtual void vfn_0x48_007BA9D0(); virtual void vfn_0x4c_007BA9D0();
    virtual void vfn_0x50_007BA9D0(); virtual void vfn_0x54_007BA9D0(); virtual void vfn_0x58_007BA9D0(); virtual void vfn_0x5c_007BA9D0();
    virtual void vfn_0x60_007BA9D0(); virtual void vfn_0x64_007BA9D0(); virtual void vfn_0x68_007BA9D0();
    virtual void EnsureVisible_007BA9D0(int index);
    virtual void vfn_0x70_007BA9D0(); virtual void vfn_0x74_007BA9D0(); virtual void vfn_0x78_007BA9D0(); virtual void vfn_0x7c_007BA9D0();
    virtual void vfn_0x80_007BA9D0(); virtual void vfn_0x84_007BA9D0(); virtual void vfn_0x88_007BA9D0(); virtual void vfn_0x8c_007BA9D0();
    virtual void vfn_0x90_007BA9D0(); virtual void vfn_0x94_007BA9D0(); virtual void vfn_0x98_007BA9D0(); virtual void vfn_0x9c_007BA9D0();
    virtual void vfn_0xa0_007BA9D0(); virtual void vfn_0xa4_007BA9D0(); virtual void vfn_0xa8_007BA9D0(); virtual void vfn_0xac_007BA9D0();
    virtual void vfn_0xb0_007BA9D0(); virtual void vfn_0xb4_007BA9D0(); virtual void vfn_0xb8_007BA9D0(); virtual void vfn_0xbc_007BA9D0();
    virtual void vfn_0xc0_007BA9D0(); virtual void vfn_0xc4_007BA9D0();
    virtual void FindItem(int* index, cRZString* text);
};
struct cIGZWin;
struct cIGZWin {
    virtual void vfn_0x0_007BA9D0(); virtual void vfn_0x4_007BA9D0(); virtual void vfn_0x8_007BA9D0(); virtual void vfn_0xc_007BA9D0();
    virtual void vfn_0x10_007BA9D0(); virtual void vfn_0x14_007BA9D0(); virtual void vfn_0x18_007BA9D0(); virtual void vfn_0x1c_007BA9D0();
    virtual void vfn_0x20_007BA9D0(); virtual void vfn_0x24_007BA9D0(); virtual void vfn_0x28_007BA9D0(); virtual void vfn_0x2c_007BA9D0();
    virtual void vfn_0x30_007BA9D0(); virtual void vfn_0x34_007BA9D0(); virtual void vfn_0x38_007BA9D0(); virtual void vfn_0x3c_007BA9D0();
    virtual void vfn_0x40_007BA9D0(); virtual void vfn_0x44_007BA9D0(); virtual void vfn_0x48_007BA9D0(); virtual void vfn_0x4c_007BA9D0();
    virtual void vfn_0x50_007BA9D0(); virtual void vfn_0x54_007BA9D0(); virtual void vfn_0x58_007BA9D0(); virtual void vfn_0x5c_007BA9D0();
    virtual void vfn_0x60_007BA9D0(); virtual void vfn_0x64_007BA9D0(); virtual void vfn_0x68_007BA9D0(); virtual void vfn_0x6c_007BA9D0();
    virtual void vfn_0x70_007BA9D0(); virtual void vfn_0x74_007BA9D0(); virtual void vfn_0x78_007BA9D0(); virtual void vfn_0x7c_007BA9D0();
    virtual void vfn_0x80_007BA9D0(); virtual void vfn_0x84_007BA9D0();
    virtual cIGZWin* GetChildWindowFromID(unsigned id);
    virtual void vfn_0x8c_007BA9D0();
    virtual void vfn_0x90_007BA9D0(); virtual void vfn_0x94_007BA9D0(); virtual void vfn_0x98_007BA9D0(); virtual void vfn_0x9c_007BA9D0();
    virtual void vfn_0xa0_007BA9D0(); virtual void vfn_0xa4_007BA9D0(); virtual void vfn_0xa8_007BA9D0(); virtual void vfn_0xac_007BA9D0();
    virtual void vfn_0xb0_007BA9D0(); virtual void vfn_0xb4_007BA9D0(); virtual void vfn_0xb8_007BA9D0(); virtual void vfn_0xbc_007BA9D0();
    virtual void SetCaption(cRZString* text, int flags);
    virtual void vfn_0xc4_007BA9D0(); virtual void vfn_0xc8_007BA9D0(); virtual void vfn_0xcc_007BA9D0();
    virtual void vfn_0xd0_007BA9D0(); virtual void vfn_0xd4_007BA9D0(); virtual void vfn_0xd8_007BA9D0(); virtual void vfn_0xdc_007BA9D0();
    virtual void vfn_0xe0_007BA9D0(); virtual void vfn_0xe4_007BA9D0(); virtual void vfn_0xe8_007BA9D0(); virtual void vfn_0xec_007BA9D0();
    virtual void vfn_0xf0_007BA9D0(); virtual void vfn_0xf4_007BA9D0(); virtual void vfn_0xf8_007BA9D0(); virtual void vfn_0xfc_007BA9D0();
    virtual void vfn_0x100_007BA9D0(); virtual void vfn_0x104_007BA9D0(); virtual void vfn_0x108_007BA9D0(); virtual void vfn_0x10c_007BA9D0();
    virtual void SetFlag(int flag, bool on);
};
struct cIGZWinBmp_007BA9D0 {
    virtual void vfn_0x0_007BA9D0(); virtual void vfn_0x4_007BA9D0(); virtual void vfn_0x8_007BA9D0(); virtual void vfn_0xc_007BA9D0();
    virtual void vfn_0x10_007BA9D0(); virtual void vfn_0x14_007BA9D0(); virtual void vfn_0x18_007BA9D0(); virtual void vfn_0x1c_007BA9D0();
    virtual void vfn_0x20_007BA9D0(); virtual void vfn_0x24_007BA9D0(); virtual void vfn_0x28_007BA9D0(); virtual void vfn_0x2c_007BA9D0();
    virtual void SetImage(cRZString* path);
};
struct cImageWin_007BA9D0 { char pad_0x0[0xfc]; cIGZWinBmp_007BA9D0 bmp; };
struct cRZAutoCursor_007BA9D0 {
    cRZAutoCursor_007BA9D0(int id);
    ~cRZAutoCursor_007BA9D0();
    int saved;
};
extern "C" bool __cdecl RZFileExists_007BA9D0(const cRZString* path);
class cSC4WinSnapshotAlbum_007BA9D0 {
public:
    char pad_0x0[0xc];
    cIGZWin* mpWin;
    char pad_0x10[0x20 - 0x10];
    cImageWin_007BA9D0* mpImage;
    cIAlbumList_007BA9D0* mpList;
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

    bool convert_album_directory_name_to_album_name_007BA9D0(const cRZString* dir, cRZString* name);
    bool HasEntries_007BA9D0(cRZString* dir, bool flag);
    void FUN_007b72d0_007BA9D0(int);
    void FUN_007b7230_007BA9D0(int, int);
    void FUN_007ba580_007BA9D0();
    bool RefreshGraphicList_007BA9D0(bool* changed);
    bool FUN_007b93c0_007BA9D0(cRZString* path, cRZString* out);
    bool FUN_007ba180_007BA9D0(cRZString* path, cRZString* out);
    bool ShowGraphic(const cRZString* name, bool refresh);
    int update_list_of_album_directories_007BA9D0(bool* changed, bool flag);
};
#pragma code_seg(".text$007BA9D0")
bool cSC4WinSnapshotAlbum_007BA9D0::ShowGraphic(const cRZString* name, bool refresh)
{
    cRZString file(*name);
    cRZString path(mAlbumRoot);
    path += mCurrentAlbum;
    path += file;
    if (file.empty() || RZFileExists_007BA9D0(&path))
    {
        cRZAutoCursor_007BA9D0 cursor(0xf);
        FUN_007ba580_007BA9D0();
        if (refresh)
        {
            RefreshGraphicList_007BA9D0(0);
        }
        if (file.empty())
        {
            if (mImages.empty())
            {
                return false;
            }
            file = mImages.front();
            path += file;
        }
        mCaptionPath = file;
        mpImage->bmp.SetImage(&path);
        mGraphicPath = path;
        if (mpCaption)
        {
            cRZString caption;
            FUN_007b93c0_007BA9D0(&path, &caption);
            mpCaption->SetCaption(&caption, 0);
        }
        if (mpName)
        {
            FUN_007ba180_007BA9D0(&path, &mGraphicName);
            mpName->SetCaption(&mGraphicName, 0);
        }
        refresh = !mImages.empty();
        cIGZWin* w = mpWin->GetChildWindowFromID(0xaa8cd139);
        if (w)
        {
            w->SetFlag(2, refresh);
        }
        if (mImages.size() > 1)
        {
            if (!mMultiple)
            {
                mMultiple = true;
                w = mpWin->GetChildWindowFromID(0x6a8cd21f);
                if (w)
                {
                    w->SetFlag(2, true);
                }
                w = mpWin->GetChildWindowFromID(0xaa8cd25d);
                if (w)
                {
                    w->SetFlag(2, true);
                }
            }
        }
        else
        {
            if (mMultiple)
            {
                mMultiple = false;
                w = mpWin->GetChildWindowFromID(0x6a8cd21f);
                if (w)
                {
                    w->SetFlag(2, false);
                }
                w = mpWin->GetChildWindowFromID(0xaa8cd25d);
                if (w)
                {
                    w->SetFlag(2, false);
                }
            }
        }
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
#pragma code_seg(".text$007BAEA0")
int cSC4WinSnapshotAlbum_007BA9D0::update_list_of_album_directories_007BA9D0(bool* changed, bool flag)
{
    cRZDirectory_007BA9D0 dir(cRZString(), false, false, false);
    std::list<cRZString> dirs;
    std::vector<cRZString> oldAlbums(mAlbums);
    cRZString selected;
    int index;
    *changed = false;
    mAlbums.clear();
    if (mpList)
        mpList->Clear();
    dir.ChangeDirectory_007BA9D0(mAlbumRoot, false);
    dir.GetSubdirectories_007BA9D0(dirs, 4);
    if (!dirs.empty()) {
        dirs.sort(AlbumNameLess_007BA9D0());
        for (std::list<cRZString>::iterator it = dirs.begin(); it != dirs.end(); ++it) {
            cRZString& d = *it;
            cRZString name;
            if (d.size() != 0) {
                char c = d[d.size() - 1];
                if (c != '\\' && c != '/')
                    d.push_back('\\');
                if (convert_album_directory_name_to_album_name_007BA9D0(&d, &name) && HasEntries_007BA9D0(&d, flag)) {
                    mAlbums.push_back(d);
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
    if (mAlbums.size() != oldAlbums.size())
        *changed = true;
    if (mpList && selected.size() != 0) {
        mpList->FindItem(&index, &selected);
        mpList->SetSelection_007BA9D0(index, 0);
        mpList->EnsureVisible_007BA9D0(index);
    } else {
        mCurrentAlbum.clear();
        if (mAlbums.empty()) {
            FUN_007b72d0_007BA9D0(1);
        } else {
            mCurrentAlbum = mAlbums.front();
            FUN_007b7230_007BA9D0(0, mImages.size());
            {
                cRZString none;
                ShowGraphic(&none, true);
            }
        }
        if (mpList) {
            mpList->SetSelection_007BA9D0(0, 0);
            mpList->EnsureVisible_007BA9D0(0);
        }
    }
    return mAlbums.size();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4WinSnapshotAlbum/SUB12220048_007BA9D0_MU.cpp
// merge-vas: 007BAEA0
