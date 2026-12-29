struct G208S24_0083E210 { int a[6]; };
struct G208S32_0083E210 { int a[4]; int k; int b; int c; unsigned char t; char pad_u1[3]; };
typedef void (__cdecl *G208F_0083E210)(int,int,G208S24_0083E210,G208S24_0083E210,G208S32_0083E210);
extern G208F_0083E210* DAT_00ac1e28[];
#pragma code_seg(".text$0083E210")
void __stdcall RenderBlt_0083E210(int p1, int p2, const G208S24_0083E210* p3, const G208S24_0083E210* p4, const G208S32_0083E210* p5, int idx)
{
    DAT_00ac1e28[p5->t + p5->k * 2][idx](p1, p2, *p3, *p4, *p5);
}
#pragma code_seg()
