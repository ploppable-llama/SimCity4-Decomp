typedef unsigned int uint32_t;

class cIGZBuffer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);                // +0x18
	virtual void Unlock(uint32_t flags);              // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual uint32_t *GetPixels();                    // +0x88
	virtual uint32_t GetPitch();                      // +0x8c
};
// pixel steps of one column and one row of a bitmap rotated by quarter turns
#pragma code_seg(".text$007A65D0")
void GetRotationSteps(int rotation, int pitch, int *stepX, int *stepY)
{
	switch (rotation)
	{
	case 0:                                                      // own entry in the jump table
		goto unrotated;
	case 1:
		*stepX = pitch;
		*stepY = -1;
		return;
	case 2:
		*stepX = -1;
		*stepY = -pitch;
		return;
	case 3:
		*stepX = -pitch;
		*stepY = 1;
		return;
	default:
	unrotated:
		*stepX = 1;
		*stepY = pitch;
		return;
	}
}
#pragma code_seg(".text$007A67F0")
void RotateBltDual(cIGZBuffer *dst, uint32_t *under, int underPitch, uint32_t size, cIGZBuffer *src, int rotation)
{
	if (src->Lock(0x8040))
	{
		uint32_t *srcRow = src->GetPixels();
		int underStepX, underStepY, srcStepX, srcStepY;
		GetRotationSteps(rotation, underPitch, &underStepX, &underStepY);
		GetRotationSteps(rotation, src->GetPitch() >> 2, &srcStepX, &srcStepY);
		int startX = underStepX < 0 ? size - 1 : 0;
		int startY = underStepY < 0 ? size - 1 : 0;
		under += -(startX * underStepX + startY * underStepY);
		srcRow += -(startX * srcStepX + startY * srcStepY);
		if (dst->Lock(0x8040))
		{
			uint32_t *dstRow = dst->GetPixels();
			uint32_t dstPitch = dst->GetPitch();
			for (uint32_t y = 0; y < size; ++y)
			{
				const uint32_t *underPixel = under;
				const uint32_t *srcPixel = srcRow;
				for (uint32_t x = 0; x < size; ++x)
				{
					uint32_t source = *srcPixel;
					uint32_t behind = *underPixel;
					uint32_t inverseAlpha = 0x100 - (source >> 24);
					uint32_t red = ((((behind & 0xff0000) * inverseAlpha + 0x800000) >> 8) + (source & 0xff0000)) & 0xffff0000;
					uint32_t green = ((((behind & 0xff00) * inverseAlpha + 0x8000) >> 8) + (source & 0xff00)) & 0xffff00;
					uint32_t blue = ((((behind & 0xff) * inverseAlpha + 0x80) >> 8) + (source & 0xff)) & 0xffff;
					if (red >= 0xff0000)
						red = 0xff0000;
					if (green >= 0xff00)
						green = 0xff00;
					if (blue >= 0xff)
						blue = 0xff;
					dstRow[x] = blue + green + red - 0x1000000;
					underPixel += underStepX;
					srcPixel += srcStepX;
				}
				under += underStepY;
				srcRow += srcStepY;
				dstRow = (uint32_t *)((char *)dstRow + dstPitch);
			}
			dst->Unlock(0x8040);
		}
		src->Unlock(0x8040);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
