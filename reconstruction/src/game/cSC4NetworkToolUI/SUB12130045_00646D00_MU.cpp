// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkToolUI_00aa9128_VT_00646D00 {        // vtable 00aa9128, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00646D00(int, int);   // +0x0
    virtual int slot1_00646D00();   // +0x4
    virtual int slot2_00646D00();   // +0x8
    virtual int DoWinProcMessage_00646D00(int, int);   // +0xc
    virtual int DoWinMsg_00646D00(int, int, int, int, int);   // +0x10
};
struct cSC4NetworkToolUI_00aa9140_VT_00646D00 {        // vtable 00aa9140, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown();   // +0xc
    virtual int ViewInputControlId_00646D00();   // +0x10
    virtual int CursorId_00646D00();   // +0x14
    virtual int PenWidth_00646D00();   // +0x18
    virtual int EnterUI_00646D00();   // +0x1c
    virtual int LeaveUI_00646D00();   // +0x20
    virtual int OnMouseDownL_00646D00(int, int, int);   // +0x24
    virtual int OnMouseUpL_00646D00(int, int, int);   // +0x28
    virtual int OnMouseMove_00646D00(int, int, int);   // +0x2c
    virtual int CancelInput_00646D00();   // +0x30
    virtual int IsActive_00646D00();   // +0x34
    virtual int DirectionalCursorBase_00646D00();   // +0x38
    virtual int LastDragDirection_00646D00();   // +0x3c
    virtual int AttachToView_00646D00(int);   // +0x40
};
// ---- end generated types ----
//@@block 00646D00
#include <vector>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63_00646D00(void *);
struct G696Vec_00646D00 { int *b, *e, *c; void FUN_00606870(); void FUN_00645a60_00646D00(int *); void FUN_00645ca0_00646D00(int *, int *); };
int *__cdecl FUN_008bc520_00646D00(int *, int *, int *);
struct G696S_00646D00 { int vt; char *p; int x8[3]; void FUN_00578390(); };
struct G696R4_00646D00 { int a, b, c, d; };
struct G696W_00646D00 {
    V16 V16 V1 V1 virtual G696W_00646D00 *f88(int);
    V4 V4 V4 V1 virtual G696R4_00646D00 *fc0();
    V4 V1 virtual void fd8(G696R4_00646D00 *);
    V4 V4 virtual int ffc();
    V4 V1 V1 virtual void f118();
    V16 V4 V1 virtual void f170();
};
struct G696Tool_00646D00 {
    V4 V4 V4 V1 V1 virtual char f38();
    V4 V1 virtual int f50();
    V4 V4 V1 virtual char f78(std::vector<int> *);
    V4 virtual void f8c(G696S_00646D00 *, int); virtual int f90();
    V1 virtual void f98(float *); virtual char f9c();
};
struct G696Disp_00646D00 { V4 V4 V1 V1 V1 virtual void f2c(int, unsigned, int, int, int); };
struct G696Scr_00646D00 { V1 V1 V1 virtual int fc(); };
struct G696Ref_00646D00 {
    V1 V1 virtual void Release(); virtual G696W_00646D00 *fc();
    V1 V1 V1 virtual void f1c(void *);
};
char __cdecl FUN_005f93f0_00646D00(unsigned, int, unsigned, unsigned, G696Ref_00646D00 **);
char __cdecl FUN_0078db20_00646D00(int, int, int, int);
struct G696Net_00646D00 {
    char pad_u1[0x14]; G696Tool_00646D00 *m14; G696Disp_00646D00 *m18; G696Scr_00646D00 *m1c; char pad_0x20[6]; char m26; char p27;
    char m28; char pad_0x29[0x3b]; int m64; char pad_0x68[8]; float m70; G696Vec_00646D00 m74; char pad_0x80[0xb0]; G696Ref_00646D00 *m130;
    void FUN_00645570_00646D00();
    char FUN_00645640_00646D00(int);
    void FUN_00646260_00646D00(G696S_00646D00 *, __int64, unsigned, float);
    void FUN_006468b0_00646D00(int);
    void FUN_00645370_00646D00();
    char OnMouseUpL(int, int, int);
};
#pragma code_seg(".text$00646D00")
char G696Net_00646D00::OnMouseUpL(int a1, int a2, int a3)
{
    if (!m1c)
    {
        return 0;
    }
    if (!m26)
    {
        return 0;
    }
    m26 = 0;
    if (m14->f38())
    {
        G696Disp_00646D00 *& pm_m18 = m18;
        if (pm_m18)
        {
            {
                pm_m18->f2c(1, 0xaa62c9d5, 0, 0, 0);
            }
        }
        FUN_00645570_00646D00();
        return 1;
    }
    std::vector<int> v;
    m74.FUN_00606870();
    if (m14->f78(&v))
    {
        G696Ref_00646D00 **pr = &m130;
        if (*pr)
        {
            G696Ref_00646D00 *old = *pr;
            *pr = 0;
            old->Release();
        }
        G696Scr_00646D00 * c_70 = m1c;
        if (FUN_005f93f0_00646D00(0xebd0d36c, c_70->fc(), 0xc525b9e, 0x5386d516, pr))
        {
            (*pr)->f1c((char *)this + 4);
            G696W_00646D00 *win = (*pr)->fc();
            FUN_0078db20_00646D00(win->ffc(), 0xaaaa, 0, 0);
            char f = m14->f9c();
            m28 = f;
            if (f)
            {
                G696W_00646D00 *c = win->f88(0x3000);
                if (c)
                {
                    c->f118();
                }
                c = win->f88(0x3004);
                if (c)
                {
                    c->f118();
                }
            }
            {
                int sel = m14->f90();
                if (sel >= 0)
                {
                    std::vector<int>::iterator p = std::find(v.begin(), v.end(), sel);
                    if (p != v.end())
                        v.erase(p);
                    v.insert(v.begin(), sel);
                }
            }
            {
                std::vector<int>::iterator e = v.end();
                for (std::vector<int>::iterator p = v.begin(); p != e; ++p)
                {
                    int id = *p;
                    m64 = id;
                    m70 = -1.0f;
                    if (FUN_00645640_00646D00(0))
                    {
                        G696S_00646D00 s;
                        s.FUN_00578390();
                        G696S_00646D00 * a_80 = &s;
                        m14->f8c(a_80, id);
                        float alt = 0.0f;
                        m14->f98(&alt);
                        FUN_00646260_00646D00(&s, (unsigned)m14->f50(), id, alt);
                        char *sp = s.p;
                        s.vt = 0xa80810;
                        if (sp)
                        {
                            FUN_0090cf63_00646D00(sp);
                        }
                    }
                }
            }
            G696W_00646D00 *top = (*pr)->fc()->f88(0x1000);
            if (top)
            {
                G696R4_00646D00 *r = top->fc0();
                a1 = (int)(r->d - r->b);
                G696W_00646D00 *sub = top->f88(0x1001);
                if (sub)
                {
                    G696W_00646D00 * c_7 = sub;
                    G696R4_00646D00 *q = c_7->fc0();
                    G696R4_00646D00 rr;
                    rr.a = q->a;
                    rr.b = q->b;
                    rr.c = q->c;
                    if (q->d < a1)
                    {
                        rr.d = a1;
                        c_7->fd8(&rr);
                        G696W_00646D00 * c_43 = top;
                        c_43->f170();
                    }
                }
            }
            m64 = -1;
            FUN_006468b0_00646D00(0xa1000);
        }
    }
    else
    {
        FUN_00645370_00646D00();
    }
    return 1;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
