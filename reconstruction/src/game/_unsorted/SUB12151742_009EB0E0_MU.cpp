// Stream buffer bulk read: copy from the get window, refill one char at a time via uflow().
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
template <class T> __forceinline const T &Min_009EB0E0_009EB0E0(const T &a, const T &b) { return a < b ? a : b; }
struct GetArea_009EB0E0_009EB0E0 {
    char *next;
    int avail;
    void advance(int n) { next += n; avail -= n; }
};
class Streambuf_009EB0E0_009EB0E0 {
public:
    virtual void vfn_0x0_009EB0E0();
    virtual void vfn_0x4_009EB0E0();
    virtual void vfn_0x8_009EB0E0();
    virtual void vfn_0xc_009EB0E0();
    virtual void vfn_0x10_009EB0E0();
    virtual void vfn_0x14_009EB0E0();
    virtual void vfn_0x18_009EB0E0();
    virtual void vfn_0x1c_009EB0E0();
    virtual int uflow();
    int xsgetn(char *dst, int n);
private:
    GetArea_009EB0E0_009EB0E0 *get_;
};
#pragma code_seg(".text$009EB0E0")
int Streambuf_009EB0E0_009EB0E0::xsgetn(char *dst, int n)
{
    int got = 0;
    while (got < n) {
        if (get_->avail > 0) {
            unsigned want = n - got;
            unsigned avail = get_->avail;
            unsigned chunk = Min_009EB0E0_009EB0E0(want, avail);
            if (chunk)
                memcpy(dst, get_->next, chunk);
            got += chunk;
            dst += chunk;
            get_->advance(chunk);
        } else {
            int c = uflow();
            if (c == -1)
                return got;
            *dst = (char)c;
            ++got;
            ++dst;
        }
    }
    return got;
}
#pragma code_seg()
// submitted: noratheexplora
