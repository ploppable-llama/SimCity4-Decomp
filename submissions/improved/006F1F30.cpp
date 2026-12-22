//@@block 006F1F30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *FUN_005e55e0(unsigned n);
void FUN_0090cf63(void *p);
extern char vt_00a80810;
extern char PTR_PTR_00a80784;
extern char PTR_FUN_00ab29b0;
extern char PTR_FUN_00ab2998;
struct cRZString {
    void *vt; char *p; int pad[3];
    cRZString(const char *);
    __forceinline ~cRZString() { vt = &vt_00a80810; if (p) FUN_0090cf63(p); }
};
struct IRef { V1 virtual void AddRef(); virtual void Release(); };
struct ICity {
    V16 V16 V4 V4 V1 V1 virtual IRef *GetX();
    V16 V16 V16 V1 V1 virtual unsigned SizeX(); virtual unsigned SizeZ();
};
struct ISim { V16 V1 V1 V1 virtual void Add(void *t, int kind, cRZString *name, int pri); };
struct IMs { V4 V1 virtual void Add(void *t, unsigned long id); };
IMs *FUN_00602600();
extern IRef *DAT_00b43d08;
extern IRef *DAT_00b43d10;
extern IRef *DAT_00b43da0;
extern ICity *DAT_00b43cec;
extern ISim *DAT_00b43d5c;
extern IMs *DAT_00b43ccc;
struct cB4 { void *vt4; cB4() { vt4 = &PTR_PTR_00a80784; } };
struct cSC4WealthRequester {
    void *vt0; cB4 b4; int m8;
    static __forceinline void *operator new(unsigned n) { return FUN_005e55e0(n); }
    cSC4WealthRequester() { vt0 = &PTR_FUN_00ab29b0; b4.vt4 = &PTR_FUN_00ab2998; m8 = 0; }
};
struct cRect {
    int x0, y0, x1, y1;
    cRect() {}
    cRect(int a, int b, int c, int d) : x0(a), y0(b), x1(c), y1(d) {}
};
struct ScanningIterator {
    unsigned char state; int cx; int cy; int pad_0x0c; cRect r;
    __forceinline void SetClipRect(const cRect &rc) {
        r = rc;
        if (r.x1 < r.x0) r.x1 = r.x0;
        if (r.y1 < r.y0) r.y1 = r.y0;
        cx = 0; cy = 0; state = 0;
        if (r.x0 > 0 || r.y0 > 0 || r.x1 < 0 || r.y1 < 0) state = 2;
    }
};
inline ICity *City() { return DAT_00b43cec; }
struct cSC4PropDeveloper {
    V4 V1 virtual void AddRequester(IRef *r);
    char tgt[8];
    bool mbInit;
    char p0d[7];
    bool mbIterInit;
    char p15[3];
    ScanningIterator mIter;
    char p38[0xa00 - 0x38];
    bool mbRequester;
    char pa01[0xf];
    IRef *mpLotManager;
    IRef *mpPropManager;
    IRef *mpPowerSim;
    IRef *mpCityX;
    bool Init();
};
#pragma code_seg(".text$006F1F30")
bool cSC4PropDeveloper::Init()
{
    if (!mbInit) {
        mbInit = true;
        if (mpLotManager == 0) {
            mpLotManager = DAT_00b43d08;
            mpLotManager->AddRef();
        }
        if (mpPropManager == 0) {
            mpPropManager = DAT_00b43d10;
            mpPropManager->AddRef();
        }
        if (mpCityX == 0) {
            mpCityX = DAT_00b43cec->GetX();
            mpCityX->AddRef();
        }
        if (mpPowerSim == 0) {
            mpPowerSim = DAT_00b43da0;
            mpPowerSim->AddRef();
        }
        if (!mbRequester) {
            IRef *r = (IRef *)new cSC4WealthRequester;
            r->AddRef();
            AddRequester(r);
            r->Release();
            mbRequester = true;
        }
        if (!mbIterInit) {
            mbIterInit = true;
            mIter.SetClipRect(cRect(0, 0, (City()->SizeX() >> 3) - 1, (City()->SizeZ() >> 3) - 1));
        }
        ISim *sim = DAT_00b43d5c;
        cRZString name("cSC4PropDeveloper");
        if (sim) {
            sim->Add(tgt, 10, &name, 2);
            sim->Add(tgt, 4, &name, 2);
        }
        IMs *ms = DAT_00b43ccc;
        if (ms) {
            void *t = tgt;
            ms->Add(t, 0x99ef1142);
            ms->Add(t, 0x99ef1143);
            ms->Add(t, 0xc9da96e8);
            ms->Add(t, 0xc9da96e9);
            ms->Add(t, 0x44778231);
            ms->Add(t, 0x44778234);
            ms->Add(t, 0x26d31ec1);
            ms->Add(t, 0xe8bda2e7);
            ms->Add(t, 0x8a07ae00);
            ms->Add(t, 0xaa375fe8);
            ms->Add(t, 0xca5e5027);
            ms->Add(t, 0x278e6003);
            ms->Add(t, 0x678e6e3a);
        }
        FUN_00602600()->Add(tgt, 0xc0);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006F1F30
