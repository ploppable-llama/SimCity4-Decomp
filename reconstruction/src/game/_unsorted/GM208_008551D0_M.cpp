struct G208S24_008551D0 { int a[6]; };
struct G208S32_008551D0 { int a[4]; int k; int b; int c; unsigned char t; char pad_u1[3]; };
typedef void (__cdecl *G208F_008551D0)(int,int,G208S24_008551D0,G208S24_008551D0,G208S32_008551D0);
extern G208F_008551D0* DAT_00ac23d8[];
#pragma code_seg(".text$008551D0")
void __stdcall RenderBlt_008551D0(int p1, int p2, const G208S24_008551D0* p3, const G208S24_008551D0* p4, const G208S32_008551D0* p5, int idx)
{
    DAT_00ac23d8[p5->t + p5->k * 2][idx](p1, p2, *p3, *p4, *p5);
}
#pragma code_seg()
