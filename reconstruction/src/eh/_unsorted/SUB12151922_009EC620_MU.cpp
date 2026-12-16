// flags: eh
// basic_string<char> range constructor (first, last): allocates last-first+1
// bytes, copies the range and stores the terminating zero (written from the binary).
void *CopyBytes_009EC620(void *dst, const void *src, unsigned size); // 009EEB70 (memmove-style copy)

// End-of-storage pointer held in its own member object; its constructor
// orders the three zero stores as in the original. TODO(layout)
struct EndOfStorage_009EC620
{
	char *p;
	EndOfStorage_009EC620(char *v) : p(v) {}
};
// String storage: begin, end, end of storage. TODO(layout)
struct CharStringBase_009EC620
{
	char *start;
	char *finish;
	EndOfStorage_009EC620 endOfStorage_009EC620;
	CharStringBase_009EC620() : start(0), finish(0), endOfStorage_009EC620(0) {}
	~CharStringBase_009EC620();               // frees the block (runs on unwind)
	void AllocateBlock_009EC620(unsigned n);  // 00407E50
};
struct CharString_009EC620 : CharStringBase_009EC620
{
	CharString_009EC620(const char *first, const char *last);
};
// Copy [first, last) to dst; returns the end of the copy.
__forceinline char *CopyRange_009EC620(const char *first, const char *last, char *dst)
{
	int count = last - first;
	if (last != first)
		dst = (char *)CopyBytes_009EC620(dst, first, count) + count;
	return dst;
}
#pragma code_seg(".text$009EC620")
CharString_009EC620::CharString_009EC620(const char *first, const char *last)
{
	int count = last - first;
	AllocateBlock_009EC620(count + 1);
	finish = CopyRange_009EC620(first, last, start);
	*finish = 0;
}
#pragma code_seg()
// submitted: noratheexplora
