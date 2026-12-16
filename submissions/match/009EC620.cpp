// flags: eh
// basic_string<char> range constructor (first, last): allocates last-first+1
// bytes, copies the range and stores the terminating zero (written from the binary).
void *CopyBytes(void *dst, const void *src, unsigned size); // 009EEB70 (memmove-style copy)

// End-of-storage pointer held in its own member object; its constructor
// orders the three zero stores as in the original. TODO(layout)
struct EndOfStorage
{
	char *p;
	EndOfStorage(char *v) : p(v) {}
};
// String storage: begin, end, end of storage. TODO(layout)
struct CharStringBase
{
	char *start;
	char *finish;
	EndOfStorage endOfStorage;
	CharStringBase() : start(0), finish(0), endOfStorage(0) {}
	~CharStringBase();               // frees the block (runs on unwind)
	void AllocateBlock(unsigned n);  // 00407E50
};
struct CharString : CharStringBase
{
	CharString(const char *first, const char *last);
};
// Copy [first, last) to dst; returns the end of the copy.
__forceinline char *CopyRange(const char *first, const char *last, char *dst)
{
	int count = last - first;
	if (last != first)
		dst = (char *)CopyBytes(dst, first, count) + count;
	return dst;
}
#pragma code_seg(".text$009EC620")
CharString::CharString(const char *first, const char *last)
{
	int count = last - first;
	AllocateBlock(count + 1);
	finish = CopyRange(first, last, start);
	*finish = 0;
}
#pragma code_seg()
// submitted: noratheexplora
