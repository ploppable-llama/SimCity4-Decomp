// NM 008E1F00 cWinDrv77 dirty-cell flush: run-length encodes changed 16x16 cells per row into a byte vector (row, start, end ... 0xFF), then locks the target surface and blits each run with the 16/24/32 bit copier, unlocks and presents; draft, flow complete
#include <vector>
struct d18Dev {
	virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
	virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
	virtual void s10(); virtual void s11();
	virtual bool IsReady();                     // 0x30
	virtual void s13();
	virtual void s14();
	virtual bool Lock(void *info);              // 0x3c
	virtual void Unlock();                      // 0x40
};
struct d18Lock { unsigned char *bits; int pitch; int width; int height; int bpp; int pad_0x14[4]; };
void d18Blit16(void *src, void *dst, int w, int h, int srcPitch, int pitch);   // 0x8DD390 (cdecl)
void d18Blit24(void *src, void *dst, int w, int h, int srcPitch, int pitch);   // 0x8DD270 (cdecl)
void d18Blit32(void *src, void *dst, int w, int h, int srcPitch, int pitch);   // 0x8DD210 (cdecl)
void *d18Alloc(unsigned n);     // 0x90CF54
void d18Free(void *p);          // 0x90CF63
struct d18Raw { unsigned char *first, *last, *cap; };
struct d18Win {
	char pad0[0xac];
	int srcStride;                  // +0xAC
	char pad1[0x34c - 0xb0];
	unsigned char *srcBits;         // +0x34C
	char pad2[0x354 - 0x350];
	int width, height;              // +0x354 / +0x358
	char pad3[0x384 - 0x35c];
	d18Dev *dev;                    // +0x384
	char pad4[0x3e8 - 0x388];
	bool full;                      // +0x3E8
	char pad5[3];
	int *cur;                       // +0x3EC
	char pad6[8];
	int **prevp;                    // +0x3F8
	char pad7[0x404 - 0x3fc];
	std::vector<unsigned char> runs;   // +0x404
	unsigned cols, rows;            // +0x410 / +0x414
	void Fallback();                // 0x8E1570
	void Present(int x, int y, int w, int h, bool b);   // 0x8E18E0
	void Flush();                   // 0x8E1F00
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$008E1F00")
void d18Win::Flush()
{
    unsigned r = 0;
    if (!dev->IsReady())
    {
        return;
    }
    runs.clear();
    for (unsigned row = 0; row < rows; row++)
    {
        runs.push_back((unsigned char)row);
        if (full != 0)
        {
            runs.push_back(0);
            runs.push_back((unsigned char)cols);
        }
        else
        {
            int *c = cur;
            {
                int start = -1, end = -1;
                int *p = *prevp;
                for (unsigned x = 0; x < cols; x++)
                {
                    int v = c[cols * row + x];
                    if (v != 0 && v == p[cols * row + x])
                    {
                        if (end >= 0)
                        {
                            runs.push_back((unsigned char)start);
                            runs.push_back((unsigned char)end);
                            end = -1;
                        }
                    }
                    else
                    {
                        p[cols * row + x] = v;
                        if ((int)x == end)
                        {
                            end++;
                        }
                        else
                        {
                            if (end >= 0)
                            {
                                runs.push_back((unsigned char)start);
                                runs.push_back((unsigned char)end);
                            }
                            start = x;
                            end = x + 1;
                        }
                    }
                }
                if (end >= 0)
                {
                    runs.push_back((unsigned char)start);
                    runs.push_back((unsigned char)end);
                }
            }
        }
        {
            d18Raw *rv = (d18Raw *)&runs;
            unsigned char *ep = rv->last;
            if (ep != rv->cap)
            {
                if (ep)
                {
                    *ep = 0xff;
                }
                rv->last++;
            }
            else
            {
                unsigned one = 1, n = ep - rv->first;
                unsigned *m = &one;
                if (n >= 1)
                {
                    m = &n;
                }
                unsigned ncap = *m + n;
                unsigned char *nb = ncap ? (unsigned char *)d18Alloc(ncap) : 0;
                unsigned char *q;
                if (ep == rv->first)
                {
                    q = nb;
                }
                else
                {
                    unsigned len = ep - rv->first;
                    q = (unsigned char *)memmove(nb, rv->first, len) + len;
                }
                *q = 0xff;
                ep = q + 1;
                if (rv->first)
                {
                    d18Free(rv->first);
                }
                rv->first = nb;
                rv->last = ep;
                *W_addr(rv->cap) = nb + ncap;
            }
        }
    }
    d18Lock lk;
    if (!dev->Lock(&lk))
    {
        Fallback();
    }
    else
    {
        unsigned char *p = &runs[0];
        {
            unsigned char *e = p + runs.size();
            int stride = srcStride;
            int lastCol;
            int tail = (width & 15) - 16;
            if (width & 15)
            {
                lastCol = width >> 4;
            }
            else
            {
                lastCol = -1;
            }
            int lastRow = height >> 4;
            #define D18RUN(call) \
	while ((c = *p) != 0xff) { \
		int b = p[1]; \
		p++; \
		int a = c; \
		int w = (b - a) * 16; \
		p++; \
		if (b == lastCol) w += tail; \
		call; \
	}
		while (p != e) {
			r = *p;
			unsigned char *src = (r * stride << 4) + srcBits;
			unsigned char *dst = (lk.pitch * r << 4) + lk.bits;
			unsigned char c;
			p++;
			int hh = 16;
			if ((int)r == lastRow) hh = height & 15;
			switch (lk.bpp) {
			case 32: D18RUN(d18Blit32(src + a * 64, dst + a * 64, w, hh, stride, lk.pitch)); break;
			case 24: D18RUN(d18Blit24(src + a * 64, dst + a * 48, w, hh, stride, lk.pitch)); break;
			case 16: D18RUN(d18Blit16(src + a * 64, dst + a * 32, w, hh, stride, lk.pitch)); break;
			}
			p++;
		}
#undef D18RUN
		dev->Unlock();
        }
    }
    Present(0, 0, width, height, !full);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008E1F00
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008E1F00
