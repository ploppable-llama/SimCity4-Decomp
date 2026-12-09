// flags: o1
// NM 00977ADC LoadSurface: orig 951 B, ours 944 B, 32 diff lines
// NM 00977E93 SaveSurface: orig 474 B, ours 478 B, 15 diff lines
// Surface (de)serialiser helpers of the graphics system (names inferred).
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

void *RZNew(uint32_t size);          // 0x005E55E0 (operator new)
void RZDelete(void *p);              // 0x005E5620 (operator delete)

struct cUnkS { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

struct sPixFmt
{
	uint32_t code;
	uint32_t bits;
	sPixFmt(uint32_t c);   // 0x0044A490
};

struct cSurface : cUnkS
{
	virtual bool Init(uint32_t w, uint32_t h, sPixFmt fmt) = 0;   // +0x0C
	virtual void s10() = 0; virtual void s14() = 0;
	virtual bool Lock(uint32_t flags) = 0;      // +0x18
	virtual bool Unlock(uint32_t flags) = 0;    // +0x1C
	virtual void s20() = 0; virtual uint32_t GetWidth() = 0; virtual uint32_t GetHeight() = 0; virtual void s2c() = 0;
	virtual void s30() = 0; virtual void s34() = 0; virtual void s38() = 0; virtual sPixFmt *GetFormat(void *tmp) = 0;
	virtual void s40() = 0; virtual uint32_t GetBytesPP() = 0; virtual void s48() = 0; virtual void s4c() = 0;
	virtual void s50() = 0; virtual void s54() = 0;
	virtual void SetPixel(uint32_t x, uint32_t y, uint32_t c) = 0;   // +0x58
	virtual void s5c() = 0; virtual void s60() = 0; virtual void s64() = 0; virtual void s68() = 0;
	virtual void s6c() = 0; virtual void s70() = 0; virtual void s74() = 0; virtual void s78() = 0;
	virtual void s7c() = 0; virtual void s80() = 0; virtual void s84() = 0;
	virtual uint8_t *GetBits() = 0;    // +0x88
	virtual int GetPitch() = 0;        // +0x8C
};

struct cStreamS : Fill<12>
{
	virtual bool ReadN(void *buf, uint32_t n) = 0;       // +0x30
	virtual bool GetU32(uint32_t *v) = 0;                // +0x34
	virtual void s38() = 0;
	virtual bool GetFmt(uint32_t *v) = 0;                // +0x3C
	virtual void s40() = 0; virtual void s44() = 0; virtual void s48() = 0; virtual void s4c() = 0;
	virtual void s50() = 0; virtual void s54() = 0; virtual void s58() = 0; virtual void s5c() = 0;
	virtual void s60() = 0; virtual void s64() = 0; virtual void s68() = 0;
	virtual bool ReadBytes(void *buf, uint32_t n) = 0;   // +0x6C
};

struct cStreamW : Fill<0x94 / 4>
{
	virtual bool PutU32(uint32_t v) = 0;       // +0x94
	virtual void s98() = 0;
	virtual bool PutU32b(uint32_t v) = 0;      // +0x9C
	virtual void sa0() = 0; virtual void sa4() = 0; virtual void sa8() = 0; virtual void sac() = 0;
	virtual void sb0() = 0; virtual void sb4() = 0; virtual void sb8() = 0; virtual void sbc() = 0;
	virtual void sc0() = 0; virtual void sc4() = 0; virtual void sc8() = 0;
	virtual bool PutBytes(const void *p, uint32_t n) = 0;   // +0xCC
};

struct cGfxSvc : cUnkS
{
	virtual bool CreateSurface(cSurface **out) = 0;   // +0x0C
};
cGfxSvc *GetGfxSvc();   // 0x00913C1A

struct sCodec
{
	bool Compress(const uint8_t *src, uint32_t srcSize, uint8_t *dst, uint32_t *dstSize);   // 0x00920C9F
	bool Decompress(const uint8_t *src, uint32_t srcSize, uint8_t *dst, uint32_t *dstSize);   // 0x00920B55
};
bool FinishSurface(cSurface *s, uint32_t fmt);   // 0x00931CF0 (cdecl)

#pragma code_seg(".text$00977E93")
bool __stdcall SaveSurface(cSurface *surf, cStreamW *s, bool compress)
{
    if (!surf)
    {
        return false;
    }
    if (!s)
    {
        return false;
    }
    if (!surf->Lock(0x8040))
    {
        return false;
    }
    uint32_t w = surf->GetWidth();
    uint32_t h = surf->GetHeight();
    uint32_t bytesPP = surf->GetBytesPP();
    int pitch = surf->GetPitch();
    uint8_t *bits = surf->GetBits();
    uint8_t *tmp = 0;
    uint8_t *cbuf = 0;
    uint32_t total = bytesPP * h * w;
    uint32_t outSize = total;
    char fmtTmp[4];
    uint32_t fmtCode = surf->GetFormat(fmtTmp)->code;
    uint32_t row = bytesPP * w;
    uint8_t **src;
    bool ok;
    if (pitch == (int)row)
    {
        src = &bits;
    }
    else
    {
        tmp = (uint8_t *)RZNew(total);
        src = &tmp;
        if (0 < h)
        {
            uint8_t *dp = tmp;
            for (uint32_t y = h; y; y--)
            {
                memcpy(dp, bits, row);
                bits += pitch;
                dp += row;
            }
        }
    }
    if (compress)
    {
        cbuf = (uint8_t *)RZNew(total * 15 / 10 + 0x400);
        const uint8_t * a_231 = *src;
        if (((sCodec *)&compress)->Compress(a_231, total, cbuf, &outSize))
        {
            src = &cbuf;
        }
        else
        {
            compress = false;
        }
    }
    ok = compress ? s->PutU32(2) : s->PutU32(1);
    if (ok)
    {
        ok = s->PutU32(outSize);
        if (ok)
        {
            ok = s->PutU32(w);
            if (ok)
            {
                ok = s->PutU32(h);
                if (ok)
                {
                    ok = s->PutU32b(fmtCode);
                    if (ok)
                    {
                        ok = s->PutBytes(*src, outSize);
                    }
                }
            }
        }
    }
    surf->Unlock(0x8040);
    if (tmp)
    {
        RZDelete(tmp);
    }
    if (cbuf)
    {
        RZDelete(cbuf);
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
