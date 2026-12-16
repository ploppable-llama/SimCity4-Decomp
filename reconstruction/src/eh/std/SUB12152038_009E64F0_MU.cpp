// flags: eh
// STLport num_put<wchar_t, ostreambuf_iterator<wchar_t> >::do_put(long double), virtual slot 5:
// forwards to the floating-point writer.
typedef unsigned short wchar_t;  // wchar_t is not a built-in type under these flags (mangles as G)
class Ios_009E64F0_009E64F0;
struct Streambuf_009E64F0_009E64F0;
struct OutIt_009E64F0_009E64F0                                       // ostreambuf_iterator<wchar_t>
{
    Streambuf_009E64F0_009E64F0 *buf;
    bool failed;
    OutIt_009E64F0_009E64F0(Streambuf_009E64F0_009E64F0 *b) : buf(b), failed(false) { }
};

// codegen-only: long double -> __int64, because cl copies a long double parameter that is passed
// straight on through x87 (fld/fstp); the original moves the two dwords as integers.
// TODO(layout): which floating overload (double / long double) sits in which slot is a guess.
OutIt_009E64F0_009E64F0 __cdecl PutFloat_009E6530_009E64F0(OutIt_009E64F0_009E64F0 s, Ios_009E64F0_009E64F0 &ios, wchar_t fill, __int64 val);

class NumPut_009E64F0_009E64F0
{
public:
    OutIt_009E64F0_009E64F0 do_put(OutIt_009E64F0_009E64F0 s, Ios_009E64F0_009E64F0 &ios, wchar_t fill, __int64 val) const;   // slot 5
};

#pragma code_seg(".text$009E64F0")
OutIt_009E64F0_009E64F0 NumPut_009E64F0_009E64F0::do_put(OutIt_009E64F0_009E64F0 s, Ios_009E64F0_009E64F0 &ios, wchar_t fill, __int64 val) const
{
    return PutFloat_009E6530_009E64F0(s, ios, fill, val);
}
#pragma code_seg()
// submitted: noratheexplora
