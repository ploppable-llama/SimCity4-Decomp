// Wide stream buffer bulk read: copy from the get area, else take one char via sbumpc().
typedef unsigned short wchar_t;  // no /Zc:wchar_t in this build
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
template <class T> __forceinline const T &Min_009E98E0_009E98E0(const T &a, const T &b) { return a < b ? a : b; }
class WStreambuf_009E98E0_009E98E0 {
public:
    virtual void vfn_0x0_009E98E0();
    unsigned short sbumpc();
    int xsgetn(wchar_t *dst, int n);
private:
    int pad_0x4;            // TODO(layout): field unused here
    wchar_t *gnext_;        // +0x8
    wchar_t *gend_;         // +0xc
};
#pragma code_seg(".text$009E98E0")
int WStreambuf_009E98E0_009E98E0::xsgetn(wchar_t *dst, int n)
{
    int got = 0;
    while (got < n) {
        if (gnext_ < gend_) {
            unsigned want = n - got;
            unsigned avail = gend_ - gnext_;
            unsigned chunk = Min_009E98E0_009E98E0(want, avail);
            if (chunk)
                memcpy(dst, gnext_, chunk * sizeof(wchar_t));
            got += chunk;
            dst += chunk;
            gnext_ += chunk;
        } else {
            unsigned short c = sbumpc();
            if (c == 0xffff)
                return got;
            *dst = c;
            ++got;
            ++dst;
        }
    }
    return got;
}
#pragma code_seg()
// submitted: noratheexplora
