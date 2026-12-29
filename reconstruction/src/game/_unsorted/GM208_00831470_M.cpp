struct G208S24_00831470 { int a[6]; };
struct G208S32_00831470 { int a[4]; int k; int b; int c; unsigned char t; char pad_u1[3]; };
typedef void (__cdecl *G208F_00831470)(int,int,G208S24_00831470,G208S24_00831470,G208S32_00831470);
extern G208F_00831470* DAT_00ac1b44[];
#pragma code_seg(".text$00831470")
void __stdcall RenderBlt_00831470(int p1, int p2, const G208S24_00831470* p3, const G208S24_00831470* p4, const G208S32_00831470* p5, int idx)
{
    DAT_00ac1b44[p5->t + p5->k * 2][idx](p1, p2, *p3, *p4, *p5);
}
#pragma code_seg()
