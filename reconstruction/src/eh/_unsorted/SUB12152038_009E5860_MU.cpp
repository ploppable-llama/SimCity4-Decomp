// flags: eh
// STLport num_put<char, ostreambuf_iterator<char> >::do_put(double), virtual slot 4:
// forwards to the floating-point writer.

class Ios_009E5860_009E5860;
struct Streambuf_009E5860_009E5860;
struct OutIt_009E5860_009E5860                                       // ostreambuf_iterator<char>
{
    Streambuf_009E5860_009E5860 *buf;
    bool failed;
    OutIt_009E5860_009E5860(Streambuf_009E5860_009E5860 *b) : buf(b), failed(false) { }
};

// codegen-only: double -> __int64, because cl copies a double parameter that is passed
// straight on through x87 (fld/fstp); the original moves the two dwords as integers.
// TODO(layout): which floating overload (double / long double) sits in which slot is a guess.
OutIt_009E5860_009E5860 __cdecl PutFloat_009E58A0_009E5860(OutIt_009E5860_009E5860 s, Ios_009E5860_009E5860 &ios, char fill, __int64 val);

class NumPut_009E5860_009E5860
{
public:
    OutIt_009E5860_009E5860 do_put(OutIt_009E5860_009E5860 s, Ios_009E5860_009E5860 &ios, char fill, __int64 val) const;   // slot 4
};

#pragma code_seg(".text$009E5860")
OutIt_009E5860_009E5860 NumPut_009E5860_009E5860::do_put(OutIt_009E5860_009E5860 s, Ios_009E5860_009E5860 &ios, char fill, __int64 val) const
{
    return PutFloat_009E58A0_009E5860(s, ios, fill, val);
}
#pragma code_seg()
// submitted: noratheexplora
