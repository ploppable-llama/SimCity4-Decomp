// @place 00A7ADC0 ?Dtor_00A7ADC0@@YAXXZ
void RZSTLFree(void *);
extern void *vt_00A80810_00A7ADC0[];
struct RZStr_00A7ADC0 { void **vt; char *p; };
extern RZStr_00A7ADC0 g_00B21494_00A7ADC0;
void __cdecl Dtor_00A7ADC0()
{
    g_00B21494_00A7ADC0.vt = vt_00A80810_00A7ADC0;
    if (g_00B21494_00A7ADC0.p)
        RZSTLFree(g_00B21494_00A7ADC0.p);
}
