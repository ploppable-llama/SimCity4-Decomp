// Numeric output, 16-bit characters: insert thousands separators into the
// digits in [first, last). Skips a leading plus or minus sign and the first
// basePos characters, then walks back from the end by the group sizes in the
// grouping string (the last size repeats; a size <= 0 stops), shifting the
// tail right by one and storing the separator. Returns the new length.
// Written from the binary.
typedef unsigned short WChar;

struct ByteString {
	char *start;    // +0
	char *finish;   // +4
	unsigned Size() const { return finish - start; }
};

__forceinline WChar *CopyBackward(WChar *first, WChar *last, WChar *result)
{
	for (int n = last - first; n > 0; --n)
		*--result = *--last;
	return result;
}

#pragma code_seg(".text$009EC9C0")
int __cdecl InsertGrouping(WChar *first, WChar *last, const ByteString &grouping,
                           WChar separator, WChar plus, WChar minus, int basePos)
{
	if (first == last)
		return 0;
	int sign = 0;
	if (*first == plus || *first == minus) {
		sign = 1;
		++first;
	}
	first += basePos;
	unsigned index = 0;
	WChar *cur = last;
	int groupSize = 0;
	for (;;) {
		if (index < grouping.Size())
			groupSize = grouping.start[index];
		++index;
		if (groupSize <= 0 || groupSize >= cur - first)
			break;
		cur -= groupSize;
		++last;
		CopyBackward(cur, last, last + 1);
		*cur = separator;
	}
	return (last - first) + sign + basePos;
}
#pragma code_seg()
// submitted: noratheexplora
