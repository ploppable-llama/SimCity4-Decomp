#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct R_7B4A60 { int l, t, r, b; };
struct P4_7B4A60 { int x, y, w, h; };
struct Vw_7B4A60 { V4 V4 V4 virtual R_7B4A60 *GetRect(); };
struct W_7B4A60 { V16 V16 V4 V4 V1 virtual int GetWidth(); virtual int GetHeight(); V4 V4 V4 V1 virtual void MoveTo(int, int); };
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
        return;
    px = x;
    py = y;
    It_7B4A60 **end = ie;
    for (It_7B4A60 **it = ib; it != end; ++it)
    {
        It_7B4A60 *t = *it;
        if (t->win)
        {
            P4_7B4A60 pt;
            FUN_007b3030(t, &pt.x, &pt.y);
            R_7B4A60 *r = t->view->GetRect();
            int w = r->r - r->l + pt.x;
            R_7B4A60 *r2 = t->view->GetRect();
            int h = r2->b - r2->t + pt.y;
            {
                int A = (w + pt.x) / 2;
                int B = (pt.y + h) / 2;
                W_7B4A60 *wn = t->win;
                int a_23 = B - wn->GetHeight();
                int a_18 = A - wn->GetWidth() / 2;
                wn->MoveTo(a_18, a_23);
            }
        }
    }
    canvas->FUN_007b3e80(px, py);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft called slot 55 (+0xdc) instead of MoveTo at slot 56 (+0xe0)
// improves: 007B4A60
