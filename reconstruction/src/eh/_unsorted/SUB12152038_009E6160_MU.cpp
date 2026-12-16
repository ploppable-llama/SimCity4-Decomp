// flags: eh
// STLport num_put<wchar_t, ostreambuf_iterator<wchar_t> >::do_put(double), virtual slot 4:
// forwards to the floating-point writer.
typedef unsigned short wchar_t;  // wchar_t is not a built-in type under these flags (mangles as G)
class Ios_009E6160_009E6160;
struct Streambuf_009E6160_009E6160;
struct OutIt_009E6160_009E6160                                       // ostreambuf_iterator<wchar_t>
{
    Streambuf_009E6160_009E6160 *buf;
    bool failed;
    OutIt_009E6160_009E6160(Streambuf_009E6160_009E6160 *b) : buf(b), failed(false) { }
};

// codegen-only: double -> __int64, because cl copies a double parameter that is passed
// straight on through x87 (fld/fstp); the original moves the two dwords as integers.
// TODO(layout): which floating overload (double / long double) sits in which slot is a guess.
OutIt_009E6160_009E6160 __cdecl PutFloat_009E61A0_009E6160(OutIt_009E6160_009E6160 s, Ios_009E6160_009E6160 &ios, wchar_t fill, __int64 val);

class NumPut_009E6160_009E6160
{
public:
    OutIt_009E6160_009E6160 do_put(OutIt_009E6160_009E6160 s, Ios_009E6160_009E6160 &ios, wchar_t fill, __int64 val) const;   // slot 4
};

#pragma code_seg(".text$009E6160")
OutIt_009E6160_009E6160 NumPut_009E6160_009E6160::do_put(OutIt_009E6160_009E6160 s, Ios_009E6160_009E6160 &ios, wchar_t fill, __int64 val) const
{
    return PutFloat_009E61A0_009E6160(s, ios, fill, val);
}
#pragma code_seg()
// submitted: noratheexplora
