// flags: o1
// NM 00977487 cBmpConv::Pal8To32: orig 260 B, ours 247 B, 24 diff lines
// NM 0097758B cBmpConv::Pal8To16: orig 257 B, ours 246 B, 24 diff lines
// NM 009776FD cBmpConv::Rgb24To16: orig 174 B, ours 171 B, 28 diff lines
// NM 009777AB cBmpConv::Rgb24SwapRB: orig 171 B, ours 144 B, 19 diff lines
// NM 00977856 cBmpConv::Rgb24To32: orig 162 B, ours 146 B, 24 diff lines
// NM 0097822A cBmpConv::Rgb24To16Dither: orig 545 B, ours 516 B, 16 diff lines
// NM 0097844B cBmpConv::Argb32To4444Dither: orig 575 B, ours 525 B, 20 diff lines
// NM 0097868A cBmpConv::Convert: orig 258 B, ours 254 B, 30 diff lines
// NM 0097878C cBmpConv::LoadBmpFile: orig 733 B, ours 705 B, 21 diff lines
// NM 00978A69 cBmpConv::LoadTga: orig 972 B, ours 822 B, 26 diff lines
// NM 00978E35 cBmpConv::LoadBmpStream: orig 696 B, ours 664 B, 18 diff lines
// Scanline converters from a decoded bitmap into the destination surface (names inferred).
#include <stdio.h>
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
extern "C" void *__cdecl memset(void *, int, unsigned int);   // 0x009F1870

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

