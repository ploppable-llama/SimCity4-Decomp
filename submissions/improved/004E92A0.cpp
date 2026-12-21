// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceManager_00a93768_VT {        // vtable 00a93768, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
};
struct cSC4AudioAmbienceManager_00a9378c_VT {        // vtable 00a9378c, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstanceID();   // +0xc
    virtual int SetInstanceID(int);   // +0x10
    virtual int GetProjectionMatrixEntries();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetReadOnly(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int DoMessage(int);   // +0x2c
    virtual int GetServiceTickPriority();   // +0x30
    virtual int slot13(int);   // +0x34
};
// ---- end generated types ----
//@@block 004E92A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_4 { float x, y, z; };
struct Cam4 { virtual void v0(); virtual void v1(); virtual void Release(); char p0[0xc - 4]; V3_4 dir; char p1[0x24 - 0x18]; V3_4 pos; };
struct RP4 { Cam4* p; RP4() : p(0) {} ~RP4() { if (p) p->Release(); } };
struct D4 { char p[0x64]; RP4 cam; };
D4* GetSC4AudioCOMDirector();
struct I24_4 { V16 V1 V1 V1 virtual void ToCell(int a, int b, int* x, int* z); };
struct App4 { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
extern App4* DAT_00b43cec;
struct Lv4 { char p[0xc]; int lvl; };
extern Lv4* DAT_00b43dd8;
extern bool DAT_00b09824;
struct IR4 { int x0, y0, x1, y1; };
struct Rg4 { int a, b, c, d; char F(float* r, void* out); };
__forceinline const int& mx4(const int& a, const int& b) { return a < b ? b : a; }
__forceinline const int& mn4(const int& a, const int& b) { return b < a ? b : a; }
struct Amb4 {
    char p0[0x24]; I24_4* m24; char p1[0x30 - 0x28]; int lvl; V3_4 pos; V3_4 dir; char p2[0x54 - 0x4c];
    float* radii; char p3[0x6c - 0x58]; IR4 cur; IR4 prev; Rg4 rg; char m9c[0x10];
    void Update();
};
#pragma code_seg(".text$004E92A0")
void Amb4::Update()
{
    D4* d = GetSC4AudioCOMDirector();
    Cam4* cam = (d ? d->cam : RP4()).p;
    pos.x = cam->pos.x;
    pos.y = cam->pos.y;
    pos.z = cam->pos.z;
    dir.x = cam->dir.x;
    dir.y = cam->dir.y;
    dir.z = cam->dir.z;
    lvl = DAT_00b43dd8->lvl;
    float* r = &radii[lvl];
    float rc[4];
    rc[0] = pos.x - *r;
    rc[1] = pos.z - *r;
    rc[2] = *r + pos.x;
    rc[3] = *r + pos.z;
    rg.F(rc, m9c);
    int x0, z0, x1, z1;
    m24->ToCell(rg.a, rg.b, &x0, &z0);
    m24->ToCell(rg.c, rg.d, &x1, &z1);
    int w = DAT_00b43cec->W();
    int h = DAT_00b43cec->H();
    int nx0 = mx4(x0, 0);
    int nx1 = mn4(x1, w - 1);
    int nz0 = mx4(z0, 0);
    int nz1 = mn4(z1, h - 1);
    nx0 &= ~1;
    nz0 &= ~1;
    nx1 &= ~1;
    nz1 &= ~1;
    if (DAT_00b09824)
    {
        prev.x0 = nx0;
        prev.y0 = nz0;
        prev.x1 = nx1;
        prev.y1 = nz1;
        cur.x0 = nx0;
        cur.y0 = nz0;
        cur.x1 = nx1;
        cur.y1 = nz1;
        DAT_00b09824 = false;
    }
    else
    {
        prev = cur;
        cur.x0 = nx0;
        cur.y0 = nz0;
        cur.x1 = nx1;
        cur.y1 = nz1;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft applies the &~1 masks to nz0/nx1 after the stores (dead) and in the else arm stores cur.x1/cur.y0 before copying cur into prev
// improves: 004E92A0
