//@@block 007BDD60
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)
#define S64(p) S16(p##A) S16(p##B) S16(p##C) S16(p##D)

class cIGZString { public: virtual void v0(); };

class cRZString : public cIGZString {
public:
    cRZString(const cIGZString &src);
    ~cRZString();
    char body[0xb];
};

class cIGZWin {
public:
    S1(a0) S1(a1)
    virtual unsigned long Release();               // +0x08
    S4(b) S4(c) S1(d0) S1(d1) S1(d2)
    virtual bool ChildAdd(cIGZWin *child);         // +0x38
    S4(e) S4(f)
    virtual void BringToFront();                    // +0x5c
    S4(g) S4(h) S1(m0) S1(m1)
    virtual cIGZWin *GetChildWindowFromID(unsigned long id);   // +0x88
    S16(i) S16(j) S1(k0) S1(k1)
    virtual void ShowModal();                       // +0x114
    virtual void Show();                            // +0x118
};

class cSC4WinSnapshotAlbum {
public:
    virtual void v0();
    virtual unsigned long AddRef();                 // +0x04
    cSC4WinSnapshotAlbum();
    bool CreateSnapshotAlbumWindow(cIGZWin **out);
    bool SetCurrentFile(const cRZString &file, bool b);
    bool GoToAlbumForCurrentCity(bool b);
    char pad04[8];
    cIGZWin *mWindow;      // +0x0c
    char pad10[0xbc];
};

class cSC4WinSnapshotTaker {
public:
    static cSC4WinSnapshotAlbum *ShowSnapshotAlbum(bool show, bool modal, cIGZWin *parent, cIGZString *file);
};

#pragma code_seg(".text$007BDD60")
cSC4WinSnapshotAlbum *cSC4WinSnapshotTaker::ShowSnapshotAlbum(bool show, bool modal, cIGZWin *parent, cIGZString *file)
{
    cSC4WinSnapshotAlbum *res = 0;
    if (show && parent)
    {
        cIGZWin *win = parent->GetChildWindowFromID(0xa8cd3ee);
        if (!win)
        {
            cSC4WinSnapshotAlbum *album = new cSC4WinSnapshotAlbum;
            album->AddRef();
            cIGZWin *w;
            if (album->CreateSnapshotAlbumWindow(&win))
            {
                w = win;
                parent->ChildAdd(w);
                w->Release();
            }
            w = win = album->mWindow;
            if (!w)
            {
                album->CreateSnapshotAlbumWindow(&win);
                w = win;
                if (!w)
                    goto nowin;
                parent->ChildAdd(w);
                w->Release();
            }
            if (modal)
                w->ShowModal();
            else
                w->Show();
            w->BringToFront();
        nowin:
            if (file)
            {
                cRZString name(*file);
                album->SetCurrentFile(name, true);
            }
            else
                album->GoToAlbumForCurrentCity(false);
            return album;
        }
    }
    return res;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 007BDD60
