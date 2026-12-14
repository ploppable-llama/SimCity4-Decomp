#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IRef { V1 V1 virtual void Release(); V1 virtual void Hide(int); };
struct IObj {
    V1 V1 virtual void Release(); V1 virtual void Shutdown();
    char Reset();          // 0047A780
    void Clear();          // 00777760
    char Stop();           // 004929F0
    void Detach();         // 007CB970
    unsigned Flush();      // 00648F00
};
struct cGZWin;
struct IMsgServ { V4 virtual void Unregister(unsigned); V1 virtual void RemoveNotify(cGZWin *, int); };
struct ICmdQ { V4 V4 V1 V1 virtual void Post(void *, int); };
struct IFw { V4 V1 virtual char Get(unsigned, unsigned, void *); };
struct CmdRef { ICmdQ *p; void Release(); };    // 00562DD0
struct Sub3d8 { void Close(); };                // 007D1DB0
struct cBase4;
struct Sub11c { void Remove(cBase4 *, int); };  // 0091359F
struct cBase0 { V16 V4 V4 V1 V1 V1 virtual void SetVisible(int); V1 V1 virtual void Invalidate(); };
struct cBase4 { virtual void b4(); int b4pad; };
struct cGZWin {
    V4 V4 V4 V1 V1 V1 virtual void RemoveChild(void *);
    V16 V1 V1 virtual void *GetChild(unsigned);
    virtual char Shutdown();
};
extern IMsgServ *g_msgServ;
extern char g_cmdData;
IFw *GetFramework();
short ResetCursor();
struct cView : cBase0, cBase4, cGZWin {
    char pad10[0xe4 - 0x10];
    char mInit; char pe5[3];
    IObj *mE8, *mEC, *mF0, *mF4, *mF8;
    char pfc[0x120 - 0xfc];
    IRef *m120; char p124[4];
    Sub11c m128;
    char p129[0x150 - 0x129];
    IRef *m150, *m154; char p158[4];
    char m15c; char p15d[0x184 - 0x15d];
    IObj *m184, *m188;
    char p18c[0x320 - 0x18c];
    IRef *m320;
    char p324[0x3e4 - 0x324];
    Sub3d8 m3e4;
    char p3e5[0x404 - 0x3e5];
    IObj *m404;
    char p408[0x410 - 0x408];
    IRef *m410;
    unsigned char Teardown();   // 007EF200
    char Shutdown();
    __forceinline void RemoveChildByID(unsigned id) { void *c = GetChild(id); if (c) RemoveChild(c); }
    __forceinline void ClearM404() { if (m404) { m404->Clear(); m404->Release(); m404 = 0; } }
};
#pragma code_seg(".text$007F1320")
char cView::Shutdown()
{
    if (mInit) {
    m15c = 0;
    if (m410)
        m410->Hide(0);
    if (m410) {
        IRef *t = m410;
        m410 = 0;
        t->Release();
    }
    IMsgServ *ms = g_msgServ;
    if (ms) {
        ms->RemoveNotify(this, 0);
        ms->Unregister(0x8973a69c);
        ms->Unregister(0xca7bc5b5);
        ms->Unregister(0xaa7a2746);
        ms->Unregister(0x6a7a276e);
        ms->Unregister(0x88f3d4bb);
        ms->Unregister(0x88f3d4bc);
        ms->Unregister(0x4a972f37);
        ms->Unregister(0x8ab730ae);
        ms->Unregister(0x6976afa0);
        ms->Unregister(0x4a82253e);
        ms->Unregister(0x4ac096c6);
        ms->Unregister(0x4ac096ca);
        ms->Unregister(0xbfd8064);
    }
    SetVisible(1);
    Invalidate();
    if (m120) {
        m120->Release();
        m120 = 0;
    }
    RemoveChildByID(0xa802b4eb);
    if (m184) {
        m184->Reset();
        m184->Release();
        m184 = 0;
    }
    if (m188) {
        m188->Reset();
        m188->Release();
        m188 = 0;
    }
    m3e4.Close();
    Teardown();
    ClearM404();
    CmdRef cmd;
    cmd.p = 0;
    IFw *fw = GetFramework();
    if (fw)
        fw->Get(0xeb903a32, 0xcb90253a, &cmd);
    cmd.p->Post(&g_cmdData, 0x68);
    m128.Remove(this, 0);
    ResetCursor();
    if (m150) {
        m150->Release();
        m150 = 0;
    }
    if (mF8) {
        mF8->Stop();
        mF8->Release();
        mF8 = 0;
    }
    if (mE8) {
        mE8->Shutdown();
        mE8->Release();
        mE8 = 0;
    }
    if (mF4) {
        mF4->Shutdown();
        mF4->Release();
        mF4 = 0;
    }
    if (m320) {
        m320->Release();
        m320 = 0;
    }
    if (mF0) {
        mF0->Detach();
        mF0->Release();
        mF0 = 0;
    }
    if (mEC) {
        mEC->Flush();
        mEC->Release();
        mEC = 0;
    }
    if (m154) {
        m154->Release();
        m154 = 0;
    }
    mInit = 0;
    char ok = cGZWin::Shutdown();
    cmd.Release();
    return ok;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
