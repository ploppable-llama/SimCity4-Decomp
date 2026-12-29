struct G59V_Cell_007411F0 { char pad_0xad[0x22]; unsigned short fl; };
struct G59V_O_007411F0 { void F00752AF0(unsigned y, unsigned x); };
struct G59V_007411F0 {
    char pad_u1[0x28]; unsigned w; unsigned h; char pad_0x30[0x38-0x30]; unsigned stride;
    char pad_0x3c[0x6c-0x3c]; G59V_Cell_007411F0 *cells; char pad_0x70[0xe8-0x70]; G59V_O_007411F0 *obj; bool on;
    void FlipExternalTriangulation(unsigned x, unsigned y, bool v);
};
#pragma code_seg(".text$007411F0")
void G59V_007411F0::FlipExternalTriangulation(unsigned x, unsigned y, bool v)
{
    if (x < w && y < h) {
        unsigned short *p = &cells[y * stride + x].fl;
        unsigned short o = *p;
        unsigned short n = v ? (o | 0x2000) : (o & 0xdfff);
        if (n != o) {
            *p = n;
            if (on) obj->F00752AF0(y, x);
        }
    }
}
#pragma code_seg()
