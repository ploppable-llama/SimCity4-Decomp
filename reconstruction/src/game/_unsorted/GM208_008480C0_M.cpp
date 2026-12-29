struct G208S24_008480C0 { int a[6]; };
struct G208S32_008480C0 { int a[4]; int k; int b; int c; unsigned char t; char pad_u1[3]; };
typedef void (__cdecl *G208F_008480C0)(int,int,G208S24_008480C0,G208S24_008480C0,G208S32_008480C0);
extern G208F_008480C0* DAT_00ac2100[];
#pragma code_seg(".text$008480C0")
void __stdcall RenderBlt_008480C0(int p1, int p2, const G208S24_008480C0* p3, const G208S24_008480C0* p4, const G208S32_008480C0* p5, int idx)
{
    DAT_00ac2100[p5->t + p5->k * 2][idx](p1, p2, *p3, *p4, *p5);
}
#pragma code_seg()
