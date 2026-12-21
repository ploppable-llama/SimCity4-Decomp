// flags: o1
// T2K font scaler (names follow the public T2K source where known).
#include <setjmp.h>
#include <string.h>

typedef unsigned long uint32;
struct tsiMemObject {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad20D[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned bool flag;             // +0x228
	tsiMemObject *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert(tsiMemObject *t, int err);
void *tsi_AllocMem(tsiMemObject *t, size_t size);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
void ReadInt32(InputStream *in);
short ReadInt16(InputStream *in);
int PRIVATE_Refill(InputStream *in);
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Glyph;
extern "C" {
void *AllocZ(tsiMemObject *mem, int size, int flag);   // 0x89A822
void *Realloc_89A714(tsiMemObject *mem, void *p, int size);
void Zone_Alloc(Glyph *z, int n);                      // 0x8A2C3A
unsigned ReadUInt16_89AE94(InputStream *in);
}
extern "C++" int ReadDeltaXY(InputStream *in, short *dx, short *dy);
#pragma code_seg(".text$008A2EBE")
Glyph *Glyph_Read(tsiMemObject *mem, InputStream *in, int a3, short lsb, int adv, short top, short bot)
{
    Glyph *g = (Glyph *)AllocZ(mem, 0x78, 0);
    short *comp, *xs = 0, *ys;
    int nPts;
    int n = 0;
    nPts = 0;
    M(tsiMemObject *, g, 0) = mem;
    M(int, g, 0x40) = 0;
    M(int, g, 0x3c) = 0;
    M(int, g, 0x58) = 0;
    M(int, g, 0x54) = 0;
    M(int, g, 0x50) = 0;
    M(int, g, 0xc) = 0;
    M(int, g, 0x10) = 0;
    M(short, g, 0x34) = 2;
    M(short, g, 4) = 0;
    M(int, g, 8) = 0;
    short nc = ReadInt16(in);
    M(short, g, 0x36) = nc;
    M(short, g, 0x6c) = 0;
    M(short, g, 0x6e) = 0;
    M(short, g, 0x70) = 0;
    M(short, g, 0x72) = 0;
    M(int, g, 0x5c) = 0;
    M(int, g, 0x68) = 0;
    M(int, g, 0x64) = 0;
    if (0 > nc)
    {
        short flags;
        M(int, g, 0x60) = 0x400;
        comp = (short *)tsi_AllocMem(M(tsiMemObject *, g, 0), 0x800);
        do
        {
            int cap = M(int, g, 0x60);
            if (n >= cap - 10)
            {
                M(int, g, 0x60) = cap + cap / 2;
                comp = (short *)Realloc_89A714(M(tsiMemObject *, g, 0), comp, M(int, g, 0x60) * 2);
            }
            flags = ReadInt16(in);
            comp[n++] = flags;
            comp[n++] = ReadInt16(in);
            short v = ReadInt16(in);
            if (flags & 1)
            {
                comp[n++] = v;
                v = ReadInt16(in);
            }
            comp[n++] = v;
            if (flags & 8)
            {
                v = ReadInt16(in);
            }
            else
            {
                if (flags & 0x40)
                {
                    v = ReadInt16(in);
                    comp[n++] = v;
                    v = ReadInt16(in);
                }
                else
                {
                    if (flags & 0x80)
                    {
                        v = ReadInt16(in);
                        comp[n++] = v;
                        v = ReadInt16(in);
                        comp[n++] = v;
                        v = ReadInt16(in);
                        comp[n++] = v;
                        v = ReadInt16(in);
                    }
                    else
                    {
                        goto next;
                    }
                }
            }
            comp[n++] = v;
            next:
            ;
        }
        while (flags & 0x20);
        M(int, g, 0x68) = 0;
        Zone_Alloc(g, 0);
        xs = M(short *, g, 0x44);
        ys = M(short *, g, 0x48);
        M(short *, g, 0x58) = comp;
        M(int, g, 0x5c) = n;
    }
    else
    {
        if (nc > 0)
        {
            unsigned short start = 0;
            int i;
            if (nc <= 8)
            {
                M(short *, g, 0x3c) = (short *)((char *)g + 0x14);
                M(short *, g, 0x40) = M(short *, g, 0x3c) + 8;
            }
            else
            {
                M(short *, g, 0x3c) = (short *)tsi_AllocMem(M(tsiMemObject *, g, 0), nc * 4);
                M(short *, g, 0x40) = M(short *, g, 0x3c) + M(short, g, 0x36);
            }
            i = 0;
            if (i < M(short, g, 0x36))
            {
                do
                {
                    M(short *, g, 0x3c)[i] = start;
                    M(short *, g, 0x40)[i] = (short)(ReadUInt16_89AE94(in) + start);
                    start = M(short *, g, 0x40)[i];
                    i++;
                    start++;
                }
                while (i < M(short, g, 0x36));
            }
            M(int, g, 0x68) = 0;
            Zone_Alloc(g, (short)start);
            xs = M(short *, g, 0x44);
            ys = M(short *, g, 0x48);
            unsigned char *fl = M(unsigned char *, g, 0x4c);
            M(short, g, 4) = M(short, g, 0x36);
            M(int, g, 8) = (short)start;
            nPts = (short)start;
            {
                short sx = 0, sy = 0;
                short mn = 0x7fff, mx = -0x7fff;
                short dx, dy;
                for (i = 0; i < nPts; i++)
                {
                    fl[i] = ReadDeltaXY(in, &dx, &dy);
                    sx += dx;
                    sy += dy;
                    if (sx < mn)
                        mn = sx;
                    if (sy > mx)
                        mx = sy;
                    xs[i] = sx;
                    ys[i] = sy;
                }
                M(short, g, 0x6c) = mn;
                M(short, g, 0x72) = mx;
            }
        }
    }
    ys[nPts] = 0;
    xs[nPts] = M(short, g, 0x6c) - lsb;
    ys[nPts + 1] = 0;
    xs[nPts + 1] = adv + (unsigned short)xs[nPts];
    short mid = (xs[nPts + 1] + xs[nPts]) >> 1;
    ys[nPts + 2] = M(short, g, 0x72) + top;
    xs[nPts + 2] = mid;
    ys[nPts + 3] = ys[nPts + 2] - bot;
    xs[nPts + 3] = mid;
    M(short, g, 0x38) = nPts;
    return g;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008A2EBE
