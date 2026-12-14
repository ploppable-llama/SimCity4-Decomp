//@@block 00766680
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern char PTR_FUN_00a80810[];
void *FUN_0090cf54(uint n);
void FUN_0090cf63(void *p);
struct Str { void *vt; char *b; char *e; char *c; int n; };
struct ISL { V4 V1 virtual const char *v14(); };
struct Tmp { void *vt; char *b; char *e; char *c; ISL *Ctor(uint a, uint b2, int c2); int _pad_prm[4]; };
void FUN_0090f574(Str *s, const char *fmt, ...);
__forceinline void StrInit(Str &s) {
    s.b = 0;
    s.e = 0;
    s.c = 0;
    char *p = (char *)FUN_0090cf54(8);
    s.c = p + 8;
    s.b = p;
    s.e = p;
    *p = 0;
    s.vt = PTR_FUN_00a80810;
    s.n = 0;
}
__forceinline void StrTerm(Str &s) {
    char *p = s.b;
    s.vt = PTR_FUN_00a80810;
    if (p != 0)
        FUN_0090cf63(p);
}
__forceinline void TmpTerm(Tmp &s) {
    char *p = s.b;
    s.vt = PTR_FUN_00a80810;
    if (p != 0)
        FUN_0090cf63(p);
}
struct ICtrl { V64 V4 virtual void v110(int a, int b); V4 V1 virtual void v128(Str *s); };
struct ISlider { V1 V1 virtual void Release(); V4 V1 V1 virtual void v24(int a); virtual void v28(int a, int b); };
struct IWin { V16 V16 V1 V1 V1 virtual ICtrl *v8c(uint id); V1 virtual bool v94(uint a, uint b, ISlider **out); };
struct IWinSrc { V4 V4 V1 V1 V1 virtual IWin *v2c(); };
struct IOwner { V1 V1 V1 virtual IWinSrc *vc(); };
struct IBudget {
    V1
    virtual void AddRef();
    virtual void Release();
    V16 V16 V4
    virtual int v9c();
    V1
    virtual __int64 va4();
    virtual __int64 va8();
    V1
    virtual __int64 vb0();
};
struct ISimMgr { V16 V16 V16 V4 virtual IBudget *vd0(); };
extern ISimMgr *DAT_00b43cec;
struct Loan { int m0; int m4; __int64 m8; __int64 m10; __int64 m18; };
struct cSC4BudgetUIWinProc {
    char pad00[0x10];
    IOwner *m10;
    IBudget *m14;
    char pad18[4];
    Loan *m1c;
    Loan *m20;
    char pad24[0x180 - 0x24];
    uint m180;
    uint m184;
    char pad188[4];
    uint m18c;
    int m190;
    char pad194[4];
    int m198;
    void SetAmt(uint id, __int64 v);
    void UpdateLoans();
};
#pragma code_seg(".text$00766680")
void cSC4BudgetUIWinProc::UpdateLoans()
{
    uint mult = 1;
    Str s1;
    StrInit(s1);
    IWin *win = m10->vc()->v2c();
    if (m14 == 0)
    {
        IBudget *p = DAT_00b43cec->vd0();
        IBudget *old = m14;
        if (p != old)
        {
            if (p != 0)
            {
                p->AddRef();
            }
            m14 = p;
            if (old != 0)
            {
                old->Release();
            }
        }
    }
    if (m198 != 0)
    {
        mult = 12;
    }
    win->v8c(0x4a4c33ad)->v128(&s1);
    win->v8c(0x8a4c33d0)->v128(&s1);
    win->v8c(0x0a4c3405)->v128(&s1);
    win->v8c(0xca4c3426)->v128(&s1);
    win->v8c(0x4a4c33ae)->v128(&s1);
    win->v8c(0x8a4c33d1)->v128(&s1);
    win->v8c(0xca4c3427)->v128(&s1);
    win->v8c(0x4a4c33af)->v128(&s1);
    win->v8c(0x8a4c33d2)->v128(&s1);
    win->v8c(0xca4c3428)->v128(&s1);
    win->v8c(0x0a4c3406)->v128(&s1);
    win->v8c(0x0a4c3407)->v128(&s1);
    win->v8c(0x4a4c33b0)->v128(&s1);
    win->v8c(0x0a4c3408)->v128(&s1);
    win->v8c(0x8a4c33d3)->v128(&s1);
    win->v8c(0xca4c3429)->v128(&s1);
    ISlider *slider = 0;
    if (win->v94(0x8a4c34d4, 0x612ce0c3, &slider))
    {
        IBudget *s = m14;
        if (s->va8() - m18c - s->va4() != 0)
        {
            ISlider *sl = slider;
 IBudget *b = m14;
 sl->v28(b->v9c(), (int)b->va8() - (int)b->va4() - m18c);
            slider->v24(m190);
            win->v8c(0xaa4c33e6)->v110(2, 1);
        }
        else
        {
            slider->v28(0, 0);
            slider->v24(0);
            win->v8c(0xaa4c33e6)->v110(2, 0);
        }
    }
    SetAmt(0xca4c349d, m14->va4() + m18c);
    long total = 0;
    m184 = m20 - m1c;
    uint k = 0;
    for (uint i = 0; i < m184; i++)
    {
        if (i >= m180 && k < 4)
        {
            Str s2;
            StrInit(s2);
            Tmp t;
            ISL *sl2 = t.Ctor(0x6a3ff01c, 0xea569d4b, 1);
            FUN_0090f574(&s2, sl2->v14(), m1c[i].m4, m1c[i].m0);
            TmpTerm(t);
            win->v8c(0x4a4c33ad + k)->v128(&s2);
            SetAmt(0x8a4c33d0 + k, m1c[i].m8);
            SetAmt(0x0a4c3405 + k, m1c[i].m10);
            SetAmt(0xca4c3426 + k, m1c[i].m18 * mult);
            k++;
            StrTerm(s2);
        }
        total += (int)m1c[i].m18 * mult;
    }
    SetAmt(0x6a4c3494, total);
    if (m180 != 0)
    {
        win->v8c(0x2a4c33a6)->v110(1, 1);
    }
    else
    {
        win->v8c(0x2a4c33a6)->v110(1, 0);
    }
    uint c_345 = m184;
    if (m180 >= c_345 - 4 || m184 <= 4)
    {
        win->v8c(0xaa4c339c)->v110(1, 0);
    }
    else
    {
        win->v8c(0xaa4c339c)->v110(1, 1);
    }
    IBudget *p2 = DAT_00b43cec->vd0();
    uint n = m20 - m1c;
    if ((__int64)n == p2->vb0())
    {
        ISlider *sl3 = 0;
        if (win->v94(0x8a4c34d4, 0x612ce0c3, &sl3))
        {
            sl3->v28(0, 0);
            sl3->v24(0);
            win->v8c(0xaa4c33e6)->v110(2, 0);
        }
        if (sl3 != 0)
        {
            sl3->Release();
        }
    }
    if (slider != 0)
    {
        slider->Release();
    }
    StrTerm(s1);
}
#pragma code_seg()




// submitted: noratheexplora
// improves: 00766680
