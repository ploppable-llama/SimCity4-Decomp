// Stream buffer bulk write: copy into the put window, flush one char at a time via overflow().
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
template <class T> __forceinline const T &Min_009EB1C0_009EB1C0(const T &a, const T &b) { return a < b ? a : b; }
struct Area_009EB1C0_009EB1C0 {
    char *next;
    int avail;
    void advance(int n) { next += n; avail -= n; }
};
class Streambuf_009EB1C0_009EB1C0 {
public:
    virtual void vfn_0x0_009EB1C0();
    virtual void vfn_0x4_009EB1C0();
    virtual void vfn_0x8_009EB1C0();
    virtual void vfn_0xc_009EB1C0();
    virtual void vfn_0x10_009EB1C0();
    virtual void vfn_0x14_009EB1C0();
    virtual void vfn_0x18_009EB1C0();
    virtual void vfn_0x1c_009EB1C0();
    virtual void vfn_0x20_009EB1C0();
    virtual void vfn_0x24_009EB1C0();
    virtual void vfn_0x28_009EB1C0();
    virtual void vfn_0x2c_009EB1C0();
    virtual int overflow(int c);
    int xsputn(const char *src, int n);
private:
    Area_009EB1C0_009EB1C0 *get_;    // +0x4
    Area_009EB1C0_009EB1C0 *put_;    // +0x8
};
#pragma code_seg(".text$009EB1C0")
int Streambuf_009EB1C0_009EB1C0::xsputn(const char *src, int n)
{
    int put = 0;
    while (put < n) {
        if (put_->avail > 0) {
            unsigned want = n - put;
            unsigned avail = put_->avail;
            unsigned chunk = Min_009EB1C0_009EB1C0(want, avail);
            if (chunk)
                memcpy(put_->next, src, chunk);
            put += chunk;
            src += chunk;
            put_->advance(chunk);
        } else {
            if (overflow((unsigned char)*src) == -1)
                return put;
            ++put;
            ++src;
        }
    }
    return put;
}
#pragma code_seg()
// submitted: noratheexplora
