//@@block 007ABDF0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct P_7ABDF0 {
    V16 V4 V4 V4 V1 V1 virtual void f30(void *, int);
    V16 V16 V4 V1 virtual void f68(int, bool);
    virtual void f69();
    virtual void f70();
    virtual bool f71();
};
struct W_7ABDF0 { V1 V1 virtual void Release(); V4 V1 V1 virtual void f9(bool); };
extern unsigned DAT_00ab91ac[3];
struct S_7ABDF0 {
    V16 V16 V1 V1 virtual void *f34(unsigned);
    V1 V1 virtual bool f37(unsigned, unsigned, W_7ABDF0 **);
    char p0[0xe8];
    P_7ABDF0 *panels[3];
    P_7ABDF0 *tabs[3];
    void FUN_007abdf0(int idx);
};
#pragma code_seg(".text$007ABDF0")
void S_7ABDF0::FUN_007abdf0(int idx)
{
    int sel;
    void *r;
    r = f34(0x9ebe9ee);
    if (idx >= 0 && panels[idx] && panels[idx]->f71())
    {
        sel = -1;
        if (panels[idx])
        {
            panels[idx]->f70();
            P_7ABDF0 *t = tabs[idx];
            if (t)
            {
                t->f70();
            }
        }
    }
    else
    {
        sel = idx;
        for (int i = 0; i < 3; i++)
        {
            P_7ABDF0 *p = panels[i];
            if (p)
            {
                p->f68(1, i == idx);
            }
            P_7ABDF0 *t = tabs[i];
            if (t)
            {
                if (idx == i)
                {
                    t->f30(r, 1);
                    tabs[i]->f69();
                }
                else
                {
                    t->f70();
                }
            }
        }
    }
    for (unsigned j = 0; j < 3; j++)
    {
        W_7ABDF0 *w = 0;
        if (f37(DAT_00ab91ac[j], 0x8810, &w))
        {
            w->f9(j == sel);
        }
        if (w)
        {
            w->Release();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 007ABDF0
