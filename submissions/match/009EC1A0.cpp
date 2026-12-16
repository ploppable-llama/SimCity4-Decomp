// 16-bit character string: initialise from a [first, last) range of
// characters (allocate room for length+1, copy, terminate). The build's
// STLport headers copy with memmove here; the original copies element by
// element, so this is a stand-in class written from the binary.
struct WideString {
	unsigned short *start;          // +0
	unsigned short *finish;         // +4
	unsigned short *endOfStorage;   // +8
	void AllocateBlock(unsigned n); // 0079C7C0 (integrated as G45K::F)
	void InitRange(const unsigned short *first, const unsigned short *last);
};
__forceinline unsigned short *CopyChars(const unsigned short *src, int count, unsigned short *dst)
{
	for (; count > 0; --count) {
		*dst = *src;
		++src;
		++dst;
	}
	return dst;
}

#pragma code_seg(".text$009EC1A0")
void WideString::InitRange(const unsigned short *first, const unsigned short *last)
{
	int count = last - first;
	AllocateBlock(count + 1);
	finish = CopyChars(first, count, start);
	*finish = 0;
}
#pragma code_seg()
// submitted: noratheexplora
