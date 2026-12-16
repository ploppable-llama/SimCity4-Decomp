// Floating-point put: format into a local buffer, then hand off to the grouping/padding writer.
struct OutIt_009E5C40 {
    void *buf;
    bool ok;
    OutIt_009E5C40(void *b);
};
struct Grouping_009E5C40;
struct Punct_009E5C40 {
    virtual void vfn_0x0();
    virtual char decimal_point();
    virtual char thousands_sep();
};
// TODO(layout): ios_base fields known only by offset from this function.
struct Ios_009E5C40 {
    int pad_0x0;
    int flags;           // +0x04
    char pad_0x8[0x10];
    int precision;       // +0x18
    char pad_0x1c[0x28];
    Punct_009E5C40 *punct;   // +0x44
    char grouping[4];        // +0x48 TODO(layout): size unknown
};
int __cdecl FUN_009ee6a0(char *buf, int flags, int precision, double value);
OutIt_009E5C40 __cdecl FUN_009e5940(char *buf, int len, OutIt_009E5C40 it, Ios_009E5C40 &ios,
                                    char fill, char decimal, char sep,
                                    Grouping_009E5C40 *grouping);
#pragma code_seg(".text$009E5C40")
OutIt_009E5C40 __cdecl FUN_009e5c40(OutIt_009E5C40 it, Ios_009E5C40 &ios, char fill, double value)
{
    char buf[128];
    int len = FUN_009ee6a0(buf, ios.flags, ios.precision, value);
    Punct_009E5C40 *punct = ios.punct;
    char decimal = punct->decimal_point();
    return FUN_009e5940(buf, len, it, ios, fill, decimal, punct->thousands_sep(),
                        (Grouping_009E5C40 *)ios.grouping);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E5C40
