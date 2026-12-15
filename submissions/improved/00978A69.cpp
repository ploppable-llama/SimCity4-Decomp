// flags: o1
// cBmpConv::LoadTga: reads a true-colour TGA (raw or RLE) from a stream and blits it into the surface (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cDstSurf
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(uint32_t w, uint32_t h, uint32_t fmt, uint32_t flag);   // +0xC
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual int *GetFormat(int *tmp);      // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual uint8_t *GetData();   // +0x88
	virtual int GetPitch();       // +0x8C
};

struct cStreamR
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual bool ReadBytes(void *p, uint32_t n);   // +0x6C
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual uint32_t Size();   // +0xD0
	virtual void vfn_0xd4();
	virtual uint32_t Tell();   // +0xD8
	virtual bool SetMode(uint32_t mode);   // +0xDC
	virtual bool Skip(uint32_t n);         // +0xE0
};

void RZSTLFree(void *p);        // 0x0090CF63

struct sByteVec
{
	uint8_t *b, *e, *c;
	sByteVec(uint32_t n);   // 0x00608EC0
	~sByteVec() { if (b) RZSTLFree(b); }
};

struct sTgaHdr
{
	uint8_t idLen, cmType, imgType, pad_0x3;
	uint16_t cmFirst, cmLen;
	uint8_t cmBits, pad_0x9;
	uint16_t xOrg, yOrg;
	uint16_t width, height;   // +0xE, +0x10
	uint8_t bpp, desc;        // +0x12, +0x13
};
bool ReadTgaHeader(sTgaHdr *h, cStreamR *s);   // 0x009778F8

// bits per pixel and channel masks of a pixel layout
struct cPixelMasks
{
	uint32_t bitsPerPixel;
	uint32_t alphaMask;
	uint32_t redMask;
	uint32_t greenMask;
	uint32_t blueMask;
	void Set(const int *format);   // 0x009312C0 (the constructor)
};

struct cPixelBlitter
{
	char work[0x1000];
	cPixelBlitter *Setup(cPixelMasks *dst, cPixelMasks *src);   // 0x00931FD0
	void Run(uint8_t *dstBits, int dstPitch, uint8_t *srcBits, int srcStride, uint32_t w, uint32_t h);   // 0x009317F0
};

class cBmpConv
{
public:
	char pad_0x0[0x1c];
	cDstSurf *surf;   // +0x1C
	char pad_0x20[4];
	uint32_t fmt;     // +0x24
	uint32_t flag;    // +0x28
	bool Argb32To4444Dither(uint32_t w, uint32_t h, const uint8_t *src, int srcStride);   // 0x0097844B
	bool LoadTga(cStreamR *s, uint32_t unused);
};

#pragma code_seg(".text$00978A69")
bool cBmpConv::LoadTga(cStreamR *s, uint32_t unused)
{
	if (!s->SetMode(0))
		return false;
	sTgaHdr h;
	if (!ReadTgaHeader(&h, s))
		return false;
	if (!s->Skip(h.idLen + h.cmLen * ((h.cmBits + 7) >> 3)))
		return false;
	bool rle = (h.imgType >> 3) & 1;
	switch (h.imgType & ~8)
	{
	case 1:
	case 3:
		return false;
	case 2:
		break;
	default:
		return false;
	}
	uint32_t bytesPP = (h.bpp + 7) >> 3;
	uint32_t size = h.width * h.height * bytesPP;
	sByteVec pixels(size);
	if (!rle)
	{
		if (!s->ReadBytes(pixels.b, size))
			goto fail;
	}
	else
	{
		uint32_t start = s->Tell();
		sByteVec packed(s->Size() - start);
		if (!s->ReadBytes(packed.b, packed.e - packed.b))
			return false;
		uint8_t *src = packed.b;
		uint8_t *dst = pixels.b;
		int remaining = size;
		while (remaining > 0)
		{
			uint8_t count = *src++;
			for (uint32_t i = bytesPP; i; i--)
				*dst++ = *src++;
			uint8_t *from = src;
			if (count & 0x80)
			{
				from = dst - bytesPP;
				count &= 0x7f;
			}
			else
				src += count * bytesPP;
			uint32_t n = count * bytesPP;
			remaining -= bytesPP + n;
			for (; n; n--)
				*dst++ = *from++;
		}
	}
	if (surf->Init(h.width, h.height, fmt, flag) && surf->Lock(0x8080))
	{
	uint8_t bpp = h.bpp;
	uint8_t alphaBits = h.desc & 0xf;
	uint8_t *dstBits = surf->GetData();
	int pitch = surf->GetPitch();
	uint8_t *srcBits = pixels.b;
	int stride = h.width * bytesPP;
	if (!(h.desc & 0x20))
	{
		srcBits = pixels.b + (h.height - 1) * stride;
		stride = -stride;
	}
	int fmt32[2], fmt32b[2], fmt24[2], fmt16[2];
	cPixelMasks dst32, dst24, dst16;
	cPixelMasks src32, src24, src16;
	cPixelBlitter blit32, blit24, blit16;
	switch (bpp)
	{
	case 32:
		if (fmt == 1 && *surf->GetFormat(fmt32) == 7)
			Argb32To4444Dither(h.width, h.height, srcBits, stride);
		else
		{
			dst32.Set(surf->GetFormat(fmt32b));
			src32.bitsPerPixel = 32;
			src32.alphaMask = ~(0xffffffff >> alphaBits);
			src32.redMask = 0xff0000;
			src32.greenMask = 0xff00;
			src32.blueMask = 0xff;
			blit32.Setup(&dst32, &src32)->Run(dstBits, pitch, srcBits, stride, h.width, h.height);
		}
		break;
	case 24:
		dst24.Set(surf->GetFormat(fmt24));
		src24.bitsPerPixel = 24;
		src24.alphaMask = 0;
		src24.redMask = 0xff0000;
		src24.greenMask = 0xff00;
		src24.blueMask = 0xff;
		blit24.Setup(&dst24, &src24)->Run(dstBits, pitch, srcBits, stride, h.width, h.height);
		break;
	case 16:
		dst16.Set(surf->GetFormat(fmt16));
		src16.bitsPerPixel = 16;
		src16.alphaMask = alphaBits ? 0x8000 : 0;
		src16.redMask = 0x7c00;
		src16.greenMask = 0x3e0;
		src16.blueMask = 0x1f;
		blit16.Setup(&dst16, &src16)->Run(dstBits, pitch, srcBits, stride, h.width, h.height);
		break;
	}
	surf->Unlock(0x8080);
	return true;
	}
fail:
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00978A69
