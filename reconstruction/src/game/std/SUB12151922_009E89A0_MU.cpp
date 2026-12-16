// Copy a range of 16-bit characters forward; returns the end of the output (written from the binary).
__forceinline unsigned short *CopyChars_009E89A0(const unsigned short *src, int count, unsigned short *dst)
{
	for (; count > 0; --count) {
		*dst = *src;
		++src;
		++dst;
	}
	return dst;
}
#pragma code_seg(".text$009E89A0")
unsigned short *CopyWideRange_009E89A0(const unsigned short *first, const unsigned short *last, unsigned short *result)
{
	return CopyChars_009E89A0(first, last - first, result);
}
#pragma code_seg()
// submitted: noratheexplora
