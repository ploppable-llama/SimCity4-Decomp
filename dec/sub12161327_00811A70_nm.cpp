extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
struct cRZCriticalSectionX { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct cRZCritSecLock {
    cRZCriticalSectionX* cs;
    cRZCritSecLock(cRZCriticalSectionX* p) : cs(p) { cs->Lock(); }
    ~cRZCritSecLock() { cs->Unlock(); }
};
struct cRingBuffer16 {
    int f0; short* begin; short* end; int fc; short* rd; short* wr; cRZCriticalSectionX lock;
    int Read(void* dst, int n);
};
#pragma code_seg(".text$00811A70")
int cRingBuffer16::Read(void* dst, int n)
{
    cRZCritSecLock g(&lock);
    if (rd != wr) {
        if (rd < wr) {
            int avail = (wr - rd) * 2;
            if (n > avail)
                n = avail;
        } else {
            int tail = (end - rd) * 2;
            int head = (wr - begin) * 2;
            if (n > head + tail)
                n = head + tail;
            if (n > tail) {
                memcpy(dst, rd, tail);
                memcpy((char*)dst + tail, begin, n - tail);
                rd = begin + (unsigned)(n - tail) / 2;
                return n;
            }
        }
        memcpy(dst, rd, n);
        rd += n >> 1;
        if (rd == end)
            rd = begin;
    } else
        n = 0;
    return n;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00811A70
