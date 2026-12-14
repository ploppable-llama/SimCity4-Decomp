#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
#define VS64 VS16 VS16 VS16 VS16
struct R7 { int l, t, r, b; };
struct Drv7 {
    VS4
    virtual int Create(int);
    virtual void Destroy(int);
    virtual char Lock(int, int, int, int, int, int, int);
    virtual char Fill(int, int, int, int, int, int, int);
};
struct Win7 { VS64 VS4 VS4 VS4 virtual void GetRect(R7 *); };
extern Drv7 *g_drv7;   // 0xb4e1f0
extern Win7 *g_win7;   // 0xb4e1ec
extern int g_s0;       // 0xb4e1e4
extern int g_s1;       // 0xb4e1e8
bool FUN_007c27a0();
#pragma code_seg(".text$007C27A0")
bool FUN_007c27a0()
{
    if (g_drv7) {
        if (!g_s0) g_s0 = g_drv7->Create(0);
        if (!g_s1) g_s1 = g_drv7->Create(1);
        if (g_s0 && g_s1) goto body;
        if (g_s0) { g_drv7->Destroy(g_s0); g_s0 = 0; }
        if (g_s1) { g_drv7->Destroy(g_s1); g_s1 = 0; }
        if (g_s0) {
            body:
            R7 rc;
            g_win7->GetRect(&rc);
            int w = rc.r - rc.l;
            int h = rc.b - rc.t;
            char ok = g_drv7->Lock(g_s0, 0, 0, w, h, 0, 0);
            if (ok) ok = g_drv7->Fill(g_s0, 0, 0, w, h, 0, 0);
            if (ok) ok = g_drv7->Lock(g_s1, 0, 0, w, h, 0, 0);
            if (ok) ok = g_drv7->Fill(g_s1, 0, 0, w, h, 0, 0);
            if (!ok) {
                g_drv7->Destroy(g_s0); g_s0 = 0;
                g_drv7->Destroy(g_s1); g_s1 = 0;
            }
        }
    }
    return g_s0 != 0;
}
// submitted: noratheexplora
