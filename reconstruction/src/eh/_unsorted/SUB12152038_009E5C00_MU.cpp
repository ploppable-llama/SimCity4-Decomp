// flags: eh
// STLport num_put<char, ostreambuf_iterator<char> >::do_put(long double), virtual slot 5:
// forwards to the floating-point writer.

class Ios_009E5C00_009E5C00;
struct Streambuf_009E5C00_009E5C00;
struct OutIt_009E5C00_009E5C00                                       // ostreambuf_iterator<char>
{
    Streambuf_009E5C00_009E5C00 *buf;
    bool failed;
    OutIt_009E5C00_009E5C00(Streambuf_009E5C00_009E5C00 *b) : buf(b), failed(false) { }
};

// codegen-only: long double -> __int64, because cl copies a long double parameter that is passed
// straight on through x87 (fld/fstp); the original moves the two dwords as integers.
// TODO(layout): which floating overload (double / long double) sits in which slot is a guess.
OutIt_009E5C00_009E5C00 __cdecl PutFloat_009E5C40_009E5C00(OutIt_009E5C00_009E5C00 s, Ios_009E5C00_009E5C00 &ios, char fill, __int64 val);

class NumPut_009E5C00_009E5C00
{
public:
    OutIt_009E5C00_009E5C00 do_put(OutIt_009E5C00_009E5C00 s, Ios_009E5C00_009E5C00 &ios, char fill, __int64 val) const;   // slot 5
};

#pragma code_seg(".text$009E5C00")
OutIt_009E5C00_009E5C00 NumPut_009E5C00_009E5C00::do_put(OutIt_009E5C00_009E5C00 s, Ios_009E5C00_009E5C00 &ios, char fill, __int64 val) const
{
    return PutFloat_009E5C40_009E5C00(s, ios, fill, val);
}
#pragma code_seg()
// submitted: noratheexplora
