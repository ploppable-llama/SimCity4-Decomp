// EA XA ADPCM decoder, stereo (0x008117A0; names inferred, mono sibling 0x008115F0): decodes `count` blocks of 28 samples per channel
// into the ring buffer. False when the buffer is full.
struct XALock_008117A0
{
    virtual void vfn_0x00();
    virtual void Lock();                    // +0x04
    virtual void Unlock();                  // +0x08
};
struct XALockGuard_008117A0
{
    XALock_008117A0 &lock;
    XALockGuard_008117A0(XALock_008117A0 &l) : lock(l) { l.Lock(); }
    ~XALockGuard_008117A0() { lock.Unlock(); }
};
struct XACoefficients_008117A0 { short c1, c2; };
extern XACoefficients_008117A0 g_xaCoefs_008117A0[];          // 0x00B0ED28
extern int g_xaLeft_008117A0;                        // 0x00B4FC10, channel index
extern int g_xaRight_008117A0;

inline void Clip_008117A0(int &sample)
{
    if (sample < -0x8000)
        sample = -0x8000;
    else if (sample > 0x7fff)
        sample = 0x7fff;
}
class cXADecoder_008117A0
{
public:
    bool DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count);
    bool Put(short sample)
    {
        *writePosition = sample;
        writePosition++;
        if (writePosition == end)
            writePosition = begin;
        return writePosition != readPosition;
    }

    void *vt;
    short *begin;                           // +0x04
    short *end;                             // +0x08
    int pad_0x0c;
    short *readPosition;                    // +0x10
    short *writePosition;                   // +0x14
    XALock_008117A0 lock;                            // +0x18
    char pad_0x1c[0x1c];
    int history[2][2];                      // +0x38, per channel the last two samples
};
#pragma code_seg(".text$008117A0")
bool cXADecoder_008117A0::DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count)
{
    const unsigned char *l = left;
    const unsigned char *r = right;
    bool ok = true;
    XALockGuard_008117A0 guard(lock);
    while (count > 0)
    {
        ok = true;
        --count;
        unsigned int leftHeader = *l++;
        int leftShift = (leftHeader & 0xf) + 8;
        unsigned int leftIndex = leftHeader >> 4;
        int leftC1 = g_xaCoefs_008117A0[leftIndex].c1;
        int leftC2 = g_xaCoefs_008117A0[leftIndex].c2;
        unsigned int rightHeader = *r++;
        int rightShift = (rightHeader & 0xf) + 8;
        unsigned int rightIndex = rightHeader >> 4;
        int rightC1 = g_xaCoefs_008117A0[rightIndex].c1;
        int rightC2 = g_xaCoefs_008117A0[rightIndex].c2;
        for (int i = 28; i != 0; i -= 2)
        {
            int a = (((int)((unsigned int)(*l >> 4) << 28) >> leftShift) + history[g_xaLeft_008117A0][0] * leftC1 + history[g_xaLeft_008117A0][1] * leftC2) >> 8;
            Clip_008117A0(a);
            history[g_xaLeft_008117A0][1] = a;
            int b = (history[g_xaLeft_008117A0][1] * leftC1 + ((int)((unsigned int)*l << 28) >> leftShift) + history[g_xaLeft_008117A0][0] * leftC2) >> 8;
            Clip_008117A0(b);
            history[g_xaLeft_008117A0][0] = b;
            l++;
            int c = (((int)((unsigned int)(*r >> 4) << 28) >> rightShift) + history[g_xaRight_008117A0][0] * rightC1 + history[g_xaRight_008117A0][1] * rightC2) >> 8;
            Clip_008117A0(c);
            history[g_xaRight_008117A0][1] = c;
            int d = (history[g_xaRight_008117A0][1] * rightC1 + ((int)((unsigned int)*r << 28) >> rightShift) + history[g_xaRight_008117A0][0] * rightC2) >> 8;
            Clip_008117A0(d);
            history[g_xaRight_008117A0][0] = d;
            r++;
            if (!Put((short)a) || !Put((short)c) || !Put((short)b) || !Put((short)d))
            {
                ok = false;
                break;
            }
        }
        if (!ok)
            break;
    }
    return ok;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
