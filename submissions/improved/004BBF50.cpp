//@@block 004BBF50
typedef void (*LifeCb)(unsigned x, unsigned y, int ud);
struct Life {
    char paused; char p[7];
    unsigned w; unsigned h;
    char* cur; char* prev;
    LifeCb on; LifeCb off; int ud;
    void DoNextIteration();
};
#pragma code_seg(".text$004BBF50")
void Life::DoNextIteration()
{
    if (paused)
        return;
    char *c0 = cur;
    char *c1 = prev;
    prev = c0;
    cur = c1;
    for (unsigned y = 0; y < h; y++) {
        for (unsigned x = 0; x < w; x++) {
            unsigned ww = w;
            unsigned off_ = ww * y;
            char *pv = prev;
            unsigned idx = off_ + x;
            char *src = pv + idx;
            char *dst = cur + idx;
            unsigned n;
            if (x != 0 && y != 0 && x != ww - 1 && y != h - 1) {
                char *a = src - ww;
                n = (src[ww - 1] != 0) + (src[ww + 1] != 0) + (a[-1] != 0) + (a[1] != 0)
                  + (src[-1] != 0) + (src[1] != 0) + (a[0] != 0) + (src[ww] != 0);
            } else {
                unsigned ym = ((y + h - 1) % h) * ww;
                unsigned yp = ((h + y + 1) % h) * ww;
                unsigned xm = (ww + x - 1) % ww;
                unsigned xp = (ww + x + 1) % ww;
                n = (pv[yp + x] != 0) + (pv[ym + x] != 0) + (pv[xp + yp] != 0) + (pv[xp + ym] != 0)
                  + (pv[xm + yp] != 0) + (pv[xm + ym] != 0) + (pv[xp + off_] != 0) + (pv[xm + off_] != 0);
            }
            LifeCb cb;
            if (n > 1 && n < 4) {
                unsigned char c = *src;
                if (n == 3 && c == 0) {
                    *dst = 1;
                    cb = on;
                } else if (c != 0 && c != 0xbf) {
                    ++c;
                    *src = c;
                    *dst = c;
                    cb = on;
                } else {
                    *dst = c;
                    if (*src != 0)
                        cb = on;
                    else
                        cb = off;
                }
            } else {
                *dst = 0;
                cb = off;
            }
            if (cb)
                cb(x, y, ud);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft tests c!=0xbf first, so a birth (n==3, cell 0) or a 2-neighbour empty cell increments and writes back *src; original births with *dst=1 only and keeps empty/0xbf cells via *dst=c; volatile removed
// improves: 004BBF50
