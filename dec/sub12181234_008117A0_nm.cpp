struct XALock { virtual void v00(); virtual void Lock(); virtual void Unlock(); };
struct XAGuard {
    XALock *l;
    XAGuard(XALock *p) : l(p) { l->Lock(); }
    ~XAGuard() { l->Unlock(); }
};
struct XACoef { short c1, c2; };
extern XACoef g_xaCoefs[];
extern int g_xaLeft;
extern int g_xaRight;
class cXADecoder {
public:
    bool DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count);
    void *vt; short *begin; short *end; int pad_0x0c; short *rd; short *wr; XALock lock;
    char pad_0x1c[0x38 - 0x1c]; int hist[2][2];
};
#pragma code_seg(".text$008117A0")
bool cXADecoder::DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count)
{
    const unsigned char *l = left;
    const unsigned char *r = right;
    bool ok = true;
    XAGuard g(&lock);
    if (count > 0) do {
        ok = true;
        --count;
        unsigned int hl = *l;
        int shl = (hl & 0xf) + 8;
        unsigned int il = hl >> 4;
        int c1l = g_xaCoefs[il].c1;
        int c2l = g_xaCoefs[il].c2;
        unsigned int hr = *r;
        l++;
        r++;
        int shr = (hr & 0xf) + 8;
        unsigned int ir = hr >> 4;
        int c1r = g_xaCoefs[ir].c1;
        int c2r = g_xaCoefs[ir].c2;
        for (int i = 28; i != 0; i -= 2) {
            int a = (((int)((unsigned int)(*l >> 4) << 28) >> shl) + hist[g_xaLeft][0] * c1l + hist[g_xaLeft][1] * c2l) >> 8;
            if (a < -0x8000) a = -0x8000;
            else if (a > 0x7fff) a = 0x7fff;
            hist[g_xaLeft][1] = a;
            int b = (hist[g_xaLeft][1] * c1l + ((int)((unsigned int)*l << 28) >> shl) + hist[g_xaLeft][0] * c2l) >> 8;
            if (b < -0x8000) b = -0x8000;
            else if (b > 0x7fff) b = 0x7fff;
            hist[g_xaLeft][0] = b;
            l++;
            int c = (((int)((unsigned int)(*r >> 4) << 28) >> shr) + hist[g_xaRight][0] * c1r + hist[g_xaRight][1] * c2r) >> 8;
            if (c < -0x8000) c = -0x8000;
            else if (c > 0x7fff) c = 0x7fff;
            hist[g_xaRight][1] = c;
            int d = (hist[g_xaRight][1] * c1r + ((int)((unsigned int)*r << 28) >> shr) + hist[g_xaRight][0] * c2r) >> 8;
            if (d < -0x8000) d = -0x8000;
            else if (d > 0x7fff) d = 0x7fff;
            hist[g_xaRight][0] = d;
            r++;
            *wr = (short)a;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) { ok = false; break; }
            *wr = (short)c;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) { ok = false; break; }
            *wr = (short)b;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) { ok = false; break; }
            *wr = (short)d;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) { ok = false; break; }
        }
    } while (ok && count > 0);
    return ok;
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-fable-5-2
// improves: 008117A0
