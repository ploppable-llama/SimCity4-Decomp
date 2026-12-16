// Integer put (num_put<char> helper): when the stream's numpunct has a grouping string, copies
// the digits into a local buffer (0x009DCE00) and inserts the thousands separators after the
// base prefix (0x009ECAA0 -> 0x009EC920); then resets the width and hands off to the padding
// writer (0x009E00C0). Stand-in types written from the binary.
struct StreamBuf_009DFFE0;
struct OutIt_009DFFE0 {
    StreamBuf_009DFFE0 *buf;
    bool failed;
    OutIt_009DFFE0(StreamBuf_009DFFE0 *b);
};
struct Punct_009DFFE0 {
    virtual void vfn_0x0();
    virtual char decimal_point() const;
    virtual char thousands_sep() const;
};
struct GroupString_009DFFE0 {
    char *start;
    char *finish;
    char *endOfStorage;
    bool empty() const { return start == finish; }
};
// TODO(layout): ios_base fields known only by offset from this function.
struct Ios_009DFFE0 {
    char pad_0x0[0x1c];
    int width;                          // +0x1c
    char pad_0x20[0x24];
    Punct_009DFFE0 *punct;              // +0x44, cached numpunct facet
    GroupString_009DFFE0 grouping;      // +0x48
    int ResetWidth() { int w = width; width = 0; return w; }
};
char *__cdecl CopyDigits_009DFFE0(const char *first, const char *last, char *dest, int *basechars);   // 0x009DCE00
int __cdecl InsertGrouping_009DFFE0(char *first, char *last, const GroupString_009DFFE0 &grouping,
    char sep, char plus, char minus, int basechars);                                         // 0x009ECAA0
OutIt_009DFFE0 __cdecl PutPadded_009DFFE0(char *first, int n, OutIt_009DFFE0 out, int flags, int width,
    char fill, char plus, char minus);                                                       // 0x009E00C0
#pragma code_seg(".text$009DFFE0")
OutIt_009DFFE0 __cdecl PutIntDigits(char *first, char *last, OutIt_009DFFE0 out, Ios_009DFFE0 &ios,
    int flags, char fill)
{
    char buf[64];
    int n = last - first;
    Punct_009DFFE0 *punct = ios.punct;
    const GroupString_009DFFE0 &grouping = ios.grouping;
    if (!grouping.empty()) {
        int basechars;      // length of the base prefix ("0x" or "0") the separators skip
        if (flags & 0x200) {
            int base = flags & 0x38;
            if (base != 0x10)
                basechars = base == 0x20;
            else
                basechars = 2;
        } else
            basechars = 0;
        CopyDigits_009DFFE0(first, last, buf, &basechars);
        first = buf;
        n = InsertGrouping_009DFFE0(buf, buf + n, grouping, punct->thousands_sep(), '+', '-', basechars);
    }
    return PutPadded_009DFFE0(first, n, out, flags, ios.ResetWidth(), fill, '+', '-');
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009DFFE0
