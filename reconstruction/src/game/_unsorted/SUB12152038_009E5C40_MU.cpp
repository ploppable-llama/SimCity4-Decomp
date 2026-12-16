// Floating-point put (num_put<char> helper): formats the value into a local buffer with the
// stream's flags and precision, then hands off to the decimal-point/grouping/padding writer
// (0x009E5940). Stand-in types written from the binary.
struct OutIt_009E5C40_009E5C40 {
    void *buf;
    bool ok;
    OutIt_009E5C40_009E5C40(void *b);
};
struct Grouping_009E5C40_009E5C40;
struct Punct_009E5C40_009E5C40 {
    virtual void vfn_0x0_009E5C40();
    virtual char decimal_point();
    virtual char thousands_sep();
};
// TODO(layout): ios_base fields known only by offset from this function.
struct Ios_009E5C40_009E5C40 {
    int pad_0x0;
    int flags;           // +0x04
    char pad_0x8[0x10];
    int precision;       // +0x18
    char pad_0x1c[0x28];
    Punct_009E5C40_009E5C40 *punct;   // +0x44
    char grouping[4];        // +0x48 TODO(layout): size unknown
};
// codegen-only: double -> DoubleArg_009E5C40 (a struct holding the double), because the binary copies the
// 8-byte argument through integer registers; a plain double parameter gives fld/fstp (rel 0.069).
struct DoubleArg_009E5C40 { double value; };
char *__cdecl FUN_009ee6a0_009E5C40(char *buf, int flags, int precision, DoubleArg_009E5C40 value);
OutIt_009E5C40_009E5C40 __cdecl FUN_009e5940_009E5C40(char *first, char *last, OutIt_009E5C40_009E5C40 it, Ios_009E5C40_009E5C40 &ios,
                                    char fill, char decimal, char sep,
                                    Grouping_009E5C40_009E5C40 *grouping);
#pragma code_seg(".text$009E5C40")
OutIt_009E5C40_009E5C40 __cdecl FUN_009e5c40_009E5C40(OutIt_009E5C40_009E5C40 it, Ios_009E5C40_009E5C40 &ios, char fill, DoubleArg_009E5C40 value)
{
    char buf[128];
    int precision = ios.precision;
    int flags = ios.flags;
    char *end = FUN_009ee6a0_009E5C40(buf, flags, precision, value);
    Punct_009E5C40_009E5C40 *punct = ios.punct;
    char decimal = punct->decimal_point();
    return FUN_009e5940_009E5C40(buf, end, it, ios, fill, decimal, punct->thousands_sep(),
                        (Grouping_009E5C40_009E5C40 *)ios.grouping);
}
#pragma code_seg()
// submitted: noratheexplora
