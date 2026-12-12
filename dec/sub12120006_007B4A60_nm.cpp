// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinRegionView_VT {        // vtable 00ab9644, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int RenderTile(int, int, int);   // +0xc
};
// ---- end generated types ----
//@@block 007B4A60
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct R_7B4A60 { int l, t, r, b; };
struct Vw_7B4A60 { V4 V4 V4 virtual R_7B4A60 *f12(); };
struct W_7B4A60 { V16 V16 V4 V4 V1 virtual int f41(); virtual int f42(); V4 V1 V1 V1 V4 V1 virtual void f56(int, int); };
struct It_7B4A60 { char p0[0x1c]; Vw_7B4A60 *view; char p1[0x10]; W_7B4A60 *win; };
struct C_7B4A60 { void FUN_007b3e80(int, int); };
struct S_7B4A60 {
    char p0[0xe8];
    int px;
    int py;
    char p1[0x10];
    It_7B4A60 **ib;
    It_7B4A60 **ie;
    int p2;
    C_7B4A60 *canvas;
    void FUN_007b3030(It_7B4A60 *, int *, int *);
    void FUN_007b4a60(int x, int y);
};
#pragma code_seg(".text$007B4A60")
void S_7B4A60::FUN_007b4a60(int x, int y)
{
    if (px == x && py == y)
    {
        return;
    }
    px = x;
    py = y;
    It_7B4A60 ** c_6 = ie;
    for (It_7B4A60 **it = ib; it != c_6; ++it)
    {
        It_7B4A60 *t = *it;
        if (t->win)
        {
            int cx, cy;
            FUN_007b3030(t, &cx, &cy);
            R_7B4A60 *r = t->view->f12();
            int w = r->r - r->l + cx;
            R_7B4A60 *r2 = t->view->f12();
            int h = r2->b - r2->t + cy;
            int B = (cy + h) / 2;
            {
                int A = (w + cx) / 2;
                W_7B4A60 *wn = t->win;
                
                int a_18 = A - wn->f41() / 2;
                int a_23 = B - wn->f42();
                wn->f56(a_18, a_23);
            }
        }
    }
    canvas->FUN_007b3e80(px, py);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007B4A60
