// (default flags, /O2)
// 16-bit surface blit with per-pixel alpha from an 8-bit mask surface (names inferred).
// The mask is addressed with the source rectangle; the sixth argument is not read.
// Format 4/6 uses the blender at 0x9854F0, format 5 the one at 0x985560.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sRectB { int l, t, r, b; };
// pixel format
struct sFmtB
{
	uint32_t code;   // 4/6: 555-style blender, 5: 565-style blender
	uint32_t bits;

};
struct cSurfB
{
	virtual bool QI(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual sFmtB *GetFormat(sFmtB *out);  // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual bool HasColorKey();            // +0x60
	virtual void vfn_0x64();
	virtual void GetColorKey(uint32_t *out);   // +0x68
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual uint8_t *GetBits();            // +0x88
	virtual uint32_t GetPitch();           // +0x8C
	__forceinline uint32_t Bpp() { sFmtB f; return GetFormat(&f)->bits; }

};

uint32_t __cdecl Blend555(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x009854F0
uint32_t __cdecl Blend565(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x00985560



#pragma code_seg(".text$00986A50")
bool Blend16Mask(cSurfB *src, cSurfB *dst, cSurfB *mask, const sRectB *srcRect, const sRectB *dstRect, const sRectB *)
{
	if (!src->Lock(0x8040))
		return false;
	if (!dst->Lock(0x8040))
	{
		src->Unlock(0x8040);
		return false;
	}
	if (!mask->Lock(0x8040))
	{
		dst->Unlock(0x8040);
		src->Unlock(0x8040);
		return false;
	}
	if (dst->Bpp() == 16)
	{
		sFmtB fmt;
		int w = srcRect->r - srcRect->l;
		int pitchS = src->GetPitch() >> 1;
		int pitchM = mask->GetPitch();
		int pitchD = dst->GetPitch() >> 1;
		int advS = pitchS - w;
		int advD = pitchD - w;
		int advM = pitchM - w;
		uint16_t *s = (uint16_t *)src->GetBits() + srcRect->t * pitchS + srcRect->l;
		uint16_t *d = (uint16_t *)dst->GetBits() + dstRect->t * pitchD + dstRect->l;
		uint16_t *end = s + (srcRect->b - srcRect->t) * pitchS;
		uint16_t *rowEnd = s + w;
		uint8_t *m = mask->GetBits() + srcRect->t * pitchM + srcRect->l;
		if (src->HasColorKey())
		{
			uint32_t tmp;
			src->GetColorKey(&tmp);
			uint32_t key = tmp;
			if (dst->GetFormat(&fmt)->code == 4 || dst->GetFormat(&fmt)->code == 6)
			{
				for (; s < end; s += advS, d += advD, rowEnd += pitchS, m += advM)
					for (; s < rowEnd; s++, d++, m++)
						if (*s != (uint16_t)key)
							*d = (uint16_t)Blend555(*s, *d, *m);
			}
			else if (dst->GetFormat(&fmt)->code == 5)
			{
				for (; s < end; s += advS, d += advD, rowEnd += pitchS, m += advM)
					for (; s < rowEnd; s++, d++, m++)
						if (*s != (uint16_t)key)
							*d = (uint16_t)Blend565(*s, *d, *m);
			}
		}
		else
		{
			if (dst->GetFormat(&fmt)->code == 4 || dst->GetFormat(&fmt)->code == 6)
			{
				for (; s < end; s += advS, d += advD, rowEnd += pitchS, m += advM)
					for (; s < rowEnd; s++, d++, m++)
						*d = (uint16_t)Blend555(*s, *d, *m);
			}
			else if (dst->GetFormat(&fmt)->code == 5)
			{
				for (; s < end; s += advS, d += advD, rowEnd += pitchS, m += advM)
					for (; s < rowEnd; s++, d++, m++)
						*d = (uint16_t)Blend565(*s, *d, *m);
			}
		}
	}
	mask->Unlock(0x8040);
	dst->Unlock(0x8040);
	src->Unlock(0x8040);
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00986A50
