#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZWin {
    V16 V16 V16 V4 V4 V4 V1 V1 V1
    virtual unsigned long GetID();   // +0xfc
};
struct cSLWinLocationSaver {
    virtual int QueryInterface();
    virtual int AddRef();
    virtual int Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool SaveWindowLocation(cIGZWin* win, bool b);
    virtual bool SaveWindowLocation(unsigned long id, long x, long y, bool b);
    virtual bool GetWindowRestoreLocation(cIGZWin* win, long& x, long& y, bool b);
    virtual bool GetWindowRestoreLocation(unsigned long id, long& x, long& y, bool b);
};
#pragma code_seg(".text$006036D0")
bool cSLWinLocationSaver::GetWindowRestoreLocation(cIGZWin* win, long& x, long& y, bool b)
{
    if (win)
        return GetWindowRestoreLocation(win->GetID(), x, y, b);
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
