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
// @place 00811A70 ?Read@cRingBuffer16@@QAEHPAXH@Z
int cRingBuffer16::Read(void* dst, int n)
{
    cRZCritSecLock g(&lock);
    int r;
    if (rd != wr) {
        if (rd < wr) {
            int avail = (wr - rd) * 2;
            if (n > avail)
                n = avail;
        } else {
            int tail = (end - rd) * 2;
            int avail = (wr - begin) * 2 + tail;
            if (n > avail)
                n = avail;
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
        r = n;
    } else {
        r = 0;
    }
    return r;
}
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: best draft reads the wrap-around tail length before computing it (uninitialised local)
// improves: 00811A70