struct sPixFmt0 { uint32_t code; };
struct cUnkB { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct cDstSurf : cUnkB
{
	virtual bool Init(uint32_t w, uint32_t h, uint32_t fmt, uint32_t flag) = 0;   // +0xC
	virtual void s10() = 0; virtual void s14() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;   // +0x1C
	virtual void s20() = 0; virtual void s24() = 0; virtual void s28() = 0; virtual void s2c() = 0;
	virtual void s30() = 0; virtual void s34() = 0; virtual void s38() = 0;
	virtual sPixFmt0 *GetFormat(void *tmp) = 0;   // +0x3c
	virtual uint32_t GetBitsPerPixel() = 0;       // +0x40
	virtual void s44() = 0; virtual void s48() = 0; virtual void s4c() = 0; virtual void s50() = 0;
	virtual void s54() = 0; virtual void s58() = 0; virtual void s5c() = 0; virtual void s60() = 0;
	virtual void s64() = 0; virtual void s68() = 0; virtual void s6c() = 0; virtual void s70() = 0;
	virtual void s74() = 0;
	virtual uint32_t MakeColor(uint32_t r, uint32_t g, uint32_t b) = 0;   // +0x78
	virtual void s7c() = 0; virtual void s80() = 0; virtual void s84() = 0;
	virtual uint8_t *GetBits() = 0;       // +0x88
	virtual int GetPitch() = 0;           // +0x8c
};

struct cStrS { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual const char *ToChar() = 0; virtual void s6() = 0; virtual uint32_t Strlen() = 0; };

struct cStreamR : cUnkB
{
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual bool ReadBytes(const void *p, uint32_t n) = 0;   // +0x6C
	virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0;
	virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0;
	virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0;
	virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0;
	virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0;
	virtual uint32_t Size() = 0;     // +0xD0
	virtual void s53() = 0;
	virtual uint32_t Tell() = 0;     // +0xD8
	virtual void s55() = 0;
	virtual bool SetMode(uint32_t m) = 0;   // +0xDC
	virtual bool Skip(uint32_t n) = 0;      // +0xE0
};
struct sTgaHdr
{
	uint8_t idLen, cmType, imgType, pad3;
	uint16_t cmFirst, cmLen;
	uint8_t cmBits, pad9;
	uint16_t xOrg, yOrg;   // +0xA, +0xC
	uint16_t width, height;
	uint8_t bpp, desc;
};
bool ReadTgaHeader(sTgaHdr *h, cStreamR *s);   // 0x009778F8 (cdecl)
struct sPixDesc { uint32_t bits, alphaMask, rMask, gMask, bMask; };
struct sFmtObj { char b[20]; sFmtObj(void *fmt); };   // 0x009312C0
struct sBlitter
{
	char work[0x1000];
	void Setup(sPixDesc *src, uint8_t *dstBits, uint32_t dstPitch, uint8_t *srcBits, int srcStride, uint32_t w, uint32_t h, sFmtObj *dstFmt);   // 0x00931FD0
	void Run();   // 0x009317F0
};
struct sVec8
{
	uint8_t *b, *e, *c;
	sVec8(uint32_t n);   // 0x00608EC0
	~sVec8();            // (inline: frees b)
};

struct sBmpInfoW
{
	uint32_t size;
	int width, height;
	uint16_t planes, bitCount;
	uint32_t compression, sizeImage, xppm, yppm, clrUsed, clrImportant;
	uint8_t palette[256][4];
};

struct sBmpInfo
{
	uint32_t unk0;
	int width;
	int height;
	char pad0[2];
	uint16_t bitCount;   // +0xE
	char pad[0x28 - 0x10];
	uint8_t palette[256][4];   // +0x28 (b,g,r,x)
};

class cBmpConv
{
public:
	char pad[0x1c];
	cDstSurf *surf;
	bool Pal8To32(const sBmpInfo *info, const uint8_t *src);
	bool Pal8To16(const sBmpInfo *info, const uint8_t *src);
	bool Rgb24To16(const sBmpInfo *info, const uint8_t *src);
	bool Rgb24SwapRB(const sBmpInfo *info, const uint8_t *src);
	bool Rgb24To32(const sBmpInfo *info, const uint8_t *src);
	bool Rgb24To16Dither(const sBmpInfo *info, const uint8_t *src);
	bool Argb32To4444Dither(uint32_t w, uint32_t h, const uint8_t *src, uint32_t srcStride);
	bool Convert(const sBmpInfo *info, const uint8_t *src);
	bool LoadBmpFile(struct cStrS *path, uint32_t unk, uint32_t fmt, uint32_t flag);
	unsigned ParseInfo(sBmpInfo *info);   // 0x00977372
	bool LoadTga(struct cStreamR *s, uint32_t a, uint32_t b);
	bool LoadBmpStream(struct cStreamR *s, uint32_t unused);
	bool Pal8To8(const sBmpInfo *info, const uint8_t *src);    // 0x0097768C
	bool Pal4To16(const sBmpInfo *info, const uint8_t *src);   // 0x0097739E
	char pad1[0x24 - 0x20];
	int ditherMode;                // +0x24
	char pad2[0x2c - 0x28];
	uint32_t *errBegin;            // +0x2c (a vector<uint32_t>; resize is out of line)
	uint32_t *errEnd;
	uint32_t *errCap;
	void ResizeErr(uint32_t n, const uint32_t *fill);   // 0x006BDF10
};
void *RZNew428();   // 0x005E55E0
void *RZNewN(uint32_t n);   // 0x005E55E0
void RZDelete(void *p);   // 0x005E5620
extern "C" void *__cdecl memset0(void *, int, unsigned int);   // 0x00910003

#pragma code_seg(".text$0097844B")
bool cBmpConv::Argb32To4444Dither(uint32_t w, uint32_t h, const uint8_t *src, uint32_t srcStride)
{
    long pitch16 = surf->GetPitch() >> 1;
    uint16_t *dst = (uint16_t *)surf->GetBits();
    uint32_t zero = 0;
    ResizeErr(w * 2 + 4, &zero);
    memset0(errBegin, 0, w * 2 + 4);
    int x1 = w;
    uint32_t *cur = errBegin + 1;
    uint32_t *nxt = cur + w + 2;
    int dir = 1;
    unsigned x0 = 0;
    if ((int)h > 0)
    {
        do
        {
            cur[x0] = 0;
            nxt[x0 - dir] = 0;
            nxt[x0] = 0;
            for (int x = x0; x != x1; x += dir)
            {
                uint32_t e = cur[x];
                const uint8_t *p = src + x * 4;
                uint32_t v0 = p[0] + ((e >> 4) & 0xf);
                uint32_t v1 = p[1] + ((e >> 12) & 0xf);
                uint32_t v2 = p[2] + ((e >> 20) & 0xf);
                uint32_t v3 = p[3] + ((e >> 28) & 0xf);
                if (v0 > 0xff)
                {
                    v0 = 0xff;
                }
                if (v1 > 0xff)
                {
                    v1 = 0xff;
                }
                if (v2 > 0xff)
                {
                    v2 = 0xff;
                }
                if (v3 > 0xff)
                {
                    v3 = 0xff;
                }
                dst[x] = (uint16_t)(((((v3 & 0xfff0) << 4) | (v2 & 0xf0)) << 4) | (v0 >> 4) | ((uint8_t)v1 & 0xf0));
                uint32_t n = ((((((v3 & 0xf) << 8) | (v2 & 0xf)) << 8) | (v1 & 0xf)) << 8) | (v0 & 0xf);
                cur[x + dir] += n * 7;
                nxt[x + dir] = n;
                nxt[x - dir] += n * 3;
                nxt[x] += n * 5;
            }
            src += srcStride;
            dst += pitch16;
            uint32_t *t = cur;
            cur = nxt;
            nxt = t;
            dir = -dir;
            int nx0 = x1 + dir;
            x1 = x0 + dir;
            x0 = nx0;
            h--;
        }
        while ((int)h != 0);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0097844B
