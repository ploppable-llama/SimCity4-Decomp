// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4CitySituationManager_00a97e08_VT {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
struct cISC4CitySituationManager_VT {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
// ---- end generated types ----
//@@block 0052C4E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned short ushort;
struct Pt { ushort x; ushort y; };
struct Nd { Nd *next; ushort x; ushort y; };
struct It { Nd *n; void *t; Nd *next_525aa0(); };
struct IProv { V16 V16 V4 virtual int Type(); V1 V1 V1 virtual unsigned *Rect(); virtual void **Cells(); };
struct City { V64 V16 V1 V1 V1 V4 V4 V1 V1 virtual int W(); virtual int H(); };
struct Tex { V1 virtual void AddRef(); virtual void Release(); virtual void S3(int a); V4 V4 virtual void S12(int a, void *p, int b); };
struct Svc { V4 V1 V1 V1 virtual bool Get(unsigned k, Tex **o); };
struct Val { Pt pt; Tex *tex;  };
struct Set {
    char p[0x10]; int count;
    void clear_8eba60();
    void resize_526510(int n);
    void ins_5260c0(void *o, Pt *p);
    void begin_4b0390(It *o);
    void ins_526250(void *o, Val *v);
    void *find_525a50(Pt *p);
    void ins_5278e0(void *o, Pt *p);
};
struct CellN { CellN *next; W_prmw<int> v; ushort x; ushort y; };
struct FRect { float x0; float y0; float x1; float y1; };
__forceinline const int &mn(const int &a, int b) { return a < b ? a : b; }
__forceinline const int &mx(const int &a, char b) { return a < b ? b : a; }
__forceinline int mn2(int a, int b) { return mn(a, b); }
__forceinline int mx2(int a, char b) { return mx(a, b); }
struct CSM {
    char p0[0x9f4]; IProv *a9f4; char p9f8[0x54]; int aa4c; char pa50[0x58];
    Set aa8; int abc; unsigned ac0; Set ac4; ushort ad8; ushort ada;
    void InitLot_5299c0();
    void InitNet_529680();
    void InitZone_52b450();
    void Update_529560();
    unsigned Rebuild();
};
template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$0052C4E0")
unsigned CSM::Rebuild()
{
    unsigned n;
    unsigned short y;
    Set *cells = &aa8;
    Tex *tex;
    CellN *head;
    cells->clear_8eba60();
    if (!a9f4 || !aa4c)
    {
        goto fail;
    }
    switch (a9f4->Type())
    {
        case 2:
        InitLot_5299c0();
        break;
        case 3:
        InitNet_529680();
        break;
        case 4:
        {
            unsigned *pr = a9f4->Rect();
            unsigned rc[2];
            rc[0] = pr[0];
            rc[1] = pr[1];
            unsigned short x = (unsigned short)rc[0];
            if (x <= (unsigned short)rc[1])
            {
                unsigned short ymax = (unsigned short)(rc[1] >> 16);
                do
                {
                    y = *(unsigned short *)((char *)rc + 2);
                    if (y <= ymax)
                    {
                        Pt pt;
                        pt.x = x;
                        do
                        {
                            pt.y = y;
                            cells->resize_526510(cells->count + 1);
                            int out[3];
                            cells->ins_5260c0(out, &pt);
                            y++;
                        }
                        while (y <= ymax);
                    }
                    x++;
                }
                while (x <= (unsigned short)rc[1]);
            }
            break;
        }
        case 7:
        {
            int hw = (*(City **)0xb43cec)->W() / 2;
            int hh = (*(City **)0xb43cec)->H() / 2;
            cells->clear_8eba60();
            void **lst = (void **)a9f4->Cells();
            head = (CellN *)*lst;
            CellN *e = head->next;
            if (e != head)
            {
                do
                {
                    Pt pt;
                    pt.y = (ushort)(e->y + hh);
                    pt.x = (ushort)(e->x + hw);
                    if (!cells->find_525a50(&pt))
                    {
                        int o3[3];
                        cells->ins_5278e0(o3, &pt);
                    }
                    e = e->next;
                }
                while (head != e);
            }
            break;
        }
        case 1:
        case 5:
        case 6:
        InitZone_52b450();
        break;
    }
    {
        n = aa8.count;
        ac0 = n;
        abc = 0;
        if (n > 0)
        {
            Svc *svc = *(Svc **)0xb43d1c;
            if (svc)
            {
                tex = 0;
                {
                    It it;
                    cells->begin_4b0390(&it);
                    Nd *fn = it.n;
                    int minx = fn->x;
                    long miny = fn->y;
                    long maxy = miny;
                    It it2;
                    cells->begin_4b0390(&it2);
                    int maxx = minx;
                    Nd *nd = it2.n;
                    it.t = it2.t;
                    if (nd)
                    {
                        do
                        {
                            maxx = mx2(maxx, nd->x);
                            minx = mn2(nd->x, minx);
                            maxy = mn2(nd->y, maxy);
                            unsigned k = *(unsigned *)0xb09ae8;
                            miny = mn2(nd->y, miny);
                            if (a9f4->Type() != 6)
                            {
                                k = *(unsigned *)0xb09ae0;
                            }
                            if (tex)
                            {
                                Tex * c_680 = tex;
                                Rel_prm(c_680);
                            }
                            if (svc->Get(k, &tex))
                            {
                                int xi = nd->x;
                                int xi1;
                                int yi = nd->y;
                                xi1 = xi + 1;
                                __declspec(align(8)) FRect r;
                                r.y0 = (float)yi;
                                r.x0 = (float)xi;
                                r.x1 = (float)xi1;
                                r.y1 = (float)(yi + 1);
                                tex->S12(0xc, &r, 4);
                                tex->S3(0);
                                Val v;
                                v.pt.x = nd->x;
                                v.pt.y = nd->y;
                                Tex *t2;
                                t2 = tex;
                                v.tex = t2;
                                if (t2)
                                {
                                    t2->AddRef();
                                }
                                Set *m = &ac4;
                                m->resize_526510(ac4.count + 1);
                                int o2[3];
                                m->ins_526250(o2, &v);
                                if (t2)
                                {
                                    t2->Release();
                                }
                            }
                            nd = nd->next;
                            if (!nd)
                            {
                                nd = it.next_525aa0();
                            }
                            it.n = nd;
                        }
                        while (nd);
                    }
                    ad8 = (ushort)(minx + (maxx - minx) / 2);
                    ada = (ushort)(miny + (maxy - miny) / 2);
                    it.n = nd;
                }
                Update_529560();
                Tex *& pm_tex = tex;
                if (pm_tex)
                {
                    {
                        pm_tex->Release();
                    }
                }
            }
        }
    }
    return 0 < ac0;
    fail:
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: switch dispatch was wrong: per the jump table type 3 only calls InitNet and type 4 alone runs the rect cell loop (draft ran the rect loop for 3 and the cell-list loop for 4); city W()/H() are slots 93/94 (+0x174/+0x178, draft +0x170/+0x174) and H()/2 is computed once before the loop. Volatile removed
// improves: 0052C4E0
