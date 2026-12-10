struct G287_Img { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int Bounds(); };
void G287_blend(G287_Img *img, int x, int y, unsigned color, int alpha);
struct R_0079E0C0 { int x0, y0, x1, y1; void Set(int a, int b); };
#pragma code_seg(".text$0079E0C0")
void FUN_0079e0c0(G287_Img *img, int r, unsigned color)
{
    R_0079E0C0 rc;
    rc.Set(r, img->Bounds());
    int y = rc.y0;
    if (y < rc.y1) {
        int xe = rc.x1;
        do {
            for (int x = rc.x0; x < xe; x++)
                G287_blend(img, x, y, color, color >> 24);
        } while (++y < rc.y1);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0079E0C0
