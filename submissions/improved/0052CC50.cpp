//@@block 0052CC50
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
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
#include <math.h>
#pragma intrinsic(fabs)
#define D1(a) virtual void a();
#define D2(a) D1(a##0) D1(a##1)
#define D3(a) D2(a##0) D1(a##1)
#define D4(a) D2(a##0) D2(a##1)
#define D8(a) D4(a##0) D4(a##1)
#define D16(a) D8(a##0) D8(a##1)
#define D32(a) D16(a##0) D16(a##1)
struct SrTag {};
struct SrStr {
    char* b; char* e; char* c;
    __forceinline SrStr() { b = 0; e = 0; c = 0; char* p = (char*)operator new(8); b = p; e = p; c = p + 8; *p = 0; }
    SrStr(const SrStr&);
    __forceinline ~SrStr() { if (b) operator delete(b); }
    void append(char*, char*, const SrTag&);
    void add(const SrStr&);
    __forceinline void app(const SrStr& x) { SrTag t; append(x.b, x.e, t); }
};
SrStr operator+(const SrStr&, const SrStr&);
struct SrIS {
    D8(a) D4(b) D1(c) virtual void v34(const char*);
};
struct SrRZ : SrIS, SrStr {
    int rc;
    __forceinline SrRZ(int) { rc = 0; }
    SrRZ();
    SrRZ(const char*);
    SrRZ(unsigned, unsigned, int);
    void init();
    __forceinline ~SrRZ() {}
    SrRZ& operator=(const SrRZ&);
    const char* ToChar();
};
struct SrRZO : SrIS, SrStr {
    int rc;
    SrRZO(const char*);
    ~SrRZO();
};
int SrSprintf(SrRZ*, const char*, ...);
extern const char kSituationHtmlFmt[];
struct SrFont {
    D4(a) D1(b) virtual void v14(SrRZ*); virtual char v18(int); D3(c) virtual unsigned v28();
};
struct SrWCM { D4(a) D1(b) virtual SrFont* v14(unsigned); };
SrWCM* SrGetWCM();
struct SrInfo {
    D4(a) D2(b) virtual int v18(); D8(c) D3(d) virtual const char* v48(); D1(e) virtual const char* v50();
};
struct SrSit {
    D3(a) virtual SrInfo* vc(); D8(b) D3(c) virtual char v3c(int); D4(d) D2(e)
    virtual const char* v58(); virtual const char* v5c(); D1(f) virtual int v64(); virtual int v68();
    virtual int v6c(); virtual int v70(); virtual int v74(); D2(g) virtual void* v80();
    virtual const char* v84(); virtual const char* v88(); virtual int v8c();
};
struct SrRect { int x0, y0, x1, y1; };
struct SrWin {
    D1(a) virtual void v4(); virtual void v8(); virtual SrWin* vc(); virtual void v10(SrWin*); D2(b) virtual void v1c(void*); D2(c)
    virtual void v28(int*); virtual SrWin* v2c(); D8(d) D2(e)
    virtual void v58(const SrStr&, const SrIS&); D4(f) D1(g) virtual void v70(int); D4(h) D2(i)
    virtual SrWin* v8c(int); D1(j) virtual char v94(int, unsigned, void*); D3(k)
    virtual int va4(); virtual int va8(); virtual int vac(); virtual int vb0(); D3(l) virtual SrRect* vc0(); D4(m)
    virtual void vd4(int, int); D2(n) virtual void ve0(int, int); D32(o) D8(p) D4(q) D3(r)
    virtual void v1a0(unsigned char*, unsigned char*, unsigned char*); D8(s) D1(t) virtual void v1c8(unsigned, void*);
};
struct SrAf8 { D32(a) D32(b) D4(c) virtual void v110(); };
struct SrVar { void* operator new(unsigned); SrVar(void*); int pad[5]; };
struct SrProc {
    D1(a) virtual void v4(); virtual void v8(); D3(b) virtual void v18(int); D2(c) virtual void v24(int);
    void* operator new(unsigned); SrProc(int); char Init(SrWin*);
    char p0[0x20]; int m24; char p1[0xe8];
};
struct SrFlags { unsigned char a : 1; unsigned char f : 1; unsigned char r : 6; char x; short s; };
struct SrObj { D8(a) virtual void v20(); };
struct SrSub { D8(a) D4(b) virtual SrObj* v30(void*); };
struct SrNode { char p0[8]; SrNode* left; char p1[8]; SrSub* val; };
struct SrIt { SrNode* n; void inc(); };
struct SrTree { D4(a) D2(b) virtual SrFlags* v18(void*); };
struct SrTreeSrc { D8(a) virtual SrNode** v20(); };
struct SrRes { D3(a) virtual char vc(unsigned*, unsigned, void*, int, int); };
extern SrTree* gSrTree;
extern SrTreeSrc* gSrTreeSrc;
extern SrRes* gSrRes;
struct SrMgr {
    D16(a) D1(b) virtual void v44(float*, float*); virtual void v48(__int64*);
    void SetupDialog(SrWin* win, SrSit* sit, void* arg3);
    char p0[0xa18]; SrProc* a1c; char p1[0x28]; int a48; char p2[0xac]; SrWin* af8;
};
#define SR_NBSP "&nbsp;<BR>&nbsp;<BR>"
#define SR_BR "<BR>"
#define SR_GID 0x6a231ea4
#pragma code_seg(".text$0052CC50")
void SrMgr::SetupDialog(SrWin* win, SrSit* sit, void* arg3)
{
    SrWin *res;
    if (win == 0)
    {
        return;
    }
    {
        int img = 3;
        int imgId = 0;
        SrWin* text = 0;
        if (win->v94(2, 0x4a11fd4a, &text))
        {
            SrRZ out(0);
            SrFont* f1 = SrGetWCM()->v14(0x4a809914);
            SrFont* f2 = SrGetWCM()->v14(0x4a809915);
            SrRZ name1("Arta");
            SrRZ name2("Arta");
            char bold1 = 0;
            char bold2 = 0;
            int size1 = 4;
            int size2 = 3;
            if (f1)
            {
                f1->v14(&name1);
                bold1 = f1->v18(1);
                size1 = (f1->v28() * 4 + 8) / 18;
            }
            if (f2)
            {
                f2->v14(&name2);
                bold2 = f2->v18(1);
                size2 = (f2->v28() * 4 + 8) / 18;
            }
            unsigned char cr, cg, cb;
            text->vc()->v1a0(&cr, &cg, &cb);
            text->v70(0x40);
            SrRZ title(0);
            SrRZ body(0);
            float f34 = 0.0f;
            float amount = 0.0f;
            __int64 money = 0;
            {
                float f34_s1;
                v44(&f34_s1, &amount);
            }
            v48(&money);
            SrRZ slA(SR_GID, 0x2c34e0ac, 1);
            SrRZ slB(SR_GID, 0xc34e0b1, 1);
            if (sit)
            {
                if (sit->v3c(0x20) && af8)
                {
                    ((SrAf8*)af8)->v110();
                }
                ((SrIS*)&title)->v34(sit->vc()->v48());
            }
            else
            {
                title = SrRZ(SR_GID, 0x4c16bd84, 0);
                a48 = 5;
            }
            switch (a48)
            {
                case 6:
                default:
                {
                    ((SrIS*)&body)->v34(sit->vc()->v50());
                    img = sit->vc()->v18();
                    imgId = sit->v64();
                    if (fabs(amount) >= 1.0f || money != 0)
                    {
                        {
                            SrRZ sl(SR_GID, 0xec34d5ef, 1);
                            body.app(SrRZ(SR_NBSP) + sl + SrRZ(SR_BR));
                            if (fabs(amount) >= 1.0f)
                            {
                                body.add(slA + SrRZO(SR_BR));
                            }
                            if (money != 0)
                            {
                                body.add(slB + SrRZO(SR_BR));
                            }
                        }
                        break;
                    }
                    else
                    {
                        goto done;
                    }
                }
                case 5:
                body = SrRZ(SR_GID, 0x2c16bcfe, 0);
                img = 3;
                imgId = 0x17;
                break;
                case 1:
                {
                    ((SrIS*)&body)->v34(sit->v58());
                    img = sit->v6c();
                    imgId = sit->v68();
                    void* key = sit->v80();
                    if (key)
                    {
                        SrTree* tree = gSrTree;
                        SrTreeSrc* src = gSrTreeSrc;
                        char flag = 0;
                        if (tree == 0)
                        {
                            goto done;
                        }
                        SrFlags* w = tree->v18(key);
                        SrNode* end = *src->v20();
                        SrIt it;
                        for (it.n = end->left; it.n != end; it.inc())
                        {
                            SrSub* sub = it.n->val;
                            if (sub)
                            {
                                SrObj* r = sub->v30(key);
                                if (r)
                                {
                                    r->v20();
                                    if (w != 0)
                                    {
                                        flag = w->f;
                                    }
                                    break;
                                }
                            }
                        }
                        SrRZ msg;
                        if (flag)
                        {
                            if (!(w && w->s))
                            {
                                ((SrIS*)&msg)->v34(sit->v88());
                                imgId = sit->v8c();
                            }
                        }
                        else
                        {
                            ((SrIS*)&msg)->v34(sit->v84());
                        }
                        body.app(SrRZ(SR_NBSP) + msg);
                        break;
                    }
                    else
                    {
                        if (fabs(amount) >= 1.0f || money != 0)
                        {
                            body.add(SrRZO(SR_NBSP));
                            if (fabs(amount) >= 1.0f)
                            {
                                body.add(slA + SrRZO(SR_BR));
                            }
                            if (money != 0)
                            {
                                body.add(slB + SrRZO(SR_BR));
                            }
                            break;
                        }
                        goto done;
                    }
                }
                case 2:
                ((SrIS*)&body)->v34(sit->v5c());
                img = sit->v74();
                imgId = sit->v70();
                if (fabs(amount) >= 1.0f || money != 0)
                {
                    body.app(SrRZ(SR_NBSP));
                    if (fabs(amount) >= 1.0f)
                    {
                        body.add(slA + SrRZO(SR_BR));
                    }
                    if (money != 0)
                    {
                        body.add(slB + SrRZO(SR_BR));
                    }
                    break;
                }
                else
                {
                    goto done;
                }
            }
            done:
            const char* close2 = bold2 ? "</B>" : "";
            const char* open2 = bold2 ? "<B>" : "";
            const char* close1 = bold1 ? "</B>" : "";
            const char* open1 = bold1 ? "<B>" : "";
            SrSprintf(&out, kSituationHtmlFmt, 0x39, 0x44, 0x72, cr, cg, cb, 0, 0, 0xff,
                      name1.ToChar(), size1, open1, title.ToChar(), close1,
                      name2.ToChar(), size2, open2, body.ToChar(), close2);
            text->v58(out, SrRZ("sc4://"));
            int sz[3];
            text->v28(sz);
            sz[1] += 0x14;
            SrRect* rc = text->vc()->vc0();
            int rx1 = rc->x1;
            int ry0 = rc->y0;
            int h = rc->y1 - ry0;
            if (sz[1] > h)
            {
                int rx0 = rc->x0;
                int diff = ry0 - rc->y1 + sz[1];
                if (diff + win->va8() > 0x1c2)
                {
                    diff = 0x1c2 - win->va8();
                }
                win->vd4(win->va4(), win->va8() + diff);
                text->vc()->vd4(rx1 - rx0, diff + h);
                SrWin* child = win->v8c(5);
                if (child)
                {
                    child->ve0(child->vac(), child->vb0() + diff);
                }
            }
        }
        SrWin* parent = win->v2c();
        if (parent)
        {
            win->ve0((parent->va4() - win->va4()) / 2, (parent->va8() - win->va8()) / 2);
        }
        win->v1c8(0xea9f13c0, new SrVar(sit));
        if (arg3)
        {
            win->v1c8(0x8bb696c1, new SrVar(arg3));
        }
        SrWin* btn = 0;
        if (win->v94(4, 0x5386d516, &btn))
        {
            SrProc* n = new SrProc(imgId);
            {
                SrProc* old = a1c;
                if (n != old)
                {
                    if (n)
                    {
                        n->v4();
                    }
                    a1c = n;
                    if (old)
                    {
                        old->v8();
                    }
                }
            }
            {
                SrProc* p = a1c;
                p->Init(btn->vc());
            }
            a1c->v18(1);
            a1c->v24(img);
            btn->v1c(a1c);
            if (a1c->m24 == 0)
            {
                SrWin* tgt = 0;
                if (win->v94(3, 0xc12cea13, &tgt))
                {
                    unsigned key[3];
                    res = 0;
                    key[0] = 0x856ddbac;
                    key[1] = 0x46a006b0;
                    key[2] = imgId;
                    if (gSrRes->vc(key, 0x6f1568e, &res, 0, 0))
                    {
                        tgt->v10(res->vc());
                    }
                    if (res)
                    {
                        res->v8();
                    }
                }
                if (tgt)
                {
                    tgt->v8();
                }
            }
        }
        if (btn)
        {
            btn->v8();
        }
        if (text)
        {
            text->v8();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: non-bold title font read the uninitialised close1 into open1 (original sets both to ""); the no-key branch of case 1 appended the &nbsp; line before testing amount/money, so it was added even when nothing followed (original tests first); tree-search gotos and the int buf[5] string replaced by a real loop with break and a local SrRZ
// improves: 0052CC50
