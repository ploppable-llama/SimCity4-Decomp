struct XALock { virtual void v00(); virtual void Lock(); virtual void Unlock(); };
struct XACoef { short c1, c2; };
extern XACoef g_xaCoefs[];
extern int g_xaLeft;
extern int g_xaRight;
class cXADecoder {
public:
    char DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count);
    void *vt; short *begin; short *end; int pad0c; short *rd; short *wr; XALock lock;
    char pad1c[0x38 - 0x1c]; int hist[2][2];
};
#pragma code_seg(".text$008117A0")
char cXADecoder::DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count)
{
    XALock *l = &lock;
    int ok = 1;
    l->Lock();
    while (count > 0) {
        ok = 1;
        --count;
        unsigned int hl = *left++;
        int shl = (hl & 0xf) + 8;
        int c1l = g_xaCoefs[hl >> 4].c1;
        int c2l = g_xaCoefs[hl >> 4].c2;
        unsigned int hr = *right++;
        int shr = (hr & 0xf) + 8;
        int c1r = g_xaCoefs[hr >> 4].c1;
        int c2r = g_xaCoefs[hr >> 4].c2;
        for (int i = 28; i != 0; i -= 2) {
            int a = (((int)((unsigned int)(*left >> 4) << 28) >> shl) + hist[g_xaLeft][0] * c1l + hist[g_xaLeft][1] * c2l) >> 8;
            if (a < -0x8000) a = -0x8000;
            else if (a > 0x7fff) a = 0x7fff;
            hist[g_xaLeft][1] = a;
            int b = (hist[g_xaLeft][1] * c1l + ((int)((unsigned int)*left << 28) >> shl) + hist[g_xaLeft][0] * c2l) >> 8;
            if (b < -0x8000) b = -0x8000;
            else if (b > 0x7fff) b = 0x7fff;
            hist[g_xaLeft][0] = b;
            left++;
            int c = (((int)((unsigned int)(*right >> 4) << 28) >> shr) + hist[g_xaRight][0] * c1r + hist[g_xaRight][1] * c2r) >> 8;
            if (c < -0x8000) c = -0x8000;
            else if (c > 0x7fff) c = 0x7fff;
            hist[g_xaRight][1] = c;
            int d = (hist[g_xaRight][1] * c1r + ((int)((unsigned int)*right << 28) >> shr) + hist[g_xaRight][0] * c2r) >> 8;
            if (d < -0x8000) d = -0x8000;
            else if (d > 0x7fff) d = 0x7fff;
            hist[g_xaRight][0] = d;
            right++;
            *wr = (short)a;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) { ok = 0; goto out; }
            *wr = (short)c;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) { ok = 0; goto out; }
            *wr = (short)b;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) { ok = 0; goto out; }
            *wr = (short)d;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) { ok = 0; goto out; }
        }
    }
out:
    l->Unlock();
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft jumps back into the decode loop (goto done) when the ring buffer fills instead of returning false (ok=false unreachable), and uses volatile; clean rewrite after sibling 008115F0 returns 0 on full buffer
// improves: 008117A0
