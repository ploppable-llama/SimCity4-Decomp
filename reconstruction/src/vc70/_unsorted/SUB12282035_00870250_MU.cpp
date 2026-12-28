// flags: vc70
#include <string.h>

// Reader over a linear buffer of decoded float samples.
struct MssRing_00870250 {
	char pad_0x00[0x38];
	int avail;                      // +0x38 samples left to read
	int pos;                        // +0x3c index of the next sample
	char pad_0x40[0x838 - 0x40];
	float samples[1];               // +0x838
};

// Copies up to *pcount samples to *pdst, advances both and returns the number of samples copied.
#pragma code_seg(".text$00870250")
int MssRingRead_00870250(MssRing_00870250 *ring, int *pcount, char **pdst)
{
	float *src = &ring->samples[ring->pos];
	char *dst = *pdst;
	int count = *pcount;
	if (count > ring->avail)
		count = ring->avail;
	memcpy(dst, src, count * 4);
	ring->pos += count;
	ring->avail -= count;
	*pcount -= count;
	*pdst += count * 4;
	return count;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
