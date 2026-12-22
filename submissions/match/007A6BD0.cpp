// 4 x 4 box filter for 32-bit colour: every destination pixel is the rounded average of 16 source pixels.
typedef unsigned int uint32_t;
#pragma code_seg(".text$007A6BD0")
void Downsample4x4(uint32_t *dest, int destPitch, const uint32_t *source, int sourcePitch, int width, int height)
{
	sourcePitch >>= 2;
	destPitch >>= 2;
	do
	{
		int count = width;
		do
		{
			const uint32_t p00 = source[0], p01 = source[1], p02 = source[2], p03 = source[3];
			const uint32_t p10 = source[sourcePitch + 0], p11 = source[sourcePitch + 1], p12 = source[sourcePitch + 2], p13 = source[sourcePitch + 3];
			const uint32_t p20 = source[sourcePitch * 2 + 0], p21 = source[sourcePitch * 2 + 1], p22 = source[sourcePitch * 2 + 2], p23 = source[sourcePitch * 2 + 3];
			const uint32_t p30 = source[sourcePitch * 3 + 0], p31 = source[sourcePitch * 3 + 1], p32 = source[sourcePitch * 3 + 2], p33 = source[sourcePitch * 3 + 3];
			const uint32_t redBlue = (p00 & 0xff00ff) + (p01 & 0xff00ff) + (p02 & 0xff00ff) + (p03 & 0xff00ff) +
				(p10 & 0xff00ff) + (p11 & 0xff00ff) + (p12 & 0xff00ff) + (p13 & 0xff00ff) +
				(p20 & 0xff00ff) + (p21 & 0xff00ff) + (p22 & 0xff00ff) + (p23 & 0xff00ff) +
				(p30 & 0xff00ff) + (p31 & 0xff00ff) + (p32 & 0xff00ff) + (p33 & 0xff00ff) + 0x80008;
			const uint32_t green = (p00 & 0xff00) + (p01 & 0xff00) + (p02 & 0xff00) + (p03 & 0xff00) +
				(p10 & 0xff00) + (p11 & 0xff00) + (p12 & 0xff00) + (p13 & 0xff00) +
				(p20 & 0xff00) + (p21 & 0xff00) + (p22 & 0xff00) + (p23 & 0xff00) +
				(p30 & 0xff00) + (p31 & 0xff00) + (p32 & 0xff00) + (p33 & 0xff00) + 0x8000;
			*dest = ((redBlue & 0xff00ff0) + (green & 0xff000)) >> 4;
			dest++;
			source += 4;
		}
		while (--count);
		source += (sourcePitch - width) * 4;
		dest += destPitch - width;
	}
	while (--height);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
