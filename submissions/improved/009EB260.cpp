// Stream buffer fill: repeat one char into the put window, flush one char at a time via overflow().
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
template <class T> __forceinline const T &Min_009EB260(const T &a, const T &b) { return a < b ? a : b; }
struct Area_009EB260 {
    char *next;
    int avail;
    void advance(int n) { next += n; avail -= n; }
};
class Streambuf_009EB260 {
public:
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual int overflow(int c);
    int xsputnc(char c, int n);
private:
    Area_009EB260 *get_;    // +0x4
    Area_009EB260 *put_;    // +0x8
};
#pragma code_seg(".text$009EB260")
int Streambuf_009EB260::xsputnc(char c, int n)
{
    int put = 0;
    if (n > 0) do {
        if (put_->avail > 0) {
            unsigned want = n - put;
            unsigned avail = put_->avail;
            unsigned chunk = Min_009EB260(want, avail);
            memset(put_->next, c, chunk);
            put += chunk;
            put_->advance(chunk);
        } else {
            if (overflow((unsigned char)c) == -1)
                break;
            ++put;
        }
    } while (put < n);
    return put;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EB260
