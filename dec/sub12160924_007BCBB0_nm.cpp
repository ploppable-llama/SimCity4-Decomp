#include <list>
#include <vector>
#include <algorithm>
#include <string>
// The game's STLport copies char* ranges (string copy ctor, _M_range_initialize
// at 0x408420) with a __copy byte loop, not memmove: char -> char is not
// treated as OK-to-memcpy there. const char* ranges keep the memmove overload.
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
    cRZString(const cRZString& s) : std::string(s, 0, std::string::npos), refCount(0) {}
    cRZString(const char* s) : std::string(s), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};

// game string with a group/instance key (0x20 bytes)
class cSLString : public cRZString
{
public:
    cSLString(unsigned group, unsigned instance, bool load);   // 0x00603580
    unsigned extra[3];
};
class cIGZWin;
class cISC4Album { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual unsigned GetId(); };   // +0x30
// list of the album's picture file names
struct cPictureList
{
    struct Node { Node *next; Node *prev; cRZString name; };
    Node *head;
    void remove(const cRZString &name);   // 0x007B6EF0
    unsigned size() const;                // 0x00411D50
    void clear();                         // 0x0043ABA0
};
bool DeleteFileRZ(const cRZString &path);   // 0x0091A1A6
void SendAlbumNotification(cIGZWin *win, unsigned id, int flag);   // 0x007B62A0
void GenericNotificationDialog(const cRZString &title, const cRZString &text);   // 0x0078DD80
class cSC4WinSnapshotAlbum
{
public:
    char pad_0x0[0xc];
    cIGZWin *mWin;            // +0x0C
    char pad_0x10[0x10];
    int mHasAlbum;            // +0x20
    cISC4Album *mAlbum;       // +0x24
    char pad_0x28[0x14];
    bool mHasPictures;        // +0x3C
    bool mDeleteEmptyAlbum;   // +0x3D
    cRZString mAlbumPath;     // +0x40
    char pad_0x54[0xc];
    cRZString mFolder;        // +0x60
    cPictureList mPictures;   // +0x74
    cRZString mCurrent;       // +0x78
    void get_path_for_info_file(const cRZString &picture, cRZString &out);          // 0x007B9140
    void get_path_for_description_file(const cRZString &picture, cRZString &out);   // 0x007B9280
    bool GoToNextGraphic();               // 0x007BC910
    bool RefreshGraphicList(bool flag);   // 0x007BBD70
    void set_to_no_image_file(bool flag); // 0x007B72D0
    bool DeleteAlbum(unsigned index);     // 0x007BB5C0
    bool DeleteCurrentGraphic();
};
#pragma code_seg(".text$007BCBB0")
bool cSC4WinSnapshotAlbum::DeleteCurrentGraphic()
{
    if (mHasAlbum == 0 || mCurrent.size() == 0)
        return false;
    cRZString current(mCurrent);
    cRZString path(mAlbumPath);
    path += mFolder;
    path += current;
    if (DeleteFileRZ(path))
    {
        cRZString other;
        get_path_for_info_file(path, other);
        DeleteFileRZ(other);
        get_path_for_description_file(path, other);
        DeleteFileRZ(other);
        unsigned n = 0;
        for (cPictureList::Node *e = mPictures.head->next; e != mPictures.head; e = e->next)
            n++;
        if (n > 1)
        {
            GoToNextGraphic();
            mPictures.remove(current);
            RefreshGraphicList(false);
            if (mPictures.size() <= 1 && mHasPictures)
            {
                mHasPictures = false;
                SendAlbumNotification(mWin, 0x6a8cd21f, 0);
                SendAlbumNotification(mWin, 0xaa8cd25d, 0);
            }
        }
        else
        {
            mPictures.clear();
            set_to_no_image_file(true);
            if (mDeleteEmptyAlbum && mAlbum)
                DeleteAlbum(mAlbum->GetId());
        }
        return true;
    }
    else
    {
        cSLString title(0x6a231eaa, 0xaa56dd9d, true);
        cSLString text(0x6a231eaa, 0x4a56ddc0, true);
        GenericNotificationDialog(title, text);
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007BCBB0
// cleaner: real cRZString/cSLString classes (copy ctor, +=), named album members and list type instead of the Str831/Tg831 scaffolding with explicit Ctor/Append calls and forceinline vptr stores
